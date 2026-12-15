<!-- index_readmes.py -->

# networkmanager · ARM:LE:32:v8 · 17b986390227

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 542 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/networkmanager`

原件 SHA-256 `17b9863902276a5215ceab86267fb23b2835b773ca6c37a3cfd759f083d44667`

分析输入 SHA-256 `17b9863902276a5215ceab86267fb23b2835b773ca6c37a3cfd759f083d44667`

## 建议阅读顺序

用户态程序 · entry、putRef、dec。以下功能依据静态注释推断。

- [0x1762c](functions/0x1762c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1c86a](functions/0x1c86a.c) 实现 putRef：设置、写入或发送数据；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，返回处理结果。
- [0x1f4bc](functions/0x1f4bc.c) 实现 dec：处理相关业务逻辑；调用 HierarchicalStateMachine::reference\_count::dec、HierarchicalStateMachine::atomic::add，返回处理结果。

## 调用线索

[0x167fc](functions/0x167fc.c) → [0x1765c](functions/0x1765c.c) · [0x17150](functions/0x17150.c) → [0x18c50](functions/0x18c50.c) · [0x17150](functions/0x17150.c) → [0x17960](functions/0x17960.c) · [0x17150](functions/0x17150.c) → [0x1e660](functions/0x1e660.c) · [0x17150](functions/0x17150.c) → [0x17a30](functions/0x17a30.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `17b9863902276a52` 和地址查找待复核项。
