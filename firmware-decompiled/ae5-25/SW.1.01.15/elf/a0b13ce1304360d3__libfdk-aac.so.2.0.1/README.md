<!-- index_readmes.py -->

# libfdk-aac.so.2.0.1 · ARM:LE:32:v8 · a0b13ce13043

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,278 · 未确认 1,129 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libfdk-aac.so.2.0.1`

原件 SHA-256 `a0b13ce1304360d36f28ea9f5157cbc02b13dc484144cc70b54c131e10a437f5`

分析输入 SHA-256 `a0b13ce1304360d36f28ea9f5157cbc02b13dc484144cc70b54c131e10a437f5`

## 建议阅读顺序

共享库 · aacDecoder\_AncDataInit、thunk\_FUN\_00094134、thunk\_FUN\_0009416c。以下功能依据静态注释推断。

- [0x1c4bc](functions/0x1c4bc.c) 将调用转交给 FUN\_00018760。
- [0x94148](functions/0x94148.c) 将调用转交给 FUN\_000a8ab8。
- [0x94180](functions/0x94180.c) 将调用转交给 FUN\_000a8ab8。

## 调用线索

[0x1c4bc](functions/0x1c4bc.c) → [0x18760](functions/0x18760.c) · [0x94148](functions/0x94148.c) → [0xa8ab8](functions/0xa8ab8.c) · [0x94180](functions/0x94180.c) → [0xa8ab8](functions/0xa8ab8.c) · [0x12324](functions/0x12324.c) → [0x12528](functions/0x12528.c) · [0x125ac](functions/0x125ac.c) → [0x1254c](functions/0x1254c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a0b13ce1304360d3` 和地址查找待复核项。
