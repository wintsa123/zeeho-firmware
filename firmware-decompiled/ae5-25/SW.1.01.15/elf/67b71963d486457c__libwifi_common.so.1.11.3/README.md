<!-- index_readmes.py -->

# libwifi_common.so.1.11.3 · ARM:LE:32:v8 · 67b71963d486

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 217 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 0 · 待运行验证 4

原件路径 `filesystems/spsdk/lib/libwifi_common.so.1.11.3`

原件 SHA-256 `67b71963d486457ce371e4b8314a1ae90871e0b4d21a7e37770838efa1594c2b`

分析输入 SHA-256 `67b71963d486457ce371e4b8314a1ae90871e0b4d21a7e37770838efa1594c2b`

## 建议阅读顺序

无线网络。以下功能依据静态注释推断。

- [0x162a0](functions/0x162a0.c) 实现 toString\[abi:cxx11\]：处理相关业务逻辑；调用 network::VendorSpecificConfig::toString\_abi\_cxx11\_、std::\_\_cxx11::string::\_S\_copy\_chars、sprintf、std::\_\_cxx11::string::append，使用字符串 "%02X"，根据条件分支处理，包含循环遍历。
- [0x163d8](functions/0x163d8.c) 实现 serialization：处理相关业务逻辑；调用 network::WMSItemCommon::serialization，读写参数对象字段，返回处理结果。
- [0x16436](functions/0x16436.c) 实现 serialization：处理相关业务逻辑；调用 network::WMSItemConfig::serialization，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x15e5c](functions/0x15e5c.c) → [0x161d8](functions/0x161d8.c) · [0x1625c](functions/0x1625c.c) → [0x161fc](functions/0x161fc.c) · [0x174a0](functions/0x174a0.c) → [0x1713c](functions/0x1713c.c) · [0x174a8](functions/0x174a8.c) → [0x1713c](functions/0x1713c.c) · [0x174b0](functions/0x174b0.c) → [0x1713c](functions/0x1713c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `67b71963d486457c` 和地址查找待复核项。
