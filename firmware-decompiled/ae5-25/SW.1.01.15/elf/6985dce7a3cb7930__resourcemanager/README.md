<!-- index_readmes.py -->

# resourcemanager · ARM:LE:32:v8 · 6985dce7a3cb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 731 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 1 · 待运行验证 2

原件路径 `filesystems/spsdk/bin/resourcemanager`

原件 SHA-256 `6985dce7a3cb7930dd2d74a807c28d9d7f368db1224b29d8c2e3028976c8dc6b`

分析输入 SHA-256 `6985dce7a3cb7930dd2d74a807c28d9d7f368db1224b29d8c2e3028976c8dc6b`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x140e8](functions/0x140e8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x13d78](functions/0x13d78.c) 实现 \_INIT\_1：初始化全局对象并登记析构回调；调用 \_\_aeabi\_atexit，操作全局量 DAT\_000404cc、DAT\_00040480。
- [0x13da8](functions/0x13da8.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getopt\_long、signal、\_\_android\_log\_print、memset、sigaction，使用字符串 "hb:d:"，并访问全局量 DAT\_00040484，根据条件分支处理。

## 调用线索

[0x13da8](functions/0x13da8.c) → [0x160b8](functions/0x160b8.c) · [0x13da8](functions/0x13da8.c) → [0x1502a](functions/0x1502a.c) · [0x13608](functions/0x13608.c) → [0x14118](functions/0x14118.c) · [0x1418c](functions/0x1418c.c) → [0x1413c](functions/0x1413c.c) · [0x141d4](functions/0x141d4.c) → [0x141ac](functions/0x141ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6985dce7a3cb7930` 和地址查找待复核项。
