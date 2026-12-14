<!-- index_readmes.py -->

# libdirectfb_fbdev.so · ARM:LE:32:v8 · f6e1bcf33e48

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 178 · 未确认 53 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/systems/libdirectfb_fbdev.so`

原件 SHA-256 `f6e1bcf33e481278f162d8bd3218a26acdbd22948c1caebcfc62631ece59cb03`

分析输入 SHA-256 `f6e1bcf33e481278f162d8bd3218a26acdbd22948c1caebcfc62631ece59cb03`

## 建议阅读顺序

共享库 · dfb\_vt\_leave。以下功能依据静态注释推断。

- [0x175e8](functions/0x175e8.c) 直接返回常量 0。
- [0x125c8](functions/0x125c8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x125ec](functions/0x125ec.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x11fa0](functions/0x11fa0.c) → [0x125c8](functions/0x125c8.c) · [0x1264c](functions/0x1264c.c) → [0x125ec](functions/0x125ec.c) · [0x1286c](functions/0x1286c.c) → [0x126a0](functions/0x126a0.c) · [0x1286c](functions/0x1286c.c) → [0x126f4](functions/0x126f4.c) · [0x1286c](functions/0x1286c.c) → [0x17728](functions/0x17728.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f6e1bcf33e481278` 和地址查找待复核项。
