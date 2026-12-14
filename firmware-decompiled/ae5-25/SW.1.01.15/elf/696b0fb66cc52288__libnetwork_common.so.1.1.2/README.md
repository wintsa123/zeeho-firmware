<!-- index_readmes.py -->

# libnetwork_common.so.1.1.2 · ARM:LE:32:v8 · 696b0fb66cc5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 171 · 未确认 12 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libnetwork_common.so.1.1.2`、`filesystems/spsdk/lib/libnetwork_common.so.1.1.3`

原件 SHA-256 `696b0fb66cc522887e262be92a46254cde4bdca27d065edfb98a2000b572e16c`

分析输入 SHA-256 `696b0fb66cc522887e262be92a46254cde4bdca27d065edfb98a2000b572e16c`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、type。以下功能依据静态注释推断。

- [0x14f64](functions/0x14f64.c) ELF 退出清理，0x28158 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14ebc 调用 \_\_cxa\_finalize，再调用 0x14f04 并将该字节置 1。
- [0x14ee0](functions/0x14ee0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x14fa8](functions/0x14fa8.c) 直接返回常量 2。

## 调用线索

[0x14f64](functions/0x14f64.c) → [0x14f04](functions/0x14f04.c) · [0x14c58](functions/0x14c58.c) → [0x14ee0](functions/0x14ee0.c) · [0x15714](functions/0x15714.c) → [0x154d0](functions/0x154d0.c) · [0x1574c](functions/0x1574c.c) → [0x154d0](functions/0x154d0.c) · [0x15838](functions/0x15838.c) → [0x154d0](functions/0x154d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
