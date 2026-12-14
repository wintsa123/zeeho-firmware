<!-- index_readmes.py -->

# libuevent_observer.so.2.0.1 · ARM:LE:32:v8 · ac544f559596

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 126 · 未确认 20 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libuevent_observer.so.2.0.1`

原件 SHA-256 `ac544f5595966a74acf6423495ba1c029d848803ee48f62deaf11b668f252610`

分析输入 SHA-256 `ac544f5595966a74acf6423495ba1c029d848803ee48f62deaf11b668f252610`

## 建议阅读顺序

共享库 · start、stop、\~SortedVector。以下功能依据静态注释推断。

- [0x1326e](functions/0x1326e.c) 从首参数 +0x1c 取出转发对象，保留 r1 至 r3，经 0x13118 尾跳到 service\_utils::EventLooper::start()，本件目标 0x13924。伪代码可能省略透传参数。
- [0x13274](functions/0x13274.c) 从首参数 +0x1c 取出转发对象，保留 r1 至 r3，经 0x13068 尾跳到 service\_utils::EventLooper::stop()，本件目标 0x13944。伪代码可能省略透传参数。
- [0x1320c](functions/0x1320c.c) 析构 SortedVector 对象。

## 调用线索

[0x12e20](functions/0x12e20.c) → [0x13134](functions/0x13134.c) · [0x131b8](functions/0x131b8.c) → [0x13158](functions/0x13158.c) · [0x13d7c](functions/0x13d7c.c) → [0x13aba](functions/0x13aba.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ac544f5595966a74` 和地址查找待复核项。
