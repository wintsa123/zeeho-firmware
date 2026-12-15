<!-- index_readmes.py -->

# sp_wd_usr · ARM:LE:32:v8 · d922d2d5cdad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 27 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/sp_wd_usr`

原件 SHA-256 `d922d2d5cdad024c056f8c49993341ec990cec04df38d6fcdb79ad06450ded22`

分析输入 SHA-256 `d922d2d5cdad024c056f8c49993341ec990cec04df38d6fcdb79ad06450ded22`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10a4c](functions/0x10a4c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10784](functions/0x10784.c) 内部函数：中止执行流程或报告断言失败；调用 getopt、\_\_ctype\_b\_loc、fprintf、atoi、abort，使用字符串 "det:T:"，并访问全局量 LAB\_000107a8，根据条件分支处理。
- [0x10b0c](functions/0x10b0c.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、ioctl、puts，使用字符串 "Got signo %d "，并访问全局量 DAT\_00022068，根据条件分支处理。

## 调用线索

[0x10784](functions/0x10784.c) → [0x10b64](functions/0x10b64.c) · [0x106a0](functions/0x106a0.c) → [0x10a7c](functions/0x10a7c.c) · [0x10af0](functions/0x10af0.c) → [0x10aa0](functions/0x10aa0.c) · [0x10ba8](functions/0x10ba8.c) → [0x106a0](functions/0x106a0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d922d2d5cdad024c` 和地址查找待复核项。
