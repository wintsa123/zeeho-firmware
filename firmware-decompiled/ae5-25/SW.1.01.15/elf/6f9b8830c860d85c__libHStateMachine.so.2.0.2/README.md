<!-- index_readmes.py -->

# libHStateMachine.so.2.0.2 · ARM:LE:32:v8 · 6f9b8830c860

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 392 · 未确认 84 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libHStateMachine.so.2.0.2`

原件 SHA-256 `6f9b8830c860d85cb7e84a67aea968adb95dfb7e636aeeb82bc21fd86778f08a`

分析输入 SHA-256 `6f9b8830c860d85cb7e84a67aea968adb95dfb7e636aeeb82bc21fd86778f08a`

## 建议阅读顺序

应用、系统库和驱动 · shutdown、\_FINI\_0、plt\_\_ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv。以下功能依据静态注释推断。

- [0x1c914](functions/0x1c914.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x181a8 尾跳到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件目标 0x1c830。伪代码可能省略透传参数。
- [0x18a44](functions/0x18a44.c) ELF 退出清理，0x2f334 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x18954 调用 \_\_cxa\_finalize，再调用 0x189e4 并将该字节置 1。
- [0x181a8](functions/0x181a8.c) 0x1c914 的过程链接表入口，通过槽 0x2f040 转发到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件定义在 0x1c830。

## 调用线索

[0x18a44](functions/0x18a44.c) → [0x189e4](functions/0x189e4.c) · [0x180ec](functions/0x180ec.c) → [0x189c0](functions/0x189c0.c) · [0x18984](functions/0x18984.c) → [0x1aca8](functions/0x1aca8.c) · [0x18b70](functions/0x18b70.c) → [0x18b2a](functions/0x18b2a.c) · [0x18b84](functions/0x18b84.c) → [0x18b2a](functions/0x18b2a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
