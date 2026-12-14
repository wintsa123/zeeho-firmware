<!-- index_readmes.py -->

# libaudio_converter.so.1.0.1 · ARM:LE:32:v8 · cf4fdb2da5f3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 52 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libaudio_converter.so.1.0.1`

原件 SHA-256 `cf4fdb2da5f34076a8245e5c65c76475d5f4e52037a31e87f91af40fca625ad0`

分析输入 SHA-256 `cf4fdb2da5f34076a8245e5c65c76475d5f4e52037a31e87f91af40fca625ad0`

## 建议阅读顺序

音频服务。以下功能依据静态注释推断。

- [0x115b8](functions/0x115b8.c) 由初始化数组进入，尾跳至采样映射初始化函数。
- [0x11684](functions/0x11684.c) 析构 AudioStreamResampler 对象。
- [0x1176c](functions/0x1176c.c) ResamplerPriv：读取 SysTimeMs。

## 调用线索

[0x115b8](functions/0x115b8.c) → [0x114f8](functions/0x114f8.c) · [0x11370](functions/0x11370.c) → [0x115bc](functions/0x115bc.c) · [0x11640](functions/0x11640.c) → [0x115e0](functions/0x115e0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `cf4fdb2da5f34076` 和地址查找待复核项。
