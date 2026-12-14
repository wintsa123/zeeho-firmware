<!-- index_readmes.py -->

# libasclient.so.2.14.4 · ARM:LE:32:v8 · 1fcfc4961812

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 666 · 未确认 88 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 16 · 已解释 0 · 剩余疑点 16

原件路径 `filesystems/spsdk/lib/libasclient.so.2.14.4`

原件 SHA-256 `1fcfc4961812f539c1b141d9773aba3dfd227e74c1cb339e62cd7c6526d11732`

分析输入 SHA-256 `1fcfc4961812f539c1b141d9773aba3dfd227e74c1cb339e62cd7c6526d11732`

## 建议阅读顺序

共享库 · setEqualizerType、\~ClientAppSetting。以下功能依据静态注释推断。

- [0x1dae0](functions/0x1dae0.c) ClientAppSetting：设置 EqualizerType。
- [0x1dbac](functions/0x1dbac.c) 析构 ClientAppSetting 对象。
- [0x1dbdc](functions/0x1dbdc.c) 析构 ClientAppSetting 对象。

## 调用线索

[0x1ce54](functions/0x1ce54.c) → [0x1d980](functions/0x1d980.c) · [0x1d620](functions/0x1d620.c) → [0x28fd4](functions/0x28fd4.c) · [0x1d854](functions/0x1d854.c) → [0x230b8](functions/0x230b8.c) · [0x1da04](functions/0x1da04.c) → [0x1d9a4](functions/0x1d9a4.c) · [0x1f918](functions/0x1f918.c) → [0x1da48](functions/0x1da48.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1fcfc4961812f539` 和地址查找待复核项。
