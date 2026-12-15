<!-- index_readmes.py -->

# mm_cmd · ARM:LE:32:v8 · 4ad65184d3d8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 23 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/mm_cmd`

原件 SHA-256 `4ad65184d3d84be3ec8b69665ae130fddbc534413485180e28e69c8587469eff`

分析输入 SHA-256 `4ad65184d3d84be3ec8b69665ae130fddbc534413485180e28e69c8587469eff`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10644](functions/0x10644.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10704](functions/0x10704.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open64、printf、Open、lseek64、write，使用字符串 "\\x1b\[31m\[MMT\]\[%s:%d\] Error!\\x1b\[0m Open(%s) f…"，并访问全局量 DAT\_00010928，根据条件分支处理。
- [0x1079e](functions/0x1079e.c) 内部函数：作为内部辅助例程执行数据处理；调用 puts、delta、exit，使用字符串 "Usage: \\t./mm\_cmd 1 \* Terminate mm\_daemo…"。

## 调用线索

[0x10594](functions/0x10594.c) → [0x10674](functions/0x10674.c) · [0x106e8](functions/0x106e8.c) → [0x10698](functions/0x10698.c) · [0x107b4](functions/0x107b4.c) → [0x1079e](functions/0x1079e.c) · [0x107b4](functions/0x107b4.c) → [0x10704](functions/0x10704.c) · [0x1089c](functions/0x1089c.c) → [0x10594](functions/0x10594.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4ad65184d3d84be3` 和地址查找待复核项。
