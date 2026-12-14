<!-- index_readmes.py -->

# libdisc_ipc.so · ARM:LE:32:v8 · 83a571fff1c0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 224 · 未确认 206 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libdisc_ipc.so`

原件 SHA-256 `83a571fff1c07cd8e0c8983854ca941e6e0e2b811a747ad86c6fa12b3a7338a1`

分析输入 SHA-256 `83a571fff1c07cd8e0c8983854ca941e6e0e2b811a747ad86c6fa12b3a7338a1`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x135c4](functions/0x135c4.c) 直接返回，伪代码中未见其他操作。
- [0x135f0](functions/0x135f0.c) 直接返回，伪代码中未见其他操作。
- [0x13664](functions/0x13664.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x134f0](functions/0x134f0.c) → [0x135a0](functions/0x135a0.c) · [0x13624](functions/0x13624.c) → [0x135c4](functions/0x135c4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `83a571fff1c07cd8` 和地址查找待复核项。
