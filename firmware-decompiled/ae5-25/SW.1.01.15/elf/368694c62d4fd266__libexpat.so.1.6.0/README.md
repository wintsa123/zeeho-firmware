<!-- index_readmes.py -->

# libexpat.so.1.6.0 · ARM:LE:32:v8 · 368694c62d4f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 134 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

原件路径 `filesystems/spsdk/lib/libexpat.so.1.6.0`

原件 SHA-256 `368694c62d4fd2669d49c365cd73878c9604afaff578447b537c8683afe47c31`

分析输入 SHA-256 `368694c62d4fd2669d49c365cd73878c9604afaff578447b537c8683afe47c31`

## 建议阅读顺序

共享库 · XML\_ParserCreate\_MM、XML\_ParserCreate、XML\_UseParserAsHandlerArg。以下功能依据静态注释推断。

- [0x1750c](functions/0x1750c.c) 将调用转交给 FUN\_00017300，不传入参数。
- [0x17510](functions/0x17510.c) 将调用转交给 XML\_ParserCreate\_MM。
- [0x17958](functions/0x17958.c) 将 param\_1 写入 param\_1 偏移 4 处的字段。

## 调用线索

[0x1750c](functions/0x1750c.c) → [0x17300](functions/0x17300.c) · [0x1225c](functions/0x1225c.c) → [0x12398](functions/0x12398.c) · [0x1241c](functions/0x1241c.c) → [0x123bc](functions/0x123bc.c) · [0x12534](functions/0x12534.c) → [0x124b8](functions/0x124b8.c) · [0x126fc](functions/0x126fc.c) → [0x124b8](functions/0x124b8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `368694c62d4fd266` 和地址查找待复核项。
