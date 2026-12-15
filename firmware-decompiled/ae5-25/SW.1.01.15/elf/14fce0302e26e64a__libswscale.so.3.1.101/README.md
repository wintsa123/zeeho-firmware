<!-- index_readmes.py -->

# libswscale.so.3.1.101 · ARM:LE:32:v8 · 14fce0302e26

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 420 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libswscale.so.3.1.101`

原件 SHA-256 `14fce0302e26e64a640765bf9c1b412b6eea224414bd805f5d6e8006a043f431`

分析输入 SHA-256 `14fce0302e26e64a640765bf9c1b412b6eea224414bd805f5d6e8006a043f431`

## 建议阅读顺序

共享库 · sws\_rgb2rgb\_init、sws\_init\_context、sws\_get\_class。以下功能依据静态注释推断。

- [0x12d54](functions/0x12d54.c) 实现 sws\_rgb2rgb\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000611ec、LAB\_00031e3c\_1，使用常量 0x32271、0x32c1d、0x32bb1。
- [0x1440c](functions/0x1440c.c) 实现 sws\_init\_context：中止执行流程或报告断言失败；调用 av\_get\_cpu\_flags、sws\_rgb2rgb\_init、FUN\_000131f0、av\_log、sws\_setColorspaceDetails，使用字符串 "deprecated pixel format used, make sure you d…"，并访问全局量 DAT\_000611ec，根据条件分支处理。
- [0x1bd5c](functions/0x1bd5c.c) 实现 sws\_get\_class：查询、读取或获取所需数据；返回处理结果。

## 调用线索

[0x1440c](functions/0x1440c.c) → [0x12d54](functions/0x12d54.c) · [0x1440c](functions/0x1440c.c) → [0x131f0](functions/0x131f0.c) · [0x1440c](functions/0x1440c.c) → [0x3fd78](functions/0x3fd78.c) · [0x1440c](functions/0x1440c.c) → [0x3fa60](functions/0x3fa60.c) · [0x1440c](functions/0x1440c.c) → [0x3fd58](functions/0x3fd58.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `14fce0302e26e64a` 和地址查找待复核项。
