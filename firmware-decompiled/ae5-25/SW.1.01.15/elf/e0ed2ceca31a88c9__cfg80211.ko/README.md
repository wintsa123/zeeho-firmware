<!-- index_readmes.py -->

# cfg80211.ko · ARM:LE:32:v8 · e0ed2ceca31a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 518 · 未确认 482 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/drivers/cfg80211.ko`

原件 SHA-256 `e0ed2ceca31a88c9dfc3859361952946214c39697d886761efef7a5d88e035a0`

分析输入 SHA-256 `e0ed2ceca31a88c9dfc3859361952946214c39697d886761efef7a5d88e035a0`

## 建议阅读顺序

内核模块 · nl80211\_set\_tx\_bitrate\_mask、nl80211\_set\_wiphy。以下功能依据静态注释推断。

- [0x1eb9c](functions/0x1eb9c.c) 构造 108 字节的发送速率掩码，解析成功后调用驱动表的设置回调，缺少回调返回 -95。
- [0x242a4](functions/0x242a4.c) 处理 nl80211 无线设备配置，解析队列参数并按四字节对齐逐项调用驱动，任一项出错即返回。
- [0x1e890](functions/0x1e890.c) 构造按频段划分的发送速率掩码，核对传统速率和 HT、VHT 选择，超出设备能力的索引返回 -22。

## 调用线索

[0x1eb9c](functions/0x1eb9c.c) → [0x1e890](functions/0x1e890.c) · [0x242a4](functions/0x242a4.c) → [0x241b0](functions/0x241b0.c) · [0x242a4](functions/0x242a4.c) → [0x10f44](functions/0x10f44.c) · [0x242a4](functions/0x242a4.c) → [0x20648](functions/0x20648.c) · [0x10110](functions/0x10110.c) → [0x13530](functions/0x13530.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e0ed2ceca31a88c9` 和地址查找待复核项。
