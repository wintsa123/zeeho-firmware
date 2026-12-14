<!-- index_readmes.py -->

# mtdinfo · ARM:LE:32:v8 · c6998926adf4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 109 · 未确认 54 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/bin/mtdinfo`

原件 SHA-256 `c6998926adf46277b4f0b088eac42725f960b44e35c82db479f63fa9d0dc56df`

分析输入 SHA-256 `c6998926adf46277b4f0b088eac42725f960b44e35c82db479f63fa9d0dc56df`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11014](functions/0x11014.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11044](functions/0x11044.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11068](functions/0x11068.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10b48](functions/0x10b48.c) → [0x11044](functions/0x11044.c) · [0x10d60](functions/0x10d60.c) → [0x12c78](functions/0x12c78.c) · [0x10d60](functions/0x10d60.c) → [0x12e94](functions/0x12e94.c) · [0x10d60](functions/0x10d60.c) → [0x11720](functions/0x11720.c) · [0x10d60](functions/0x10d60.c) → [0x110d4](functions/0x110d4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c6998926adf46277` 和地址查找待复核项。
