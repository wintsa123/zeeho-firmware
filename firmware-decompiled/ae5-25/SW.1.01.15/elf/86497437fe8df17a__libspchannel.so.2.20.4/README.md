<!-- index_readmes.py -->

# libspchannel.so.2.20.4 · ARM:LE:32:v8 · 86497437fe8d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 66 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libspchannel.so.2.20.4`

原件 SHA-256 `86497437fe8df17aa8091ecb49adfb226898dbbb0e5c5be8a427d29440ddf9a4`

分析输入 SHA-256 `86497437fe8df17aa8091ecb49adfb226898dbbb0e5c5be8a427d29440ddf9a4`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、RegisterCallback。以下功能依据静态注释推断。

- [0x120b8](functions/0x120b8.c) ELF 退出清理，0x230b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12028 调用 \_\_cxa\_finalize，再调用 0x12058 并将该字节置 1。
- [0x12034](functions/0x12034.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x120fc](functions/0x120fc.c) 直接返回常量 0。

## 调用线索

[0x120b8](functions/0x120b8.c) → [0x12058](functions/0x12058.c) · [0x11e8c](functions/0x11e8c.c) → [0x12034](functions/0x12034.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
