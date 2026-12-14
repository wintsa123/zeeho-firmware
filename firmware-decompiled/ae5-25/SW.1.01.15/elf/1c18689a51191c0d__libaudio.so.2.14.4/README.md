<!-- index_readmes.py -->

# libaudio.so.2.14.4 · ARM:LE:32:v8 · 1c18689a5119

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 41 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 6 · 已解释 0 · 剩余疑点 6

原件路径 `filesystems/spsdk/lib/libaudio.so.2.14.4`

原件 SHA-256 `1c18689a51191c0de98fcf68fde5b6e8a57d190fef1ad890d19035c1fab95748`

分析输入 SHA-256 `1c18689a51191c0de98fcf68fde5b6e8a57d190fef1ad890d19035c1fab95748`

## 建议阅读顺序

音频服务。以下功能依据静态注释推断。

- [0x10dac](functions/0x10dac.c) ELF 退出清理，0x23074 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10d1c 调用 \_\_cxa\_finalize，再调用 0x10d4c 并将该字节置 1。
- [0x10d28](functions/0x10d28.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11384](functions/0x11384.c) SPAudioSetting：创建 Mixer。

## 调用线索

[0x10dac](functions/0x10dac.c) → [0x10d4c](functions/0x10d4c.c) · [0x10c0c](functions/0x10c0c.c) → [0x10d28](functions/0x10d28.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
