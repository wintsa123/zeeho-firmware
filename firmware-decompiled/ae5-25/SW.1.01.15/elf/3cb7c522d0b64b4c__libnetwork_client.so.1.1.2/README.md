<!-- index_readmes.py -->

# libnetwork_client.so.1.1.2 · ARM:LE:32:v8 · 3cb7c522d0b6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 153 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnetwork_client.so.1.1.2`、`filesystems/spsdk/lib/libnetwork_client.so.1.1.3`

原件 SHA-256 `3cb7c522d0b64b4c258a9fe951e6e4df0ca7ca186f73accc1b54564ba566bf90`

分析输入 SHA-256 `3cb7c522d0b64b4c258a9fe951e6e4df0ca7ca186f73accc1b54564ba566bf90`

## 建议阅读顺序

共享库 · servicename、protocol、self。以下功能依据静态注释推断。

- [0x142a8](functions/0x142a8.c) 实现 servicename：处理相关业务逻辑；调用 network::NetworkServiceInfo::servicename，使用字符串 "network.accessory.manager"，返回处理结果。
- [0x142ce](functions/0x142ce.c) 实现 protocol：处理相关业务逻辑；调用 network::NetworkServiceInfo::protocol、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
- [0x14ee0](functions/0x14ee0.c) 实现 self：处理相关业务逻辑；调用 network::NetworkManagerItf::self、operator\_new、NetworkManager::NetworkManager、android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，返回处理结果。

## 调用线索

[0x13eec](functions/0x13eec.c) → [0x141e0](functions/0x141e0.c) · [0x14264](functions/0x14264.c) → [0x14204](functions/0x14204.c) · [0x14470](functions/0x14470.c) → [0x14330](functions/0x14330.c) · [0x14470](functions/0x14470.c) → [0x14414](functions/0x14414.c) · [0x1474c](functions/0x1474c.c) → [0x142ea](functions/0x142ea.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3cb7c522d0b64b4c` 和地址查找待复核项。
