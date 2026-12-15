<!-- index_readmes.py -->

# cfg80211.ko · ARM:LE:32:v8 · e0ed2ceca31a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 518 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/drivers/cfg80211.ko`

原件 SHA-256 `e0ed2ceca31a88c9dfc3859361952946214c39697d886761efef7a5d88e035a0`

分析输入 SHA-256 `e0ed2ceca31a88c9dfc3859361952946214c39697d886761efef7a5d88e035a0`

## 建议阅读顺序

内核模块 · cfg80211\_event\_work、cfg80211\_sched\_scan\_stop\_wk、wiphy\_new\_nm。以下功能依据静态注释推断。

- [0x10110](functions/0x10110.c) 实现 cfg80211\_event\_work：处理相关业务逻辑；调用 rtnl\_lock、cfg80211\_process\_rdev\_events、rtnl\_unlock，读写参数对象字段。
- [0x10128](functions/0x10128.c) 实现 cfg80211\_sched\_scan\_stop\_wk：清理、释放相关资源或注销对象；调用 rtnl\_lock、\_\_cfg80211\_stop\_sched\_scan、rtnl\_unlock，读写参数对象字段。
- [0x10140](functions/0x10140.c) 实现 wiphy\_new\_nm：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、\_\_kmalloc、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "net/wireless/core.c"，并访问全局量 LAB\_000102aa，根据条件分支处理。

## 调用线索

[0x10110](functions/0x10110.c) → [0x13530](functions/0x13530.c) · [0x10128](functions/0x10128.c) → [0x16ef8](functions/0x16ef8.c) · [0x10140](functions/0x10140.c) → [0x10038](functions/0x10038.c) · [0x1060c](functions/0x1060c.c) → [0x25f88](functions/0x25f88.c) · [0x1060c](functions/0x1060c.c) → [0x15bd0](functions/0x15bd0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e0ed2ceca31a88c9` 和地址查找待复核项。
