<!-- index_readmes.py -->

# libcrypto.so.1.1 · ARM:LE:32:v8 · f17270f4d02e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 5,385 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 146 · 已判定 14 · 待运行验证 132

原件路径 `filesystems/spsdk/lib/libcrypto.so.1.1`

原件 SHA-256 `f17270f4d02e4ca6d84bb1e2aa4a739cd02f03a019fdadb028ad328c9b891635`

分析输入 SHA-256 `f17270f4d02e4ca6d84bb1e2aa4a739cd02f03a019fdadb028ad328c9b891635`

## 建议阅读顺序

共享库 · AES\_encrypt、AES\_set\_encrypt\_key、AES\_set\_decrypt\_key。以下功能依据静态注释推断。

- [0x60820](functions/0x60820.c) 实现 AES\_encrypt：转换、编码或序列化数据；调用 FUN\_0006086c，读写参数对象字段。
- [0x60a60](functions/0x60a60.c) 实现 AES\_set\_encrypt\_key：转换、编码或序列化数据；操作全局量 DAT\_000607e0、DAT\_000606e0，根据条件分支处理，包含循环遍历，使用常量 0x100。
- [0x60d00](functions/0x60d00.c) 实现 AES\_set\_decrypt\_key：设置、写入或发送数据；调用 AES\_set\_encrypt\_key，根据条件分支处理，包含循环遍历，返回处理结果。

## 调用线索

[0x60820](functions/0x60820.c) → [0x6086c](functions/0x6086c.c) · [0x60d00](functions/0x60d00.c) → [0x60a60](functions/0x60a60.c) · [0x5f3d4](functions/0x5f3d4.c) → [0x60208](functions/0x60208.c) · [0x60000](functions/0x60000.c) → [0x66000](functions/0x66000.c) · [0x60000](functions/0x60000.c) → [0x6601e](functions/0x6601e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f17270f4d02e4ca6` 和地址查找待复核项。
