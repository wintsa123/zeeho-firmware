<!-- index_readmes.py -->

# eggplayer · ARM:LE:32:v8 · 5a56c348753a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 53 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/bin/eggplayer`

原件 SHA-256 `5a56c348753a46f627815c09052c66b7e1e724ea1bfa92904391492c66647076`

分析输入 SHA-256 `5a56c348753a46f627815c09052c66b7e1e724ea1bfa92904391492c66647076`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x117ac](functions/0x117ac.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11234](functions/0x11234.c) 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；调用 open、dup2、setvbuf、close，使用字符串 "/dev/log\_main"，根据条件分支处理。
- [0x11278](functions/0x11278.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、\_INIT\_1、puts、dispctrl::SPDispControl::GetInstance、fopen，使用字符串 "please input play file."，并访问全局量 DAT\_003230e4，根据条件分支处理。

## 调用线索

[0x11278](functions/0x11278.c) → [0x11234](functions/0x11234.c) · [0x11278](functions/0x11278.c) → [0x1186c](functions/0x1186c.c) · [0x11278](functions/0x11278.c) → [0x119f0](functions/0x119f0.c) · [0x11278](functions/0x11278.c) → [0x118c4](functions/0x118c4.c) · [0x11278](functions/0x11278.c) → [0x1198c](functions/0x1198c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5a56c348753a46f6` 和地址查找待复核项。
