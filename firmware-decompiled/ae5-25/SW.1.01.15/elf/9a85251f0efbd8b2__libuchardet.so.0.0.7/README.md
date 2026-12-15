<!-- index_readmes.py -->

# libuchardet.so.0.0.7 · ARM:LE:32:v8 · 9a85251f0efb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 143 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libuchardet.so.0.0.7`

原件 SHA-256 `9a85251f0efbd8b2581ed54f8b632fa08f8c357e50b5fd2798d1ba2b3c319cfa`

分析输入 SHA-256 `9a85251f0efbd8b2581ed54f8b632fa08f8c357e50b5fd2798d1ba2b3c319cfa`

## 建议阅读顺序

共享库 · uchardet\_delete、uchardet\_handle\_data。以下功能依据静态注释推断。

- [0x16c3e](functions/0x16c3e.c) 实现 uchardet\_delete：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 4 处的函数指针间接调用。
- [0x16c5e](functions/0x16c5e.c) 实现 uchardet\_handle\_data：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x11d90](functions/0x11d90.c) 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x11c38](functions/0x11c38.c) → [0x11cc8](functions/0x11cc8.c) · [0x11d4c](functions/0x11d4c.c) → [0x11cec](functions/0x11cec.c) · [0x11e4c](functions/0x11e4c.c) → [0x1203c](functions/0x1203c.c) · [0x11e9c](functions/0x11e9c.c) → [0x1203c](functions/0x1203c.c) · [0x11ef0](functions/0x11ef0.c) → [0x1203c](functions/0x1203c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9a85251f0efbd8b2` 和地址查找待复核项。
