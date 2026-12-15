<!-- index_readmes.py -->

# ehci-hcd.ko · ARM:LE:32:v8 · a3983565e131

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 111 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/drivers/ehci-hcd.ko`

原件 SHA-256 `a3983565e13126e57aa0504338d8ca1d6de685af768fa1b16a0bc1a96f699f1b`

分析输入 SHA-256 `a3983565e13126e57aa0504338d8ca1d6de685af768fa1b16a0bc1a96f699f1b`

## 建议阅读顺序

内核模块 · ehci\_handshake、ehci\_reset、ehci\_disable\_ASE。以下功能依据静态注释推断。

- [0x10024](functions/0x10024.c) 实现 ehci\_handshake：处理相关业务逻辑；调用 DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x1007c](functions/0x1007c.c) 实现 ehci\_reset：清理、释放相关资源或注销对象；调用 DataSynchronizationBarrier，操作全局量 LAB\_000100f6、LAB\_000100fe，根据条件分支处理，包含循环遍历。
- [0x10150](functions/0x10150.c) 实现 ehci\_disable\_ASE：清理、释放相关资源或注销对象；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x104a4](functions/0x104a4.c) → [0x10444](functions/0x10444.c) · [0x1069c](functions/0x1069c.c) → [0x10608](functions/0x10608.c) · [0x1069c](functions/0x1069c.c) → [0x101e4](functions/0x101e4.c) · [0x109a0](functions/0x109a0.c) → [0x108f0](functions/0x108f0.c) · [0x10a98](functions/0x10a98.c) → [0x108f0](functions/0x108f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a3983565e13126e5` 和地址查找待复核项。
