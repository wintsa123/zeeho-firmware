<!-- index_readmes.py -->

# libcomwidgets.so.1.0.0 · ARM:LE:32:v8 · ee683ed67e65

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,083 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spapp/lib/libcomwidgets.so.1.0.0`

原件 SHA-256 `ee683ed67e6512293262c157cd4e216b6b7a91a4deb3c52bf9952408bb139efb`

分析输入 SHA-256 `ee683ed67e6512293262c157cd4e216b6b7a91a4deb3c52bf9952408bb139efb`

## 建议阅读顺序

共享库 · entry、qRound、painterColor。以下功能依据静态注释推断。

- [0x41fe6728](functions/0x41fe6728.c) 库加载构造函数：构造两个全局 QFont 并注册进程退出时的析构，同时调用 QColor::invalidate 使颜色缓存失效。
- [0x41fe6884](functions/0x41fe6884.c) Qt qRound 浮点取整：对输入 float 做四舍五入返回 int，并处理负数与 NaN 边界。
- [0x41fe6960](functions/0x41fe6960.c) SpMaskBackground::painterColor() const：以值返回偏移 0x18 处保存的掩膜画笔颜色 QColor。

## 调用线索

[0x41fe4d64](functions/0x41fe4d64.c) → [0x41fe67bc](functions/0x41fe67bc.c) · [0x41fe5254](functions/0x41fe5254.c) → [0x41fe68c8](functions/0x41fe68c8.c) · [0x41fe5290](functions/0x41fe5290.c) → [0x41fe88d8](functions/0x41fe88d8.c) · [0x41fe5378](functions/0x41fe5378.c) → [0x41fe6d58](functions/0x41fe6d58.c) · [0x41fe5918](functions/0x41fe5918.c) → [0x41fe9a44](functions/0x41fe9a44.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ee683ed67e651229` 和地址查找待复核项。
