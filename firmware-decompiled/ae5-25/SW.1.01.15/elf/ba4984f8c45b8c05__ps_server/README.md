<!-- index_readmes.py -->

# ps_server · ARM:LE:32:v8 · ba4984f8c45b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 22 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/ps_server`

原件 SHA-256 `ba4984f8c45b8c05540d924442076d1b470ccfdbc91382b75261cde7f1f1f8be`

分析输入 SHA-256 `ba4984f8c45b8c05540d924442076d1b470ccfdbc91382b75261cde7f1f1f8be`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10898](functions/0x10898.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10790](functions/0x10790.c) 内部函数：作为内部辅助例程执行数据处理；调用 signal\_proc\_init、LogPrint、operator\_new、PlayerService::PlayerService、MetaDataService::MetaDataService，使用字符串 "&lt;2&gt;\[xxxxxxxxxx\]\[%s %s %s %d\] WRN:"，根据条件分支处理，包含循环遍历。
- [0x10958](functions/0x10958.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。

## 调用线索

[0x10958](functions/0x10958.c) → [0x106d4](functions/0x106d4.c) · [0x106d4](functions/0x106d4.c) → [0x108c8](functions/0x108c8.c) · [0x1093c](functions/0x1093c.c) → [0x108ec](functions/0x108ec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ba4984f8c45b8c05` 和地址查找待复核项。
