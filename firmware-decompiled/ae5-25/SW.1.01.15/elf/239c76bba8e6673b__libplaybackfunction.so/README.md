<!-- index_readmes.py -->

# libplaybackfunction.so · ARM:LE:32:v8 · 239c76bba8e6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 34 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/libplaybackfunction.so`

原件 SHA-256 `239c76bba8e6673b4e6787524fa997eb35a42268edd8c98baae208afb580750e`

分析输入 SHA-256 `239c76bba8e6673b4e6787524fa997eb35a42268edd8c98baae208afb580750e`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、type。以下功能依据静态注释推断。

- [0x13ec0](functions/0x13ec0.c) ELF 退出清理，0x2a254 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13e18 调用 \_\_cxa\_finalize，再调用 0x13e60 并将该字节置 1。
- [0x13e3c](functions/0x13e3c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x13f04](functions/0x13f04.c) 读取并返回 this 偏移 0x20 处的字段。

## 调用线索

[0x13ec0](functions/0x13ec0.c) → [0x13e60](functions/0x13e60.c) · [0x137ec](functions/0x137ec.c) → [0x13e3c](functions/0x13e3c.c) · [0x139b8](functions/0x139b8.c) → [0x16df4](functions/0x16df4.c) · [0x145bc](functions/0x145bc.c) → [0x13f04](functions/0x13f04.c) · [0x159c8](functions/0x159c8.c) → [0x16df4](functions/0x16df4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
