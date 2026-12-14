<!-- index_readmes.py -->

# libapis.so.1.0.0 · ARM:LE:32:v8 · a6b11597dfca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,712 · 未确认 235 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 12 · 已解释 0 · 剩余疑点 12

原件路径 `filesystems/spapp/lib/libapis.so.1.0.0`

原件 SHA-256 `a6b11597dfca37781cef3b4fc0b941979a24e9d6bc7adb097c14b7d814f212ad`

分析输入 SHA-256 `a6b11597dfca37781cef3b4fc0b941979a24e9d6bc7adb097c14b7d814f212ad`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\~QString、operator&lt;&lt;。以下功能依据静态注释推断。

- [0x30990](functions/0x30990.c) ELF 退出清理，0x7f0f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x30490 调用 \_\_cxa\_finalize，再调用 0x30930 并将该字节置 1。
- [0x30a28](functions/0x30a28.c) 析构 QString 对象。
- [0x30a5c](functions/0x30a5c.c) 向调试文本流写入参数，并按自动空格标志决定是否追加分隔空格。

## 调用线索

[0x30990](functions/0x30990.c) → [0x30930](functions/0x30930.c) · [0x2db78](functions/0x2db78.c) → [0x3090c](functions/0x3090c.c) · [0x30724](functions/0x30724.c) → [0x4a700](functions/0x4a700.c) · [0x31420](functions/0x31420.c) → [0x309d4](functions/0x309d4.c) · [0x33a4c](functions/0x33a4c.c) → [0x33a20](functions/0x33a20.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
