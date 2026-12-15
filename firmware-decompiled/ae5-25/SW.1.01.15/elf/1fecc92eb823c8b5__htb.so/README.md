<!-- index_readmes.py -->

# htb.so · ARM:LE:32:v8 · 1fecc92eb823

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 28 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/htb.so`

原件 SHA-256 `1fecc92eb823c8b58cfd5b767000ff00b12805e9aa2b9d9766e2a4169c79fe47`

分析输入 SHA-256 `1fecc92eb823c8b58cfd5b767000ff00b12805e9aa2b9d9766e2a4169c79fe47`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1073c](functions/0x1073c.c) 按先队列再类别的顺序注册两个 htb 描述符，末项恢复 LR 后尾跳。
- [0x1075c](functions/0x1075c.c) 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x106ac。
- [0x10780](functions/0x10780.c) 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。

## 调用线索

[0x10628](functions/0x10628.c) → [0x1075c](functions/0x1075c.c) · [0x107e0](functions/0x107e0.c) → [0x10780](functions/0x10780.c) · [0x10820](functions/0x10820.c) → [0x107ac](functions/0x107ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1fecc92eb823c8b5` 和地址查找待复核项。
