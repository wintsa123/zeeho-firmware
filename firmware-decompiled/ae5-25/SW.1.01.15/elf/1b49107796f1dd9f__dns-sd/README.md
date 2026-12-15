<!-- index_readmes.py -->

# dns-sd · ARM:LE:32:v8 · 1b49107796f1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 100 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/dns-sd`

原件 SHA-256 `1b49107796f1dd9fc494e58b3a7692318400db1235a3b035e87e55c23bf7cdf8`

分析输入 SHA-256 `1b49107796f1dd9fc494e58b3a7692318400db1235a3b035e87e55c23bf7cdf8`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x110c4](functions/0x110c4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11184](functions/0x11184.c) 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp、atoi，使用字符串 "IN"，根据条件分支处理，返回处理结果。
- [0x111b6](functions/0x111b6.c) 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp、atoi，使用字符串 "NS"，根据条件分支处理，返回处理结果。

## 调用线索

[0x10e10](functions/0x10e10.c) → [0x110f4](functions/0x110f4.c) · [0x11168](functions/0x11168.c) → [0x11118](functions/0x11118.c) · [0x12464](functions/0x12464.c) → [0x11f44](functions/0x11f44.c) · [0x12464](functions/0x12464.c) → [0x16a44](functions/0x16a44.c) · [0x1283c](functions/0x1283c.c) → [0x1279e](functions/0x1279e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1b49107796f1dd9f` 和地址查找待复核项。
