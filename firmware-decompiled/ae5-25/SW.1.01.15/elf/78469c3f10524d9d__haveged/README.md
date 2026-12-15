<!-- index_readmes.py -->

# haveged · ARM:LE:32:v8 · 78469c3f1052

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 72 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/haveged`

原件 SHA-256 `78469c3f10524d9d3f65a7ccab4e75d4ad2b5487ae53ceecfbabddec921c1fc2`

分析输入 SHA-256 `78469c3f10524d9d3f65a7ccab4e75d4ad2b5487ae53ceecfbabddec921c1fc2`

## 建议阅读顺序

用户态程序 · entry、error\_exit。以下功能依据静态注释推断。

- [0x11da4](functions/0x11da4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x120a0](functions/0x120a0.c) 实现 error\_exit：输出日志或调试信息；调用 vsnprintf、fprintf、havege\_status\_dump、unlink、syslog，使用字符串 "%s: %s "，并访问全局量 DAT\_000240f0，根据条件分支处理。
- [0x110d8](functions/0x110d8.c) 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、havege\_version、error\_exit、access、signal，使用字符串 "1.9.3"，并访问全局量 DAT\_000240f4，按多分支选择处理路径。

## 调用线索

[0x110d8](functions/0x110d8.c) → [0x120a0](functions/0x120a0.c) · [0x110d8](functions/0x110d8.c) → [0x12174](functions/0x12174.c) · [0x110d8](functions/0x110d8.c) → [0x11fd0](functions/0x11fd0.c) · [0x110d8](functions/0x110d8.c) → [0x11edc](functions/0x11edc.c) · [0x110d8](functions/0x110d8.c) → [0x126d0](functions/0x126d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `78469c3f10524d9d` 和地址查找待复核项。
