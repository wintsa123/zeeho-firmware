<!-- index_readmes.py -->

# djpeg · ARM:LE:32:v8 · 5003583ba806

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 72 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 1 · 待运行验证 2

原件路径 `filesystems/spsdk/bin/djpeg`

原件 SHA-256 `5003583ba806d3df8c24ce4b763bed1650f67f6829114aae8793affc858b864f`

分析输入 SHA-256 `5003583ba806d3df8c24ce4b763bed1650f67f6829114aae8793affc858b864f`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x112b4](functions/0x112b4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11374](functions/0x11374.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x113f0](functions/0x113f0.c) 内部函数：作为内部辅助例程执行数据处理；返回处理结果。

## 调用线索

[0x10be8](functions/0x10be8.c) → [0x112e4](functions/0x112e4.c) · [0x11358](functions/0x11358.c) → [0x11308](functions/0x11308.c) · [0x1164c](functions/0x1164c.c) → [0x11374](functions/0x11374.c) · [0x1164c](functions/0x1164c.c) → [0x11fc4](functions/0x11fc4.c) · [0x1164c](functions/0x1164c.c) → [0x11408](functions/0x11408.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5003583ba806d3df` 和地址查找待复核项。
