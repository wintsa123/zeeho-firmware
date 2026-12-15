<!-- index_readmes.py -->

# ingress.so · ARM:LE:32:v8 · aa8419597a8b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/ingress.so`

原件 SHA-256 `aa8419597a8bdc2b55b8c43dd496ef590129ace4f38262d884263d912e3112a6`

分析输入 SHA-256 `aa8419597a8bdc2b55b8c43dd496ef590129ace4f38262d884263d912e3112a6`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x103e0](functions/0x103e0.c) 注册 ingress 队列描述符，解析入口为 0x104b8。
- [0x103f0](functions/0x103f0.c) 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x103a8。
- [0x10414](functions/0x10414.c) 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。

## 调用线索

[0x10360](functions/0x10360.c) → [0x103f0](functions/0x103f0.c) · [0x10474](functions/0x10474.c) → [0x10414](functions/0x10414.c) · [0x104b4](functions/0x104b4.c) → [0x10440](functions/0x10440.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `aa8419597a8bdc2b` 和地址查找待复核项。
