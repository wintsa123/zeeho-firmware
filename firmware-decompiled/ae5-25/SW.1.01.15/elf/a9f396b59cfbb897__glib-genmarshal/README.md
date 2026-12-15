<!-- index_readmes.py -->

# glib-genmarshal · ARM:LE:32:v8 · a9f396b59cfb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 65 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/glib-genmarshal`

原件 SHA-256 `a9f396b59cfbb8976102abe52acae42a47789eaa266cd51514789c3fc64ef1e1`

分析输入 SHA-256 `a9f396b59cfbb8976102abe52acae42a47789eaa266cd51514789c3fc64ef1e1`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x8f54](functions/0x8f54.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x9088](functions/0x9088.c) 内部函数：作为内部辅助例程执行数据处理；调用 fputc、fwrite、g\_marshal\_value\_peek\_boolean、g\_value\_get\_boolean、g\_marshal\_value\_peek\_char，使用字符串 "#ifdef G\_ENABLE\_DEBUG "，并访问全局量 DAT\_00016ee8。
- [0x95ac](functions/0x95ac.c) 内部函数：作为内部辅助例程执行数据处理；调用 g\_return\_if\_fail\_warning、strcmp，使用字符串 "GLib-Genmarshal"，并访问全局量 DAT\_0000e53c，根据条件分支处理。

## 调用线索

[0x8d24](functions/0x8d24.c) → [0x8f90](functions/0x8f90.c) · [0x902c](functions/0x902c.c) → [0x8fb4](functions/0x8fb4.c) · [0x9b54](functions/0x9b54.c) → [0x9aa0](functions/0x9aa0.c) · [0x9b54](functions/0x9b54.c) → [0x9904](functions/0x9904.c) · [0xaff4](functions/0xaff4.c) → [0x97ec](functions/0x97ec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a9f396b59cfbb897` 和地址查找待复核项。
