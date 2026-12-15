<!-- index_readmes.py -->

# mm_daemon · ARM:LE:32:v8 · 7ff3ab5ead0d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 219 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/mm_daemon`

原件 SHA-256 `7ff3ab5ead0d21042ffee37a360e02552f29a024259a0fef924502b56d2875aa`

分析输入 SHA-256 `7ff3ab5ead0d21042ffee37a360e02552f29a024259a0fef924502b56d2875aa`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11750](functions/0x11750.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11810](functions/0x11810.c) 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 puts、sh、exit，使用字符串 "Usage: mm\_daemon \[OPTION\] Way to terminate…"。
- [0x11826](functions/0x11826.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、getopt\_long、printf、FUN\_00011810、strcpy，使用字符串 "p:S:n:N:t:T:bsgGrhd"，并访问全局量 DAT\_00015ee8，按多分支选择处理路径。

## 调用线索

[0x11826](functions/0x11826.c) → [0x11810](functions/0x11810.c) · [0x11418](functions/0x11418.c) → [0x11780](functions/0x11780.c) · [0x117f4](functions/0x117f4.c) → [0x117a4](functions/0x117a4.c) · [0x11b7c](functions/0x11b7c.c) → [0x1206c](functions/0x1206c.c) · [0x11c14](functions/0x11c14.c) → [0x11826](functions/0x11826.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7ff3ab5ead0d2104` 和地址查找待复核项。
