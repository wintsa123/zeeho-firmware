<!-- index_readmes.py -->

# libGAL.so · ARM:LE:32:v8 · b11f241821a6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 815 · 未确认 532 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libGAL.so`

原件 SHA-256 `b11f241821a60768fe71e3eb17d21f965652378cd7e9e2ef147ec25a60e934b2`

分析输入 SHA-256 `b11f241821a60768fe71e3eb17d21f965652378cd7e9e2ef147ec25a60e934b2`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、gcfDump、gcfDumpBuffer。以下功能依据静态注释推断。

- [0x18b38](functions/0x18b38.c) ELF 退出清理，0x554f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17fe8 调用 \_\_cxa\_finalize，再调用 0x18ad8 并将该字节置 1。
- [0x19cb4](functions/0x19cb4.c) 直接返回常量 0。
- [0x19cbc](functions/0x19cbc.c) 直接返回常量 0。

## 调用线索

[0x18b38](functions/0x18b38.c) → [0x18ad8](functions/0x18ad8.c) · [0x17ef8](functions/0x17ef8.c) → [0x18ab4](functions/0x18ab4.c) · [0x18a78](functions/0x18a78.c) → [0x368c4](functions/0x368c4.c) · [0x18b7c](functions/0x18b7c.c) → [0x2e84c](functions/0x2e84c.c) · [0x18ccc](functions/0x18ccc.c) → [0x18b7c](functions/0x18b7c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
