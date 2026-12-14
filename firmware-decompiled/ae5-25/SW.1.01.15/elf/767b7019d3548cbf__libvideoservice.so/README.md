<!-- index_readmes.py -->

# libvideoservice.so · ARM:LE:32:v8 · 767b7019d354

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 90 · 未确认 6 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libvideoservice.so`

原件 SHA-256 `767b7019d3548cbfc0e33911acf0a11f86256e850ddc3feb444606452bd64878`

分析输入 SHA-256 `767b7019d3548cbfc0e33911acf0a11f86256e850ddc3feb444606452bd64878`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\~ServerDecoder。以下功能依据静态注释推断。

- [0x12ef4](functions/0x12ef4.c) ELF 退出清理，0x250f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12e64 调用 \_\_cxa\_finalize，再调用 0x12e94 并将该字节置 1。
- [0x12e70](functions/0x12e70.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12f38](functions/0x12f38.c) 析构 ServerDecoder 对象。

## 调用线索

[0x12ef4](functions/0x12ef4.c) → [0x12e94](functions/0x12e94.c) · [0x12c28](functions/0x12c28.c) → [0x12e70](functions/0x12e70.c) · [0x12c90](functions/0x12c90.c) → [0x1421c](functions/0x1421c.c) · [0x12dd4](functions/0x12dd4.c) → [0x14074](functions/0x14074.c) · [0x12e34](functions/0x12e34.c) → [0x13e6c](functions/0x13e6c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
