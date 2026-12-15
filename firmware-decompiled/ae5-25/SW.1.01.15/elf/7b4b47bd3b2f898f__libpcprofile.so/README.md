<!-- index_readmes.py -->

# libpcprofile.so · ARM:LE:32:v8 · 7b4b47bd3b2f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libpcprofile.so`

原件 SHA-256 `7b4b47bd3b2f898f7e06f38eecae2ed3b3291a07ebdf99422cfdf62ac84c7a0e`

分析输入 SHA-256 `7b4b47bd3b2f898f7e06f38eecae2ed3b3291a07ebdf99422cfdf62ac84c7a0e`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10438](functions/0x10438.c) 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；调用 getenv、open、write、\_\_errno\_location、close，使用字符串 "PCPROFILE\_OUTPUT"，并访问全局量 DAT\_00021040，根据条件分支处理。
- [0x1057c](functions/0x1057c.c) 实现 \_\_cyg\_profile\_func\_exit：处理相关业务逻辑；调用 write，操作全局量 DAT\_00021044、DAT\_00021040，根据条件分支处理。
- [0x104b4](functions/0x104b4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x103ac](functions/0x103ac.c) → [0x104b4](functions/0x104b4.c) · [0x10538](functions/0x10538.c) → [0x104d8](functions/0x104d8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7b4b47bd3b2f898f` 和地址查找待复核项。
