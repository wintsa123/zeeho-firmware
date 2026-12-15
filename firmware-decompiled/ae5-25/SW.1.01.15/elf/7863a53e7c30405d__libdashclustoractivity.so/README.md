<!-- index_readmes.py -->

# libdashclustoractivity.so · ARM:LE:32:v8 · 7863a53e7c30

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 7,461 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 145 · 已判定 1 · 待运行验证 144

原件路径 `filesystems/spapp/lib/activity/default/libdashclustoractivity.so`

原件 SHA-256 `7863a53e7c30405dee7ba671fbb2de17b62bbe58709ebbc45ebebe7cf8a1909b`

分析输入 SHA-256 `7863a53e7c30405dee7ba671fbb2de17b62bbe58709ebbc45ebebe7cf8a1909b`

## 建议阅读顺序

仪表主题、车速和按键显示。以下功能依据静态注释推断。

- [0x100af0](functions/0x100af0.c) 输出车速输入和换算值的调试信息，将原始输入写入对象偏移 0x1c0，供 refresh\_speed 读取。
- [0xf7730](functions/0xf7730.c) 从偏移 0x1c0 读取车速，跳过 0xffff，按配置分段换算并按需转为英里单位。0xf77a2 尾跳到当前主题的 updateViewSpeed。
- [0x17f118](functions/0x17f118.c) 由 BaseWidget::qt\_metacall（0x18011c）转入，按元方法编号分派调用，支持按信号指针反查编号。

## 调用线索

[0xa1bc4](functions/0xa1bc4.c) → [0xb937c](functions/0xb937c.c) · [0xa1e24](functions/0xa1e24.c) → [0x16f2b4](functions/0x16f2b4.c) · [0xa2974](functions/0xa2974.c) → [0xdc3ac](functions/0xdc3ac.c) · [0xa2b20](functions/0xa2b20.c) → [0xdfd4c](functions/0xdfd4c.c) · [0xa32e0](functions/0xa32e0.c) → [0x1771c0](functions/0x1771c0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7863a53e7c30405d` 和地址查找待复核项。

[跨组件电量链路与待验证项](../../../../battery-review.md)
