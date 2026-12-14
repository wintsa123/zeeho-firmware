<!-- index_readmes.py -->

# mmc_core.ko · ARM:LE:32:v8 · 37f5185121eb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 315 · 未确认 260 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/drivers/mmc_core.ko`

原件 SHA-256 `37f5185121eb61d1a6d64e87903f5869398775c271f4a7a932626f4096247b0e`

分析输入 SHA-256 `37f5185121eb61d1a6d64e87903f5869398775c271f4a7a932626f4096247b0e`

## 建议阅读顺序

内核模块 · mmc\_align\_data\_size、mmc\_can\_discard、mmc\_wait\_done。以下功能依据静态注释推断。

- [0x10148](functions/0x10148.c) 返回表达式 param\_2 + 3U &amp; 0xfffffffc 的值。
- [0x10254](functions/0x10254.c) 返回表达式 \*(uint \*)(param\_1 + 0x2b4) &amp; 1 的值。
- [0x10558](functions/0x10558.c) 将调用转交给 complete。

## 调用线索

[0x10360](functions/0x10360.c) → [0x10348](functions/0x10348.c) · [0x10404](functions/0x10404.c) → [0x12ef8](functions/0x12ef8.c) · [0x10404](functions/0x10404.c) → [0x102a0](functions/0x102a0.c) · [0x104a8](functions/0x104a8.c) → [0x12ebc](functions/0x12ebc.c) · [0x104a8](functions/0x104a8.c) → [0x10404](functions/0x10404.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `37f5185121eb61d1` 和地址查找待复核项。
