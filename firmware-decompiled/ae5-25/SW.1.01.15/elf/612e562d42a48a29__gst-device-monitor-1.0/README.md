<!-- index_readmes.py -->

# gst-device-monitor-1.0 · ARM:LE:32:v8 · 612e562d42a4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 75 · 未确认 6 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/gst-device-monitor-1.0`

原件 SHA-256 `612e562d42a48a29cd61dc15bf0b07d37768f6910c167252c61718a3e87c15c1`

分析输入 SHA-256 `612e562d42a48a29cd61dc15bf0b07d37768f6910c167252c61718a3e87c15c1`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x9624](functions/0x9624.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x931c](functions/0x931c.c) 调用 FUN\_00009660 并返回其结果。
- [0x9660](functions/0x9660.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x931c](functions/0x931c.c) → [0x9660](functions/0x9660.c) · [0x96fc](functions/0x96fc.c) → [0x9684](functions/0x9684.c) · [0x98b8](functions/0x98b8.c) → [0x9758](functions/0x9758.c) · [0x9a84](functions/0x9a84.c) → [0x98b8](functions/0x98b8.c) · [0x9a84](functions/0x9a84.c) → [0x9a3c](functions/0x9a3c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `612e562d42a48a29` 和地址查找待复核项。
