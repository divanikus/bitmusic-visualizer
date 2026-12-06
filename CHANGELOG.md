# Changelog

Notable changes to Bit Music Visualizer, newest first.

Version 0.6.0 is the first public GitHub release. Earlier entries describe
pre-public development milestones; their dates mark implementation checkpoints,
not published GitHub releases. Unreleased lists changes made after the latest tag.

## Unreleased

## [0.12.0](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.12.0) — 2026-12-06

### Added

- **Spectrum → Mirror** reflects mono around the center. In stereo, the left channel rises above the center and the right extends below it.
- **Rounded** lets each card use round or square ends independently for Bars and Mirror. Layout presets remember both choices.
- Set **Bands** from 1 to 256 on each spectrum card. Bars and Mirror share the same count, starting at 96.

## [0.11.1](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.11.1) — 2026-10-18

### Added

- Shift+S toggles Stereo / Mono visualization from either window, without changing audio.

## [0.11.0](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.11.0) — 2026-10-18

### Added

- Keyboard control for any selected visualization card: click or use arrows,
  then change its view, mute/Solo, hide/show, toggle Levels, resize with
  Shift + arrows, move with Alt + arrows or open Card settings.
  The F1 guide lists the new keys; existing channel shortcuts still work.
- F9/F10 adjust grid columns; Shift + F9/F10 adjust rows, without selecting a card.
- Card settings from each card's pencil: view, its options and colors in one dialog.
- Independent Levels for each card, saved in layout presets; the toolbar still
  switches all cards together and shows when their settings differ.
- Experimental MIDI format 2 playback: musical patterns appear as separate playlist tracks;
  note-free setup tracks supply tempo and settings without extra playlist entries.
- Experimental SFLIST sets for General MIDI, including foo_midi-style JSON and nested lists.
  Use Browse in the SoundFont dropdown to connect existing SF2 sets without copying
  them. Later banks override matching instruments; unchanged banks load faster
  on subsequent tracks. BASSMIDI mapping, gain and channel rules are not supported.

### Changed

- SoundFont limits now allow 2 GiB per bank and 4 GiB per set.
- Changing a MIDI engine or SoundFont keeps the selected pattern.

## [0.10.1](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.10.1) — 2026-10-17

### Changed

- Reorganized player, visualization and decoder internals for easier maintenance,
  preserving controls, settings, themes and presets.

### Fixed

- Full mix now clears when a track is unloaded immediately after playback starts.

## [0.10.0](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.10.0) — 2026-10-17

### Added

- Settings window with Playback, Rendering and Resources tabs, opened with the gear.
  Set an optional limit for tracks with no known end and check ROM/SoundFont locations.
- Playlist advancement at confirmed decoder end/loop boundaries, including VGM
  files without header timing. Unknown-length tracks remain unlimited by default.
- M3U/M3U8 playlists with adding, removing and drag reordering, including
  individual subsongs. Shuffle and repeat can cover the whole playlist.
- Atari 2600 music in TIATracker (`.ttt`) projects: two TIA channel cards,
  instrument names, mute/Solo, seeking and repeat, without extra ROMs.
- Tracker music: Amiga MOD, MED/OctaMED and DigiBooster, plus XM, S3M and IT.
- Separate channel cards with current sample names, stereo, mute/Solo and Full mix.
  Modules support seeking, repeat and internal subsongs without ROMs or SoundFonts.
- MIDI Piano roll: falling notes colored by instrument, with vertical or horizontal
  orientation and adjustable keyboard size. Tracker Pattern: scrolling rows,
  channel columns and optional effects.
  Both are ordinary resizable cards, including Full mix, and can be saved in presets.
- Empty tracker channels start hidden; late entrances remain available.

### Changed

- Shortcut help is now in the visualizer title bar, with a shorter playlist reference.
- Smaller player executable: automated checks now run in a separate developer tool.
- The visualization editor now groups settings into Cards, Layout and Display.
  The card list uses the available height; FPS and Renderer are in Settings → Rendering.
  Preset saving/default controls have text labels. Done finishes editing without saving.
