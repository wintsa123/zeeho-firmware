<!-- index_readmes.py -->

# libqevdevtouchplugin.so · ARM:LE:32:v8 · 2ed7502c83d7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 167 · 未确认 66 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevtouchplugin.so`

原件 SHA-256 `2ed7502c83d76a004d4226ae7af0e91e98906640bfb91cf4bd07872adf9670c0`

分析输入 SHA-256 `2ed7502c83d76a004d4226ae7af0e91e98906640bfb91cf4bd07872adf9670c0`

## 建议阅读顺序

共享库 · qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x12844](functions/0x12844.c) 返回表达式 &amp;DAT\_000155b8 的值。
- [0x1272c](functions/0x1272c.c) 直接返回，伪代码中未见其他操作。
- [0x12758](functions/0x12758.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x12264](functions/0x12264.c) → [0x12708](functions/0x12708.c) · [0x1278c](functions/0x1278c.c) → [0x1272c](functions/0x1272c.c) · [0x12850](functions/0x12850.c) → [0x12828](functions/0x12828.c) · [0x12850](functions/0x12850.c) → [0x1297a](functions/0x1297a.c) · [0x12928](functions/0x12928.c) → [0x12910](functions/0x12910.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2ed7502c83d76a00` 和地址查找待复核项。
