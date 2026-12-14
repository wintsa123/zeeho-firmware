<!-- index_readmes.py -->

# libfreetype.so.6.11.1 · ARM:LE:32:v8 · cd53f9b9fba4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 988 · 未确认 744 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 40 · 已解释 0 · 剩余疑点 40

原件路径 `filesystems/spsdk/lib/libfreetype.so.6.11.1`

原件 SHA-256 `cd53f9b9fba4778f61d81f5813ec1bc47674f9717203b70ecaad24ca6d563a73`

分析输入 SHA-256 `cd53f9b9fba4778f61d81f5813ec1bc47674f9717203b70ecaad24ca6d563a73`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、FT\_Done\_Memory。以下功能依据静态注释推断。

- [0x1812c](functions/0x1812c.c) ELF 退出清理，0x7641c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17634 调用 \_\_cxa\_finalize，再调用 0x180cc 并将该字节置 1。
- [0x180a8](functions/0x180a8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x18270](functions/0x18270.c) 释放堆内存（free）。

## 调用线索

[0x1812c](functions/0x1812c.c) → [0x180cc](functions/0x180cc.c) · [0x17550](functions/0x17550.c) → [0x180a8](functions/0x180a8.c) · [0x18600](functions/0x18600.c) → [0x50500](functions/0x50500.c) · [0x18600](functions/0x18600.c) → [0x183b8](functions/0x183b8.c) · [0x186f4](functions/0x186f4.c) → [0x50500](functions/0x50500.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
