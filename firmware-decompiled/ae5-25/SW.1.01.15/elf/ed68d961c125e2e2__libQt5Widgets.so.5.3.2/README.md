<!-- index_readmes.py -->

# libQt5Widgets.so.5.3.2 · ARM:LE:32:v8 · ed68d961c125

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15,129 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 281 · 已判定 47 · 待运行验证 234

原件路径 `filesystems/spsdk/qt/lib/libQt5Widgets.so.5.3.2`

原件 SHA-256 `ed68d961c125e2e2c631db82f1598736919961305dedd2c9a1bacb199f992f7f`

分析输入 SHA-256 `ed68d961c125e2e2c631db82f1598736919961305dedd2c9a1bacb199f992f7f`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x4186cec0](functions/0x4186cec0.c) 实现 entry：初始化全局对象并登记析构回调；调用 \_\_aeabi\_atexit，操作全局量 DAT\_41a3a3e0。
- [0x4186d258](functions/0x4186d258.c) 实现 parentWidget：处理相关业务逻辑；调用 QAction::parentWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x4186d268](functions/0x4186d268.c) 实现 font：处理相关业务逻辑；调用 QAction::font、QFont::QFont，返回处理结果。

## 调用线索

[0x4185d188](functions/0x4185d188.c) → [0x4186d034](functions/0x4186d034.c) · [0x4185e834](functions/0x4185e834.c) → [0x419033de](functions/0x419033de.c) · [0x4185f608](functions/0x4185f608.c) → [0x41976912](functions/0x41976912.c) · [0x4185fcfc](functions/0x4185fcfc.c) → [0x4198f380](functions/0x4198f380.c) · [0x41860680](functions/0x41860680.c) → [0x418ff43c](functions/0x418ff43c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ed68d961c125e2e2` 和地址查找待复核项。