- The file picker has compact format groups instead of long extension lists.
- Channel titles stay in place with the current instrument after a separator,
  making MIDI and tracker channels easier to follow.

## [0.9.2](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.9.2) — 2026-10-15

### Changed

- Shift-click now toggles Solo directly on waveform, spectrum and keyboard cards,
  as well as the existing buttons in Channels. Repeat to restore previous mutes.

## [0.9.1](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.9.1) — 2026-10-15

### Fixed

- MIDI channel/MT-32 part cards with no notes in the entire file start unchecked.
  They remain available in the editor; late entrances are kept, and audio is unchanged.

## [0.9.0](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.9.0) — 2026-10-15

### Added

- Full-screen visualizer: use the icon beside the pencil, F11 or double-click
  the visualization outside edit mode; Esc returns.
- Adjustable waveform/spectrum line width in Waves, remembered between sessions.
- Optional L/R level meters on cards, enabled with Levels beside Stereo.
- Roland MT-32 playback with your Control/PCM ROMs: eight melodic parts and
  rhythm, stereo cards, instrument names, mute/Solo and a saved MIDI engine selector.
- General MIDI playback with your SF2 SoundFont: sixteen stereo channel cards,
  instrument names, MIDI keyboard notes, mute/Solo and fast seeking. A saved
  SoundFont selector appears in the main player when opening MIDI.
- Solo listening: Shift-click a channel button or press Ctrl+Shift+1–9.
  Repeat to restore previous mutes, or select another channel to switch Solo.
- Commodore 64 SID playback: PSID/RSID with up to three chips, individual voice
  cards, Full mix, subsongs, seeking and mute/Solo. Supports 6581 and 8580.
- Optional C64 ROMs in roms/c64; a missing file is reported only when needed.
- Atari POKEY playback in VGM/VGZ, with four mono channel cards and mute/Solo.
- Clear messages for unsupported sound chips declared in VGM/VGZ files.
- VGM/VGZ playback for YM2203, YM2151, YM2608, YM2610/2610B, Y8950 and
  OPL/OPL2/OPL3, with individual FM, PSG and sample voice cards, mute/Solo,
  and stereo where available.
  YM2608 rhythm samples use an optional user-provided ROM.
- Support for configurations with more than 32 voices, including their colors
  and layout presets. Existing color themes remain compatible.

### Distribution

- SID-enabled builds use GPLv3 for the combined application and include the
  application's corresponding source. Original application files remain MIT.

## [0.8.1](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.8.1) — 2026-10-14

### Added

- The main player shows the platform and sound configuration below the track title.
  Hover over the title to see the filename.

## [0.8.0](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.8.0) — 2026-10-14

### Added

- Keyboard shortcuts for channel views, mute and visibility, playback and layout reset.
  Use 0 / Alt+0 for Full mix and Ctrl+Left / Ctrl+Right to toggle the L/R outputs.
- A shortcut guide via the keyboard icon in the main player or F1 in either window.
- Layout presets save the grid, card views, sizes, visibility and stereo display.
  Select, save and set or clear a default in the editor sidebar; presets from
  related configurations can be adapted, including base NES to NES + VRC6.

## [0.7.3](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.7.3) — 2026-10-09

### Added

- A window-size icon beside the background eyedropper reveals width/height controls inline.
  Changes resize the window immediately in screen pixels and are remembered on exit.

## [0.7.2](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.7.2) — 2026-10-09

### Added

- Chip-derived keyboard notes for Game Boy GBS Square/Wave and AY A/B/C channels.

## [0.7.1](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.7.1) — 2026-10-09

### Added

- Keyboard cards can highlight multiple notes at once, with names and frequencies
  for each note in the chord readout.
- Chip-derived Sega PSG notes in VGM/VGZ, including all three tones in combined
  PSG cards alongside FM channels.

## [0.7.0](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.7.0) — 2026-10-09

### Added

