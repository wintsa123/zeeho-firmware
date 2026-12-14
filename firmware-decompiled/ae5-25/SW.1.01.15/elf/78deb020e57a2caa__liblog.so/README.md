<!-- index_readmes.py -->

# liblog.so · ARM:LE:32:v8 · 78deb020e57a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 94 · 未确认 34 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/liblog.so`

原件 SHA-256 `78deb020e57a2caa4f75461e09912247d2d3ff038557d85606ee83a8c275783c`

分析输入 SHA-256 `78deb020e57a2caa4f75461e09912247d2d3ff038557d85606ee83a8c275783c`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、android\_log\_format\_new。以下功能依据静态注释推断。

- [0x421a12a8](functions/0x421a12a8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x421a132c](functions/0x421a132c.c) ELF 退出清理，0x421b4110 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x421a1080 调用 \_\_cxa\_finalize，再调用 0x421a12cc 并将该字节置 1。
- [0x421a1a8c](functions/0x421a1a8c.c) 调用 calloc 分配清零的内存。

## 调用线索

[0x421a132c](functions/0x421a132c.c) → [0x421a12cc](functions/0x421a12cc.c) · [0x421a1018](functions/0x421a1018.c) → [0x421a12a8](functions/0x421a12a8.c) · [0x421a18ac](functions/0x421a18ac.c) → [0x421a18a8](functions/0x421a18a8.c) · [0x421a1d84](functions/0x421a1d84.c) → [0x421a18a8](functions/0x421a18a8.c) · [0x421a1d84](functions/0x421a1d84.c) → [0x421a18ac](functions/0x421a18ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
