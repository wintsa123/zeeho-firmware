<!-- index_readmes.py -->

# libswresample.so.1.1.100 · ARM:LE:32:v8 · e2e8e4df31f5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 123 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 2 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libswresample.so.1.1.100`

原件 SHA-256 `e2e8e4df31f55554906e6d4530ba6f9229eb491fdbf1fc489832007b4ca9a0fd`

分析输入 SHA-256 `e2e8e4df31f55554906e6d4530ba6f9229eb491fdbf1fc489832007b4ca9a0fd`

## 建议阅读顺序

共享库 · swr\_alloc、swr\_free、swr\_close。以下功能依据静态注释推断。

- [0x11640](functions/0x11640.c) 实现 swr\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、av\_opt\_set\_defaults，操作全局量 PTR\_s\_SWResampler\_0002d160，根据条件分支处理，返回处理结果。
- [0x12bfe](functions/0x12bfe.c) 实现 swr\_free：清理、释放相关资源或注销对象；调用 FUN\_00012b22、av\_freep，根据条件分支处理。
- [0x12c26](functions/0x12c26.c) 实现 swr\_close：清理、释放相关资源或注销对象；调用 memset、FUN\_00012b08、FUN\_00014af0、FUN\_00012ad8，读写参数对象字段。

## 调用线索

[0x12bfe](functions/0x12bfe.c) → [0x12b22](functions/0x12b22.c) · [0x12c26](functions/0x12c26.c) → [0x12b08](functions/0x12b08.c) · [0x12c26](functions/0x12c26.c) → [0x14af0](functions/0x14af0.c) · [0x12c26](functions/0x12c26.c) → [0x12ad8](functions/0x12ad8.c) · [0x11468](functions/0x11468.c) → [0x132cc](functions/0x132cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e2e8e4df31f55554` 和地址查找待复核项。
