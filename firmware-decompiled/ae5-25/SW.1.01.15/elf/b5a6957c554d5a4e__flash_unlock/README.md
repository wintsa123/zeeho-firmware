<!-- index_readmes.py -->

# flash_unlock · ARM:LE:32:v8 · b5a6957c554d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 23 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/flash_unlock`

原件 SHA-256 `b5a6957c554d5a4eb7e308dc8497982c5ca0afacc50c5fac556fcf6fdf6bd176`

分析输入 SHA-256 `b5a6957c554d5a4eb7e308dc8497982c5ca0afacc50c5fac556fcf6fdf6bd176`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10a5c](functions/0x10a5c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10a8c](functions/0x10a8c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10ab0](functions/0x10ab0.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x105c0](functions/0x105c0.c) → [0x10a8c](functions/0x10a8c.c) · [0x10670](functions/0x10670.c) → [0x10b1c](functions/0x10b1c.c) · [0x10670](functions/0x10670.c) → [0x10b5c](functions/0x10b5c.c) · [0x10b00](functions/0x10b00.c) → [0x10ab0](functions/0x10ab0.c) · [0x10bac](functions/0x10bac.c) → [0x105c0](functions/0x105c0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b5a6957c554d5a4e` 和地址查找待复核项。
