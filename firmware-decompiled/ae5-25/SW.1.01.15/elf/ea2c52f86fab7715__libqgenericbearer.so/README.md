<!-- index_readmes.py -->

# libqgenericbearer.so · ARM:LE:32:v8 · ea2c52f86fab

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 8 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/bearer/libqgenericbearer.so`

原件 SHA-256 `ea2c52f86fab77159a39c01385b2cf592beaf5163311b526cf6115340dd58761`

分析输入 SHA-256 `ea2c52f86fab77159a39c01385b2cf592beaf5163311b526cf6115340dd58761`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1032c](functions/0x1032c.c) 直接返回，伪代码中未见其他操作。
- [0x10358](functions/0x10358.c) 直接返回，伪代码中未见其他操作。
- [0x103cc](functions/0x103cc.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x102d0](functions/0x102d0.c) → [0x10308](functions/0x10308.c) · [0x1038c](functions/0x1038c.c) → [0x1032c](functions/0x1032c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ea2c52f86fab7715` 和地址查找待复核项。
