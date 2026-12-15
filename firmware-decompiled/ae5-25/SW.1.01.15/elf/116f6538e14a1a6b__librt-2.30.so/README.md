<!-- index_readmes.py -->

# librt-2.30.so · ARM:LE:32:v8 · 116f6538e14a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 125 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/rootfs/lib/librt-2.30.so`

原件 SHA-256 `116f6538e14a1a6b2bc48eb814a89215df44a25c5b1f706af8e4bc70a2f7cd66`

分析输入 SHA-256 `116f6538e14a1a6b2bc48eb814a89215df44a25c5b1f706af8e4bc70a2f7cd66`

## 建议阅读顺序

共享库 · entry、aio\_cancel64、aio\_fsync。以下功能依据静态注释推断。

- [0x422017d0](functions/0x422017d0.c) 实现 entry：处理相关业务逻辑；调用 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym、\_\_libc\_fatal，使用字符串 "libgcc\_s.so.1"，并访问全局量 DAT\_4221524c，根据条件分支处理。
- [0x42201920](functions/0x42201920.c) 实现 aio\_cancel64：中止执行流程或报告断言失败；调用 fcntl、coprocessor\_movefromRt、pthread\_mutex\_lock、FUN\_42201b8c、FUN\_42201bb4，使用字符串 "req-&gt;running == yes \|\| req-&gt;running == queued"，并访问全局量 DAT\_42215174，根据条件分支处理。
- [0x42201a90](functions/0x42201a90.c) 实现 aio\_fsync：处理相关业务逻辑；调用 coprocessor\_movefromRt、fcntl、FUN\_422020ac，根据条件分支处理，返回处理结果。

## 调用线索

[0x42201920](functions/0x42201920.c) → [0x42201b8c](functions/0x42201b8c.c) · [0x42201920](functions/0x42201920.c) → [0x42201bb4](functions/0x42201bb4.c) · [0x42201920](functions/0x42201920.c) → [0x42202cd4](functions/0x42202cd4.c) · [0x42201920](functions/0x42201920.c) → [0x42201b3c](functions/0x42201b3c.c) · [0x42201a90](functions/0x42201a90.c) → [0x422020ac](functions/0x422020ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `116f6538e14a1a6b` 和地址查找待复核项。
