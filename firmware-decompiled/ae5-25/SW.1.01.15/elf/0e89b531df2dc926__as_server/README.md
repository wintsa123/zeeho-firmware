<!-- index_readmes.py -->

# as_server · ARM:LE:32:v8 · 0e89b531df2d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 746 · 未确认 482 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 17 · 已解释 0 · 剩余疑点 17

原件路径 `filesystems/spsdk/bin/as_server`

原件 SHA-256 `0e89b531df2dc926d4b902b23e8281557c47ddbabbd8fbe3295bff3480bd416e`

分析输入 SHA-256 `0e89b531df2dc926d4b902b23e8281557c47ddbabbd8fbe3295bff3480bd416e`

## 建议阅读顺序

用户态程序 · entry、dlsym、dlclose。以下功能依据静态注释推断。

- [0x13ce8](functions/0x13ce8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x396c0](functions/0x396c0.c) 将调用转发给外部函数 dlsym。
- [0x396c4](functions/0x396c4.c) 将调用转发给外部函数 dlclose。

## 调用线索

[0x131f8](functions/0x131f8.c) → [0x13d18](functions/0x13d18.c) · [0x13af4](functions/0x13af4.c) → [0x3a778](functions/0x3a778.c) · [0x13af4](functions/0x13af4.c) → [0x3a7c0](functions/0x3a7c0.c) · [0x13af4](functions/0x13af4.c) → [0x15524](functions/0x15524.c) · [0x13d8c](functions/0x13d8c.c) → [0x13d3c](functions/0x13d3c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0e89b531df2dc926` 和地址查找待复核项。
