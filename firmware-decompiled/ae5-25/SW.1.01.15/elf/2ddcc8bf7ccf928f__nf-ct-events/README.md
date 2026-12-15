<!-- index_readmes.py -->

# nf-ct-events · ARM:LE:32:v8 · 2ddcc8bf7ccf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 27 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/nf-ct-events`

原件 SHA-256 `2ddcc8bf7ccf928f14eb0de2a9c7ff9fced8e475b7768d6d6a95c380ec1492ae`

分析输入 SHA-256 `2ddcc8bf7ccf928f14eb0de2a9c7ff9fced8e475b7768d6d6a95c380ec1492ae`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10958](functions/0x10958.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10a18](functions/0x10a18.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nlmsg\_hdr、printf、nl\_msg\_parse、nl\_geterror、nl\_cli\_fatal，使用字符串 "DELETE"，根据条件分支处理，读写参数对象字段。
- [0x10ad0](functions/0x10ad0.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。

## 调用线索

[0x10ad0](functions/0x10ad0.c) → [0x107cc](functions/0x107cc.c) · [0x107cc](functions/0x107cc.c) → [0x10988](functions/0x10988.c) · [0x109fc](functions/0x109fc.c) → [0x109ac](functions/0x109ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2ddcc8bf7ccf928f` 和地址查找待复核项。
