<!-- index_readmes.py -->

# libwifi_common.so.1.12.4 · ARM:LE:32:v8 · 3e16c497e093

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 221 · 未确认 17 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 5 · 已解释 0 · 剩余疑点 5

原件路径 `filesystems/spsdk/lib/libwifi_common.so.1.12.4`

原件 SHA-256 `3e16c497e0932a487a77790ff9468f66e154000aff9f37397e1cdd0261c519c6`

分析输入 SHA-256 `3e16c497e0932a487a77790ff9468f66e154000aff9f37397e1cdd0261c519c6`

## 建议阅读顺序

无线网络。以下功能依据静态注释推断。

- [0x16370](functions/0x16370.c) ELF 退出清理，0x2a1c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x162bc 调用 \_\_cxa\_finalize，再调用 0x16310 并将该字节置 1。
- [0x162ec](functions/0x162ec.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x164e4](functions/0x164e4.c) 直接返回常量 2。

## 调用线索

[0x16370](functions/0x16370.c) → [0x16310](functions/0x16310.c) · [0x15f58](functions/0x15f58.c) → [0x162ec](functions/0x162ec.c) · [0x176fc](functions/0x176fc.c) → [0x17300](functions/0x17300.c) · [0x17704](functions/0x17704.c) → [0x17300](functions/0x17300.c) · [0x1770c](functions/0x1770c.c) → [0x17300](functions/0x17300.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
