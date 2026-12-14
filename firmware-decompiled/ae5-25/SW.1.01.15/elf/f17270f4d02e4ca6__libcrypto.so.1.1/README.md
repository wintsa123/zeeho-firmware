<!-- index_readmes.py -->

# libcrypto.so.1.1 · ARM:LE:32:v8 · f17270f4d02e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 5,385 · 未确认 3,826 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 146 · 已解释 0 · 剩余疑点 146

原件路径 `filesystems/spsdk/lib/libcrypto.so.1.1`

原件 SHA-256 `f17270f4d02e4ca6d84bb1e2aa4a739cd02f03a019fdadb028ad328c9b891635`

分析输入 SHA-256 `f17270f4d02e4ca6d84bb1e2aa4a739cd02f03a019fdadb028ad328c9b891635`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x65f4c](functions/0x65f4c.c) 能力字的位 1 置位时尾调 0x66006 读取计时器，否则直接以 r0 为零返回。
- [0x66000](functions/0x66000.c) 通过单条NEON 向量按位或检查处理器支持情况，正常返回后由调用方合入标志 0x1。
- [0x66006](functions/0x66006.c) 通过单条通用计时器计数读取检查处理器支持情况，正常返回后由调用方合入标志 0x2。

## 调用线索

[0x65f4c](functions/0x65f4c.c) → [0x66006](functions/0x66006.c) · [0x5f3d4](functions/0x5f3d4.c) → [0x60208](functions/0x60208.c) · [0x60000](functions/0x60000.c) → [0x66000](functions/0x66000.c) · [0x60000](functions/0x60000.c) → [0x6601e](functions/0x6601e.c) · [0x60000](functions/0x60000.c) → [0x6600c](functions/0x6600c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f17270f4d02e4ca6` 和地址查找待复核项。
