<!-- index_readmes.py -->

# libspluspps.so.2.0.2 · ARM:LE:32:v8 · ba7a312152c4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 149 · 未确认 30 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libspluspps.so.2.0.2`

原件 SHA-256 `ba7a312152c47409175bfba44f32c374adc0263253fd8e2f322219560195e09a`

分析输入 SHA-256 `ba7a312152c47409175bfba44f32c374adc0263253fd8e2f322219560195e09a`

## 建议阅读顺序

共享库 · PublisherImpl、\~AutoLock、\~PPSAttribute。以下功能依据静态注释推断。

- [0x13490](functions/0x13490.c) 构造 PublisherImpl 对象。
- [0x13650](functions/0x13650.c) 析构 AutoLock 对象。
- [0x1365e](functions/0x1365e.c) 析构 PPSAttribute 对象。

## 调用线索

[0x12ce4](functions/0x12ce4.c) → [0x13194](functions/0x13194.c) · [0x13218](functions/0x13218.c) → [0x131b8](functions/0x131b8.c) · [0x1369a](functions/0x1369a.c) → [0x13550](functions/0x13550.c) · [0x13704](functions/0x13704.c) → [0x13550](functions/0x13550.c) · [0x13732](functions/0x13732.c) → [0x13550](functions/0x13550.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ba7a312152c47409` 和地址查找待复核项。
