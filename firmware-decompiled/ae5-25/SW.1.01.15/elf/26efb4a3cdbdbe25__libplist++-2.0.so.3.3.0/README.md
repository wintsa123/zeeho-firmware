<!-- index_readmes.py -->

# libplist++-2.0.so.3.3.0 · ARM:LE:32:v8 · 26efb4a3cdbd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 282 · 未确认 39 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libplist++-2.0.so.3.3.0`

原件 SHA-256 `26efb4a3cdbdbe2591f9e95234174a8c44425943e50599f2dc0f6a2414899e70`

分析输入 SHA-256 `26efb4a3cdbdbe2591f9e95234174a8c44425943e50599f2dc0f6a2414899e70`

## 建议阅读顺序

共享库 · Node。以下功能依据静态注释推断。

- [0x15de8](functions/0x15de8.c) 构造 Node 对象。
- [0x15e08](functions/0x15e08.c) 构造 Node 对象。
- [0x15e28](functions/0x15e28.c) 构造 Node 对象。

## 调用线索

[0x15690](functions/0x15690.c) → [0x15d20](functions/0x15d20.c) · [0x15da4](functions/0x15da4.c) → [0x15d44](functions/0x15d44.c) · [0x16218](functions/0x16218.c) → [0x16040](functions/0x16040.c) · [0x16238](functions/0x16238.c) → [0x16040](functions/0x16040.c) · [0x163ec](functions/0x163ec.c) → [0x162c4](functions/0x162c4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `26efb4a3cdbdbe25` 和地址查找待复核项。
