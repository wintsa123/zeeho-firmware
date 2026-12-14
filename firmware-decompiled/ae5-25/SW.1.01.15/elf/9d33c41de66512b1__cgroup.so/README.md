<!-- index_readmes.py -->

# cgroup.so · ARM:LE:32:v8 · 9d33c41de665

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl/cli/cls/cgroup.so`

原件 SHA-256 `9d33c41de66512b1e91d8b3dd238101a2a26b27e2d84c1f4832efd1f80cb0b11`

分析输入 SHA-256 `9d33c41de66512b1e91d8b3dd238101a2a26b27e2d84c1f4832efd1f80cb0b11`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x104d0](functions/0x104d0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x104f4](functions/0x104f4.c) 直接返回，伪代码中未见其他操作。
- [0x10520](functions/0x10520.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x1041c](functions/0x1041c.c) → [0x104d0](functions/0x104d0.c) · [0x10554](functions/0x10554.c) → [0x104f4](functions/0x104f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9d33c41de66512b1` 和地址查找待复核项。
