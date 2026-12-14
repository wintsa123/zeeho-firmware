<!-- index_readmes.py -->

# libavcodec.so.56.13.100 · ARM:LE:32:v8 · d0a0d17a1e22

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3,366 · 未确认 2,966 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 58 · 已解释 0 · 剩余疑点 58

原件路径 `filesystems/spsdk/lib/libavcodec.so.56.13.100`

原件 SHA-256 `d0a0d17a1e227eaac47546a87c19407d223f7c29b0f437f2cd81729df3ece127`

分析输入 SHA-256 `d0a0d17a1e227eaac47546a87c19407d223f7c29b0f437f2cd81729df3ece127`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x2a3a8](functions/0x2a3a8.c) 初始化对象的两个字段，偏移 0x34 处的标识为 0x76323161 时调用 avpriv\_request\_sample。
- [0x52564](functions/0x52564.c) ELF 退出清理，0x5ca7c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2a33c 调用 \_\_cxa\_finalize，再调用 0x52504 并将该字节置 1。
- [0x98e38](functions/0x98e38.c) 将调用转交给 av\_free，不传入参数。

## 调用线索

[0x52564](functions/0x52564.c) → [0x52504](functions/0x52504.c) · [0x295e0](functions/0x295e0.c) → [0x524e0](functions/0x524e0.c) · [0x2bb84](functions/0x2bb84.c) → [0x3e7d00](functions/0x3e7d00.c) · [0x2bb84](functions/0x2bb84.c) → [0x2ba62](functions/0x2ba62.c) · [0x2bb84](functions/0x2bb84.c) → [0x2bab0](functions/0x2bab0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
