<!-- index_readmes.py -->

# libspvendordata.so · ARM:LE:32:v8 · 3ab4ceb379a8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 121 · 未确认 46 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libspvendordata.so`

原件 SHA-256 `3ab4ceb379a8301b2d6e6be9b8606d9af2e021eced242b424c423fa41255f5eb`

分析输入 SHA-256 `3ab4ceb379a8301b2d6e6be9b8606d9af2e021eced242b424c423fa41255f5eb`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、vendor\_data\_release\_lock。以下功能依据静态注释推断。

- [0x118e4](functions/0x118e4.c) ELF 退出清理，0x27158 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11844 调用 \_\_cxa\_finalize，再调用 0x11884 并将该字节置 1。
- [0x11860](functions/0x11860.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x13a7c](functions/0x13a7c.c) 调用 pthread\_mutex\_unlock 释放互斥锁。

## 调用线索

[0x118e4](functions/0x118e4.c) → [0x11884](functions/0x11884.c) · [0x11508](functions/0x11508.c) → [0x11860](functions/0x11860.c) · [0x11dd8](functions/0x11dd8.c) → [0x14bbc](functions/0x14bbc.c) · [0x13058](functions/0x13058.c) → [0x14960](functions/0x14960.c) · [0x13240](functions/0x13240.c) → [0x11928](functions/0x11928.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
