<!-- index_readmes.py -->

# pfifo.so · ARM:LE:32:v8 · 75807b1f5357

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 18 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/pfifo.so`

原件 SHA-256 `75807b1f5357ddb8acb6f3a02a8f0e66c26522129d385d9a3a43dc0cf4cf038a`

分析输入 SHA-256 `75807b1f5357ddb8acb6f3a02a8f0e66c26522129d385d9a3a43dc0cf4cf038a`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1048c](functions/0x1048c.c) 注册 pfifo 队列描述符，解析入口为 0x10564。
- [0x1049c](functions/0x1049c.c) 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x10454。
- [0x104c0](functions/0x104c0.c) 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。

## 调用线索

[0x103f4](functions/0x103f4.c) → [0x1049c](functions/0x1049c.c) · [0x10520](functions/0x10520.c) → [0x104c0](functions/0x104c0.c) · [0x10560](functions/0x10560.c) → [0x104ec](functions/0x104ec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `75807b1f5357ddb8` 和地址查找待复核项。
