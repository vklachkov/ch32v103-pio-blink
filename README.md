# CH32V103 Blink

PlatformIO project for the CH32V103C8T6 with the WCH bare-metal SDK. The example toggles PA7.

```sh
git submodule update --init --recursive
pio run
pio run -t upload
```

Blink uses [my fork](https://github.com/vklachkov-contrib/wlink) of wlink, which fixes the `status` command and some other issues.

For wlink dependencies, see the [upstream README](https://github.com/ch32-rs/wlink).
