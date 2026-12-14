<!-- index_readmes.py -->

# libatalla.so · ARM:LE:32:v8 · 5a8535d34f65

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 58 · 未确认 9 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libatalla.so`

原件 SHA-256 `5a8535d34f65216117e5d76278fe6d8c9a598fdb0884d02cd99678cb8bfd088a`

分析输入 SHA-256 `5a8535d34f65216117e5d76278fe6d8c9a598fdb0884d02cd99678cb8bfd088a`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_init。以下功能依据静态注释推断。

- [0x110dc](functions/0x110dc.c) ELF 退出清理，0x1a440 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10ff0 调用 \_\_cxa\_finalize，再调用 0x1102c 并将该字节置 1。
- [0x11008](functions/0x11008.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10dcc](functions/0x10dcc.c) 调用 entry 并返回其结果。

## 调用线索

[0x10dcc](functions/0x10dcc.c) → [0x11008](functions/0x11008.c) · [0x110dc](functions/0x110dc.c) → [0x1102c](functions/0x1102c.c) · [0x11a38](functions/0x11a38.c) → [0x11678](functions/0x11678.c) · [0x11b1c](functions/0x11b1c.c) → [0x11678](functions/0x11678.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
