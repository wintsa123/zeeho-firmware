<!-- index_readmes.py -->

# blackhole.so · ARM:LE:32:v8 · bc5921a2f897

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/blackhole.so`

原件 SHA-256 `bc5921a2f8972c171d1d57e3f423773e394aa8e559ecf18a2f70da9a4b03ae18`

分析输入 SHA-256 `bc5921a2f8972c171d1d57e3f423773e394aa8e559ecf18a2f70da9a4b03ae18`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x103e4](functions/0x103e4.c) 注册 blackhole 队列描述符，解析入口为 0x104bc。
- [0x103f4](functions/0x103f4.c) 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x103ac。
- [0x10418](functions/0x10418.c) 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。

## 调用线索

[0x10364](functions/0x10364.c) → [0x103f4](functions/0x103f4.c) · [0x10478](functions/0x10478.c) → [0x10418](functions/0x10418.c) · [0x104b8](functions/0x104b8.c) → [0x10444](functions/0x10444.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bc5921a2f8972c17` 和地址查找待复核项。