- Frequency spectrum cards for individual voices and Full mix, with optional L/R lanes.
- Per-card Line / Bars spectrum styles and an optional grid, under View in the editor.
- Keyboard cards with NES pulse/triangle chip notes and experimental pitch
  estimation for other voices and Full mix, marked Estimated.
- A View selector and Add card dialog in the existing grid editor: compare multiple
  views of one channel without opening extra windows.
- A scrollable card editor for smaller windows.

## [0.6.1](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.6.1) — 2026-10-08

### Added

- Saved 30 / 60 / 120 FPS choice in the Waveforms dialog, applied immediately to
  scope capture and presentation. Hidden/minimized scopes suspend their timer;
  trails retain their selected duration up to 999 ms at 120 FPS.
- Player and oscilloscope screenshot in the README.
- This version history, linked from the README.

## [0.6.0](https://github.com/divanikus/bitmusic-visualizer/releases/tag/v0.6.0) — 2026-10-07

### Added

- Resizable oscilloscope cards spanning multiple grid rows and columns, including
  Full mix. Drag an edge or corner in edit mode; an animated preview shows placement.
- Windows x64 portable ZIP, Linux x64 AppImage and macOS Apple Silicon app ZIP,
  with adjacent SHA256 checksums and manifests of packaged files.
- Linux AppImage builds based on Ubuntu 22.04 / glibc 2.35, with bundled Qt,
  libgme and ICU, plus a launch option for systems without FUSE.
- Automated platform builds and relocated decoder checks, including AppImage
  execution on Ubuntu and Fedora without FUSE.
- Public source under the MIT license for application code, with LGPL libgme
  changes kept under their own license. Packages include dependency notices,
  corresponding library sources and rebuild instructions.

### Changed

- Card reordering, overflow and grid reset now account for card spans. Reset and
  file changes restore one-cell cards; Keep grid preserves grid dimensions only.

### Platform status

- Windows has local playback and GPU validation. Linux and macOS downloads are
  experimental: automated checks pass, but desktop audio, GPU and settings behavior
  still need real-device testing. macOS builds are ad-hoc signed and not notarized.

## 0.5.1 — 2026-10-03

- Made Full mix an ordinary, initially hidden card in the channel visibility list,
  with reordering, independent colors and the shared Stereo option.
- Added a FullMix theme group while retaining compatibility with earlier themes.
- Clarified waveform controls with descriptions of amplitude modes, trigger
  alignment, Hold and Release.

## 0.5.0 — 2026-10-02

- Added Smooth auto, Instant auto and Fixed waveform amplitude modes, with
  configurable Hold and Release for smooth scaling.
- Added Stable, Rising edge and Off trigger modes, with shared alignment for
  stereo lanes. CPU and GPU renderers use the same presentation logic.
- Added an optional final stereo output view, captured after voice mutes,
  volume, L/R output controls and shared effects.
- Added saved waveform preferences and Restore Defaults.
- Derived portable package version information from the application version.

## 0.4.4 — 2026-10-02

- Fixed intermittent Preparing messages during normal SPC playback and at certain
  seek positions by accounting for the decoder's initial output padding in
  waveform timestamps.

## 0.4.3 — 2026-10-02

- Added a saved renderer selector: Auto, Direct3D 11 on Windows, OpenGL and CPU.
  Renderer changes take effect on the next launch.

## 0.4.2 — 2026-10-02

- Added stalled-render detection and automatic fallback to CPU scopes.
- Hardened GPU resource cleanup and resizing during renderer recovery.
- Added opt-in diagnostics and Windows launchers for testing alternate renderers.

These changes add recovery paths; they do not establish that all GPU or
multi-monitor driver failures are resolved.

## 0.4.1 — 2026-10-02

- Saved effect settings independently of color themes.
- Remembered the positions and sizes of both windows.
- Expanded trail duration to 999 ms and glow strength to 100%.
- Added platform-specific preference locations for Linux and macOS, while
  retaining portable settings beside the executable on Windows.

