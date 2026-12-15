<!-- index_readmes.py -->

# libaiot.so · ARM:LE:32:v8 · c5a3fe2dd5f6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,002 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 37 · 已判定 4 · 待运行验证 33

原件路径 `filesystems/spsdk/lib/libaiot.so`

原件 SHA-256 `c5a3fe2dd5f6061aa6d7431f7832f49f1dea08d63885fd89dfadb60a94914680`

分析输入 SHA-256 `c5a3fe2dd5f6061aa6d7431f7832f49f1dea08d63885fd89dfadb60a94914680`

## 建议阅读顺序

共享库 · core\_sysdep\_malloc、core\_sysdep\_time、core\_sysdep\_sleep。以下功能依据静态注释推断。

- [0x1a4b0](functions/0x1a4b0.c) 实现 core\_sysdep\_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN\_0001a44a，使用字符串 "sysdep malloc failed "，根据条件分支处理，返回处理结果。
- [0x1a4d0](functions/0x1a4d0.c) 实现 core\_sysdep\_time：处理相关业务逻辑；调用 gettimeofday、FUN\_00038900，返回处理结果。
- [0x1a500](functions/0x1a500.c) 实现 core\_sysdep\_sleep：执行同步、等待或加解锁操作；操作全局量 LAB\_0001975c。

## 调用线索

[0x1a4b0](functions/0x1a4b0.c) → [0x1a44a](functions/0x1a44a.c) · [0x1a4d0](functions/0x1a4d0.c) → [0x38900](functions/0x38900.c) · [0x19074](functions/0x19074.c) → [0x1a358](functions/0x1a358.c) · [0x1a3dc](functions/0x1a3dc.c) → [0x1a37c](functions/0x1a37c.c) · [0x1a578](functions/0x1a578.c) → [0x1a44a](functions/0x1a44a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c5a3fe2dd5f6061a` 和地址查找待复核项。
