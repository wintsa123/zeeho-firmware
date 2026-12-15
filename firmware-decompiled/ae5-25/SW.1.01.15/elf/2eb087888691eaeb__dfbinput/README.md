<!-- index_readmes.py -->

# dfbinput · ARM:LE:32:v8 · 2eb087888691

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 31 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/dfbinput`

原件 SHA-256 `2eb087888691eaeb0d0d8e45e8194eb6f0e749cd8bd9b3a625a016480534085d`

分析输入 SHA-256 `2eb087888691eaeb0d0d8e45e8194eb6f0e749cd8bd9b3a625a016480534085d`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10b44](functions/0x10b44.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x108d8](functions/0x108d8.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、DirectFBInit、direct\_messages\_derror、strcmp、FUN\_00010c5c，使用字符串 "Tools/Input: DirectFBInit() failed! "，并访问全局量 LAB\_00010904，根据条件分支处理。
- [0x10b8c](functions/0x10b8c.c) 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_00024084，根据条件分支处理。

## 调用线索

[0x108d8](functions/0x108d8.c) → [0x10c5c](functions/0x10c5c.c) · [0x108d8](functions/0x108d8.c) → [0x10d30](functions/0x10d30.c) · [0x107d4](functions/0x107d4.c) → [0x10bcc](functions/0x10bcc.c) · [0x10c40](functions/0x10c40.c) → [0x10bf0](functions/0x10bf0.c) · [0x10d74](functions/0x10d74.c) → [0x107d4](functions/0x107d4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2eb087888691eaeb` 和地址查找待复核项。
