<!-- index_readmes.py -->

# libresourcemanager_client.so · ARM:LE:32:v8 · e91125b7fb7f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 511 · 未确认 66 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 10 · 已解释 0 · 剩余疑点 10

原件路径 `filesystems/spsdk/lib/libresourcemanager_client.so`

原件 SHA-256 `e91125b7fb7f477c5c5c931bb2fec716b655587cb13ac667f3246bea64ef0a63`

分析输入 SHA-256 `e91125b7fb7f477c5c5c931bb2fec716b655587cb13ac667f3246bea64ef0a63`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、setHolderName。以下功能依据静态注释推断。

- [0x20d08](functions/0x20d08.c) ELF 退出清理，0x3a3a4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x20bc4 调用 \_\_cxa\_finalize，再调用 0x20ca8 并将该字节置 1。
- [0x20bf4](functions/0x20bf4.c) 将调用转交给 \_\_aeabi\_atexit。
- [0x20d56](functions/0x20d56.c) CResourceHolder：设置 HolderName。

## 调用线索

[0x20d08](functions/0x20d08.c) → [0x20ca8](functions/0x20ca8.c) · [0x20348](functions/0x20348.c) → [0x20c84](functions/0x20c84.c) · [0x22592](functions/0x22592.c) → [0x22570](functions/0x22570.c) · [0x22704](functions/0x22704.c) → [0x22570](functions/0x22570.c) · [0x22a88](functions/0x22a88.c) → [0x22570](functions/0x22570.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
