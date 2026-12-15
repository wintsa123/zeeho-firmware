<!-- index_readmes.py -->

# hfsc.so · ARM:LE:32:v8 · 2bdc6060fa21

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/hfsc.so`

原件 SHA-256 `2bdc6060fa21732a3d1744f7b792610f3cdcc77d7b1668945c77e8cd42b83b65`

分析输入 SHA-256 `2bdc6060fa21732a3d1744f7b792610f3cdcc77d7b1668945c77e8cd42b83b65`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x106fc](functions/0x106fc.c) 按先队列再类别的顺序注册两个 hfsc 描述符，末项恢复 LR 后尾跳。
- [0x1071c](functions/0x1071c.c) 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x10690。
- [0x10740](functions/0x10740.c) 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。

## 调用线索

[0x105e8](functions/0x105e8.c) → [0x1071c](functions/0x1071c.c) · [0x107a0](functions/0x107a0.c) → [0x10740](functions/0x10740.c) · [0x107e0](functions/0x107e0.c) → [0x1076c](functions/0x1076c.c) · [0x108cc](functions/0x108cc.c) → [0x107e4](functions/0x107e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2bdc6060fa21732a` 和地址查找待复核项。
