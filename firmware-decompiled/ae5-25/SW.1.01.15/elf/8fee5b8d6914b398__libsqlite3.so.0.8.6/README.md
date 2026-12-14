<!-- index_readmes.py -->

# libsqlite3.so.0.8.6 · ARM:LE:32:v8 · 8fee5b8d6914

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,463 · 未确认 1,221 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 33 · 已解释 0 · 剩余疑点 33

原件路径 `filesystems/spsdk/lib/libsqlite3.so.0.8.6`

原件 SHA-256 `8fee5b8d6914b398d10594c85d39d2c41f0e2d960c014f38814982f3a2fde83f`

分析输入 SHA-256 `8fee5b8d6914b398d10594c85d39d2c41f0e2d960c014f38814982f3a2fde83f`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、sqlite3\_release\_memory。以下功能依据静态注释推断。

- [0x16c34](functions/0x16c34.c) ELF 退出清理，0x9a0f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16380 调用 \_\_cxa\_finalize，再调用 0x16bd4 并将该字节置 1。
- [0x16bb0](functions/0x16bb0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x16d40](functions/0x16d40.c) 直接返回常量 0。

## 调用线索

[0x16c34](functions/0x16c34.c) → [0x16bd4](functions/0x16bd4.c) · [0x162c8](functions/0x162c8.c) → [0x16bb0](functions/0x16bb0.c) · [0x16d08](functions/0x16d08.c) → [0x16c90](functions/0x16c90.c) · [0x16e70](functions/0x16e70.c) → [0x7dbd8](functions/0x7dbd8.c) · [0x16e70](functions/0x16e70.c) → [0x7db7c](functions/0x7db7c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
