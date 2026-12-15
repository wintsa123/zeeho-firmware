<!-- index_readmes.py -->

# libdevice_manager.so.2.0.6 · ARM:LE:32:v8 · f1b5c7880663

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 154 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

原件路径 `filesystems/spsdk/lib/libdevice_manager.so.2.0.6`

原件 SHA-256 `f1b5c78806633bc6a9074391ff3a82ad4796a8e8fa4b2655a668e74caf1fd8ef`

分析输入 SHA-256 `f1b5c78806633bc6a9074391ff3a82ad4796a8e8fa4b2655a668e74caf1fd8ef`

## 建议阅读顺序

共享库 · startup、do\_construct、getVersion。以下功能依据静态注释推断。

- [0x145b0](functions/0x145b0.c) 实现 startup：处理相关业务逻辑；调用 sp\_device::SPDeviceManagerImpl::startup，返回处理结果。
- [0x145e4](functions/0x145e4.c) 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
- [0x145f4](functions/0x145f4.c) 实现 getVersion：查询、读取或获取所需数据；调用 sp\_device::SPDeviceManagerImpl::getVersion、android::String8::\~String8，使用字符串 "2.0"，返回处理结果。

## 调用线索

[0x14188](functions/0x14188.c) → [0x144e8](functions/0x144e8.c) · [0x14484](functions/0x14484.c) → [0x147e4](functions/0x147e4.c) · [0x1456c](functions/0x1456c.c) → [0x1450c](functions/0x1450c.c) · [0x147fe](functions/0x147fe.c) → [0x147e4](functions/0x147e4.c) · [0x14abc](functions/0x14abc.c) → [0x14790](functions/0x14790.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f1b5c78806633bc6` 和地址查找待复核项。
