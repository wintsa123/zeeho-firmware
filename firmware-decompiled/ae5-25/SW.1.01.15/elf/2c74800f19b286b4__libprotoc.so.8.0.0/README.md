<!-- index_readmes.py -->

# libprotoc.so.8.0.0 · ARM:LE:32:v8 · 2c74800f19b2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,367 · 未确认 468 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 8 · 已解释 0 · 剩余疑点 8

原件路径 `filesystems/spsdk/lib/libprotoc.so.8.0.0`

原件 SHA-256 `2c74800f19b286b48362a5e272a5f362fb5120b797b96565630420bb7cff140e`

分析输入 SHA-256 `2c74800f19b286b48362a5e272a5f362fb5120b797b96565630420bb7cff140e`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\~CodeGenerator、\~CodeGenerator。以下功能依据静态注释推断。

- [0x363b0](functions/0x363b0.c) ELF 退出清理，0xa1afc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x35e7c 调用 \_\_cxa\_finalize，再调用 0x36350 并将该字节置 1。
- [0x3647c](functions/0x3647c.c) 析构 CodeGenerator 对象。
- [0x36480](functions/0x36480.c) 析构 CodeGenerator 对象。

## 调用线索

[0x363b0](functions/0x363b0.c) → [0x36350](functions/0x36350.c) · [0x34244](functions/0x34244.c) → [0x3632c](functions/0x3632c.c) · [0x34a70](functions/0x34a70.c) → [0x5916c](functions/0x5916c.c) · [0x350a0](functions/0x350a0.c) → [0x471c0](functions/0x471c0.c) · [0x3560c](functions/0x3560c.c) → [0x68904](functions/0x68904.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
