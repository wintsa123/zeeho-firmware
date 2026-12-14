<!-- index_readmes.py -->

# libspchardet.so · ARM:LE:32:v8 · 288ab0bb45c1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 63 · 未确认 35 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libspchardet.so`

原件 SHA-256 `288ab0bb45c120eb601b5041fcdc589fb52a16cf3ede44ed8299bced3eed140a`

分析输入 SHA-256 `288ab0bb45c120eb601b5041fcdc589fb52a16cf3ede44ed8299bced3eed140a`

## 建议阅读顺序

应用、系统库和驱动 · entry、findPossibleEncodings、cs\_malloc。以下功能依据静态注释推断。

- [0x11388](functions/0x11388.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11484](functions/0x11484.c) 查找 PossibleEncodings。
- [0x11618](functions/0x11618.c) 分配堆内存 并返回调用结果。

## 调用线索

[0x11484](functions/0x11484.c) → [0x11450](functions/0x11450.c) · [0x11290](functions/0x11290.c) → [0x11388](functions/0x11388.c) · [0x1140c](functions/0x1140c.c) → [0x113ac](functions/0x113ac.c) · [0x118a4](functions/0x118a4.c) → [0x1183c](functions/0x1183c.c) · [0x11b70](functions/0x11b70.c) → [0x11b08](functions/0x11b08.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
