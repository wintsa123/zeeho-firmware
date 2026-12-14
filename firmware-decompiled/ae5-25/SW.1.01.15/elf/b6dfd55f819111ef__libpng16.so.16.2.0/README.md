<!-- index_readmes.py -->

# libpng16.so.16.2.0 · ARM:LE:32:v8 · b6dfd55f8191

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 604 · 未确认 445 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 14 · 已解释 0 · 剩余疑点 14

原件路径 `filesystems/spsdk/lib/libpng16.so.16.2.0`

原件 SHA-256 `b6dfd55f819111ef3e6ba7fa11a8f254603fba55658316a2f5e7e0d2474c49e5`

分析输入 SHA-256 `b6dfd55f819111ef3e6ba7fa11a8f254603fba55658316a2f5e7e0d2474c49e5`

## 建议阅读顺序

PNG 图像编解码。以下功能依据静态注释推断。

- [0x1537c](functions/0x1537c.c) 将调用转交给 png\_get\_header\_ver，不传入参数。
- [0x153ec](functions/0x153ec.c) 直接返回常量 0x296a。
- [0x18270](functions/0x18270.c) 读取并返回 param\_1 偏移 0x40c 处的字段。

## 调用线索

[0x14034](functions/0x14034.c) → [0x14798](functions/0x14798.c) · [0x1481c](functions/0x1481c.c) → [0x147bc](functions/0x147bc.c) · [0x14930](functions/0x14930.c) → [0x27150](functions/0x27150.c) · [0x1496c](functions/0x1496c.c) → [0x14860](functions/0x14860.c) · [0x14ab2](functions/0x14ab2.c) → [0x17224](functions/0x17224.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b6dfd55f819111ef` 和地址查找待复核项。
