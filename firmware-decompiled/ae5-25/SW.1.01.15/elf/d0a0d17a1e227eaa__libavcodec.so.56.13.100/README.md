<!-- index_readmes.py -->

# libavcodec.so.56.13.100 · ARM:LE:32:v8 · d0a0d17a1e22

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3,366 · 未确认 2,966 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 58 · 已解释 0 · 剩余疑点 58

原件路径 `filesystems/spsdk/lib/libavcodec.so.56.13.100`

原件 SHA-256 `d0a0d17a1e227eaac47546a87c19407d223f7c29b0f437f2cd81729df3ece127`

分析输入 SHA-256 `d0a0d17a1e227eaac47546a87c19407d223f7c29b0f437f2cd81729df3ece127`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x98e38](functions/0x98e38.c) 将调用转交给 av\_free，不传入参数。
- [0x998dc](functions/0x998dc.c) 返回表达式 &amp;DAT\_005ae650 的值。
- [0x999c0](functions/0x999c0.c) 通过表中偏移 0x20 处的函数指针转发调用。

## 调用线索

[0x295e0](functions/0x295e0.c) → [0x524e0](functions/0x524e0.c) · [0x2bb84](functions/0x2bb84.c) → [0x3e7d00](functions/0x3e7d00.c) · [0x2bb84](functions/0x2bb84.c) → [0x2ba62](functions/0x2ba62.c) · [0x2bb84](functions/0x2bb84.c) → [0x2bab0](functions/0x2bab0.c) · [0x2e94c](functions/0x2e94c.c) → [0x9f8a8](functions/0x9f8a8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d0a0d17a1e227eaa` 和地址查找待复核项。
