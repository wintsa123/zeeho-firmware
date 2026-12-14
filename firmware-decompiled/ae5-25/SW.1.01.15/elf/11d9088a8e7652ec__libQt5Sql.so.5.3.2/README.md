<!-- index_readmes.py -->

# libQt5Sql.so.5.3.2 · ARM:LE:32:v8 · 11d9088a8e76

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,014 · 未确认 415 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 26 · 已解释 0 · 剩余疑点 26

原件路径 `filesystems/spsdk/qt/lib/libQt5Sql.so.5.3.2`

原件 SHA-256 `11d9088a8e7652ec5ad7c4982aca771ca609eea31f609b1d05dbe0df589de69f`

分析输入 SHA-256 `11d9088a8e7652ec5ad7c4982aca771ca609eea31f609b1d05dbe0df589de69f`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x1e2ac](functions/0x1e2ac.c) ELF 退出清理，0x3d6bc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1e17c 调用 \_\_cxa\_finalize，再调用 0x1e24c 并将该字节置 1。
- [0x1e228](functions/0x1e228.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1e330](functions/0x1e330.c) QSqlQuery：判断是否为 Null。

## 调用线索

[0x1e2ac](functions/0x1e2ac.c) → [0x1e24c](functions/0x1e24c.c) · [0x1cf5c](functions/0x1cf5c.c) → [0x1e228](functions/0x1e228.c) · [0x1d0b4](functions/0x1d0b4.c) → [0x24eb2](functions/0x24eb2.c) · [0x1d240](functions/0x1d240.c) → [0x28da4](functions/0x28da4.c) · [0x1e1f4](functions/0x1e1f4.c) → [0x22dfc](functions/0x22dfc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
