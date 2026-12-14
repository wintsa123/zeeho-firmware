<!-- index_readmes.py -->

# libHStateMachine.so.2.0.3 · ARM:LE:32:v8 · e9c896da69be

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 392 · 未确认 84 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libHStateMachine.so.2.0.3`

原件 SHA-256 `e9c896da69be13147e0972503b3f9bb168f93edcb0df8893f410fec83184868d`

分析输入 SHA-256 `e9c896da69be13147e0972503b3f9bb168f93edcb0df8893f410fec83184868d`

## 建议阅读顺序

应用、系统库和驱动 · shutdown、\_FINI\_0、plt\_\_ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv。以下功能依据静态注释推断。

- [0x1c96c](functions/0x1c96c.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x181b0 尾跳到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件目标 0x1c888。伪代码可能省略透传参数。
- [0x18a4c](functions/0x18a4c.c) ELF 退出清理，0x2f338 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1895c 调用 \_\_cxa\_finalize，再调用 0x189ec 并将该字节置 1。
- [0x181b0](functions/0x181b0.c) 0x1c96c 的过程链接表入口，通过槽 0x2f040 转发到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件定义在 0x1c888。

## 调用线索

[0x18a4c](functions/0x18a4c.c) → [0x189ec](functions/0x189ec.c) · [0x180f4](functions/0x180f4.c) → [0x189c8](functions/0x189c8.c) · [0x1898c](functions/0x1898c.c) → [0x1ad00](functions/0x1ad00.c) · [0x18b78](functions/0x18b78.c) → [0x18b32](functions/0x18b32.c) · [0x18b8c](functions/0x18b8c.c) → [0x18b32](functions/0x18b32.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
