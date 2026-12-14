<!-- index_readmes.py -->

# audioplayer · ARM:LE:32:v8 · 6de155187962

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 50 · 未确认 9 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/bin/audioplayer`

原件 SHA-256 `6de15518796253f443541ed292919b59312ceabcd8a339d3f935f2af324124e9`

分析输入 SHA-256 `6de15518796253f443541ed292919b59312ceabcd8a339d3f935f2af324124e9`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x113a0](functions/0x113a0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x113d0](functions/0x113d0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x113f4](functions/0x113f4.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10e24](functions/0x10e24.c) → [0x113d0](functions/0x113d0.c) · [0x1100c](functions/0x1100c.c) → [0x10fc8](functions/0x10fc8.c) · [0x1100c](functions/0x1100c.c) → [0x11460](functions/0x11460.c) · [0x1100c](functions/0x1100c.c) → [0x11574](functions/0x11574.c) · [0x1100c](functions/0x1100c.c) → [0x117f4](functions/0x117f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6de15518796253f4` 和地址查找待复核项。
