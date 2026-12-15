<!-- index_readmes.py -->

# libthread_db-1.0.so · ARM:LE:32:v8 · 84a3986b7f06

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 75 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libthread_db-1.0.so`

原件 SHA-256 `84a3986b7f067b7fb5f491cca4f848a15a9961a8180215094bb7ceca96489b44`

分析输入 SHA-256 `84a3986b7f067b7fb5f491cca4f848a15a9961a8180215094bb7ceca96489b44`

## 建议阅读顺序

共享库 · td\_init、td\_log、td\_ta\_new。以下功能依据静态注释推断。

- [0x11030](functions/0x11030.c) 实现 td\_init：初始化、分配或创建对象并建立所需关联；调用 write，使用字符串 "td\_init "，并访问全局量 DAT\_00025190，根据条件分支处理。
- [0x11058](functions/0x11058.c) 实现 td\_log：输出日志或调试信息；调用 write，使用字符串 "td\_log "，并访问全局量 DAT\_00025190，根据条件分支处理。
- [0x11080](functions/0x11080.c) 实现 td\_ta\_new：初始化、分配或创建对象并建立所需关联；调用 write、FUN\_00012d4c、ps\_pdread、calloc、DataMemoryBarrier，使用字符串 "td\_ta\_new "，并访问全局量 DAT\_00025190，根据条件分支处理。

## 调用线索

[0x11080](functions/0x11080.c) → [0x12d4c](functions/0x12d4c.c) · [0x10e6c](functions/0x10e6c.c) → [0x10f68](functions/0x10f68.c) · [0x10fec](functions/0x10fec.c) → [0x10f8c](functions/0x10f8c.c) · [0x11178](functions/0x11178.c) → [0x12d4c](functions/0x12d4c.c) · [0x11178](functions/0x11178.c) → [0x13178](functions/0x13178.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `84a3986b7f067b7f` 和地址查找待复核项。
