<!-- index_readmes.py -->

# libexpat.so.1.6.0 · ARM:LE:32:v8 · 368694c62d4f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 0 · 待运行验证 7

原件路径 `filesystems/spsdk/lib/libexpat.so.1.6.0`

原件 SHA-256 `368694c62d4fd2669d49c365cd73878c9604afaff578447b537c8683afe47c31`

分析输入 SHA-256 `368694c62d4fd2669d49c365cd73878c9604afaff578447b537c8683afe47c31`

## 建议阅读顺序

共享库 · XML\_ParserReset、XML\_SetEncoding、XML\_ParserFree。以下功能依据静态注释推断。

- [0x16ee8](functions/0x16ee8.c) 实现 XML\_ParserReset：清理、释放相关资源或注销对象；调用 FUN\_00013b64，操作全局量 LAB\_00016f8c、LAB\_00016fb8，根据条件分支处理，包含循环遍历。
- [0x1714c](functions/0x1714c.c) 实现 XML\_SetEncoding：设置、写入或发送数据；调用 FUN\_00013b30，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x17180](functions/0x17180.c) 实现 XML\_ParserFree：清理、释放相关资源或注销对象；调用 FUN\_00012874、FUN\_00012848，操作全局量 LAB\_000171c4、LAB\_000171e2，根据条件分支处理，包含循环遍历。

## 调用线索

[0x16ee8](functions/0x16ee8.c) → [0x13b64](functions/0x13b64.c) · [0x1714c](functions/0x1714c.c) → [0x13b30](functions/0x13b30.c) · [0x17180](functions/0x17180.c) → [0x12874](functions/0x12874.c) · [0x17180](functions/0x17180.c) → [0x12848](functions/0x12848.c) · [0x1225c](functions/0x1225c.c) → [0x12398](functions/0x12398.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `368694c62d4fd266` 和地址查找待复核项。
