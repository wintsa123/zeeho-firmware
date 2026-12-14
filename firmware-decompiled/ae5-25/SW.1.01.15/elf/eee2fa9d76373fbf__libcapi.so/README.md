<!-- index_readmes.py -->

# libcapi.so · ARM:LE:32:v8 · eee2fa9d7637

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 9 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libcapi.so`

原件 SHA-256 `eee2fa9d76373fbf79a7c883c9d56660c517bdddc7549e06e22cdfaff7853753`

分析输入 SHA-256 `eee2fa9d76373fbf79a7c883c9d56660c517bdddc7549e06e22cdfaff7853753`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、bind\_engine。以下功能依据静态注释推断。

- [0x105d0](functions/0x105d0.c) ELF 退出清理，0x18844 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104f0 调用 \_\_cxa\_finalize，再调用 0x10520 并将该字节置 1。
- [0x104fc](functions/0x104fc.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10680](functions/0x10680.c) 直接返回常量 0。

## 调用线索

[0x105d0](functions/0x105d0.c) → [0x10520](functions/0x10520.c) · [0x104c4](functions/0x104c4.c) → [0x104fc](functions/0x104fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
