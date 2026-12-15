<!-- index_readmes.py -->

# libHStateMachine.so.2.0.3 · ARM:LE:32:v8 · e9c896da69be

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 392 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libHStateMachine.so.2.0.3`

原件 SHA-256 `e9c896da69be13147e0972503b3f9bb168f93edcb0df8893f410fec83184868d`

分析输入 SHA-256 `e9c896da69be13147e0972503b3f9bb168f93edcb0df8893f410fec83184868d`

## 建议阅读顺序

共享库 · processMessage、getName\[abi:cxx11\]。以下功能依据静态注释推断。

- [0x18a96](functions/0x18a96.c) 实现 processMessage：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::HaltingState::processMessage，读写参数对象字段，返回处理结果。
- [0x18b78](functions/0x18b78.c) 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::QuittingState::getName\_abi\_cxx11\_、FUN\_00018b32，使用字符串 "QuittingState"，返回处理结果。
- [0x18b8c](functions/0x18b8c.c) 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::HaltingState::getName\_abi\_cxx11\_、FUN\_00018b32，使用字符串 "HaltingState"，返回处理结果。

## 调用线索

[0x18b78](functions/0x18b78.c) → [0x18b32](functions/0x18b32.c) · [0x18b8c](functions/0x18b8c.c) → [0x18b32](functions/0x18b32.c) · [0x180f4](functions/0x180f4.c) → [0x189c8](functions/0x189c8.c) · [0x1898c](functions/0x1898c.c) → [0x1ad00](functions/0x1ad00.c) · [0x18a4c](functions/0x18a4c.c) → [0x189ec](functions/0x189ec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e9c896da69be1314` 和地址查找待复核项。
