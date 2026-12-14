<!-- index_readmes.py -->

# libbt_stack_config.so · ARM:LE:32:v8 · 0a9847d53687

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 18 · 未确认 1 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_stack_config.so`

原件 SHA-256 `0a9847d53687ac151cf3db363ca8769aa24bdb0d22bc274fd07a7c957351dfda`

分析输入 SHA-256 `0a9847d53687ac151cf3db363ca8769aa24bdb0d22bc274fd07a7c957351dfda`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x1057c](functions/0x1057c.c) ELF 退出清理，0x2104c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104ec 调用 \_\_cxa\_finalize，再调用 0x1051c 并将该字节置 1。
- [0x104f8](functions/0x104f8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10454](functions/0x10454.c) 将调用转交给 entry。

## 调用线索

[0x10454](functions/0x10454.c) → [0x104f8](functions/0x104f8.c) · [0x1057c](functions/0x1057c.c) → [0x1051c](functions/0x1051c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
