<!-- index_readmes.py -->

# libbt_controller.so · ARM:LE:32:v8 · b4470f7a5136

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 21 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_controller.so`

原件 SHA-256 `b4470f7a5136a5323bf37b50587c669e3efed2225e28c856301e5175b24355d3`

分析输入 SHA-256 `b4470f7a5136a5323bf37b50587c669e3efed2225e28c856301e5175b24355d3`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10688](functions/0x10688.c) ELF 退出清理，0x21048 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x105f8 调用 \_\_cxa\_finalize，再调用 0x10628 并将该字节置 1。
- [0x10604](functions/0x10604.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1056c](functions/0x1056c.c) 将调用转交给 entry。

## 调用线索

[0x1056c](functions/0x1056c.c) → [0x10604](functions/0x10604.c) · [0x10688](functions/0x10688.c) → [0x10628](functions/0x10628.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
