<!-- index_readmes.py -->

# libdirectfb_devmem.so · ARM:LE:32:v8 · d4d6fd6b0e79

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 51 · 未确认 14 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/systems/libdirectfb_devmem.so`

原件 SHA-256 `d4d6fd6b0e79aa9ce2539e1bf25c5684532b9a3239de03eeffa2dcdf3f0440e8`

分析输入 SHA-256 `d4d6fd6b0e79aa9ce2539e1bf25c5684532b9a3239de03eeffa2dcdf3f0440e8`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10ec4](functions/0x10ec4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10ee8](functions/0x10ee8.c) 直接返回，伪代码中未见其他操作。
- [0x10f14](functions/0x10f14.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10ce8](functions/0x10ce8.c) → [0x10ec4](functions/0x10ec4.c) · [0x10f48](functions/0x10f48.c) → [0x10ee8](functions/0x10ee8.c) · [0x11228](functions/0x11228.c) → [0x11100](functions/0x11100.c) · [0x11378](functions/0x11378.c) → [0x11100](functions/0x11100.c) · [0x118d4](functions/0x118d4.c) → [0x11b98](functions/0x11b98.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d4d6fd6b0e79aa9c` 和地址查找待复核项。
