<!-- index_readmes.py -->

# libbt_log.so · ARM:LE:32:v8 · d939ced0c814

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 10 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_log.so`

原件 SHA-256 `d939ced0c814b4599a7e4d3b80b7d98d5d7e2cbd38f36058d96ff6d13c938711`

分析输入 SHA-256 `d939ced0c814b4599a7e4d3b80b7d98d5d7e2cbd38f36058d96ff6d13c938711`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10400](functions/0x10400.c) 实现 logsystem\_set\_level：设置、写入或发送数据；操作全局量 DAT\_00021028，返回处理结果。
- [0x10410](functions/0x10410.c) 返回全局数据 DAT\_00021028。
- [0x1035c](functions/0x1035c.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10300](functions/0x10300.c) → [0x10338](functions/0x10338.c) · [0x103bc](functions/0x103bc.c) → [0x1035c](functions/0x1035c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d939ced0c814b459` 和地址查找待复核项。
