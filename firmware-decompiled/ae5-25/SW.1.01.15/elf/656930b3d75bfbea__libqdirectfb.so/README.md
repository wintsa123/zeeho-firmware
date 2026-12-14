<!-- index_readmes.py -->

# libqdirectfb.so · ARM:LE:32:v8 · 656930b3d75b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 512 · 未确认 188 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 12 · 已解释 0 · 剩余疑点 12

原件路径 `filesystems/spsdk/qt/plugins/platforms/libqdirectfb.so`

原件 SHA-256 `656930b3d75bfbea5d4fd8dee729fa605a6c0f81345fb5fdcd23182f957c06cc`

分析输入 SHA-256 `656930b3d75bfbea5d4fd8dee729fa605a6c0f81345fb5fdcd23182f957c06cc`

## 建议阅读顺序

共享库 · qt\_plugin\_query\_metadata、thunk\_FUN\_0001cde4、setDefaultHintStyle。以下功能依据静态注释推断。

- [0x19c68](functions/0x19c68.c) 返回表达式 &amp;DAT\_00022cd4 的值。
- [0x1b216](functions/0x1b216.c) 读取并返回 param\_1 偏移 0x28 处的字段。
- [0x1dd1c](functions/0x1dd1c.c) QFontEngineFT：设置 DefaultHintStyle。

## 调用线索

[0x18d24](functions/0x18d24.c) → [0x19b4c](functions/0x19b4c.c) · [0x19bd0](functions/0x19bd0.c) → [0x19b70](functions/0x19b70.c) · [0x19c74](functions/0x19c74.c) → [0x19dae](functions/0x19dae.c) · [0x19d5c](functions/0x19d5c.c) → [0x19d44](functions/0x19d44.c) · [0x19d88](functions/0x19d88.c) → [0x19d6e](functions/0x19d6e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `656930b3d75bfbea` 和地址查找待复核项。
