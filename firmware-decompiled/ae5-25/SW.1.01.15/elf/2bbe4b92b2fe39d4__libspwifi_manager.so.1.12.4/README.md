<!-- index_readmes.py -->

# libspwifi_manager.so.1.12.4 · ARM:LE:32:v8 · 2bbe4b92b2fe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 193 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libspwifi_manager.so.1.12.4`

原件 SHA-256 `2bbe4b92b2fe39d4c5c316e3e22a064e8cc298c0875c029f52b19df3205933a7`

分析输入 SHA-256 `2bbe4b92b2fe39d4c5c316e3e22a064e8cc298c0875c029f52b19df3205933a7`

## 建议阅读顺序

共享库 · do\_splat。以下功能依据静态注释推断。

- [0x16160](functions/0x16160.c) 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
- [0x1617c](functions/0x1617c.c) 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
- [0x16198](functions/0x16198.c) 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。

## 调用线索

[0x15d18](functions/0x15d18.c) → [0x1608c](functions/0x1608c.c) · [0x16110](functions/0x16110.c) → [0x160b0](functions/0x160b0.c) · [0x16464](functions/0x16464.c) → [0x16324](functions/0x16324.c) · [0x16464](functions/0x16464.c) → [0x16408](functions/0x16408.c) · [0x164b0](functions/0x164b0.c) → [0x16324](functions/0x16324.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2bbe4b92b2fe39d4` 和地址查找待复核项。
