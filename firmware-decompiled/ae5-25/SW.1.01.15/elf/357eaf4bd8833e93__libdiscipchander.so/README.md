<!-- index_readmes.py -->

# libdiscipchander.so · ARM:LE:32:v8 · 357eaf4bd883

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 55 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libdiscipchander.so`

原件 SHA-256 `357eaf4bd8833e93ca328aedb5abc6ef93174c83afc11a62a9c8de59b1dc503f`

分析输入 SHA-256 `357eaf4bd8833e93ca328aedb5abc6ef93174c83afc11a62a9c8de59b1dc503f`

## 建议阅读顺序

共享库 · IPC\_DiscCallBk\_DICallBkFunc\_Handler、IPC\_DiscCallBk\_DVDCallBkFunc\_Handler、IPC\_DiscCallBk\_CDDACallBkFunc\_Handler。以下功能依据静态注释推断。

- [0x11098](functions/0x11098.c) 实现 IPC\_DiscCallBk\_DICallBkFunc\_Handler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc5，返回处理结果。
- [0x110b2](functions/0x110b2.c) 实现 IPC\_DiscCallBk\_DVDCallBkFunc\_Handler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc5，返回处理结果。
- [0x110ce](functions/0x110ce.c) 实现 IPC\_DiscCallBk\_CDDACallBkFunc\_Handler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc5，返回处理结果。

## 调用线索

[0x10e74](functions/0x10e74.c) → [0x10fcc](functions/0x10fcc.c) · [0x11050](functions/0x11050.c) → [0x10ff0](functions/0x10ff0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `357eaf4bd8833e93` 和地址查找待复核项。
