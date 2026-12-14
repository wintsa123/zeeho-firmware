<!-- index_readmes.py -->

# dfbdump · ARM:LE:32:v8 · 4773f8520017

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 63 · 未确认 17 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/bin/dfbdump`

原件 SHA-256 `4773f8520017d953f2151ea4713e7a287cf6dc299d1fce962189e4630b5f5164`

分析输入 SHA-256 `4773f8520017d953f2151ea4713e7a287cf6dc299d1fce962189e4630b5f5164`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x1129c](functions/0x1129c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1128c](functions/0x1128c.c) 直接返回，伪代码中未见其他操作。
- [0x11348](functions/0x11348.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10d24](functions/0x10d24.c) → [0x11324](functions/0x11324.c) · [0x10f30](functions/0x10f30.c) → [0x11560](functions/0x11560.c) · [0x10f30](functions/0x10f30.c) → [0x123f8](functions/0x123f8.c) · [0x10f30](functions/0x10f30.c) → [0x12148](functions/0x12148.c) · [0x10f30](functions/0x10f30.c) → [0x123dc](functions/0x123dc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4773f8520017d953` 和地址查找待复核项。
