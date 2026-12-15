<!-- index_readmes.py -->

# capi.so · ARM:LE:32:v8 · f212aa779813

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 10 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/engines-1.1/capi.so`、`filesystems/spsdk/lib/engines-1.1/padlock.so`

原件 SHA-256 `f212aa779813dd9ca8a2308336775b8740289f76b58e7da36b15d66dc8c0630c`

分析输入 SHA-256 `f212aa779813dd9ca8a2308336775b8740289f76b58e7da36b15d66dc8c0630c`

## 建议阅读顺序

共享库 · v\_check、bind\_engine。以下功能依据静态注释推断。

- [0x103e8](functions/0x103e8.c) 实现 v\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x30000，返回处理结果。
- [0x103e4](functions/0x103e4.c) 直接返回常量 0。
- [0x10340](functions/0x10340.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x102e4](functions/0x102e4.c) → [0x1031c](functions/0x1031c.c) · [0x103a0](functions/0x103a0.c) → [0x10340](functions/0x10340.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f212aa779813dd9c` 和地址查找待复核项。
