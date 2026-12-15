<!-- index_readmes.py -->

# libitm.so.1.0.0 · ARM:LE:32:v8 · fb2d252cc872

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 301 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 72 · 已判定 1 · 待运行验证 71

原件路径 `filesystems/rootfs/lib/libitm.so.1.0.0`

原件 SHA-256 `fb2d252cc8725d1e031da6499cb5a1808477b97e2c6090937830f15b38f5620b`

分析输入 SHA-256 `fb2d252cc8725d1e031da6499cb5a1808477b97e2c6090937830f15b38f5620b`

## 建议阅读顺序

共享库 · new、nothrow\_t\_const&amp;)、new\[\]。以下功能依据静态注释推断。

- [0x1434c](functions/0x1434c.c) 实现 new：初始化、分配或创建对象并建立所需关联；调用 operator\_new、coprocessor\_movefromRt、FUN\_0001413c，根据条件分支处理，返回处理结果。
- [0x14380](functions/0x14380.c) 实现 nothrow\_t\_const&amp;)：处理相关业务逻辑；调用 new、operator\_new、std::nothrow\_t\_const\_\_、coprocessor\_movefromRt、FUN\_0001413c，操作全局量 LAB\_00014334\_1，根据条件分支处理。
- [0x143ac](functions/0x143ac.c) 实现 new\[\]：初始化、分配或创建对象并建立所需关联；调用 new\_\_、operator\_new\_\_、coprocessor\_movefromRt、FUN\_0001413c，根据条件分支处理，返回处理结果。

## 调用线索

[0x1434c](functions/0x1434c.c) → [0x1413c](functions/0x1413c.c) · [0x14380](functions/0x14380.c) → [0x1413c](functions/0x1413c.c) · [0x143ac](functions/0x143ac.c) → [0x1413c](functions/0x1413c.c) · [0x139a4](functions/0x139a4.c) → [0x13d7c](functions/0x13d7c.c) · [0x13e00](functions/0x13e00.c) → [0x13da0](functions/0x13da0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `fb2d252cc8725d1e` 和地址查找待复核项。
