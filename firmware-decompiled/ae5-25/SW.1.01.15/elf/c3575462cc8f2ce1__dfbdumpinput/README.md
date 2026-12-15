<!-- index_readmes.py -->

# dfbdumpinput · ARM:LE:32:v8 · c3575462cc8f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/dfbdumpinput`

原件 SHA-256 `c3575462cc8f2ce14bcf82198d19ca69efe4d6008ed5bc5fa22715b13784abaa`

分析输入 SHA-256 `c3575462cc8f2ce14bcf82198d19ca69efe4d6008ed5bc5fa22715b13784abaa`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10b94](functions/0x10b94.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x108c0](functions/0x108c0.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、DirectFBInit、strcmp、FUN\_00010cac、fprintf，使用字符串 "-h"，并访问全局量 LAB\_00010936，根据条件分支处理。
- [0x10bdc](functions/0x10bdc.c) 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_0002207c，根据条件分支处理。

## 调用线索

[0x108c0](functions/0x108c0.c) → [0x10cac](functions/0x10cac.c) · [0x108c0](functions/0x108c0.c) → [0x10d58](functions/0x10d58.c) · [0x107cc](functions/0x107cc.c) → [0x10c1c](functions/0x10c1c.c) · [0x10c90](functions/0x10c90.c) → [0x10c40](functions/0x10c40.c) · [0x11014](functions/0x11014.c) → [0x107cc](functions/0x107cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c3575462cc8f2ce1` 和地址查找待复核项。
