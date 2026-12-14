<!-- index_readmes.py -->

# libmodule_bluetooth_service.so · ARM:LE:32:v8 · 48e37e7ce296

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 217 · 未确认 119 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libmodule_bluetooth_service.so`

原件 SHA-256 `48e37e7ce2962d5f1cbe13f03959362f3a329ac53ec7aa4cd89f4409a9850496`

分析输入 SHA-256 `48e37e7ce2962d5f1cbe13f03959362f3a329ac53ec7aa4cd89f4409a9850496`

## 建议阅读顺序

共享库 · createOperate、onAsBinder、getInterfaceDescriptor。以下功能依据静态注释推断。

- [0x1f6fc](functions/0x1f6fc.c) BlueToothOperationFactory：创建 Operate。
- [0x1f730](functions/0x1f730.c) BnInterface：处理 AsBinder 事件。
- [0x1f734](functions/0x1f734.c) 将调用转交给 spbt::IBlueTooth::getInterfaceDescriptor，不传入参数。

## 调用线索

[0x1ecc4](functions/0x1ecc4.c) → [0x1f634](functions/0x1f634.c) · [0x1f6b8](functions/0x1f6b8.c) → [0x1f658](functions/0x1f658.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `48e37e7ce2962d5f` 和地址查找待复核项。
