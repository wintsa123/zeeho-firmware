<!-- index_readmes.py -->

# libqnmbearer.so · ARM:LE:32:v8 · 9bcd68538e21

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 229 · 未确认 98 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/bearer/libqnmbearer.so`

原件 SHA-256 `9bcd68538e21be8454dce7d7457b78abb11536596619114e7d4e6631887eab77`

分析输入 SHA-256 `9bcd68538e21be8454dce7d7457b78abb11536596619114e7d4e6631887eab77`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、reserve。以下功能依据静态注释推断。

- [0x12c90](functions/0x12c90.c) ELF 退出清理，0x2a2c4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12be8 调用 \_\_cxa\_finalize，再调用 0x12c30 并将该字节置 1。
- [0x12c0c](functions/0x12c0c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x17bc8](functions/0x17bc8.c) QByteArray：预留存储容量。

## 调用线索

[0x12c90](functions/0x12c90.c) → [0x12c30](functions/0x12c30.c) · [0x12784](functions/0x12784.c) → [0x12c0c](functions/0x12c0c.c) · [0x12d24](functions/0x12d24.c) → [0x12cfc](functions/0x12cfc.c) · [0x12d36](functions/0x12d36.c) → [0x16df4](functions/0x16df4.c) · [0x12d36](functions/0x12d36.c) → [0x12fc4](functions/0x12fc4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
