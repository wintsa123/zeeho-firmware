<!-- index_readmes.py -->

# libdl-2.30.so · ARM:LE:32:v8 · 684b49f95b70

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 40 · 未确认 15 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/rootfs/lib/libdl-2.30.so`

原件 SHA-256 `684b49f95b700e96ce6a815f9c457e4c62b7cb57d1ec82d9555b3409a1f94caf`

分析输入 SHA-256 `684b49f95b700e96ce6a815f9c457e4c62b7cb57d1ec82d9555b3409a1f94caf`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x421c0998](functions/0x421c0998.c) 将调用转交给 FUN\_421c0d08。
- [0x421c0a2c](functions/0x421c0a2c.c) ELF 退出清理，0x421d208c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x421c08c8 调用 \_\_cxa\_finalize，再调用 0x421c09cc 并将该字节置 1。
- [0x421c0884](functions/0x421c0884.c) 将调用转交给 FUN\_421c09a8，不传入参数。

## 调用线索

[0x421c0884](functions/0x421c0884.c) → [0x421c09a8](functions/0x421c09a8.c) · [0x421c0998](functions/0x421c0998.c) → [0x421c0d08](functions/0x421c0d08.c) · [0x421c0a2c](functions/0x421c0a2c.c) → [0x421c09cc](functions/0x421c09cc.c) · [0x421c0b0c](functions/0x421c0b0c.c) → [0x421c0f5c](functions/0x421c0f5c.c) · [0x421c0b7c](functions/0x421c0b7c.c) → [0x421c0f5c](functions/0x421c0f5c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
