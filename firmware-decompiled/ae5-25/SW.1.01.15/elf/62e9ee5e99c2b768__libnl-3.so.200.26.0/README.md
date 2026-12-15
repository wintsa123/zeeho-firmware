<!-- index_readmes.py -->

# libnl-3.so.200.26.0 · ARM:LE:32:v8 · 62e9ee5e99c2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 569 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 0 · 待运行验证 7

原件路径 `filesystems/spsdk/lib/libnl-3.so.200.26.0`

原件 SHA-256 `62e9ee5e99c2b768fec3e42ae2567b05f6636a88dd0b7f4731751b627ff33337`

分析输入 SHA-256 `62e9ee5e99c2b768fec3e42ae2567b05f6636a88dd0b7f4731751b627ff33337`

## 建议阅读顺序

Netlink 通信。以下功能依据静态注释推断。

- [0x16810](functions/0x16810.c) 实现 nl\_addr\_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理，读写参数对象字段。
- [0x16828](functions/0x16828.c) 实现 nl\_addr\_build：处理相关业务逻辑；调用 nl\_addr\_alloc、memcpy，根据条件分支处理，返回处理结果。
- [0x16860](functions/0x16860.c) 实现 nl\_addr\_alloc\_attr：初始化、分配或创建对象并建立所需关联；调用 nla\_data、nla\_len、nl\_addr\_build。

## 调用线索

[0x15b14](functions/0x15b14.c) → [0x166ec](functions/0x166ec.c) · [0x16770](functions/0x16770.c) → [0x16710](functions/0x16710.c) · [0x168a0](functions/0x168a0.c) → [0x167b4](functions/0x167b4.c) · [0x1698c](functions/0x1698c.c) → [0x1b1b8](functions/0x1b1b8.c) · [0x16bc8](functions/0x16bc8.c) → [0x1b1b8](functions/0x1b1b8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `62e9ee5e99c2b768` 和地址查找待复核项。
