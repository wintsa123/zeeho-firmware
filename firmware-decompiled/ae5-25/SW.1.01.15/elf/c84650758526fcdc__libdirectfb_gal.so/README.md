<!-- index_readmes.py -->

# libdirectfb_gal.so · ARM:LE:32:v8 · c84650758526

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 167 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 2 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/gfxdrivers/libdirectfb_gal.so`

原件 SHA-256 `c84650758526fcdc0ee046d2db5a85d17522c640000f7dbf79987cb4a53657d2`

分析输入 SHA-256 `c84650758526fcdc0ee046d2db5a85d17522c640000f7dbf79987cb4a53657d2`

## 建议阅读顺序

共享库 · directfb\_gal\_dtor、directfb\_gal\_ctor、galStretchBlitDstNoAlpha。以下功能依据静态注释推断。

- [0x12518](functions/0x12518.c) 实现 directfb\_gal\_dtor：处理相关业务逻辑；操作全局量 LAB\_0001224c、UNK\_00019424。
- [0x12534](functions/0x12534.c) 实现 directfb\_gal\_ctor：处理相关业务逻辑；操作全局量 LAB\_00012470、UNK\_00019424。
- [0x1269c](functions/0x1269c.c) 实现 galStretchBlitDstNoAlpha：处理相关业务逻辑；调用 gco2D\_SetColorSource、gco2D\_SetTarget、gco2D\_DisableAlphaBlend、gco2D\_BatchBlit、gco2D\_EnableAlphaBlend，使用字符串 "galStretchBlitDstNoAlpha"，并访问全局量 LAB\_000126d8，根据条件分支处理。

## 调用线索

[0x11f84](functions/0x11f84.c) → [0x12560](functions/0x12560.c) · [0x125e4](functions/0x125e4.c) → [0x12584](functions/0x12584.c) · [0x14b0c](functions/0x14b0c.c) → [0x14868](functions/0x14868.c) · [0x16a6c](functions/0x16a6c.c) → [0x18600](functions/0x18600.c) · [0x16e08](functions/0x16e08.c) → [0x18878](functions/0x18878.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c84650758526fcdc` 和地址查找待复核项。
