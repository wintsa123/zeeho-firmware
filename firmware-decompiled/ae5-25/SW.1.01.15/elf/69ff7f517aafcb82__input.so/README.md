<!-- index_readmes.py -->

# input.so · ARM:LE:32:v8 · 69ff7f517aaf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 24 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/ts/input.so`

原件 SHA-256 `69ff7f517aafcb829ea90d7a43c211783127376eaaee62cc9b86c1678de541bf`

分析输入 SHA-256 `69ff7f517aafcb829ea90d7a43c211783127376eaaee62cc9b86c1678de541bf`

## 建议阅读顺序

共享库 · input\_mod\_init。以下功能依据静态注释推断。

- [0x106e8](functions/0x106e8.c) 实现 input\_mod\_init：初始化、分配或创建对象并建立所需关联；调用 malloc、tslib\_parse\_vars、free，操作全局量 PTR\_FUN\_00011378\_1\_00021ee8、DAT\_00021ef4，根据条件分支处理，返回处理结果。
- [0x10788](functions/0x10788.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ioctl、fwrite、free，使用字符串 "tslib: Unable to un-grab selected input devic…"，根据条件分支处理，包含循环遍历。
- [0x107fc](functions/0x107fc.c) 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、fwrite、touchscreen，使用字符串 "tslib: Selected device is not a Linux input e…"，并访问全局量 LAB\_000108da，根据条件分支处理。

## 调用线索

[0x10564](functions/0x10564.c) → [0x10620](functions/0x10620.c) · [0x106a4](functions/0x106a4.c) → [0x10644](functions/0x10644.c) · [0x10a9c](functions/0x10a9c.c) → [0x107fc](functions/0x107fc.c) · [0x11378](functions/0x11378.c) → [0x107fc](functions/0x107fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `69ff7f517aafcb82` 和地址查找待复核项。
