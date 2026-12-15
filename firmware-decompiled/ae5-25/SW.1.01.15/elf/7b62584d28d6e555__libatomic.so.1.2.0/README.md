<!-- index_readmes.py -->

# libatomic.so.1.2.0 · ARM:LE:32:v8 · 7b62584d28d6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 113 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libatomic.so.1.2.0`

原件 SHA-256 `7b62584d28d6e55574b9e848436b0efcfc1878945f16325c59fbf1ee7d692648`

分析输入 SHA-256 `7b62584d28d6e55574b9e848436b0efcfc1878945f16325c59fbf1ee7d692648`

## 建议阅读顺序

共享库 · libat\_lock\_n、libat\_unlock\_n、atomic\_flag\_test\_and\_set。以下功能依据静态注释推断。

- [0x11ec0](functions/0x11ec0.c) 实现 libat\_lock\_n：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock，操作全局量 DAT\_00025084，根据条件分支处理，包含循环遍历。
- [0x11ef8](functions/0x11ef8.c) 实现 libat\_unlock\_n：执行同步、等待或加解锁操作；调用 pthread\_mutex\_unlock，操作全局量 DAT\_00025084，根据条件分支处理，包含循环遍历。
- [0x11fc8](functions/0x11fc8.c) 实现 atomic\_flag\_test\_and\_set：检查条件或比较数据并返回判断结果；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。

## 调用线索

[0x11538](functions/0x11538.c) → [0x11684](functions/0x11684.c) · [0x11708](functions/0x11708.c) → [0x116a8](functions/0x116a8.c) · [0x11c50](functions/0x11c50.c) → [0x11bac](functions/0x11bac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7b62584d28d6e555` 和地址查找待复核项。
