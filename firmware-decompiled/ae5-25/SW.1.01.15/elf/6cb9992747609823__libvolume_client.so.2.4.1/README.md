<!-- index_readmes.py -->

# libvolume_client.so.2.4.1 · ARM:LE:32:v8 · 6cb999274760

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 97 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/libvolume_client.so.2.4.1`

原件 SHA-256 `6cb99927476098232644b75df666cdf4860a03adf83b114ac4f211e349872292`

分析输入 SHA-256 `6cb99927476098232644b75df666cdf4860a03adf83b114ac4f211e349872292`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、startup、startup。以下功能依据静态注释推断。

- [0x128cc](functions/0x128cc.c) ELF 退出清理，0x240f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12780 调用 \_\_cxa\_finalize，再调用 0x1286c 并将该字节置 1。
- [0x12910](functions/0x12910.c) 通过表中偏移 0x10 处的函数指针转发调用。
- [0x12920](functions/0x12920.c) 将调用转交给 startup，不传入参数。

## 调用线索

[0x128cc](functions/0x128cc.c) → [0x1286c](functions/0x1286c.c) · [0x12564](functions/0x12564.c) → [0x12848](functions/0x12848.c) · [0x12f00](functions/0x12f00.c) → [0x12c58](functions/0x12c58.c) · [0x12f90](functions/0x12f90.c) → [0x12c58](functions/0x12c58.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
