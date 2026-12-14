<!-- index_readmes.py -->

# libdiscipchander.so · ARM:LE:32:v8 · 357eaf4bd883

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 55 · 未确认 21 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libdiscipchander.so`

原件 SHA-256 `357eaf4bd8833e93ca328aedb5abc6ef93174c83afc11a62a9c8de59b1dc503f`

分析输入 SHA-256 `357eaf4bd8833e93ca328aedb5abc6ef93174c83afc11a62a9c8de59b1dc503f`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、IPC\_DiscCallBk\_Begin\_Handler。以下功能依据静态注释推断。

- [0x11050](functions/0x11050.c) ELF 退出清理，0x22090 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10fa8 调用 \_\_cxa\_finalize，再调用 0x10ff0 并将该字节置 1。
- [0x10fcc](functions/0x10fcc.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11094](functions/0x11094.c) 直接返回常量 0。

## 调用线索

[0x11050](functions/0x11050.c) → [0x10ff0](functions/0x10ff0.c) · [0x10e74](functions/0x10e74.c) → [0x10fcc](functions/0x10fcc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
