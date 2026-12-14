<!-- index_readmes.py -->

# libiwater_default.so · ARM:LE:32:v8 · f066123991d2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 80 · 未确认 42 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IWater/libiwater_default.so`

原件 SHA-256 `f066123991d2cd6dbb615f4974e6d6973038ff818fb908f98887a7d3ccf348f3`

分析输入 SHA-256 `f066123991d2cd6dbb615f4974e6d6973038ff818fb908f98887a7d3ccf348f3`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x111c0](functions/0x111c0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x111e4](functions/0x111e4.c) 直接返回，伪代码中未见其他操作。
- [0x11210](functions/0x11210.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10fc8](functions/0x10fc8.c) → [0x111c0](functions/0x111c0.c) · [0x11244](functions/0x11244.c) → [0x111e4](functions/0x111e4.c) · [0x11288](functions/0x11288.c) → [0x19ab8](functions/0x19ab8.c) · [0x11d24](functions/0x11d24.c) → [0x11288](functions/0x11288.c) · [0x13b68](functions/0x13b68.c) → [0x13a88](functions/0x13a88.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f066123991d2cd6d` 和地址查找待复核项。
