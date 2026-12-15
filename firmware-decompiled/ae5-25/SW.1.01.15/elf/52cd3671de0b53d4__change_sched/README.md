<!-- index_readmes.py -->

# change_sched · ARM:LE:32:v8 · 52cd3671de0b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 23 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/change_sched`

原件 SHA-256 `52cd3671de0b53d4ae3f4c18ece513a30ea22a9a4f434adbd3b51e83c30ad055`

分析输入 SHA-256 `52cd3671de0b53d4ae3f4c18ece513a30ea22a9a4f434adbd3b51e83c30ad055`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x1077c](functions/0x1077c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x105c8](functions/0x105c8.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、atoi、strcasecmp、fprintf、sched\_get\_priority\_min，使用字符串 "NORMAL"，并访问全局量 DAT\_00021058，按多分支选择处理路径。
- [0x1083c](functions/0x1083c.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。

## 调用线索

[0x1083c](functions/0x1083c.c) → [0x10500](functions/0x10500.c) · [0x10500](functions/0x10500.c) → [0x107ac](functions/0x107ac.c) · [0x10820](functions/0x10820.c) → [0x107d0](functions/0x107d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `52cd3671de0b53d4` 和地址查找待复核项。
