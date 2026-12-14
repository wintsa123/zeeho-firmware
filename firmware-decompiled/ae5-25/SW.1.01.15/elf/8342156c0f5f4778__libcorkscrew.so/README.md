<!-- index_readmes.py -->

# libcorkscrew.so · ARM:LE:32:v8 · 8342156c0f5f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 112 · 未确认 25 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libcorkscrew.so`

原件 SHA-256 `8342156c0f5f47783ba0ba7d1a54fb9cca7e2d628d19805d3b04f748345bc47e`

分析输入 SHA-256 `8342156c0f5f47783ba0ba7d1a54fb9cca7e2d628d19805d3b04f748345bc47e`

## 建议阅读顺序

共享库 · unwind\_backtrace\_ptrace、free\_backtrace\_symbols、add\_backtrace\_entry。以下功能依据静态注释推断。

- [0x117bc](functions/0x117bc.c) 将调用转交给 unwind\_backtrace\_ptrace\_arch，不传入参数。
- [0x118ae](functions/0x118ae.c) 调用 free 释放堆内存。
- [0x11960](functions/0x11960.c) 添加 backtrace\_entry。

## 调用线索

[0x111ac](functions/0x111ac.c) → [0x114e8](functions/0x114e8.c) · [0x1156c](functions/0x1156c.c) → [0x1150c](functions/0x1150c.c) · [0x11b70](functions/0x11b70.c) → [0x11b0c](functions/0x11b0c.c) · [0x11c30](functions/0x11c30.c) → [0x11b0c](functions/0x11b0c.c) · [0x11c58](functions/0x11c58.c) → [0x11b0c](functions/0x11b0c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8342156c0f5f4778` 和地址查找待复核项。
