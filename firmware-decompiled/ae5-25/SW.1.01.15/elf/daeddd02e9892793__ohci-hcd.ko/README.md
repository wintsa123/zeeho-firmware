<!-- index_readmes.py -->

# ohci-hcd.ko · ARM:LE:32:v8 · daeddd02e989

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 64 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/drivers/ohci-hcd.ko`

原件 SHA-256 `daeddd02e989279328685aeacdda44fd1e0a30be19bf350599fe73c9e6cdb1c3`

分析输入 SHA-256 `daeddd02e989279328685aeacdda44fd1e0a30be19bf350599fe73c9e6cdb1c3`

## 建议阅读顺序

内核模块 · ohci\_shutdown、ohci\_init\_driver、ohci\_hub\_control。以下功能依据静态注释推断。

- [0x10254](functions/0x10254.c) 实现 ohci\_shutdown：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、DataSynchronizationBarrier，读写参数对象字段。
- [0x102b0](functions/0x102b0.c) 实现 ohci\_init\_driver：初始化、分配或创建对象并建立所需关联；调用 memset，使用字符串 "ohci\_hcd"，根据条件分支处理，读写参数对象字段。
- [0x106a0](functions/0x106a0.c) 实现 ohci\_hub\_control：处理相关业务逻辑；调用 DataSynchronizationBarrier、msleep，操作全局量 LAB\_00010798，按多分支选择处理路径，包含循环遍历。

## 调用线索

[0x10148](functions/0x10148.c) → [0x10024](functions/0x10024.c) · [0x103c8](functions/0x103c8.c) → [0x1037c](functions/0x1037c.c) · [0x10410](functions/0x10410.c) → [0x103c8](functions/0x103c8.c) · [0x10bdc](functions/0x10bdc.c) → [0x10b9c](functions/0x10b9c.c) · [0x10c00](functions/0x10c00.c) → [0x10b9c](functions/0x10b9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `daeddd02e9892793` 和地址查找待复核项。
