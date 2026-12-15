<!-- index_readmes.py -->

# libxml2.so.2.7.8 · ARM:LE:32:v8 · 9b9e4da323b1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,524 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 26 · 已判定 3 · 待运行验证 23

原件路径 `filesystems/spsdk/lib/libxml2.so.2.7.8`

原件 SHA-256 `9b9e4da323b1b4cc87d904d178b79eb97e1726b5a6fc3ca96e93bb668e2d4ec9`

分析输入 SHA-256 `9b9e4da323b1b4cc87d904d178b79eb97e1726b5a6fc3ca96e93bb668e2d4ec9`

## 建议阅读顺序

共享库 · initxmlDefaultSAXHandler、inithtmlDefaultSAXHandler、initdocbDefaultSAXHandler。以下功能依据静态注释推断。

- [0x2d7a8](functions/0x2d7a8.c) 实现 initxmlDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9c505、0x9c745、0x9c565。
- [0x2d8ac](functions/0x2d8ac.c) 实现 inithtmlDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9cb7d、0x9c505、0x9aec9。
- [0x2d960](functions/0x2d960.c) 实现 initdocbDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9ae99、0x9c505、0x9aea9。

## 调用线索

[0x2d058](functions/0x2d058.c) → [0x2d6e0](functions/0x2d6e0.c) · [0x2d764](functions/0x2d764.c) → [0x2d704](functions/0x2d704.c) · [0x2da60](functions/0x2da60.c) → [0x2da4a](functions/0x2da4a.c) · [0x2da60](functions/0x2da60.c) → [0x6f55c](functions/0x6f55c.c) · [0x2dae0](functions/0x2dae0.c) → [0x2da4a](functions/0x2da4a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9b9e4da323b1b4cc` 和地址查找待复核项。
