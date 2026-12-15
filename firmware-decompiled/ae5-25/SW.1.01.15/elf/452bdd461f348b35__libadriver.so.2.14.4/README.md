<!-- index_readmes.py -->

# libadriver.so.2.14.4 · ARM:LE:32:v8 · 452bdd461f34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 514 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libadriver.so.2.14.4`

原件 SHA-256 `452bdd461f348b35ea7846b7d53ad5d3bbed0d095057f2338d797c73b1ef737f`

分析输入 SHA-256 `452bdd461f348b35ea7846b7d53ad5d3bbed0d095057f2338d797c73b1ef737f`

## 建议阅读顺序

共享库 · init、unInit、write。以下功能依据静态注释推断。

- [0x18b2c](functions/0x18b2c.c) 实现 init：初始化、分配或创建对象并建立所需关联；调用 SpAdc::init、AUDIF\_Get\_Bsbuf\_Base、AUDIF\_Get\_Bsbuf\_Size，读写参数对象字段，返回处理结果。
- [0x18b48](functions/0x18b48.c) 实现 unInit：清理、释放相关资源或注销对象；调用 SpAdc::unInit、AUDIF\_Free\_Bsbuf\_Virt，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x18b68](functions/0x18b68.c) 实现 write：设置、写入或发送数据；调用 SpAdc::write、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，返回处理结果。

## 调用线索

[0x17e28](functions/0x17e28.c) → [0x189f0](functions/0x189f0.c) · [0x1800c](functions/0x1800c.c) → [0x1950c](functions/0x1950c.c) · [0x18484](functions/0x18484.c) → [0x2c334](functions/0x2c334.c) · [0x18a74](functions/0x18a74.c) → [0x18a14](functions/0x18a14.c) · [0x18efc](functions/0x18efc.c) → [0x1950c](functions/0x1950c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `452bdd461f348b35` 和地址查找待复核项。
