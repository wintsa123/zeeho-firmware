<!-- index_readmes.py -->

# libaep.so · ARM:LE:32:v8 · cb5c27328de0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 60 · 未确认 13 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libaep.so`

原件 SHA-256 `cb5c27328de02894b6e7a79804291e7a7b4756d1950a3cbb42240eff09ba4bf7`

分析输入 SHA-256 `cb5c27328de02894b6e7a79804291e7a7b4756d1950a3cbb42240eff09ba4bf7`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_init。以下功能依据静态注释推断。

- [0x110d8](functions/0x110d8.c) ELF 退出清理，0x1b578 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10fec 调用 \_\_cxa\_finalize，再调用 0x11028 并将该字节置 1。
- [0x11004](functions/0x11004.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10de0](functions/0x10de0.c) 调用 entry 并返回其结果。

## 调用线索

[0x10de0](functions/0x10de0.c) → [0x11004](functions/0x11004.c) · [0x110d8](functions/0x110d8.c) → [0x11028](functions/0x11028.c) · [0x119bc](functions/0x119bc.c) → [0x116c8](functions/0x116c8.c) · [0x11c24](functions/0x11c24.c) → [0x116c8](functions/0x116c8.c) · [0x11c24](functions/0x11c24.c) → [0x119bc](functions/0x119bc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
