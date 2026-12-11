# US AltGr Intl (macOS)

U.S. layout with Linux `us(altgr-intl)` on Option, so accents work the same on
macOS (any keyboard) and Linux (Corne + `us altgr-intl`).

- Option+a/e/i/o/u → á é í ó ú, Option+n → ñ, Option+/ → ¿, Option+Shift+1 → ¡
- Dead keys: Option+' (acute), Option+Shift+' (diaeresis), Option+` (grave),
  Option+Shift+` (tilde), Option+6 (circumflex)

## Install (macOS)
    python3 gen_keylayout.py > "US AltGr Intl.keylayout"
    cp "US AltGr Intl.keylayout" ~/Library/Keyboard\ Layouts/
Log out/in, add it under Settings → Keyboard → Input Sources (Others), remove U.S.

Corne gets detected as ISO (§ instead of `). Fix:
    sudo defaults write /Library/Preferences/com.apple.keyboardtype keyboardtype -dict-add "1-18003-0" -int 40
then replug and restart apps (Electron apps cache the layout).

## Linux
    setxkbmap -layout us -variant altgr-intl
GNOME/KDE: "English (intl., with AltGr dead keys)". Use Right Alt as AltGr.
