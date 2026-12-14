<!-- index_readmes.py -->

# libnss_dns-2.30.so · ARM:LE:32:v8 · 3e1c018c8c8a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 46 · 未确认 12 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libnss_dns-2.30.so`

原件 SHA-256 `3e1c018c8c8abdecaeda48fa32c6a8af4a96d060a33b1835dac2ed5c6775274a`

分析输入 SHA-256 `3e1c018c8c8abdecaeda48fa32c6a8af4a96d060a33b1835dac2ed5c6775274a`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10a98](functions/0x10a98.c) 直接返回，伪代码中未见其他操作。
- [0x10ac4](functions/0x10ac4.c) 直接返回，伪代码中未见其他操作。
- [0x10b38](functions/0x10b38.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10910](functions/0x10910.c) → [0x10a74](functions/0x10a74.c) · [0x10af8](functions/0x10af8.c) → [0x10a98](functions/0x10a98.c) · [0x1160c](functions/0x1160c.c) → [0x10f04](functions/0x10f04.c) · [0x117d0](functions/0x117d0.c) → [0x1160c](functions/0x1160c.c) · [0x1187c](functions/0x1187c.c) → [0x1160c](functions/0x1160c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3e1c018c8c8abdec` 和地址查找待复核项。
