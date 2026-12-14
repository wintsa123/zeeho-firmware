<!-- index_readmes.py -->

# dbus-monitor · ARM:LE:32:v8 · a2cb5ee66a2f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 54 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/dbus-monitor`

原件 SHA-256 `a2cb5ee66a2ff93d3ee64534339e1f94f90b9a4385ab04bd79a655b7b6a46f27`

分析输入 SHA-256 `a2cb5ee66a2ff93d3ee64534339e1f94f90b9a4385ab04bd79a655b7b6a46f27`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x1125c](functions/0x1125c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1128c](functions/0x1128c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x112b0](functions/0x112b0.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10cb0](functions/0x10cb0.c) → [0x1128c](functions/0x1128c.c) · [0x11300](functions/0x11300.c) → [0x112b0](functions/0x112b0.c) · [0x114f0](functions/0x114f0.c) → [0x113b4](functions/0x113b4.c) · [0x115c0](functions/0x115c0.c) → [0x11dfc](functions/0x11dfc.c) · [0x11a94](functions/0x11a94.c) → [0x115c0](functions/0x115c0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a2cb5ee66a2ff93d` 和地址查找待复核项。
