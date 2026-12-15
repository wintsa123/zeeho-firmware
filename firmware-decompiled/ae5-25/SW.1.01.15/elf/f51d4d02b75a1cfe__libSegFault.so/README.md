<!-- index_readmes.py -->

# libSegFault.so · ARM:LE:32:v8 · f51d4d02b75a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libSegFault.so`

原件 SHA-256 `f51d4d02b75a1cfe4f4a98fe0d20c1f88809f0197203e7c9485f5b73046ecb35`

分析输入 SHA-256 `f51d4d02b75a1cfe4f4a98fe0d20c1f88809f0197203e7c9485f5b73046ecb35`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10a84](functions/0x10a84.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10aa8](functions/0x10aa8.c) 直接返回，伪代码中未见其他操作。
- [0x10ad4](functions/0x10ad4.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x105d0](functions/0x105d0.c) → [0x10a84](functions/0x10a84.c) · [0x10b08](functions/0x10b08.c) → [0x10aa8](functions/0x10aa8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f51d4d02b75a1cfe` 和地址查找待复核项。
