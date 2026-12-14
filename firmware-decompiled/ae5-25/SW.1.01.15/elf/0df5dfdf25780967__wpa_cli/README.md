<!-- index_readmes.py -->

# wpa_cli · ARM:LE:32:v8 · 0df5dfdf2578

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 212 · 未确认 104 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/bin/wpa_cli`

原件 SHA-256 `0df5dfdf2578096734c938217175f61a2182ba5653c1e8c9fb17861b38d74c7e`

分析输入 SHA-256 `0df5dfdf2578096734c938217175f61a2182ba5653c1e8c9fb17861b38d74c7e`

## 建议阅读顺序

用户态程序 · entry、setenv、unsetenv。以下功能依据静态注释推断。

- [0x11bac](functions/0x11bac.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x16f7a](functions/0x16f7a.c) 将调用转发给外部函数 setenv。
- [0x16f7e](functions/0x16f7e.c) 将调用转发给外部函数 unsetenv。

## 调用线索

[0x113f8](functions/0x113f8.c) → [0x11bdc](functions/0x11bdc.c) · [0x11878](functions/0x11878.c) → [0x16f5c](functions/0x16f5c.c) · [0x11878](functions/0x11878.c) → [0x17344](functions/0x17344.c) · [0x11878](functions/0x11878.c) → [0x144c0](functions/0x144c0.c) · [0x11878](functions/0x11878.c) → [0x17748](functions/0x17748.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0df5dfdf25780967` 和地址查找待复核项。
