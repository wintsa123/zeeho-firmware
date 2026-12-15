<!-- index_readmes.py -->

# libfdk-aac.so.2.0.1 · ARM:LE:32:v8 · a0b13ce13043

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,278 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libfdk-aac.so.2.0.1`

原件 SHA-256 `a0b13ce1304360d36f28ea9f5157cbc02b13dc484144cc70b54c131e10a437f5`

分析输入 SHA-256 `a0b13ce1304360d36f28ea9f5157cbc02b13dc484144cc70b54c131e10a437f5`

## 建议阅读顺序

共享库 · thunk\_FUN\_0001283c、aacDecoder\_GetFreeBytes、aacDecoder\_ConfigRaw。以下功能依据静态注释推断。

- [0x128f0](functions/0x128f0.c) 实现 thunk\_FUN\_0001283c：处理相关业务逻辑；调用 FUN\_000a8b1c，根据条件分支处理，读写参数对象字段。
- [0x1c34c](functions/0x1c34c.c) 实现 aacDecoder\_GetFreeBytes：清理、释放相关资源或注销对象；调用 FUN\_0005b7a8、FUN\_0009a1cc，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x1c374](functions/0x1c374.c) 实现 aacDecoder\_ConfigRaw：处理相关业务逻辑；调用 FUN\_0005b044，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x128f0](functions/0x128f0.c) → [0xa8b1c](functions/0xa8b1c.c) · [0x1c34c](functions/0x1c34c.c) → [0x5b7a8](functions/0x5b7a8.c) · [0x1c34c](functions/0x1c34c.c) → [0x9a1cc](functions/0x9a1cc.c) · [0x1c374](functions/0x1c374.c) → [0x5b044](functions/0x5b044.c) · [0x12324](functions/0x12324.c) → [0x12528](functions/0x12528.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a0b13ce1304360d3` 和地址查找待复核项。
