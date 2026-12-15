<!-- index_readmes.py -->

# libspvendordata.so · ARM:LE:32:v8 · 3ab4ceb379a8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 121 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libspvendordata.so`

原件 SHA-256 `3ab4ceb379a8301b2d6e6be9b8606d9af2e021eced242b424c423fa41255f5eb`

分析输入 SHA-256 `3ab4ceb379a8301b2d6e6be9b8606d9af2e021eced242b424c423fa41255f5eb`

## 建议阅读顺序

共享库 · vendor\_data\_msync、vendor\_data\_read\_and\_compare、vendor\_data\_count\_crc。以下功能依据静态注释推断。

- [0x11b84](functions/0x11b84.c) 实现 vendor\_data\_msync：处理相关业务逻辑；调用 msync，根据条件分支处理。
- [0x11ba8](functions/0x11ba8.c) 实现 vendor\_data\_read\_and\_compare：检查条件或比较数据并返回判断结果；调用 malloc、\_\_android\_log\_print、memset、lseek64、\_\_errno\_location，使用字符串 "VENDORDATA"，并访问全局量 LAB\_00011c2e，根据条件分支处理。
- [0x11cbc](functions/0x11cbc.c) 实现 vendor\_data\_count\_crc：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x1021、0xfffffffe。

## 调用线索

[0x11508](functions/0x11508.c) → [0x11860](functions/0x11860.c) · [0x118e4](functions/0x118e4.c) → [0x11884](functions/0x11884.c) · [0x11dd8](functions/0x11dd8.c) → [0x14bbc](functions/0x14bbc.c) · [0x13058](functions/0x13058.c) → [0x14960](functions/0x14960.c) · [0x13240](functions/0x13240.c) → [0x11928](functions/0x11928.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3ab4ceb379a8301b` 和地址查找待复核项。
