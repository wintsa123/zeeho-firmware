<!-- index_readmes.py -->

# libQt5Xml.so.5.3.2 · ARM:LE:32:v8 · 6ff639559cc9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 945 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 16 · 已判定 1 · 待运行验证 15

原件路径 `filesystems/spsdk/qt/lib/libQt5Xml.so.5.3.2`

原件 SHA-256 `6ff639559cc988091f2b7d9d39cef60a1b6fa6ae82afadbfb22ed2a16cf114d2`

分析输入 SHA-256 `6ff639559cc988091f2b7d9d39cef60a1b6fa6ae82afadbfb22ed2a16cf114d2`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x1c6a4](functions/0x1c6a4.c) 实现 nodeType：处理相关业务逻辑；调用 QDomNode::nodeType，根据条件分支处理，返回处理结果。
- [0x1c6b2](functions/0x1c6b2.c) 实现 normalize：处理相关业务逻辑；调用 QDomNode::normalize，根据条件分支处理，返回处理结果。
- [0x1c6fc](functions/0x1c6fc.c) 实现 isAttr：检查条件或比较数据并返回判断结果；调用 QDomNode::isAttr、FUN\_00021bf0，根据条件分支处理，返回处理结果。

## 调用线索

[0x1c6fc](functions/0x1c6fc.c) → [0x21bf0](functions/0x21bf0.c) · [0x1b6f4](functions/0x1b6f4.c) → [0x1c1c8](functions/0x1c1c8.c) · [0x1c24c](functions/0x1c24c.c) → [0x1c1ec](functions/0x1c1ec.c) · [0x1c3f0](functions/0x1c3f0.c) → [0x21b96](functions/0x21b96.c) · [0x1c464](functions/0x1c464.c) → [0x21b1a](functions/0x21b1a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6ff639559cc98809` 和地址查找待复核项。
