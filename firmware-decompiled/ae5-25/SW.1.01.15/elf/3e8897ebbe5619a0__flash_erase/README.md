<!-- index_readmes.py -->

# flash_erase · ARM:LE:32:v8 · 3e8897ebbe56

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/flash_erase`

原件 SHA-256 `3e8897ebbe5619a0a1c8e1b95bf698447bc7c412b9512e2825b1fdc0e5f7adc5`

分析输入 SHA-256 `3e8897ebbe5619a0a1c8e1b95bf698447bc7c412b9512e2825b1fdc0e5f7adc5`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x113d4](functions/0x113d4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10d18](functions/0x10d18.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、printf、s、Copyright、strtoull，使用字符串 "jNquVh"，并访问全局量 DAT\_00014ed0，按多分支选择处理路径。
- [0x11494](functions/0x11494.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000143a8、printf、fflush，使用字符串 "\\rErasing %d Kibyte @ %llx -- %2i %% complete"，并访问全局量 DAT\_000270cc，根据条件分支处理。

## 调用线索

[0x10d18](functions/0x10d18.c) → [0x12184](functions/0x12184.c) · [0x10d18](functions/0x10d18.c) → [0x128b4](functions/0x128b4.c) · [0x10d18](functions/0x10d18.c) → [0x146f8](functions/0x146f8.c) · [0x10d18](functions/0x10d18.c) → [0x13704](functions/0x13704.c) · [0x10d18](functions/0x10d18.c) → [0x14658](functions/0x14658.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3e8897ebbe5619a0` 和地址查找待复核项。
