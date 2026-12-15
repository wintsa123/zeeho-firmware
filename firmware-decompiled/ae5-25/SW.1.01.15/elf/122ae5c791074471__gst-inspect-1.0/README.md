<!-- index_readmes.py -->

# gst-inspect-1.0 · ARM:LE:32:v8 · 122ae5c79107

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 194 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gst-inspect-1.0`

原件 SHA-256 `122ae5c791074471c2f8c4c7618089f47ad9cf95cc601163eb33153bf9e3271e`

分析输入 SHA-256 `122ae5c791074471c2f8c4c7618089f47ad9cf95cc601163eb33153bf9e3271e`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0xae64](functions/0xae64.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0xaf98](functions/0xaf98.c) 内部函数：作为内部辅助例程执行数据处理；调用 g\_string\_insert\_c，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0xb058](functions/0xb058.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst\_version\_string、g\_get\_prgname、g\_print、g\_free、exit，使用字符串 "%s version %d.%d.%d "，并访问全局量 DAT\_00019664，根据条件分支处理。

## 调用线索

[0xa718](functions/0xa718.c) → [0xaea0](functions/0xaea0.c) · [0xaf3c](functions/0xaf3c.c) → [0xaec4](functions/0xaec4.c) · [0xb140](functions/0xb140.c) → [0xb0e0](functions/0xb0e0.c) · [0xb1a4](functions/0xb1a4.c) → [0xb0e0](functions/0xb0e0.c) · [0xb468](functions/0xb468.c) → [0xb0e0](functions/0xb0e0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `122ae5c791074471` 和地址查找待复核项。
