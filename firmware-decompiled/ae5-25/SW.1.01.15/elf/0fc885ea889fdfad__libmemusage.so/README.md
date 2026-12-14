<!-- index_readmes.py -->

# libmemusage.so · ARM:LE:32:v8 · 0fc885ea889f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 43 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 5 · 已解释 0 · 剩余疑点 5

原件路径 `filesystems/rootfs/lib/libmemusage.so`

原件 SHA-256 `0fc885ea889fdfad4165c14c1bf517d23442e5e2086788b06cb9870b849ba713`

分析输入 SHA-256 `0fc885ea889fdfad4165c14c1bf517d23442e5e2086788b06cb9870b849ba713`

## 建议阅读顺序

共享库 · malloc、realloc、calloc。以下功能依据静态注释推断。

- [0x113b4](functions/0x113b4.c) 分配堆内存。
- [0x11534](functions/0x11534.c) 调整已分配内存的大小。
- [0x117f4](functions/0x117f4.c) 分配清零的内存。

## 调用线索

[0x113b4](functions/0x113b4.c) → [0x1113c](functions/0x1113c.c) · [0x113b4](functions/0x113b4.c) → [0x10f20](functions/0x10f20.c) · [0x11534](functions/0x11534.c) → [0x1113c](functions/0x1113c.c) · [0x11534](functions/0x11534.c) → [0x10f20](functions/0x10f20.c) · [0x117f4](functions/0x117f4.c) → [0x1113c](functions/0x1113c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0fc885ea889fdfad` 和地址查找待复核项。
