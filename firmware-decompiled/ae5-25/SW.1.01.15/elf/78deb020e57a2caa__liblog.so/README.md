<!-- index_readmes.py -->

# liblog.so · ARM:LE:32:v8 · 78deb020e57a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 94 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 0 · 待运行验证 4

原件路径 `filesystems/spsdk/lib/liblog.so`

原件 SHA-256 `78deb020e57a2caa4f75461e09912247d2d3ff038557d85606ee83a8c275783c`

分析输入 SHA-256 `78deb020e57a2caa4f75461e09912247d2d3ff038557d85606ee83a8c275783c`

## 建议阅读顺序

共享库 · entry、android\_log\_shouldPrintLine、android\_log\_format\_free。以下功能依据静态注释推断。

- [0x421a12a8](functions/0x421a12a8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x421a1a60](functions/0x421a1a60.c) 实现 android\_log\_shouldPrintLine：检查条件或比较数据并返回判断结果；调用 strcmp，操作全局量 LAB\_421a1a7c、LAB\_421a1a7e，根据条件分支处理，包含循环遍历。
- [0x421a1aa0](functions/0x421a1aa0.c) 实现 android\_log\_format\_free：转换、编码或序列化数据；调用 free，包含循环遍历，读写参数对象字段。

## 调用线索

[0x421a1018](functions/0x421a1018.c) → [0x421a12a8](functions/0x421a12a8.c) · [0x421a132c](functions/0x421a132c.c) → [0x421a12cc](functions/0x421a12cc.c) · [0x421a18ac](functions/0x421a18ac.c) → [0x421a18a8](functions/0x421a18a8.c) · [0x421a1d84](functions/0x421a1d84.c) → [0x421a18a8](functions/0x421a18a8.c) · [0x421a1d84](functions/0x421a1d84.c) → [0x421a18ac](functions/0x421a18ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `78deb020e57a2caa` 和地址查找待复核项。
