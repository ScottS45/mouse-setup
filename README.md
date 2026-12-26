<h1 align="center">Mouse Setup</h1>

<p align="center">
  Remap mouse buttons, find your pointer across multiple monitors, and adjust scrolling from the Windows system tray.
</p>

<p align="center">
  <a href="https://github.com/ScottS45/mouse-setup/releases/latest"><strong>Download the latest release</strong></a>
  &nbsp;·&nbsp;
  Windows 10 and 11 (64-bit)
</p>

<p align="center">
  <img src="mouse-setup-settings.webp" width="560" alt="Mouse Setup window showing button assignments, pointer and scrolling controls, and click highlight settings">
</p>

## Why I built it

I couldn’t get my mouse buttons set up the way I wanted with Logitech’s software, so I switched to a separate mouse utility. That worked fine — until I finally got tired of losing track of the cursor across my four monitors of different sizes and decided it was time to do something about it.

## Memory use

In my testing, Mouse Setup used **about 1.9 MiB of RAM** in the system tray. That was **89–99.6% less RAM** than the other mouse utilities I tested, which used about **9× to 268× as much RAM**.

## What it does

- **Button and wheel remapping.** Configure nine mouse inputs with 24 built-in actions. Map a side button to Page Down, the wheel press to a keyboard sequence, or a button to launch an app.
- **Pointer and scrolling.** Adjust pointer speed, acceleration, double-click timing, and scroll distance. Swap the primary button for left-handed use or hold Shift to scroll sideways.
- **Pointer spotlight.** Enable **Shake mouse to find pointer** or use the shortcut below. The spotlight holds the pointer in place while you look for it.
- **Click highlights.** Show click circles for demos and screen sharing, with separate colors for left and right clicks.

## Development

Mouse Setup was developed in **C** using the **Windows API**, with AI assistance. The included C example demonstrates reading the Windows double-click setting and is independent of the application.

## Keyboard shortcuts

| Shortcut | Action |
| --- | --- |
| `Ctrl+Alt+F` | Spotlight and hold the pointer. |
| `Ctrl+Alt+M` | Toggle click highlights. |
| `Ctrl+Alt+L` | Lock or unlock the pointer on the current monitor. |

## Get started

1. Open the [latest GitHub release](https://github.com/ScottS45/mouse-setup/releases/latest) and download `MouseSetup.exe` under **Assets**.
2. Move it to a folder where you plan to keep it and double-click it. It runs as a standalone executable.
3. Click the Mouse Setup icon in the system tray to open Settings. Choose your options and click **Apply**. Turn on **Start with Windows** if you want it to run when you sign in.

Right-click the tray icon to pause button remapping or exit. For more screenshots and setup details, see the [Mouse Setup guide](https://www.sheenconsulting.com/mouse-setup.html).
