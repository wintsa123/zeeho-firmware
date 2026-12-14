<!-- index_readmes.py -->

# liblog.so · ARM:LE:32:v8 · 78deb020e57a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 94 · 未确认 34 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/liblog.so`

原件 SHA-256 `78deb020e57a2caa4f75461e09912247d2d3ff038557d85606ee83a8c275783c`

分析输入 SHA-256 `78deb020e57a2caa4f75461e09912247d2d3ff038557d85606ee83a8c275783c`

## 建议阅读顺序

共享库 · entry、android\_log\_format\_new、android\_log\_setPrintFormat。以下功能依据静态注释推断。

- [0x421a12a8](functions/0x421a12a8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x421a1a8c](functions/0x421a1a8c.c) 调用 calloc 分配清零的内存。
- [0x421a1abc](functions/0x421a1abc.c) 将 param\_2 写入 param\_1 偏移 8 处的字段。

## 调用线索

[0x421a1018](functions/0x421a1018.c) → [0x421a12a8](functions/0x421a12a8.c) · [0x421a132c](functions/0x421a132c.c) → [0x421a12cc](functions/0x421a12cc.c) · [0x421a18ac](functions/0x421a18ac.c) → [0x421a18a8](functions/0x421a18a8.c) · [0x421a1d84](functions/0x421a1d84.c) → [0x421a18a8](functions/0x421a18a8.c) · [0x421a1d84](functions/0x421a1d84.c) → [0x421a18ac](functions/0x421a18ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `78deb020e57a2caa` 和地址查找待复核项。
