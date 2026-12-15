<!-- index_readmes.py -->

# libdevice_detector_1_0.so.0.0.0 · ARM:LE:32:v8 · ab7c50bd032e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 183 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libdevice_detector_1_0.so.0.0.0`

原件 SHA-256 `ab7c50bd032e058dc6262eccfbc476e7502422a7eff3c337ea63811eea803993`

分析输入 SHA-256 `ab7c50bd032e058dc6262eccfbc476e7502422a7eff3c337ea63811eea803993`

## 建议阅读顺序

共享库 · do\_construct、do\_copy、do\_splat。以下功能依据静态注释推断。

- [0x13834](functions/0x13834.c) 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
- [0x13844](functions/0x13844.c) 实现 do\_copy：复制、移动或整理数据；调用 android::String8::String8，包含循环遍历，读写参数对象字段，返回处理结果。
- [0x13860](functions/0x13860.c) 实现 do\_splat：处理相关业务逻辑；调用 android::String8::String8，包含循环遍历，读写参数对象字段，返回处理结果。

## 调用线索

[0x1331c](functions/0x1331c.c) → [0x1376c](functions/0x1376c.c) · [0x137f0](functions/0x137f0.c) → [0x13790](functions/0x13790.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ab7c50bd032e058d` 和地址查找待复核项。
