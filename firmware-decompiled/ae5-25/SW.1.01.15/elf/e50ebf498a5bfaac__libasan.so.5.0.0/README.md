<!-- index_readmes.py -->

# libasan.so.5.0.0 · ARM:LE:32:v8 · e50ebf498a5b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,333 · 未确认 1,398 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 333 · 已解释 0 · 剩余疑点 333

原件路径 `filesystems/rootfs/lib/libasan.so.5.0.0`

原件 SHA-256 `e50ebf498a5bfaac597db28af33bfd6c3ee2e44bde44fc626a06b377a9102636`

分析输入 SHA-256 `e50ebf498a5bfaac597db28af33bfd6c3ee2e44bde44fc626a06b377a9102636`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0xb9fc4](functions/0xb9fc4.c) 按表项上限登记 ioctl 名称和数值；替代反编译仅恢复了部分控制流。
- [0xe2594](functions/0xe2594.c) 在长度上限和首个零字符之间取较短的长度，分配并复制文本，写入尾零。
- [0xe25c8](functions/0xe25c8.c) 逐项输出每个可用标志的名称和说明。

## 调用线索

[0xe2594](functions/0xe2594.c) → [0xe2d74](functions/0xe2d74.c) · [0xe2594](functions/0xe2594.c) → [0xdc2a8](functions/0xdc2a8.c) · [0xe2594](functions/0xe2594.c) → [0xe29fc](functions/0xe29fc.c) · [0xe25c8](functions/0xe25c8.c) → [0xe6ef0](functions/0xe6ef0.c) · [0x2dc94](functions/0x2dc94.c) → [0x2e6cc](functions/0x2e6cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e50ebf498a5bfaac` 和地址查找待复核项。
