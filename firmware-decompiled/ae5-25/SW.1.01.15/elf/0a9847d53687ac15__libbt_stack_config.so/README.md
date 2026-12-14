<!-- index_readmes.py -->

# libbt_stack_config.so · ARM:LE:32:v8 · 0a9847d53687

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 18 · 未确认 1 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_stack_config.so`

原件 SHA-256 `0a9847d53687ac151cf3db363ca8769aa24bdb0d22bc274fd07a7c957351dfda`

分析输入 SHA-256 `0a9847d53687ac151cf3db363ca8769aa24bdb0d22bc274fd07a7c957351dfda`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x1051c](functions/0x1051c.c) 直接返回，伪代码中未见其他操作。
- [0x10548](functions/0x10548.c) 直接返回，伪代码中未见其他操作。
- [0x105bc](functions/0x105bc.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10454](functions/0x10454.c) → [0x104f8](functions/0x104f8.c) · [0x1057c](functions/0x1057c.c) → [0x1051c](functions/0x1051c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0a9847d53687ac15` 和地址查找待复核项。
