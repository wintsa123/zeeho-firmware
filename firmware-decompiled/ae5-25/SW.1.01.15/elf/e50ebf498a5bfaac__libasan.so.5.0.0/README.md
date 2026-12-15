<!-- index_readmes.py -->

# libasan.so.5.0.0 · ARM:LE:32:v8 · e50ebf498a5b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,333 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 333 · 已判定 3 · 待运行验证 330

原件路径 `filesystems/rootfs/lib/libasan.so.5.0.0`

原件 SHA-256 `e50ebf498a5bfaac597db28af33bfd6c3ee2e44bde44fc626a06b377a9102636`

分析输入 SHA-256 `e50ebf498a5bfaac597db28af33bfd6c3ee2e44bde44fc626a06b377a9102636`

## 建议阅读顺序

共享库 · fopencookie、signal、sigaction。以下功能依据静态注释推断。

- [0x415ac](functions/0x415ac.c) 实现 fopencookie：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000dc400，操作全局量 DAT\_0015ea00、DAT\_0015aefc，根据条件分支处理，返回处理结果。
- [0x41680](functions/0x41680.c) 实现 signal：执行同步、等待或加解锁操作；调用 FUN\_000e4728，操作全局量 DAT\_0015af00，根据条件分支处理，返回处理结果。
- [0x416a8](functions/0x416a8.c) 实现 sigaction：处理相关业务逻辑；调用 FUN\_000e4728，操作全局量 DAT\_0015af04，根据条件分支处理，返回处理结果。

## 调用线索

[0x415ac](functions/0x415ac.c) → [0xd9ddc](functions/0xd9ddc.c) · [0x415ac](functions/0x415ac.c) → [0xdc400](functions/0xdc400.c) · [0x41680](functions/0x41680.c) → [0xe4728](functions/0xe4728.c) · [0x416a8](functions/0x416a8.c) → [0xe4728](functions/0xe4728.c) · [0x2dc94](functions/0x2dc94.c) → [0x2e6cc](functions/0x2e6cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e50ebf498a5bfaac` 和地址查找待复核项。
