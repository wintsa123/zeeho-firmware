<!-- index_readmes.py -->

# libGAL.so · ARM:LE:32:v8 · b11f241821a6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 815 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 2 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libGAL.so`

原件 SHA-256 `b11f241821a60768fe71e3eb17d21f965652378cd7e9e2ef147ec25a60e934b2`

分析输入 SHA-256 `b11f241821a60768fe71e3eb17d21f965652378cd7e9e2ef147ec25a60e934b2`

## 建议阅读顺序

共享库 · gcoBRUSH\_Destroy、gcoBRUSH\_Delete、gcoBRUSH\_ConstructSingleColor。以下功能依据静态注释推断。

- [0x18c50](functions/0x18c50.c) 实现 gcoBRUSH\_Destroy：清理、释放相关资源或注销对象；调用 gco2D\_GetBrushCache、gcoBRUSH\_CACHE\_DeleteBrush、gcoOS\_DebugStatus2Name，操作全局量 DAT\_000554f4，根据条件分支处理，读写参数对象字段。
- [0x18c8c](functions/0x18c8c.c) 实现 gcoBRUSH\_Delete：清理、释放相关资源或注销对象；调用 gcoOS\_Free，操作全局量 DAT\_000554f4，根据条件分支处理，读写参数对象字段。
- [0x18ee8](functions/0x18ee8.c) 实现 gcoBRUSH\_ConstructSingleColor：处理相关业务逻辑；调用 FUN\_00018ccc、gcoOS\_DebugStatus2Name，操作全局量 DAT\_000554f4，根据条件分支处理，返回处理结果。

## 调用线索

[0x18ee8](functions/0x18ee8.c) → [0x18ccc](functions/0x18ccc.c) · [0x17ef8](functions/0x17ef8.c) → [0x18ab4](functions/0x18ab4.c) · [0x18a78](functions/0x18a78.c) → [0x368c4](functions/0x368c4.c) · [0x18b38](functions/0x18b38.c) → [0x18ad8](functions/0x18ad8.c) · [0x18b7c](functions/0x18b7c.c) → [0x2e84c](functions/0x2e84c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b11f241821a60768` 和地址查找待复核项。
