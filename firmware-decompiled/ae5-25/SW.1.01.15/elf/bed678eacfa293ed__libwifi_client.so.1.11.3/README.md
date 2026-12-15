<!-- index_readmes.py -->

# libwifi_client.so.1.11.3 · ARM:LE:32:v8 · bed678eacfa2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 183 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libwifi_client.so.1.11.3`

原件 SHA-256 `bed678eacfa293ed95179c191b778a54519885e8ee20c197c0f18eeafa8b521b`

分析输入 SHA-256 `bed678eacfa293ed95179c191b778a54519885e8ee20c197c0f18eeafa8b521b`

## 建议阅读顺序

无线网络。以下功能依据静态注释推断。

- [0x15748](functions/0x15748.c) 实现 servicename：处理相关业务逻辑；调用 network::WifiServiceInfo::servicename，使用字符串 "wifi.accessory.manager"，返回处理结果。
- [0x1576e](functions/0x1576e.c) 实现 protocol：处理相关业务逻辑；调用 network::WifiServiceInfo::protocol、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
- [0x1665c](functions/0x1665c.c) 实现 self：处理相关业务逻辑；调用 network::WifiManager::self、operator\_new、WifiManager、android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，返回处理结果。

## 调用线索

[0x15380](functions/0x15380.c) → [0x15680](functions/0x15680.c) · [0x15704](functions/0x15704.c) → [0x156a4](functions/0x156a4.c) · [0x15aa8](functions/0x15aa8.c) → [0x1578c](functions/0x1578c.c) · [0x15ab2](functions/0x15ab2.c) → [0x1578c](functions/0x1578c.c) · [0x15cd0](functions/0x15cd0.c) → [0x15b90](functions/0x15b90.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bed678eacfa293ed` 和地址查找待复核项。
