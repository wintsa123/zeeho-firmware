<!-- index_readmes.py -->

# libxrpc.so · ARM:LE:32:v8 · b751fd79e429

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 156 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libxrpc.so`

原件 SHA-256 `b751fd79e429948c38fd4ace41d4c20ac5d059c7b8355057141530b27c398837`

分析输入 SHA-256 `b751fd79e429948c38fd4ace41d4c20ac5d059c7b8355057141530b27c398837`

## 建议阅读顺序

共享库 · queue、dequeue、threadLoop。以下功能依据静态注释推断。

- [0x13370](functions/0x13370.c) 实现 queue：处理相关业务逻辑；调用 ASyncTransformor::queue、malloc、LogPrint、exit、free，使用字符串 "&lt;3&gt;\[xrpc-serve\]\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。
- [0x13498](functions/0x13498.c) 实现 dequeue：处理相关业务逻辑；调用 ASyncTransformor::dequeue、XOSAL::Mutex::lock、std::\_\_detail::\_List\_node\_base::\_M\_unhook、operator\_delete、XOSAL::Mutex::unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x134f0](functions/0x134f0.c) 实现 threadLoop：处理相关业务逻辑；调用 ASyncTransformor::threadLoop、XOSAL::Semaphore::wait、XOSAL::Thread::exitPending、dequeue、TransCaller::processRecv，根据条件分支处理，包含循环遍历，返回处理结果。

## 调用线索

[0x12d80](functions/0x12d80.c) → [0x13140](functions/0x13140.c) · [0x12e40](functions/0x12e40.c) → [0x14450](functions/0x14450.c) · [0x12e9c](functions/0x12e9c.c) → [0x15170](functions/0x15170.c) · [0x131c4](functions/0x131c4.c) → [0x13164](functions/0x13164.c) · [0x143d0](functions/0x143d0.c) → [0x14450](functions/0x14450.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b751fd79e429948c` 和地址查找待复核项。
