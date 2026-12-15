<!-- index_readmes.py -->

# libspwifi_manager.so.1.11.3 · ARM:LE:32:v8 · febcf5192988

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 182 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libspwifi_manager.so.1.11.3`

原件 SHA-256 `febcf5192988d1bca693a2ce1626550b8642acdd26e69311d3ccb4aa44d41af9`

分析输入 SHA-256 `febcf5192988d1bca693a2ce1626550b8642acdd26e69311d3ccb4aa44d41af9`

## 建议阅读顺序

共享库 · do\_splat。以下功能依据静态注释推断。

- [0x15c5c](functions/0x15c5c.c) 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
- [0x15c78](functions/0x15c78.c) 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
- [0x15c94](functions/0x15c94.c) 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。

## 调用线索

[0x1582c](functions/0x1582c.c) → [0x15b88](functions/0x15b88.c) · [0x15c0c](functions/0x15c0c.c) → [0x15bac](functions/0x15bac.c) · [0x15f60](functions/0x15f60.c) → [0x15e20](functions/0x15e20.c) · [0x15f60](functions/0x15f60.c) → [0x15f04](functions/0x15f04.c) · [0x15fac](functions/0x15fac.c) → [0x15e20](functions/0x15e20.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `febcf5192988d1bc` 和地址查找待复核项。
