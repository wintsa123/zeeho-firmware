<!-- index_readmes.py -->

# dbus-run-session · ARM:LE:32:v8 · 5234fd918dcc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 32 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/dbus-run-session`

原件 SHA-256 `5234fd918dcc6ab00d58d4196afb56a64deb4211160d9cc000f479cdafdfaea7`

分析输入 SHA-256 `5234fd918dcc6ab00d58d4196afb56a64deb4211160d9cc000f479cdafdfaea7`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10e80](functions/0x10e80.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10eb0](functions/0x10eb0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10ed4](functions/0x10ed4.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10724](functions/0x10724.c) → [0x10eb0](functions/0x10eb0.c) · [0x10f24](functions/0x10f24.c) → [0x10ed4](functions/0x10ed4.c) · [0x10f40](functions/0x10f40.c) → [0x10724](functions/0x10724.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5234fd918dcc6ab0` 和地址查找待复核项。
