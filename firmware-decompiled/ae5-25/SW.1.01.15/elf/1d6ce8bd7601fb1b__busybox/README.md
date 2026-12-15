<!-- index_readmes.py -->

# busybox · ARM:LE:32:v8 · 1d6ce8bd7601

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,592 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 20 · 已判定 11 · 待运行验证 9

原件路径 `filesystems/rootfs/bin/busybox`

原件 SHA-256 `1d6ce8bd7601fb1b3ffc3cf525cac821811c21c145f14a84eb88968e1d9d50d5`

分析输入 SHA-256 `1d6ce8bd7601fb1b3ffc3cf525cac821811c21c145f14a84eb88968e1d9d50d5`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_0008f50c、thunk\_FUN\_00081710。以下功能依据静态注释推断。

- [0x18f90](functions/0x18f90.c) 保存初始栈指针，将栈向下对齐到 16 字节，向启动包装函数传入参数栈。
- [0x9721e](functions/0x9721e.c) 实现 thunk\_FUN\_0008f50c：处理相关业务逻辑；调用 FUN\_0009f498，操作全局量 DAT\_000d9170、DAT\_000d9134，根据条件分支处理，返回处理结果。
- [0x97a58](functions/0x97a58.c) 实现 thunk\_FUN\_00081710：处理相关业务逻辑；调用 FUN\_0008a740、FUN\_0009c684、FUN\_0009ce70、FUN\_0008b864、FUN\_0008b934，使用字符串 "/etc/bindresvport.blacklist"，并访问全局量 DAT\_000d9c04，根据条件分支处理。

## 调用线索

[0x18f90](functions/0x18f90.c) → [0x18fac](functions/0x18fac.c) · [0x9721e](functions/0x9721e.c) → [0x9f498](functions/0x9f498.c) · [0x97a58](functions/0x97a58.c) → [0x8a740](functions/0x8a740.c) · [0x97a58](functions/0x97a58.c) → [0x9c684](functions/0x9c684.c) · [0x97a58](functions/0x97a58.c) → [0x9ce70](functions/0x9ce70.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1d6ce8bd7601fb1b` 和地址查找待复核项。
