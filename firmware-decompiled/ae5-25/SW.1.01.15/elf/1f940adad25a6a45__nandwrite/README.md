<!-- index_readmes.py -->

# nandwrite · ARM:LE:32:v8 · 1f940adad25a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 92 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/bin/nandwrite`

原件 SHA-256 `1f940adad25a6a4591ff1f0c836f944961843bb9130c5a2c533078147d60e3a4`

分析输入 SHA-256 `1f940adad25a6a4591ff1f0c836f944961843bb9130c5a2c533078147d60e3a4`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11da4](functions/0x11da4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11dd4](functions/0x11dd4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11df8](functions/0x11df8.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10b18](functions/0x10b18.c) → [0x11dd4](functions/0x11dd4.c) · [0x10d08](functions/0x10d08.c) → [0x11e64](functions/0x11e64.c) · [0x10d08](functions/0x10d08.c) → [0x12b44](functions/0x12b44.c) · [0x10d08](functions/0x10d08.c) → [0x13274](functions/0x13274.c) · [0x10d08](functions/0x10d08.c) → [0x14ff0](functions/0x14ff0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1f940adad25a6a45` 和地址查找待复核项。
