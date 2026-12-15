<!-- index_readmes.py -->

# libpng16.so.16.2.0 · ARM:LE:32:v8 · b6dfd55f8191

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 604 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 14 · 已判定 5 · 待运行验证 9

原件路径 `filesystems/spsdk/lib/libpng16.so.16.2.0`

原件 SHA-256 `b6dfd55f819111ef3e6ba7fa11a8f254603fba55658316a2f5e7e0d2474c49e5`

分析输入 SHA-256 `b6dfd55f819111ef3e6ba7fa11a8f254603fba55658316a2f5e7e0d2474c49e5`

## 建议阅读顺序

PNG 图像编解码。以下功能依据静态注释推断。

- [0x14bf8](functions/0x14bf8.c) 实现 png\_set\_sig\_bytes：设置、写入或发送数据；调用 png\_error，使用字符串 "Too many bytes for PNG signature"，根据条件分支处理，读写参数对象字段。
- [0x14c18](functions/0x14c18.c) 实现 png\_sig\_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x14c9e](functions/0x14c9e.c) 实现 png\_create\_info\_struct：初始化、分配或创建对象并建立所需关联；调用 FUN\_0001828c、memset，根据条件分支处理，返回处理结果。

## 调用线索

[0x14c9e](functions/0x14c9e.c) → [0x1828c](functions/0x1828c.c) · [0x14034](functions/0x14034.c) → [0x14798](functions/0x14798.c) · [0x1481c](functions/0x1481c.c) → [0x147bc](functions/0x147bc.c) · [0x14930](functions/0x14930.c) → [0x27150](functions/0x27150.c) · [0x1496c](functions/0x1496c.c) → [0x14860](functions/0x14860.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b6dfd55f819111ef` 和地址查找待复核项。
