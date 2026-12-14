<!-- index_readmes.py -->

# ohci-hcd.ko · ARM:LE:32:v8 · daeddd02e989

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 64 · 未确认 56 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/drivers/ohci-hcd.ko`

原件 SHA-256 `daeddd02e989279328685aeacdda44fd1e0a30be19bf350599fe73c9e6cdb1c3`

分析输入 SHA-256 `daeddd02e989279328685aeacdda44fd1e0a30be19bf350599fe73c9e6cdb1c3`

## 建议阅读顺序

内核模块 · ohci\_get\_frame、show\_eanble\_psu、ohci\_platform\_suspend。以下功能依据静态注释推断。

- [0x10248](functions/0x10248.c) 返回表达式 \*(undefined2 \*)(\*(int \*)(param\_1 + 0x18c) + 0x80) 的值。
- [0x10374](functions/0x10374.c) 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。
- [0x10378](functions/0x10378.c) 直接返回常量 0。

## 调用线索

[0x10148](functions/0x10148.c) → [0x10024](functions/0x10024.c) · [0x103c8](functions/0x103c8.c) → [0x1037c](functions/0x1037c.c) · [0x10410](functions/0x10410.c) → [0x103c8](functions/0x103c8.c) · [0x10bdc](functions/0x10bdc.c) → [0x10b9c](functions/0x10b9c.c) · [0x10c00](functions/0x10c00.c) → [0x10b9c](functions/0x10b9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `daeddd02e9892793` 和地址查找待复核项。
