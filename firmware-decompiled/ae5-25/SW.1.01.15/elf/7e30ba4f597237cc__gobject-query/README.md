<!-- index_readmes.py -->

# gobject-query · ARM:LE:32:v8 · 7e30ba4f5972

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 26 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gobject-query`

原件 SHA-256 `7e30ba4f597237cc92ede19d66981820ca035659f1263b27a06c53a36ce897e3`

分析输入 SHA-256 `7e30ba4f597237cc92ede19d66981820ca035659f1263b27a06c53a36ce897e3`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x892c](functions/0x892c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x8a60](functions/0x8a60.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_type\_children、g\_fprintf、g\_type\_name、strlen、fputc，使用字符串 "%s%s "，并访问全局量 DAT\_00011878，根据条件分支处理。
- [0x8cd8](functions/0x8cd8.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_fprintf，使用字符串 "usage: gobject-query &lt;qualifier&gt; \[-r &lt;type&gt;\] …"，返回处理结果。

## 调用线索

[0x884c](functions/0x884c.c) → [0x8968](functions/0x8968.c) · [0x8a04](functions/0x8a04.c) → [0x898c](functions/0x898c.c) · [0x8dfc](functions/0x8dfc.c) → [0x8a60](functions/0x8a60.c) · [0x8dfc](functions/0x8dfc.c) → [0x8cd8](functions/0x8cd8.c) · [0x93c8](functions/0x93c8.c) → [0x884c](functions/0x884c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7e30ba4f597237cc` 和地址查找待复核项。
