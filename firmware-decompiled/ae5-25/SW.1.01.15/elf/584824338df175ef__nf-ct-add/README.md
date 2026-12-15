<!-- index_readmes.py -->

# nf-ct-add · ARM:LE:32:v8 · 584824338df1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 34 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/nf-ct-add`

原件 SHA-256 `584824338df175efebf7b208167fdfde5c9ac4b6b3c6c22c657501d5dc75d568`

分析输入 SHA-256 `584824338df175efebf7b208167fdfde5c9ac4b6b3c6c22c657501d5dc75d568`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10dd4](functions/0x10dd4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10e94](functions/0x10e94.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。
- [0x10e04](functions/0x10e04.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10e94](functions/0x10e94.c) → [0x109c8](functions/0x109c8.c) · [0x109c8](functions/0x109c8.c) → [0x10e04](functions/0x10e04.c) · [0x10e78](functions/0x10e78.c) → [0x10e28](functions/0x10e28.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `584824338df175ef` 和地址查找待复核项。
