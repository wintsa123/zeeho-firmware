<!-- index_readmes.py -->

# libdirectfb_tslib.so · ARM:LE:32:v8 · f26488b30620

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 56 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/inputdrivers/libdirectfb_tslib.so`

原件 SHA-256 `f26488b306200f413440e1b7ab5a6c7f6de0d4d36166ba12e3f0d842e7b42230`

分析输入 SHA-256 `f26488b306200f413440e1b7ab5a6c7f6de0d4d36166ba12e3f0d842e7b42230`

## 建议阅读顺序

共享库 · directfb\_tslib\_dtor、directfb\_tslib\_ctor。以下功能依据静态注释推断。

- [0x110b0](functions/0x110b0.c) 实现 directfb\_tslib\_dtor：处理相关业务逻辑；操作全局量 LAB\_00011010、DAT\_00012b68。
- [0x110cc](functions/0x110cc.c) 实现 directfb\_tslib\_ctor：处理相关业务逻辑；操作全局量 LAB\_00010f70、DAT\_00012b68。
- [0x111f4](functions/0x111f4.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_thread\_cancel、direct\_thread\_join、direct\_thread\_destroy、ts\_close、direct\_free，读写参数对象字段。

## 调用线索

[0x10e74](functions/0x10e74.c) → [0x110f8](functions/0x110f8.c) · [0x1117c](functions/0x1117c.c) → [0x1111c](functions/0x1111c.c) · [0x114cc](functions/0x114cc.c) → [0x12890](functions/0x12890.c) · [0x1150c](functions/0x1150c.c) → [0x12890](functions/0x12890.c) · [0x12400](functions/0x12400.c) → [0x114cc](functions/0x114cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f26488b306200f41` 和地址查找待复核项。
