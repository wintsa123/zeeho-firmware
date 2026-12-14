<!-- index_readmes.py -->

# libxml2.so.2.9.4 · ARM:LE:32:v8 · 9a6a41a33955

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,633 · 未确认 2,158 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 24 · 已解释 0 · 剩余疑点 24

原件路径 `filesystems/spsdk/lib/libxml2.so.2.9.4`

原件 SHA-256 `9a6a41a3395570ae888db87b65467276a3cee37a5c9c863651bcf30377d4453d`

分析输入 SHA-256 `9a6a41a3395570ae888db87b65467276a3cee37a5c9c863651bcf30377d4453d`

## 建议阅读顺序

共享库 · xmlCreateEntitiesTable、xmlFreeEntitiesTable、xmlCopyEntitiesTable。以下功能依据静态注释推断。

- [0x30460](functions/0x30460.c) 将调用转交给 xmlHashCreate。
- [0x30468](functions/0x30468.c) 将调用转交给 xmlHashFree。
- [0x30474](functions/0x30474.c) 将调用转交给 xmlHashCopy。

## 调用线索

[0x30460](functions/0x30460.c) → [0x4f19c](functions/0x4f19c.c) · [0x30468](functions/0x30468.c) → [0x4f21c](functions/0x4f21c.c) · [0x30474](functions/0x30474.c) → [0x4fb90](functions/0x4fb90.c) · [0x2e9f4](functions/0x2e9f4.c) → [0x2f2c8](functions/0x2f2c8.c) · [0x2f34c](functions/0x2f34c.c) → [0x2f2ec](functions/0x2f2ec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9a6a41a3395570ae` 和地址查找待复核项。
