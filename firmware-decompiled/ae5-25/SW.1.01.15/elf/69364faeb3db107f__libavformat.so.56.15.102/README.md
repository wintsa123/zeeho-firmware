<!-- index_readmes.py -->

# libavformat.so.56.15.102 · ARM:LE:32:v8 · 69364faeb3db

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,321 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 13 · 已判定 3 · 待运行验证 10

原件路径 `filesystems/spsdk/lib/libavformat.so.56.15.102`

原件 SHA-256 `69364faeb3db107fb41e24bf6142048c7155a49660d704d59d3ead1402ad64bc`

分析输入 SHA-256 `69364faeb3db107fb41e24bf6142048c7155a49660d704d59d3ead1402ad64bc`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x234d8](functions/0x234d8.c) 实现 av\_register\_all：初始化、分配或创建对象并建立所需关联；调用 avcodec\_register\_all、av\_register\_input\_format、FUN\_00085bf8、FUN\_0007be58、FUN\_0002d25c，操作全局量 DAT\_000ec270、DAT\_000e5bc0，根据条件分支处理。
- [0x2d22c](functions/0x2d22c.c) 实现 avio\_enum\_protocols：处理相关业务逻辑；调用 FUN\_0002d138，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x2d508](functions/0x2d508.c) 实现 ffurl\_seek：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x0002d51e，返回处理结果。

## 调用线索

[0x234d8](functions/0x234d8.c) → [0x3e304](functions/0x3e304.c) · [0x234d8](functions/0x234d8.c) → [0x85bf8](functions/0x85bf8.c) · [0x234d8](functions/0x234d8.c) → [0x7be58](functions/0x7be58.c) · [0x234d8](functions/0x234d8.c) → [0x2d25c](functions/0x2d25c.c) · [0x2d22c](functions/0x2d22c.c) → [0x2d138](functions/0x2d138.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `69364faeb3db107f` 和地址查找待复核项。
