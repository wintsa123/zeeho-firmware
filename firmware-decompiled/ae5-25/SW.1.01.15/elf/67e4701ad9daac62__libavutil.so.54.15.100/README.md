<!-- index_readmes.py -->

# libavutil.so.54.15.100 · ARM:LE:32:v8 · 67e4701ad9da

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 550 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 3 · 待运行验证 4

原件路径 `filesystems/spsdk/lib/libavutil.so.54.15.100`

原件 SHA-256 `67e4701ad9daac62411bfa8f0ae9fa953617e1e2035db54a956b3ab84a7dbe41`

分析输入 SHA-256 `67e4701ad9daac62411bfa8f0ae9fa953617e1e2035db54a956b3ab84a7dbe41`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x17ba0](functions/0x17ba0.c) 实现 av\_blowfish\_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、av\_blowfish\_crypt\_ecb，操作全局量 DAT\_0003ee64、DAT\_0003ee1c，根据条件分支处理，包含循环遍历。
- [0x18568](functions/0x18568.c) 实现 av\_cast5\_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、FUN\_00017c54，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x18600](functions/0x18600.c) 实现 avpriv\_float\_dsp\_init：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_0002048c\_1、LAB\_000204a8\_1，读写参数对象字段。

## 调用线索

[0x17ba0](functions/0x17ba0.c) → [0x1a300](functions/0x1a300.c) · [0x18568](functions/0x18568.c) → [0x17c54](functions/0x17c54.c) · [0x17800](functions/0x17800.c) → [0x18c50](functions/0x18c50.c) · [0x18668](functions/0x18668.c) → [0x2490c](functions/0x2490c.c) · [0x18668](functions/0x18668.c) → [0x18600](functions/0x18600.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `67e4701ad9daac62` 和地址查找待复核项。
