<!-- index_readmes.py -->

# as_pctool_server · ARM:LE:32:v8 · edcf78b66393

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 106 · 未确认 46 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/bin/as_pctool_server`

原件 SHA-256 `edcf78b663932825cf119f2346057ba7c2e46e27f106088c4412d29ff77a2eb1`

分析输入 SHA-256 `edcf78b663932825cf119f2346057ba7c2e46e27f106088c4412d29ff77a2eb1`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11348](functions/0x11348.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11378](functions/0x11378.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1139c](functions/0x1139c.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x1101c](functions/0x1101c.c) → [0x11378](functions/0x11378.c) · [0x112a0](functions/0x112a0.c) → [0x158f0](functions/0x158f0.c) · [0x112a0](functions/0x112a0.c) → [0x146ec](functions/0x146ec.c) · [0x112a0](functions/0x112a0.c) → [0x1573c](functions/0x1573c.c) · [0x112a0](functions/0x112a0.c) → [0x1608c](functions/0x1608c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `edcf78b663932825` 和地址查找待复核项。
