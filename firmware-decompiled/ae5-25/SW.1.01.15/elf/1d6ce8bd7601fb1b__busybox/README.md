<!-- index_readmes.py -->

# busybox · ARM:LE:32:v8 · 1d6ce8bd7601

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,591 · 未确认 2,439 · 截断正文 3 · 无正文 0 · 候选 0 · 原始警告 20 · 已解释 0 · 剩余疑点 20

原件路径 `filesystems/rootfs/bin/busybox`

原件 SHA-256 `1d6ce8bd7601fb1b3ffc3cf525cac821811c21c145f14a84eb88968e1d9d50d5`

分析输入 SHA-256 `1d6ce8bd7601fb1b3ffc3cf525cac821811c21c145f14a84eb88968e1d9d50d5`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_00090cf6、thunk\_FUN\_0009e692。以下功能依据静态注释推断。

- [0x18f90](functions/0x18f90.c) 功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
- [0x90d3e](functions/0x90d3e.c) 将调用转交给 FUN\_00090cf6，不传入参数。
- [0x9e694](functions/0x9e694.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x18f90](functions/0x18f90.c) → [0x18fac](functions/0x18fac.c) · [0x90d3e](functions/0x90d3e.c) → [0x90cf6](functions/0x90cf6.c) · [0x100e0](functions/0x100e0.c) → [0x986c8](functions/0x986c8.c) · [0x100e0](functions/0x100e0.c) → [0x85050](functions/0x85050.c) · [0x100e0](functions/0x100e0.c) → [0x8f2f4](functions/0x8f2f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1d6ce8bd7601fb1b` 和地址查找待复核项。
