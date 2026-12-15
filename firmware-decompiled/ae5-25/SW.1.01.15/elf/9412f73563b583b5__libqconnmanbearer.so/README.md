<!-- index_readmes.py -->

# libqconnmanbearer.so · ARM:LE:32:v8 · 9412f73563b5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 8 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/bearer/libqconnmanbearer.so`

原件 SHA-256 `9412f73563b583b5825fc4173be094a4bee48faff4e814b24ee9090448592574`

分析输入 SHA-256 `9412f73563b583b5825fc4173be094a4bee48faff4e814b24ee9090448592574`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1033c](functions/0x1033c.c) 直接返回，伪代码中未见其他操作。
- [0x10368](functions/0x10368.c) 直接返回，伪代码中未见其他操作。
- [0x103dc](functions/0x103dc.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x102e0](functions/0x102e0.c) → [0x10318](functions/0x10318.c) · [0x1039c](functions/0x1039c.c) → [0x1033c](functions/0x1033c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9412f73563b583b5` 和地址查找待复核项。
