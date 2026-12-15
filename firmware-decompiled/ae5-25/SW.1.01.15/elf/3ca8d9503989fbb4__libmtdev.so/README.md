<!-- index_readmes.py -->

# libmtdev.so · ARM:LE:32:v8 · 3ca8d9503989

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 71 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libmtdev.so`、`filesystems/spsdk/lib/libmtdev.so.1`、`filesystems/spsdk/lib/libmtdev.so.1.0.0`

原件 SHA-256 `3ca8d9503989fbb43d7bea74aa5cb1ccb5abf55561c8df3e0d6fe4d414d46d49`

分析输入 SHA-256 `3ca8d9503989fbb43d7bea74aa5cb1ccb5abf55561c8df3e0d6fe4d414d46d49`

## 建议阅读顺序

共享库 · mtdev\_has\_mt\_event、mtdev\_get\_abs\_minimum、mtdev\_get\_abs\_maximum。以下功能依据静态注释推断。

- [0x10c80](functions/0x10c80.c) 实现 mtdev\_has\_mt\_event：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。
- [0x10d04](functions/0x10d04.c) 实现 mtdev\_get\_abs\_minimum：查询、读取或获取所需数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。
- [0x10d48](functions/0x10d48.c) 实现 mtdev\_get\_abs\_maximum：查询、读取或获取所需数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。

## 调用线索

[0x109e4](functions/0x109e4.c) → [0x10b80](functions/0x10b80.c) · [0x10c04](functions/0x10c04.c) → [0x10ba4](functions/0x10ba4.c) · [0x10cb4](functions/0x10cb4.c) → [0x12498](functions/0x12498.c) · [0x10f30](functions/0x10f30.c) → [0x10c48](functions/0x10c48.c) · [0x10ff0](functions/0x10ff0.c) → [0x10f30](functions/0x10f30.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3ca8d9503989fbb4` 和地址查找待复核项。
