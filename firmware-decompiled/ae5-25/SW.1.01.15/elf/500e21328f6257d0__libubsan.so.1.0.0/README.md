<!-- index_readmes.py -->

# libubsan.so.1.0.0 · ARM:LE:32:v8 · 500e21328f62

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 669 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 5 · 已判定 0 · 待运行验证 5

原件路径 `filesystems/rootfs/lib/libubsan.so.1.0.0`

原件 SHA-256 `500e21328f6257d004fe475f6befc0d95f2917129bf72db417136178eff1cc5d`

分析输入 SHA-256 `500e21328f6257d004fe475f6befc0d95f2917129bf72db417136178eff1cc5d`

## 建议阅读顺序

共享库 · thunk\_FUN\_000185ac、thunk\_FUN\_00038568、thunk\_FUN\_00023ef0。以下功能依据静态注释推断。

- [0x1863c](functions/0x1863c.c) 实现 thunk\_FUN\_000185ac：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_0001b27c，使用字符串 "UndefinedBehaviorSanitizer"，并访问全局量 DAT\_00057d04，根据条件分支处理。
- [0x22d74](functions/0x22d74.c) 实现 thunk\_FUN\_00038568：处理相关业务逻辑；操作全局量 LAB\_00014208、DAT\_000552d4。
- [0x23008](functions/0x23008.c) 实现 thunk\_FUN\_00023ef0：处理相关业务逻辑；调用 FUN\_00024434、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，操作全局量 DAT\_000c2be4、DAT\_000c2bdc，根据条件分支处理，包含循环遍历。

## 调用线索

[0x1863c](functions/0x1863c.c) → [0x18690](functions/0x18690.c) · [0x1863c](functions/0x1863c.c) → [0x1b27c](functions/0x1b27c.c) · [0x1863c](functions/0x1863c.c) → [0x159cc](functions/0x159cc.c) · [0x1863c](functions/0x1863c.c) → [0x2212c](functions/0x2212c.c) · [0x1863c](functions/0x1863c.c) → [0x1b95c](functions/0x1b95c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `500e21328f6257d0` 和地址查找待复核项。
