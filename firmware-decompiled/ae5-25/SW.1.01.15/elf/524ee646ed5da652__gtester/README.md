<!-- index_readmes.py -->

# gtester · ARM:LE:32:v8 · 524ee646ed5d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 90 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gtester`

原件 SHA-256 `524ee646ed5da65240157b2df4a8771691f88aa695e11cf999329dda37d961af`

分析输入 SHA-256 `524ee646ed5da65240157b2df4a8771691f88aa695e11cf999329dda37d961af`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x9408](functions/0x9408.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x953c](functions/0x953c.c) 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
- [0x9590](functions/0x9590.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_markup\_vprintf\_escaped、strlen、write、\_\_errno\_location、g\_free，操作全局量 DAT\_00015238，根据条件分支处理，包含循环遍历。

## 调用线索

[0x90f4](functions/0x90f4.c) → [0x9444](functions/0x9444.c) · [0x94e0](functions/0x94e0.c) → [0x9468](functions/0x9468.c) · [0x963c](functions/0x963c.c) → [0x953c](functions/0x953c.c) · [0x963c](functions/0x963c.c) → [0x9590](functions/0x9590.c) · [0x963c](functions/0x963c.c) → [0x961c](functions/0x961c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `524ee646ed5da652` 和地址查找待复核项。
