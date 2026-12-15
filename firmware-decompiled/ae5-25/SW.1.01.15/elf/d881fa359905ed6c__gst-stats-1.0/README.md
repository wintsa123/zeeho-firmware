<!-- index_readmes.py -->

# gst-stats-1.0 · ARM:LE:32:v8 · d881fa359905

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 110 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gst-stats-1.0`

原件 SHA-256 `d881fa359905ed6c13a6707077c23aaf126219d99c2d1c49a1be1efdc9a6b305`

分析输入 SHA-256 `d881fa359905ed6c13a6707077c23aaf126219d99c2d1c49a1be1efdc9a6b305`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x95d8](functions/0x95d8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x9710](functions/0x9710.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst\_version\_string、g\_get\_prgname、g\_print、g\_free、exit，使用字符串 "%s version %d.%d.%d "，并访问全局量 DAT\_00016410，根据条件分支处理。
- [0x97bc](functions/0x97bc.c) 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00016420，根据条件分支处理，使用常量 0xffffffff，返回处理结果。

## 调用线索

[0x92a8](functions/0x92a8.c) → [0x9614](functions/0x9614.c) · [0x96b0](functions/0x96b0.c) → [0x9638](functions/0x9638.c) · [0x9d08](functions/0x9d08.c) → [0x98b8](functions/0x98b8.c) · [0x9d08](functions/0x9d08.c) → [0xc628](functions/0xc628.c) · [0xa0d4](functions/0xa0d4.c) → [0x9828](functions/0x9828.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d881fa359905ed6c` 和地址查找待复核项。
