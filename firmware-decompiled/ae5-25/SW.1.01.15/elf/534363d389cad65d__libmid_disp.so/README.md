<!-- index_readmes.py -->

# libmid_disp.so · ARM:LE:32:v8 · 534363d389ca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 115 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libmid_disp.so`

原件 SHA-256 `534363d389cad65d892599ac971276c93c46b83eb3c1055106da1210836864b7`

分析输入 SHA-256 `534363d389cad65d892599ac971276c93c46b83eb3c1055106da1210836864b7`

## 建议阅读顺序

共享库 · MID\_DISP\_SetDispSpanMode、MID\_DISP\_GetDispSpanMode、MID\_DISP\_GetSrcAfd。以下功能依据静态注释推断。

- [0x11cc0](functions/0x11cc0.c) 实现 MID\_DISP\_SetDispSpanMode：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
- [0x11d1c](functions/0x11d1c.c) 实现 MID\_DISP\_GetDispSpanMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，按多分支选择处理路径，读写参数对象字段。
- [0x11d90](functions/0x11d90.c) 实现 MID\_DISP\_GetSrcAfd：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x11b48](functions/0x11b48.c) → [0x11bf8](functions/0x11bf8.c) · [0x11c7c](functions/0x11c7c.c) → [0x11c1c](functions/0x11c1c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `534363d389cad65d` 和地址查找待复核项。
