<!-- index_readmes.py -->

# libgomp.so.1.0.0 · ARM:LE:32:v8 · a3866a643370

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 640 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 16 · 已判定 3 · 待运行验证 13

原件路径 `filesystems/rootfs/lib/libgomp.so.1.0.0`

原件 SHA-256 `a3866a6433706791120000090ed0272bb5f4b413f950e4ce3e47d64e348ed0a8`

分析输入 SHA-256 `a3866a6433706791120000090ed0272bb5f4b413f950e4ce3e47d64e348ed0a8`

## 建议阅读顺序

共享库 · GOMP\_atomic\_start、GOMP\_atomic\_end、GOMP\_barrier。以下功能依据静态注释推断。

- [0x19dfc](functions/0x19dfc.c) 实现 GOMP\_atomic\_start：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 DAT\_000423b4、LAB\_00019e16，根据条件分支处理，包含循环遍历。
- [0x19e24](functions/0x19e24.c) 实现 GOMP\_atomic\_end：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，操作全局量 DAT\_000423b4，根据条件分支处理，包含循环遍历。
- [0x19e48](functions/0x19e48.c) 实现 GOMP\_barrier：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_000262d0，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x19dfc](functions/0x19dfc.c) → [0x258e4](functions/0x258e4.c) · [0x19e24](functions/0x19e24.c) → [0x25a80](functions/0x25a80.c) · [0x19e48](functions/0x19e48.c) → [0x262d0](functions/0x262d0.c) · [0x17824](functions/0x17824.c) → [0x19cb8](functions/0x19cb8.c) · [0x17d70](functions/0x17d70.c) → [0x2e7c8](functions/0x2e7c8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a3866a6433706791` 和地址查找待复核项。
