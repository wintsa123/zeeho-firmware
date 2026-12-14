<!-- index_readmes.py -->

# libQt5Gui.so.5.3.2 · ARM:LE:32:v8 · b8c94e0b1bc1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 10,409 · 未确认 4,731 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 152 · 已解释 0 · 剩余疑点 152

原件路径 `filesystems/spsdk/qt/lib/libQt5Gui.so.5.3.2`

原件 SHA-256 `b8c94e0b1bc16be0cc85227ec0c5a9f837c2cfd09a9ecdf90cf0ed64f2a140bf`

分析输入 SHA-256 `b8c94e0b1bc16be0cc85227ec0c5a9f837c2cfd09a9ecdf90cf0ed64f2a140bf`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x41acd2d8](functions/0x41acd2d8.c) 功能未能确认；可见对 QWaitCondition::QWaitCondition、\_\_aeabi\_atexit 的调用。
- [0x41bb6d50](functions/0x41bb6d50.c) 处理四阶矩阵旋转运算；重置签名后得到的浮点参数位置尚未确认。
- [0x41bb7168](functions/0x41bb7168.c) 处理四阶矩阵的投影旋转；重置签名后得到的浮点参数位置尚未确认。

## 调用线索

[0x41bb6d50](functions/0x41bb6d50.c) → [0x41bb6260](functions/0x41bb6260.c) · [0x41bb6d50](functions/0x41bb6d50.c) → [0x41bb8a8e](functions/0x41bb8a8e.c) · [0x41bb7168](functions/0x41bb7168.c) → [0x41bb6260](functions/0x41bb6260.c) · [0x41bb7168](functions/0x41bb7168.c) → [0x41bb8a8e](functions/0x41bb8a8e.c) · [0x41ac3b90](functions/0x41ac3b90.c) → [0x41acd534](functions/0x41acd534.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b8c94e0b1bc16be0` 和地址查找待复核项。
