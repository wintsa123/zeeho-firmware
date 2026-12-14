<!-- index_readmes.py -->

# libbt_gsl.so · ARM:LE:32:v8 · 0e994cb01549

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 182 · 未确认 38 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_gsl.so`

原件 SHA-256 `0e994cb0154912a58089d876ca97993fe92c3f33587acf9f118b986f5a31781f`

分析输入 SHA-256 `0e994cb0154912a58089d876ca97993fe92c3f33587acf9f118b986f5a31781f`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x12224](functions/0x12224.c) 在互斥锁保护下等待条件变量通知。
- [0x12c00](functions/0x12c00.c) 直接返回，伪代码中未见其他操作。
- [0x12c02](functions/0x12c02.c) 调用 getpid 并返回其结果。

## 调用线索

[0x11b38](functions/0x11b38.c) → [0x11fb4](functions/0x11fb4.c) · [0x12038](functions/0x12038.c) → [0x11fd8](functions/0x11fd8.c) · [0x12734](functions/0x12734.c) → [0x12850](functions/0x12850.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0e994cb0154912a5` 和地址查找待复核项。
