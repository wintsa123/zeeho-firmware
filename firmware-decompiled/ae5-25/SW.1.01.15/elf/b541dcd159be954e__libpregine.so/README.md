<!-- index_readmes.py -->

# libpregine.so · ARM:LE:32:v8 · b541dcd159be

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 534 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libpregine.so`

原件 SHA-256 `b541dcd159be954e3b9dcd9ea8b71a416e79259fa710b47ce44f28a90bf7f0c8`

分析输入 SHA-256 `b541dcd159be954e3b9dcd9ea8b71a416e79259fa710b47ce44f28a90bf7f0c8`

## 建议阅读顺序

共享库 · IPC\_UnitTest\_CbkFuncName\_Handler、IPC\_MwCallBk\_OpenFunc\_Handler、IPC\_MwCallBk\_NavQueueCallBkFunc\_Handler。以下功能依据静态注释推断。

- [0x17440](functions/0x17440.c) 实现 IPC\_UnitTest\_CbkFuncName\_Handler：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc8，返回处理结果。
- [0x1745c](functions/0x1745c.c) 实现 IPC\_MwCallBk\_OpenFunc\_Handler：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc8，返回处理结果。
- [0x1747c](functions/0x1747c.c) 实现 IPC\_MwCallBk\_NavQueueCallBkFunc\_Handler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc8、0xffff，返回处理结果。

## 调用线索

[0x16d28](functions/0x16d28.c) → [0x17378](functions/0x17378.c) · [0x173fc](functions/0x173fc.c) → [0x1739c](functions/0x1739c.c) · [0x1a7a8](functions/0x1a7a8.c) → [0x1a724](functions/0x1a724.c) · [0x1ab10](functions/0x1ab10.c) → [0x1a724](functions/0x1a724.c) · [0x1ac88](functions/0x1ac88.c) → [0x1abb0](functions/0x1abb0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b541dcd159be954e` 和地址查找待复核项。
