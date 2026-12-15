<!-- index_readmes.py -->

# rdjpgcom · ARM:LE:32:v8 · 56af29549af0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/rdjpgcom`

原件 SHA-256 `56af29549af06a7f0fe33b2d015851ded97123642aeaf6af5e0c69f2a7c74d21`

分析输入 SHA-256 `56af29549af06a7f0fe33b2d015851ded97123642aeaf6af5e0c69f2a7c74d21`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10b54](functions/0x10b54.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10b84](functions/0x10b84.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10ba8](functions/0x10ba8.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x1065c](functions/0x1065c.c) → [0x10b84](functions/0x10b84.c) · [0x10bf8](functions/0x10bf8.c) → [0x10ba8](functions/0x10ba8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `56af29549af06a7f` 和地址查找待复核项。
