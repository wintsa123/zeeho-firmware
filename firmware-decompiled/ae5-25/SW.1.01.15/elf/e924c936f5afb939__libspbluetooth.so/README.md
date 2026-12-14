<!-- index_readmes.py -->

# libspbluetooth.so · ARM:LE:32:v8 · e924c936f5af

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 914 · 未确认 609 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 19 · 已解释 0 · 剩余疑点 19

原件路径 `filesystems/spsdk/lib/libspbluetooth.so`

原件 SHA-256 `e924c936f5afb9398bb6ae6f2f26f02eb7bd91e7b3de05529fee47a1046d5a74`

分析输入 SHA-256 `e924c936f5afb9398bb6ae6f2f26f02eb7bd91e7b3de05529fee47a1046d5a74`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、readyToRun、onAsBinder。以下功能依据静态注释推断。

- [0x2cc58](functions/0x2cc58.c) ELF 退出清理，0x5f31c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2cb3c 调用 \_\_cxa\_finalize，再调用 0x2cbf8 并将该字节置 1。
- [0x2cc9c](functions/0x2cc9c.c) 直接返回常量 0。
- [0x2cca0](functions/0x2cca0.c) BpInterface：处理 AsBinder 事件。

## 调用线索

[0x2cc58](functions/0x2cc58.c) → [0x2cbf8](functions/0x2cbf8.c) · [0x2c4d4](functions/0x2c4d4.c) → [0x2cbd4](functions/0x2cbd4.c) · [0x37578](functions/0x37578.c) → [0x2f94a](functions/0x2f94a.c) · [0x375b0](functions/0x375b0.c) → [0x2f94a](functions/0x2f94a.c) · [0x375e8](functions/0x375e8.c) → [0x2f94a](functions/0x2f94a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
