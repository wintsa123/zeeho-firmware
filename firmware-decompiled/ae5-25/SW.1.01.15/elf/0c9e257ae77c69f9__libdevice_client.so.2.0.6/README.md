<!-- index_readmes.py -->

# libdevice_client.so.2.0.6 · ARM:LE:32:v8 · 0c9e257ae77c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 97 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libdevice_client.so.2.0.6`

原件 SHA-256 `0c9e257ae77c69f9f443ee11edf550d2337d585e5ba16f3fa5afd78ce47583cc`

分析输入 SHA-256 `0c9e257ae77c69f9f443ee11edf550d2337d585e5ba16f3fa5afd78ce47583cc`

## 建议阅读顺序

共享库 · query、parents、HWControllerPath。以下功能依据静态注释推断。

- [0x12998](functions/0x12998.c) 实现 query：查询、读取或获取所需数据；调用 device::DeviceManager::query，操作全局量 DAT\_00024114，返回处理结果，反编译提示：通过 \*DAT\_00024114 + 0x20 处的函数指针间接调用。
- [0x129c4](functions/0x129c4.c) 实现 parents：处理相关业务逻辑；调用 device::DeviceManager::parents，操作全局量 DAT\_00024114，返回处理结果，反编译提示：通过 \*DAT\_00024114 + 0x24 处的函数指针间接调用。
- [0x129f0](functions/0x129f0.c) 实现 HWControllerPath：处理相关业务逻辑；调用 device::DeviceManager::HWControllerPath，操作全局量 DAT\_00024114，返回处理结果，反编译提示：通过 \*DAT\_00024114 + 0x28 处的函数指针间接调用。

## 调用线索

[0x125a4](functions/0x125a4.c) → [0x12888](functions/0x12888.c) · [0x1290c](functions/0x1290c.c) → [0x128ac](functions/0x128ac.c) · [0x12f50](functions/0x12f50.c) → [0x12ca8](functions/0x12ca8.c) · [0x12fe0](functions/0x12fe0.c) → [0x12ca8](functions/0x12ca8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0c9e257ae77c69f9` 和地址查找待复核项。
