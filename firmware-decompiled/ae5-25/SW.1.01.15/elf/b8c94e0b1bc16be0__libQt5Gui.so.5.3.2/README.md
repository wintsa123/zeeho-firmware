<!-- index_readmes.py -->

# libQt5Gui.so.5.3.2 · ARM:LE:32:v8 · b8c94e0b1bc1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 10,409 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 152 · 已判定 5 · 待运行验证 147

原件路径 `filesystems/spsdk/qt/lib/libQt5Gui.so.5.3.2`

原件 SHA-256 `b8c94e0b1bc16be0cc85227ec0c5a9f837c2cfd09a9ecdf90cf0ed64f2a140bf`

分析输入 SHA-256 `b8c94e0b1bc16be0cc85227ec0c5a9f837c2cfd09a9ecdf90cf0ed64f2a140bf`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x41acd2d8](functions/0x41acd2d8.c) 实现 entry：初始化全局对象并登记析构回调；调用 QWaitCondition::QWaitCondition、\_\_aeabi\_atexit、QMutex::QMutex，操作全局量 DAT\_41bf7cf4。
- [0x41ad53fc](functions/0x41ad53fc.c) 实现 mirrored：处理相关业务逻辑；调用 QImage::mirrored、mirrored\_helper，返回处理结果。
- [0x41ad5408](functions/0x41ad5408.c) 实现 rgbSwapped：处理相关业务逻辑；调用 QImage::rgbSwapped、rgbSwapped\_helper，返回处理结果。

## 调用线索

[0x41ac3b90](functions/0x41ac3b90.c) → [0x41acd534](functions/0x41acd534.c) · [0x41ac4510](functions/0x41ac4510.c) → [0x41add23a](functions/0x41add23a.c) · [0x41ac4650](functions/0x41ac4650.c) → [0x41b04478](functions/0x41b04478.c) · [0x41ac4778](functions/0x41ac4778.c) → [0x41adab7c](functions/0x41adab7c.c) · [0x41ac5c4c](functions/0x41ac5c4c.c) → [0x41ae9490](functions/0x41ae9490.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b8c94e0b1bc16be0` 和地址查找待复核项。
