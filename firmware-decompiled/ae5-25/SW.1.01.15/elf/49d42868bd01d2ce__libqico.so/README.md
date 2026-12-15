<!-- index_readmes.py -->

# libqico.so · ARM:LE:32:v8 · 49d42868bd01

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 109 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/imageformats/libqico.so`

原件 SHA-256 `49d42868bd01d2ceb87278c4fd579cc15b2c4dd8add3af7997ed628e0585d521`

分析输入 SHA-256 `49d42868bd01d2ceb87278c4fd579cc15b2c4dd8add3af7997ed628e0585d521`

## 建议阅读顺序

共享库 · thunk\_FUN\_00011fb2、qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x1294c](functions/0x1294c.c) 实现 thunk\_FUN\_00011fb2：处理相关业务逻辑；调用 FUN\_00011e20、FUN\_00011ebc、QIODevice::ungetChar，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x13028](functions/0x13028.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_00024144、DAT\_00024148，根据条件分支处理，读写参数对象字段。
- [0x11d2c](functions/0x11d2c.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qstrcmp、QIODevice::isOpen、QIODevice::isReadable、thunk\_FUN\_00011fb2、QIODevice::isWritable，使用字符串 "ico"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x11d2c](functions/0x11d2c.c) → [0x1294c](functions/0x1294c.c) · [0x1294c](functions/0x1294c.c) → [0x11e20](functions/0x11e20.c) · [0x1294c](functions/0x1294c.c) → [0x11ebc](functions/0x11ebc.c) · [0x13028](functions/0x13028.c) → [0x13162](functions/0x13162.c) · [0x11904](functions/0x11904.c) → [0x11c64](functions/0x11c64.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `49d42868bd01d2ce` 和地址查找待复核项。
