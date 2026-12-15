<!-- index_readmes.py -->

# libmcucommodule.so · ARM:LE:32:v8 · ea7e5f266773

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [弹窗与按键反馈](dialog-review.md)

正文 1,986 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 0 · 待运行验证 7

原件路径 `filesystems/spapp/lib/module/default/libmcucommodule.so`

原件 SHA-256 `ea7e5f26677355a8bc9722a7dd443aba13f1d2362812a3150eb39d5fc53f58e2`

分析输入 SHA-256 `ea7e5f26677355a8bc9722a7dd443aba13f1d2362812a3150eb39d5fc53f58e2`

## 建议阅读顺序

MCU 通信及报文分派。以下功能依据静态注释推断。

- [0x4796c](functions/0x4796c.c) 校验动力电池载荷长度为 16 字节，复制到对象 +0x64，取前三字节按电池一、电池二、总电量顺序经 0x470e8 比较再通知。长度不符仅记录日志。
- [0x470e8](functions/0x470e8.c) 比较缓存引用和新字节，相同返回 0。变化时写回，成员指针可用则发射信号，缺失时仅记录日志，两种变化路径均返回 1。
- [0x63d44](functions/0x63d44.c) 由 MCUCOMModule::qt\_metacall（0x6792c）转入，按元方法编号分派调用，支持按信号指针反查编号。

## 调用线索

[0x2cc0c](functions/0x2cc0c.c) → [0x2fde0](functions/0x2fde0.c) · [0x2fe64](functions/0x2fe64.c) → [0x2fe04](functions/0x2fe04.c) · [0x30148](functions/0x30148.c) → [0x30140](functions/0x30140.c) · [0x3014e](functions/0x3014e.c) → [0x30140](functions/0x30140.c) · [0x3189e](functions/0x3189e.c) → [0x302c6](functions/0x302c6.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ea7e5f26677355a8` 和地址查找待复核项。

[跨组件电量链路与待验证项](../../../../battery-review.md)
