<!-- index_readmes.py -->

# gst-discoverer-1.0 · ARM:LE:32:v8 · d0974f5acc88

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 139 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gst-discoverer-1.0`

原件 SHA-256 `d0974f5acc886410214eeee400d12685eaf8de2f5bc9f25461d1ad29031d3e2f`

分析输入 SHA-256 `d0974f5acc886410214eeee400d12685eaf8de2f5bc9f25461d1ad29031d3e2f`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0xa41c](functions/0xa41c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0xa570](functions/0xa570.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_string\_append、g\_string\_append\_vprintf，操作全局量 DAT\_0000cd94，根据条件分支处理，包含循环遍历。
- [0xa5d8](functions/0xa5d8.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0000a570、gst\_discoverer\_stream\_info\_get\_caps、gst\_caps\_to\_string、FUN\_0000a550、g\_free，使用字符串 "Codec: "，根据条件分支处理。

## 调用线索

[0xa5d8](functions/0xa5d8.c) → [0xa570](functions/0xa570.c) · [0xa5d8](functions/0xa5d8.c) → [0xa550](functions/0xa550.c) · [0x9ef8](functions/0x9ef8.c) → [0xa458](functions/0xa458.c) · [0xa4f4](functions/0xa4f4.c) → [0xa47c](functions/0xa47c.c) · [0xa9f4](functions/0xa9f4.c) → [0xa5d8](functions/0xa5d8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d0974f5acc886410` 和地址查找待复核项。
