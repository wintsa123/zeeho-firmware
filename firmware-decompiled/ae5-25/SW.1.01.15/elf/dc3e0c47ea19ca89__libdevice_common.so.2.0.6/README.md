<!-- index_readmes.py -->

# libdevice_common.so.2.0.6 · ARM:LE:32:v8 · dc3e0c47ea19

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 417 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 8 · 已判定 0 · 待运行验证 8

原件路径 `filesystems/spsdk/lib/libdevice_common.so.2.0.6`

原件 SHA-256 `dc3e0c47ea19ca89bf51fd32872b61f935958b5010cdeb74c2bc596c72ad956f`

分析输入 SHA-256 `dc3e0c47ea19ca89bf51fd32872b61f935958b5010cdeb74c2bc596c72ad956f`

## 建议阅读顺序

共享库 · startup、shutdown、query。以下功能依据静态注释推断。

- [0x1d43c](functions/0x1d43c.c) 实现 startup：处理相关业务逻辑；调用 device::BnDeviceManager::startup，返回处理结果。
- [0x1d44c](functions/0x1d44c.c) 实现 shutdown：清理、释放相关资源或注销对象；调用 device::BnDeviceManager::shutdown，返回处理结果。
- [0x1d45c](functions/0x1d45c.c) 实现 query：查询、读取或获取所需数据；调用 device::BnDeviceManager::query，读写参数对象字段，返回处理结果。

## 调用线索

[0x1cc38](functions/0x1cc38.c) → [0x1d358](functions/0x1d358.c) · [0x1d3dc](functions/0x1d3dc.c) → [0x1d37c](functions/0x1d37c.c) · [0x1d97c](functions/0x1d97c.c) → [0x1d950](functions/0x1d950.c) · [0x1e280](functions/0x1e280.c) → [0x1e1a0](functions/0x1e1a0.c) · [0x1e294](functions/0x1e294.c) → [0x1e1a0](functions/0x1e1a0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `dc3e0c47ea19ca89` 和地址查找待复核项。