## 0.4.0 — 2026-10-02

- Added GPU waveform rendering through Qt Quick, with fading trails and line glow.
- Added an Effects dialog with live controls.
- Retained CPU rendering as a fallback and suspended rendering while scopes are
  hidden or minimized.

## 0.3.5 — 2026-09-28

- Fixed the multi-second delay when closing the main player window by correcting
  scope-worker shutdown and cleanup.

## 0.3.4 — 2026-09-28

- Added ZXAYEMUL AY playback for Spectrum AY and beeper music, with subsongs,
  transport controls, independent scopes and channel mutes.
- Moved Windows settings beside the executable, keeping theme selection portable.

## 0.3.3 — 2026-09-28

- Added Game Boy GBS playback with Square 1, Square 2, Wave and Noise scopes,
  independent mutes and stereo routing.
- Restored the last selected theme at startup, including the window background;
  missing or invalid themes fall back to Default.

## 0.3.2 — 2026-09-28

- Grouped YM2413 percussion with its shared FM hardware channels: FM 7 / Bass drum,
  FM 8 / Hi-hat + Snare, and FM 9 / Tom + Cymbal.
- Matched scope labels and mute controls to those groups instead of presenting
  melodic and percussion modes as independent hardware voices.

## 0.3.1 — 2026-09-28

- Kept mono sources in a single waveform lane regardless of the Stereo setting.
- Added independent left/right audio output switches, with disabled lanes dimmed
  in stereo scopes.

## 0.3.0 — 2026-09-28

- Added optional stereo channel scopes.
- Replaced repeated per-voice emulation with shared channel capture for supported
  single-chip YM2612/YM2413 VGM/VGZ files and SPC, reducing scope processing cost.
  Other backends retain their existing capture path.
- Restored Master System YM2413 FM playback, including rhythm mode.
- Kept audio decoding independent of waveform capture and GUI rendering.

## 0.2.6 — 2026-09-23

- Simplified Save theme to a name-only dialog, with automatic INI storage in the
  application's theme directory and explicit replacement of existing themes.

## 0.2.5 — 2026-09-23

- Added named INI themes with 32 channel palettes and a window background color.
- Applied theme selection immediately from the dropdown and retained colors when
  opening another file or resetting the layout.
- Made Apply to all update every palette, including channels not currently shown.
- Fixed unreadable dropdowns when the operating system uses a light theme.

## 0.2.4 — 2026-09-23

- Added independent axis color for each oscilloscope card.

## 0.2.3 — 2026-09-23

- Added pipette buttons to card headers in edit mode, opening color settings for
  the selected card.
- Added a separate window-background picker in the editor toolbar.

## 0.2.2 — 2026-09-23

- Added per-channel waveform, label, border and card-background colors, with a
  color picker, HEX input, reset and Apply to all.

## 0.2.1 — 2026-09-23

- Fixed lost VGM/VGZ channel isolation after seeking or repeating a track.
- Improved waveform recovery after seeks and repeat, including long Preparing
  delays with VGZ and SPC.

## 0.2.0 — 2026-09-23

- Introduced the native C++/Qt player with independent audio processing, channel
  mutes and a separate oscilloscope window.
- Added a compact English interface with previous/next, stop, play/pause, repeat,
  volume, seeking and a full subsong list with available metadata.
- Kept tracks without duration metadata playing until stopped.
- Added custom window controls and an application icon. Closing the scope window
  hides it without stopping playback; hidden scopes suspend waveform work.
- Added an editable grid, independent channel number/name visibility, hidden
  cards, animated reordering, Apply, Reset and Keep grid.
- Kept existing waveforms live while channel visibility changes prepare new scopes.
- Added a portable Windows ZIP with replaceable runtime libraries and their
  source and license materials.

## Initial prototype — 2026-09-22

- Created a Python playback and per-channel oscilloscope prototype for NES NSF,
  Mega Drive VGM/VGZ and SNES SPC, with basic transport and seeking.

The Python prototype is historical and is not part of the current native application.
