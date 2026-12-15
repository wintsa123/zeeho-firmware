<!-- index_readmes.py -->

# libvehiclesignalmodule.so · ARM:LE:32:v8 · a61f742ae43a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,159 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 17 · 已判定 0 · 待运行验证 17

原件路径 `filesystems/spapp/lib/module/libvehiclesignalmodule.so`

原件 SHA-256 `a61f742ae43a2b13a978afe3010cd10154cfbbce848ba7df27dead721b83d16e`

分析输入 SHA-256 `a61f742ae43a2b13a978afe3010cd10154cfbbce848ba7df27dead721b83d16e`

## 建议阅读顺序

车辆属性映射与持久化。以下功能依据静态注释推断。

- [0x3fe48](functions/0x3fe48.c) 通过 Qt 元对象将浮点里程值作为车辆里程更新信号发出。
- [0x2db8c](functions/0x2db8c.c) 按整型车辆属性编号分派，将保养里程、分段行程、油耗、电压、唤醒源等转换为持久化属性。
- [0x303d2](functions/0x303d2.c) 在对象内循环生成电量和车速样本，发出电量、速度、灯光和元对象通知。该函数的电量来自本地计数，不能用来证明 MCU 数据流。

## 调用线索

[0x2a8d4](functions/0x2a8d4.c) → [0x2c7e0](functions/0x2c7e0.c) · [0x2c440](functions/0x2c440.c) → [0x2d3d0](functions/0x2d3d0.c) · [0x2c4ec](functions/0x2c4ec.c) → [0x314d8](functions/0x314d8.c) · [0x2c864](functions/0x2c864.c) → [0x2c804](functions/0x2c804.c) · [0x2cabc](functions/0x2cabc.c) → [0x2cab2](functions/0x2cab2.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a61f742ae43a2b13` 和地址查找待复核项。

[跨组件电量链路与待验证项](../../../../battery-review.md)
