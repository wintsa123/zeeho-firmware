<!-- index_readmes.py -->

# mtd_debug · ARM:LE:32:v8 · 509c96481772

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 32 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/mtd_debug`

原件 SHA-256 `509c96481772fa12410b30e92b2087f00f03399382dc36f767ddb5d3dca31af7`

分析输入 SHA-256 `509c96481772fa12410b30e92b2087f00f03399382dc36f767ddb5d3dca31af7`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10fdc](functions/0x10fdc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1109c](functions/0x1109c.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf，使用字符串 "%u"，并访问全局量 UNK\_00011140，根据条件分支处理。
- [0x110ec](functions/0x110ec.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。

## 调用线索

[0x110ec](functions/0x110ec.c) → [0x10740](functions/0x10740.c) · [0x10740](functions/0x10740.c) → [0x1100c](functions/0x1100c.c) · [0x11080](functions/0x11080.c) → [0x11030](functions/0x11030.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `509c96481772fa12` 和地址查找待复核项。
