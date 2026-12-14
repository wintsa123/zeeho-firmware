<!-- index_readmes.py -->

# libopus.so.0.5.3 · ARM:LE:32:v8 · 8b3bd96572f0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 333 · 未确认 274 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libopus.so.0.5.3`

原件 SHA-256 `8b3bd96572f066508e1b30d5ace638b8a39a4d1e7b908092c0ba55fa84cbb37c`

分析输入 SHA-256 `8b3bd96572f066508e1b30d5ace638b8a39a4d1e7b908092c0ba55fa84cbb37c`

## 建议阅读顺序

共享库 · opus\_packet\_parse、opus\_decoder\_destroy、opus\_decoder\_get\_nb\_samples。以下功能依据静态注释推断。

- [0x30750](functions/0x30750.c) 将调用转交给 FUN\_0003044c，不传入参数。
- [0x314a4](functions/0x314a4.c) 释放堆内存（free）。
- [0x317bc](functions/0x317bc.c) 将调用转交给 opus\_packet\_get\_nb\_samples。

## 调用线索

[0x30750](functions/0x30750.c) → [0x3044c](functions/0x3044c.c) · [0x114b8](functions/0x114b8.c) → [0x11678](functions/0x11678.c) · [0x116fc](functions/0x116fc.c) → [0x1169c](functions/0x1169c.c) · [0x11800](functions/0x11800.c) → [0x1ada4](functions/0x1ada4.c) · [0x11800](functions/0x11800.c) → [0x36c28](functions/0x36c28.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8b3bd96572f06650` 和地址查找待复核项。
