<!-- index_readmes.py -->

# libHStateMachine.so.2.0.2 · ARM:LE:32:v8 · 6f9b8830c860

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 392 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libHStateMachine.so.2.0.2`

原件 SHA-256 `6f9b8830c860d85cb7e84a67aea968adb95dfb7e636aeeb82bc21fd86778f08a`

分析输入 SHA-256 `6f9b8830c860d85cb7e84a67aea968adb95dfb7e636aeeb82bc21fd86778f08a`

## 建议阅读顺序

共享库 · processMessage、getName\[abi:cxx11\]。以下功能依据静态注释推断。

- [0x18a8e](functions/0x18a8e.c) 实现 processMessage：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::HaltingState::processMessage，读写参数对象字段，返回处理结果。
- [0x18b70](functions/0x18b70.c) 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::QuittingState::getName\_abi\_cxx11\_、FUN\_00018b2a，使用字符串 "QuittingState"，返回处理结果。
- [0x18b84](functions/0x18b84.c) 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::HaltingState::getName\_abi\_cxx11\_、FUN\_00018b2a，使用字符串 "HaltingState"，返回处理结果。

## 调用线索

[0x18b70](functions/0x18b70.c) → [0x18b2a](functions/0x18b2a.c) · [0x18b84](functions/0x18b84.c) → [0x18b2a](functions/0x18b2a.c) · [0x180ec](functions/0x180ec.c) → [0x189c0](functions/0x189c0.c) · [0x18984](functions/0x18984.c) → [0x1aca8](functions/0x1aca8.c) · [0x18a44](functions/0x18a44.c) → [0x189e4](functions/0x189e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6f9b8830c860d85c` 和地址查找待复核项。
