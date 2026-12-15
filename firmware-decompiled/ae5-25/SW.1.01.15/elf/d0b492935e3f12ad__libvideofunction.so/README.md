<!-- index_readmes.py -->

# libvideofunction.so · ARM:LE:32:v8 · d0b492935e3f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 184 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 0 · 待运行验证 4

原件路径 `filesystems/spsdk/lib/libvideofunction.so`

原件 SHA-256 `d0b492935e3f12ade0f97b6ca551cd2bda18dd2840ca3e1b010fd072c175441d`

分析输入 SHA-256 `d0b492935e3f12ade0f97b6ca551cd2bda18dd2840ca3e1b010fd072c175441d`

## 建议阅读顺序

共享库 · putFrame、getFrame、getDispFbNum。以下功能依据静态注释推断。

- [0x13540](functions/0x13540.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x130e8 尾跳到 PE\_VPP\_PutFrame，本件目标 0x15034。伪代码可能省略透传参数。
- [0x13548](functions/0x13548.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x12f14 尾跳到 PE\_VPP\_GetFrame，本件目标 0x1508c。伪代码可能省略透传参数。
- [0x13550](functions/0x13550.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x13024 尾跳到 PE\_VPP\_DispFbGetNum，本件目标 0x150e4。伪代码可能省略透传参数。

## 调用线索

[0x12ce0](functions/0x12ce0.c) → [0x13168](functions/0x13168.c) · [0x12d24](functions/0x12d24.c) → [0x13e44](functions/0x13e44.c) · [0x130c4](functions/0x130c4.c) → [0x136bc](functions/0x136bc.c) · [0x13140](functions/0x13140.c) → [0x14944](functions/0x14944.c) · [0x131ec](functions/0x131ec.c) → [0x1318c](functions/0x1318c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d0b492935e3f12ad` 和地址查找待复核项。
