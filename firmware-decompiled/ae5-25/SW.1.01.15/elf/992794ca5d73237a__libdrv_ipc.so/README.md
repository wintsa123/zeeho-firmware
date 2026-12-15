<!-- index_readmes.py -->

# libdrv_ipc.so · ARM:LE:32:v8 · 992794ca5d73

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 56 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libdrv_ipc.so`

原件 SHA-256 `992794ca5d73237afdf97e8de7ac10ca9eaa31ab254b74667c1f8b7acab6ea29`

分析输入 SHA-256 `992794ca5d73237afdf97e8de7ac10ca9eaa31ab254b74667c1f8b7acab6ea29`

## 建议阅读顺序

共享库 · sp\_ipc\_debug\_mode、ipc\_trace\_cmd、ipc\_trace\_data。以下功能依据静态注释推断。

- [0x10d50](functions/0x10d50.c) 实现 sp\_ipc\_debug\_mode：输出日志或调试信息；操作全局量 DAT\_000228c4，根据条件分支处理，读写参数对象字段。
- [0x10d70](functions/0x10d70.c) 实现 ipc\_trace\_cmd：输出日志或调试信息；调用 printf，操作全局量 DAT\_000228c4，根据条件分支处理。
- [0x10d90](functions/0x10d90.c) 实现 ipc\_trace\_data：输出日志或调试信息；调用 printf，操作全局量 DAT\_000228c4，根据条件分支处理。

## 调用线索

[0x10aac](functions/0x10aac.c) → [0x10c44](functions/0x10c44.c) · [0x10cc8](functions/0x10cc8.c) → [0x10c68](functions/0x10c68.c) · [0x10e80](functions/0x10e80.c) → [0x10d0c](functions/0x10d0c.c) · [0x10eaa](functions/0x10eaa.c) → [0x10d0c](functions/0x10d0c.c) · [0x1102c](functions/0x1102c.c) → [0x10d0c](functions/0x10d0c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `992794ca5d73237a` 和地址查找待复核项。
