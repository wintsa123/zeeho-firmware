<!-- index_readmes.py -->

# libspeasyconnect.so.2.3.16 · ARM:LE:32:v8 · a97ec21d73c3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 380 · 未确认 261 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/libspeasyconnect.so.2.3.16`

原件 SHA-256 `a97ec21d73c363a6310b47bf6509e8769e7ef0fac5b266b1bd95435cf09dacbd`

分析输入 SHA-256 `a97ec21d73c363a6310b47bf6509e8769e7ef0fac5b266b1bd95435cf09dacbd`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、operator==、\~IPCString。以下功能依据静态注释推断。

- [0x12cb8](functions/0x12cb8.c) ELF 退出清理，0x2d18c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12bd0 调用 \_\_cxa\_finalize，再调用 0x12c58 并将该字节置 1。
- [0x13354](functions/0x13354.c) std：比较两个值是否相等。
- [0x13b70](functions/0x13b70.c) 析构 IPCString 对象。

## 调用线索

[0x12cb8](functions/0x12cb8.c) → [0x12c58](functions/0x12c58.c) · [0x12994](functions/0x12994.c) → [0x12c34](functions/0x12c34.c) · [0x12be8](functions/0x12be8.c) → [0x1abee](functions/0x1abee.c) · [0x12ddc](functions/0x12ddc.c) → [0x16e48](functions/0x16e48.c) · [0x12ddc](functions/0x12ddc.c) → [0x12d9e](functions/0x12d9e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
