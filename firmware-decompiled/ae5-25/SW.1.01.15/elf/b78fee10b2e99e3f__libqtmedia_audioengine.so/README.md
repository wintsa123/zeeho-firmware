<!-- index_readmes.py -->

# libqtmedia_audioengine.so · ARM:LE:32:v8 · b78fee10b2e9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 250 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/mediaservice/libqtmedia_audioengine.so`

原件 SHA-256 `b78fee10b2e99e3f7e155697c09f9c5d210dfe6b848a22cb85f1718ca0428d41`

分析输入 SHA-256 `b78fee10b2e99e3f7e155697c09f9c5d210dfe6b848a22cb85f1718ca0428d41`

## 建议阅读顺序

共享库 · qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x16e74](functions/0x16e74.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_0002932c、DAT\_00029330，根据条件分支处理，读写参数对象字段。
- [0x14b2c](functions/0x14b2c.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理。
- [0x14b4a](functions/0x14b4a.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00015088，包含循环遍历，读写参数对象字段。

## 调用线索

[0x14b4a](functions/0x14b4a.c) → [0x15088](functions/0x15088.c) · [0x16e74](functions/0x16e74.c) → [0x16fe8](functions/0x16fe8.c) · [0x1423c](functions/0x1423c.c) → [0x14a64](functions/0x14a64.c) · [0x14ae8](functions/0x14ae8.c) → [0x14a88](functions/0x14a88.c) · [0x14b66](functions/0x14b66.c) → [0x150d4](functions/0x150d4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b78fee10b2e99e3f` 和地址查找待复核项。
