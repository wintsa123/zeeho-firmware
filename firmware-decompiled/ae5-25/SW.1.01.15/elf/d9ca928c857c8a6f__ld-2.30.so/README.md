<!-- index_readmes.py -->

# ld-2.30.so · ARM:LE:32:v8 · d9ca928c857c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 202 · 未确认 177 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 11 · 已解释 1 · 剩余疑点 10

原件路径 `filesystems/rootfs/lib/ld-2.30.so`

原件 SHA-256 `d9ca928c857c8a6f2a88863743f526c67422b79192aea6cf24e7873c90a8413f`

分析输入 SHA-256 `d9ca928c857c8a6f2a88863743f526c67422b79192aea6cf24e7873c90a8413f`

## 建议阅读顺序

共享库 · entry、malloc。以下功能依据静态注释推断。

- [0x41000a00](functions/0x41000a00.c) 功能未能确认；可见间接跳转，跳转表未能完全还原。
- [0x410060c8](functions/0x410060c8.c) 初始化动态库查找路径，处理 RUNPATH 与 RPATH，按冒号或分号拆分 LD\_LIBRARY\_PATH 并建立目录表。
- [0x41010924](functions/0x41010924.c) 分配堆内存。

## 调用线索

[0x41000a00](functions/0x41000a00.c) → [0x410010d0](functions/0x410010d0.c) · [0x41000a00](functions/0x41000a00.c) → [0x4100b724](functions/0x4100b724.c) · [0x410060c8](functions/0x410060c8.c) → [0x4100aa54](functions/0x4100aa54.c) · [0x410060c8](functions/0x410060c8.c) → [0x41005f70](functions/0x41005f70.c) · [0x410060c8](functions/0x410060c8.c) → [0x41012980](functions/0x41012980.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d9ca928c857c8a6f` 和地址查找待复核项。
