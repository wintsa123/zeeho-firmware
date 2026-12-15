<!-- index_readmes.py -->

# png-fix-itxt · ARM:LE:32:v8 · b627cda948df

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/png-fix-itxt`

原件 SHA-256 `b627cda948df4a540de188a2964978e105f1a68a34fcf2f4e4908fe190e813e8`

分析输入 SHA-256 `b627cda948df4a540de188a2964978e105f1a68a34fcf2f4e4908fe190e813e8`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x106a8](functions/0x106a8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1044c](functions/0x1044c.c) 内部函数：作为内部辅助例程执行数据处理；调用 getc、putc、crc32，操作全局量 LAB\_0001049e，根据条件分支处理，包含循环遍历。
- [0x10768](functions/0x10768.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。

## 调用线索

[0x10768](functions/0x10768.c) → [0x103e4](functions/0x103e4.c) · [0x103e4](functions/0x103e4.c) → [0x106d8](functions/0x106d8.c) · [0x1074c](functions/0x1074c.c) → [0x106fc](functions/0x106fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b627cda948df4a54` 和地址查找待复核项。
