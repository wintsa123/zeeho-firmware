<!-- index_readmes.py -->

# gio-querymodules · ARM:LE:32:v8 · 724e0460cd15

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gio-querymodules`

原件 SHA-256 `724e0460cd152b1cbfc6adc1ed4b3107cb9da5998bc4156c65976316c8afee4d`

分析输入 SHA-256 `724e0460cd152b1cbfc6adc1ed4b3107cb9da5998bc4156c65976316c8afee4d`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x8c28](functions/0x8c28.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x8d5c](functions/0x8d5c.c) 内部函数：作为内部辅助例程执行数据处理；调用 g\_str\_has\_prefix、g\_str\_has\_suffix，操作全局量 DAT\_000091b0、DAT\_000091b4，根据条件分支处理，返回处理结果。
- [0x8dbc](functions/0x8dbc.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_module\_supported、g\_dir\_open、g\_printerr、g\_error\_free、g\_string\_new，使用字符串 "Unable to open directory %s: %s "，并访问全局量 DAT\_000091dc，根据条件分支处理。

## 调用线索

[0x8dbc](functions/0x8dbc.c) → [0x8d5c](functions/0x8d5c.c) · [0x8ac4](functions/0x8ac4.c) → [0x8c64](functions/0x8c64.c) · [0x8d00](functions/0x8d00.c) → [0x8c88](functions/0x8c88.c) · [0x90a0](functions/0x90a0.c) → [0x8dbc](functions/0x8dbc.c) · [0x913c](functions/0x913c.c) → [0x8ac4](functions/0x8ac4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `724e0460cd152b1c` 和地址查找待复核项。
