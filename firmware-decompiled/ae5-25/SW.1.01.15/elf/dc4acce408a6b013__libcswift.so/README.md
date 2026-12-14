<!-- index_readmes.py -->

# libcswift.so · ARM:LE:32:v8 · dc4acce408a6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 67 · 未确认 12 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libcswift.so`

原件 SHA-256 `dc4acce408a6b0130602abd70a438feeb7e1d5267b49b2c8ed9b8059e4f1114a`

分析输入 SHA-256 `dc4acce408a6b0130602abd70a438feeb7e1d5267b49b2c8ed9b8059e4f1114a`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_init。以下功能依据静态注释推断。

- [0x113bc](functions/0x113bc.c) ELF 退出清理，0x1c3e0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x112d0 调用 \_\_cxa\_finalize，再调用 0x1130c 并将该字节置 1。
- [0x112e8](functions/0x112e8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11064](functions/0x11064.c) 调用 entry 并返回其结果。

## 调用线索

[0x11064](functions/0x11064.c) → [0x112e8](functions/0x112e8.c) · [0x113bc](functions/0x113bc.c) → [0x1130c](functions/0x1130c.c) · [0x13128](functions/0x13128.c) → [0x114fc](functions/0x114fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
