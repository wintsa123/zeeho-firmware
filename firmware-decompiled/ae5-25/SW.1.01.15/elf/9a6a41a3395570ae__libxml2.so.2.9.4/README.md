<!-- index_readmes.py -->

# libxml2.so.2.9.4 · ARM:LE:32:v8 · 9a6a41a33955

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,633 · 未确认 2,158 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 24 · 已解释 0 · 剩余疑点 24

原件路径 `filesystems/spsdk/lib/libxml2.so.2.9.4`

原件 SHA-256 `9a6a41a3395570ae888db87b65467276a3cee37a5c9c863651bcf30377d4453d`

分析输入 SHA-256 `9a6a41a3395570ae888db87b65467276a3cee37a5c9c863651bcf30377d4453d`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、xmlCreateEntitiesTable。以下功能依据静态注释推断。

- [0x2f34c](functions/0x2f34c.c) ELF 退出清理，0xf6ea0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2f278 调用 \_\_cxa\_finalize，再调用 0x2f2ec 并将该字节置 1。
- [0x2f2c8](functions/0x2f2c8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x30460](functions/0x30460.c) 将调用转交给 xmlHashCreate。

## 调用线索

[0x2f34c](functions/0x2f34c.c) → [0x2f2ec](functions/0x2f2ec.c) · [0x30460](functions/0x30460.c) → [0x4f19c](functions/0x4f19c.c) · [0x2e9f4](functions/0x2e9f4.c) → [0x2f2c8](functions/0x2f2c8.c) · [0x2f6c4](functions/0x2f6c4.c) → [0x81600](functions/0x81600.c) · [0x2f6c4](functions/0x2f6c4.c) → [0x818ec](functions/0x818ec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
