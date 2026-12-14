<!-- index_readmes.py -->

# libHStateMachine.so.2.0.3 · ARM:LE:32:v8 · e9c896da69be

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 392 · 未确认 84 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libHStateMachine.so.2.0.3`

原件 SHA-256 `e9c896da69be13147e0972503b3f9bb168f93edcb0df8893f410fec83184868d`

分析输入 SHA-256 `e9c896da69be13147e0972503b3f9bb168f93edcb0df8893f410fec83184868d`

## 建议阅读顺序

共享库 · shutdown、\~base、enter。以下功能依据静态注释推断。

- [0x1c96c](functions/0x1c96c.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x181b0 尾跳到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件目标 0x1c888。伪代码可能省略透传参数。
- [0x18a90](functions/0x18a90.c) 析构 base 对象。
- [0x18a92](functions/0x18a92.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x180f4](functions/0x180f4.c) → [0x189c8](functions/0x189c8.c) · [0x1898c](functions/0x1898c.c) → [0x1ad00](functions/0x1ad00.c) · [0x18a4c](functions/0x18a4c.c) → [0x189ec](functions/0x189ec.c) · [0x18b78](functions/0x18b78.c) → [0x18b32](functions/0x18b32.c) · [0x18b8c](functions/0x18b8c.c) → [0x18b32](functions/0x18b32.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e9c896da69be1314` 和地址查找待复核项。
