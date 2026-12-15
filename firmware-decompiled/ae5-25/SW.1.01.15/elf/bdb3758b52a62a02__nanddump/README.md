<!-- index_readmes.py -->

# nanddump · ARM:LE:32:v8 · bdb3758b52a6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 94 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 2 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/nanddump`

原件 SHA-256 `bdb3758b52a62a026fdd1ac0d8082094367bcfd66ba63499c127173bfd90e285`

分析输入 SHA-256 `bdb3758b52a62a026fdd1ac0d8082094367bcfd66ba63499c127173bfd90e285`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11944](functions/0x11944.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10d78](functions/0x10d78.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、strcmp、fprintf、exit、fwrite，使用字符串 "hs:f:l:opqncaV"，并访问全局量 DAT\_000270f0，按多分支选择处理路径。
- [0x11a04](functions/0x11a04.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: out of memory "，根据条件分支处理。

## 调用线索

[0x10d78](functions/0x10d78.c) → [0x128cc](functions/0x128cc.c) · [0x10d78](functions/0x10d78.c) → [0x12ffc](functions/0x12ffc.c) · [0x10d78](functions/0x10d78.c) → [0x11a04](functions/0x11a04.c) · [0x10d78](functions/0x10d78.c) → [0x14d78](functions/0x14d78.c) · [0x10d78](functions/0x10d78.c) → [0x1347c](functions/0x1347c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bdb3758b52a62a02` 和地址查找待复核项。
