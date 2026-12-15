<!-- index_readmes.py -->

# mtdpart · ARM:LE:32:v8 · 56141b27ffef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/mtdpart`

原件 SHA-256 `56141b27ffefb5d456ebc94c844558f32062f53a4b51d4b2d87c29e540586cd8`

分析输入 SHA-256 `56141b27ffefb5d456ebc94c844558f32062f53a4b51d4b2d87c29e540586cd8`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10b74](functions/0x10b74.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x107e8](functions/0x107e8.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、printf、s、exit、FUN\_00010c34，使用字符串 "%s (mtd-utils) %s "，并访问全局量 DAT\_0001114c，根据条件分支处理。
- [0x10c34](functions/0x10c34.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "Usage: %1$s add \[OPTION\] &lt;MTD\_DEVICE&gt; &lt;PART\_N…"，根据条件分支处理。

## 调用线索

[0x107e8](functions/0x107e8.c) → [0x10c34](functions/0x10c34.c) · [0x107e8](functions/0x107e8.c) → [0x10c6c](functions/0x10c6c.c) · [0x106f0](functions/0x106f0.c) → [0x10ba4](functions/0x10ba4.c) · [0x10c18](functions/0x10c18.c) → [0x10bc8](functions/0x10bc8.c) · [0x10cc0](functions/0x10cc0.c) → [0x106f0](functions/0x106f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `56141b27ffefb5d4` 和地址查找待复核项。
