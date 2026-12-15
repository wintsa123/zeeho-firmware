<!-- index_readmes.py -->

# fq_codel.so · ARM:LE:32:v8 · 92d3d9602cae

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 22 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/fq_codel.so`

原件 SHA-256 `92d3d9602cae43605e2358e851be97d5589ceb6f9814c851c20fd6160f8ac732`

分析输入 SHA-256 `92d3d9602cae43605e2358e851be97d5589ceb6f9814c851c20fd6160f8ac732`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x105d8](functions/0x105d8.c) 注册 fq\_codel 队列描述符，解析入口为 0x106b0。
- [0x105e8](functions/0x105e8.c) 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x10594。
- [0x1060c](functions/0x1060c.c) 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。

## 调用线索

[0x10510](functions/0x10510.c) → [0x105e8](functions/0x105e8.c) · [0x1066c](functions/0x1066c.c) → [0x1060c](functions/0x1060c.c) · [0x106ac](functions/0x106ac.c) → [0x10638](functions/0x10638.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `92d3d9602cae4360` 和地址查找待复核项。
