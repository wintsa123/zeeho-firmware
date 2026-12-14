<!-- index_readmes.py -->

# libidirectfbimageprovider_mpeg2.so · ARM:LE:32:v8 · 2615e619dbfe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 117 · 未确认 48 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_mpeg2.so`

原件 SHA-256 `2615e619dbfe095fb4641c60773b8b627ffc2d63014a6b3b2f9d522a814df803`

分析输入 SHA-256 `2615e619dbfe095fb4641c60773b8b627ffc2d63014a6b3b2f9d522a814df803`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x11d58](functions/0x11d58.c) 返回表达式 \*(uint \*)(param\_1 + 0xe98) &gt;&gt; (0x20U - param\_2 &amp; 0xff) 的值。
- [0x11e44](functions/0x11e44.c) 将调用转交给 MPEG2\_Get\_Bits。
- [0x1282c](functions/0x1282c.c) 将调用转交给 MPEG2\_Get\_Bits。

## 调用线索

[0x11560](functions/0x11560.c) → [0x11890](functions/0x11890.c) · [0x11914](functions/0x11914.c) → [0x118b4](functions/0x118b4.c) · [0x12798](functions/0x12798.c) → [0x12748](functions/0x12748.c) · [0x12834](functions/0x12834.c) → [0x15ce0](functions/0x15ce0.c) · [0x12dcc](functions/0x12dcc.c) → [0x12748](functions/0x12748.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2615e619dbfe095f` 和地址查找待复核项。
