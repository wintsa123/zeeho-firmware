<!-- index_readmes.py -->

# libanmlogo.so · ARM:LE:32:v8 · b1388bbebffa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 11 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libanmlogo.so`

原件 SHA-256 `b1388bbebffa9125b62271b2f8c1bfab2657d3b69a9d1b4cdfc93f1358465f99`

分析输入 SHA-256 `b1388bbebffa9125b62271b2f8c1bfab2657d3b69a9d1b4cdfc93f1358465f99`

## 建议阅读顺序

共享库 · anm\_logo\_stop\_pe。以下功能依据静态注释推断。

- [0x1046c](functions/0x1046c.c) 实现 anm\_logo\_stop\_pe：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "PFC\_ANMLOGO"，返回处理结果。
- [0x103c8](functions/0x103c8.c) 直接返回，伪代码中未见其他操作。
- [0x103f4](functions/0x103f4.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10354](functions/0x10354.c) → [0x103a4](functions/0x103a4.c) · [0x10428](functions/0x10428.c) → [0x103c8](functions/0x103c8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b1388bbebffa9125` 和地址查找待复核项。
