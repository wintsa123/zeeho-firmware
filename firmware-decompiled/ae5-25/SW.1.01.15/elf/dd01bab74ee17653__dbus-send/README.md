<!-- index_readmes.py -->

# dbus-send · ARM:LE:32:v8 · dd01bab74ee1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 76 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/dbus-send`

原件 SHA-256 `dd01bab74ee17653c26344e80e8632dbed0f55eafd09549193d523c24c1645cd`

分析输入 SHA-256 `dd01bab74ee17653c26344e80e8632dbed0f55eafd09549193d523c24c1645cd`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11ae0](functions/0x11ae0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11b10](functions/0x11b10.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11b34](functions/0x11b34.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x11074](functions/0x11074.c) → [0x11b10](functions/0x11b10.c) · [0x11368](functions/0x11368.c) → [0x1217c](functions/0x1217c.c) · [0x11368](functions/0x11368.c) → [0x12074](functions/0x12074.c) · [0x11368](functions/0x11368.c) → [0x121a8](functions/0x121a8.c) · [0x11368](functions/0x11368.c) → [0x12364](functions/0x12364.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `dd01bab74ee17653` 和地址查找待复核项。
