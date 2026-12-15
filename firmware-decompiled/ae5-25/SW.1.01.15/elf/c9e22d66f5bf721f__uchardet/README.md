<!-- index_readmes.py -->

# uchardet · ARM:LE:32:v8 · c9e22d66f5bf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/uchardet`

原件 SHA-256 `c9e22d66f5bf721fd6e879113bbbfb353bb3e14a00dbfc46f250351a17bb4cd8`

分析输入 SHA-256 `c9e22d66f5bf721fd6e879113bbbfb353bb3e14a00dbfc46f250351a17bb4cd8`

## 建议阅读顺序

用户态程序 · main、detect。以下功能依据静态注释推断。

- [0x10c48](functions/0x10c48.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10e70](functions/0x10e70.c) 实现 main：处理相关业务逻辑；调用 getopt\_long、strcmp、detect、fopen、perror，使用字符串 "--"，并访问全局量 DAT\_000320b4，根据条件分支处理。
- [0x10d08](functions/0x10d08.c) 实现 detect：处理相关业务逻辑；调用 uchardet\_new、feof、uchardet\_data\_end、uchardet\_get\_charset、puts，使用字符串 "unknown"，根据条件分支处理，包含循环遍历。

## 调用线索

[0x10e70](functions/0x10e70.c) → [0x10d08](functions/0x10d08.c) · [0x10e70](functions/0x10e70.c) → [0x10dba](functions/0x10dba.c) · [0x10e70](functions/0x10e70.c) → [0x10e1c](functions/0x10e1c.c) · [0x10b20](functions/0x10b20.c) → [0x10c78](functions/0x10c78.c) · [0x10cec](functions/0x10cec.c) → [0x10c9c](functions/0x10c9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c9e22d66f5bf721f` 和地址查找待复核项。
