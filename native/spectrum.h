#pragma once
#include <QVector>
#include <QRectF>
enum class SpectrumStyle { Line, Bars, Mirror };
struct SpectrumOptions {
    static constexpr int MaxBands = 256;
    SpectrumStyle style = SpectrumStyle::Line;
    bool grid = true;
    bool roundedBars = false, roundedMirror = true;
    int barCount = 0, mirrorCount = 0; // Zero selects the original width-based layout.
    int bands() const { return style == SpectrumStyle::Mirror ? mirrorCount : barCount; }
    bool rounded() const {
        return style == SpectrumStyle::Mirror ? roundedMirror : style == SpectrumStyle::Bars && roundedBars;
    }
};
// One-sided peak-amplitude spectrum of the most recent 2048 PCM samples.
// Values are dBFS, clamped to [-80, 0]. No normalization to the loudest bin.
QVector<float> scopeSpectrum(const QVector<float>& pcm);
struct ScopeSpectrumBounds { double top, bottom, height; };
// The same lane margins drive axes, lines and bars, including grid-free plots.
ScopeSpectrumBounds scopeSpectrumBounds(const QRectF &plot, bool stereo, int side, bool grid = true);
QVector<QPointF> scopeSpectrumLine(const QVector<float> &bins, const QRectF &plot, ScopeSpectrumBounds bounds);
// Log-frequency bars, preserving the strongest FFT peak in each band.
QVector<QRectF> scopeSpectrumBars(const QVector<float>& bins, const QRectF& area, int bands = 0);
QRectF scopeMirrorArea(const QRectF &plot, bool grid);
// Centered bars include a resting dot. Stereo clips each spectrum to its own half.
QVector<QRectF> scopeMirrorBars(const QVector<float> &bins, const QRectF &area, int bands = 0);
// Dominant periodic pitch estimate; 0 = silence, -1 = no stable pitch.
// Uses the stronger stereo side to avoid L/R cancellation. Not transcription.
float scopePitch(const QVector<float>& left, const QVector<float>& right = {});
