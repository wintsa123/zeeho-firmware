<!-- index_readmes.py -->

# libanmlogo.so · ARM:LE:32:v8 · b1388bbebffa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 11 · 未确认 1 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libanmlogo.so`

原件 SHA-256 `b1388bbebffa9125b62271b2f8c1bfab2657d3b69a9d1b4cdfc93f1358465f99`

分析输入 SHA-256 `b1388bbebffa9125b62271b2f8c1bfab2657d3b69a9d1b4cdfc93f1358465f99`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10428](functions/0x10428.c) ELF 退出清理，0x21030 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10398 调用 \_\_cxa\_finalize，再调用 0x103c8 并将该字节置 1。
- [0x103a4](functions/0x103a4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10354](functions/0x10354.c) 将调用转交给 entry。

## 调用线索

[0x10354](functions/0x10354.c) → [0x103a4](functions/0x103a4.c) · [0x10428](functions/0x10428.c) → [0x103c8](functions/0x103c8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
