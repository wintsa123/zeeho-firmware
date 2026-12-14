<!-- index_readmes.py -->

# libdirectfb_gal.so · ARM:LE:32:v8 · c84650758526

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 167 · 未确认 46 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/gfxdrivers/libdirectfb_gal.so`

原件 SHA-256 `c84650758526fcdc0ee046d2db5a85d17522c640000f7dbf79987cb4a53657d2`

分析输入 SHA-256 `c84650758526fcdc0ee046d2db5a85d17522c640000f7dbf79987cb4a53657d2`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、checkConvert\_valid\_rectangle、checkConvert\_valid\_line。以下功能依据静态注释推断。

- [0x125e4](functions/0x125e4.c) ELF 退出清理，0x2a4f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1202c 调用 \_\_cxa\_finalize，再调用 0x12584 并将该字节置 1。
- [0x16e94](functions/0x16e94.c) 检查 Convert\_valid\_rectangle。
- [0x17060](functions/0x17060.c) 检查 Convert\_valid\_line。

## 调用线索

[0x125e4](functions/0x125e4.c) → [0x12584](functions/0x12584.c) · [0x11f84](functions/0x11f84.c) → [0x12560](functions/0x12560.c) · [0x14b0c](functions/0x14b0c.c) → [0x14868](functions/0x14868.c) · [0x16a6c](functions/0x16a6c.c) → [0x18600](functions/0x18600.c) · [0x16e08](functions/0x16e08.c) → [0x18878](functions/0x18878.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
