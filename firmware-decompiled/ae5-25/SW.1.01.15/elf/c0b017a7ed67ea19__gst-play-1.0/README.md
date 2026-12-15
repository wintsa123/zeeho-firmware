<!-- index_readmes.py -->

# gst-play-1.0 · ARM:LE:32:v8 · c0b017a7ed67

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 190 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 2 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gst-play-1.0`

原件 SHA-256 `c0b017a7ed67ea19270726c0894def6cc674cd5cc8729f64b35f49ea1c5de3df`

分析输入 SHA-256 `c0b017a7ed67ea19270726c0894def6cc674cd5cc8729f64b35f49ea1c5de3df`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0xa558](functions/0xa558.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0xa738](functions/0xa738.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_vasprintf、g\_print、g\_free，操作全局量 DAT\_000193f4、DAT\_0000faa8，根据条件分支处理。
- [0xa7cc](functions/0xa7cc.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst\_element\_factory\_make、g\_malloc0\_n、g\_strv\_length、strchr、gst\_parse\_bin\_from\_description，使用字符串 "playbin"，根据条件分支处理。

## 调用线索

[0xa7cc](functions/0xa7cc.c) → [0xad0c](functions/0xad0c.c) · [0x9fa0](functions/0x9fa0.c) → [0xa594](functions/0xa594.c) · [0xa630](functions/0xa630.c) → [0xa5b8](functions/0xa5b8.c) · [0xabfc](functions/0xabfc.c) → [0xacb4](functions/0xacb4.c) · [0xad0c](functions/0xad0c.c) → [0xa738](functions/0xa738.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c0b017a7ed67ea19` 和地址查找待复核项。
