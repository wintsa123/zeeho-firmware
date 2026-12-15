<!-- index_readmes.py -->

# libspchardet.so · ARM:LE:32:v8 · 288ab0bb45c1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 63 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libspchardet.so`

原件 SHA-256 `288ab0bb45c120eb601b5041fcdc589fb52a16cf3ede44ed8299bced3eed140a`

分析输入 SHA-256 `288ab0bb45c120eb601b5041fcdc589fb52a16cf3ede44ed8299bced3eed140a`

## 建议阅读顺序

共享库 · CS\_GuessCodePage、filter\_with\_english\_letters、filter\_without\_english\_letters。以下功能依据静态注释推断。

- [0x114f0](functions/0x114f0.c) 实现 CS\_GuessCodePage：处理相关业务逻辑；调用 strcmp、puts，使用字符串 "We can\\'t match any character set"，并访问全局量 DAT\_000391d4，根据条件分支处理。
- [0x11620](functions/0x11620.c) 实现 filter\_with\_english\_letters：处理相关业务逻辑；调用 cs\_malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x116d8](functions/0x116d8.c) 实现 filter\_without\_english\_letters：处理相关业务逻辑；调用 cs\_malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x11290](functions/0x11290.c) → [0x11388](functions/0x11388.c) · [0x1140c](functions/0x1140c.c) → [0x113ac](functions/0x113ac.c) · [0x11484](functions/0x11484.c) → [0x11450](functions/0x11450.c) · [0x118a4](functions/0x118a4.c) → [0x1183c](functions/0x1183c.c) · [0x11b70](functions/0x11b70.c) → [0x11b08](functions/0x11b08.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `288ab0bb45c120eb` 和地址查找待复核项。
