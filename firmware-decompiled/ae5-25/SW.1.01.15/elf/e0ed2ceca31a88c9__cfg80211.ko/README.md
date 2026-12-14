<!-- index_readmes.py -->

# cfg80211.ko · ARM:LE:32:v8 · e0ed2ceca31a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 518 · 未确认 485 · 截断正文 2 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/drivers/cfg80211.ko`

原件 SHA-256 `e0ed2ceca31a88c9dfc3859361952946214c39697d886761efef7a5d88e035a0`

分析输入 SHA-256 `e0ed2ceca31a88c9dfc3859361952946214c39697d886761efef7a5d88e035a0`

## 建议阅读顺序

内核模块 · cfg80211\_rfkill\_poll、cfg80211\_rfkill\_sync\_work、wiphy\_free。以下功能依据静态注释推断。

- [0x10024](functions/0x10024.c) 通过表中偏移 0xd0 处的函数指针转发调用。
- [0x10034](functions/0x10034.c) 直接返回，伪代码中未见其他操作。
- [0x10dec](functions/0x10dec.c) 将调用转交给 put\_device。

## 调用线索

[0x10110](functions/0x10110.c) → [0x13530](functions/0x13530.c) · [0x10128](functions/0x10128.c) → [0x16ef8](functions/0x16ef8.c) · [0x10140](functions/0x10140.c) → [0x10038](functions/0x10038.c) · [0x1060c](functions/0x1060c.c) → [0x25f88](functions/0x25f88.c) · [0x1060c](functions/0x1060c.c) → [0x15bd0](functions/0x15bd0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e0ed2ceca31a88c9` 和地址查找待复核项。
