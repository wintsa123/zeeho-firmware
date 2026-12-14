<!-- index_readmes.py -->

# as_spaudiosetting · ARM:LE:32:v8 · 69047fcda5e5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 66 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/bin/as_spaudiosetting`

原件 SHA-256 `69047fcda5e5f0355ad71b4f6876a856820550a16941f9f5a8f2ccddfb9c6f5c`

分析输入 SHA-256 `69047fcda5e5f0355ad71b4f6876a856820550a16941f9f5a8f2ccddfb9c6f5c`

## 建议阅读顺序

用户态程序 · entry、setLoudness、getLoudness。以下功能依据静态注释推断。

- [0x115b0](functions/0x115b0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x17ce8](functions/0x17ce8.c) AudioAppSetting：设置 Loudness。
- [0x17cf0](functions/0x17cf0.c) 通过表中偏移 0xe0 处的函数指针转发调用。

## 调用线索

[0x110b0](functions/0x110b0.c) → [0x115e0](functions/0x115e0.c) · [0x11654](functions/0x11654.c) → [0x11604](functions/0x11604.c) · [0x17d70](functions/0x17d70.c) → [0x110b0](functions/0x110b0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `69047fcda5e5f035` 和地址查找待复核项。
