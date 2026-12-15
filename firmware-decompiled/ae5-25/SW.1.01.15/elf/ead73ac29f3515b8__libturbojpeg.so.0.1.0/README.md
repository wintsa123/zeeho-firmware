<!-- index_readmes.py -->

# libturbojpeg.so.0.1.0 · ARM:LE:32:v8 · ead73ac29f35

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 352 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 17 · 已判定 4 · 待运行验证 13

原件路径 `filesystems/spsdk/lib/libturbojpeg.so.0.1.0`

原件 SHA-256 `ead73ac29f3515b8b42b5b163e235fa24ce56e1fc6a3085369313efe9587b06d`

分析输入 SHA-256 `ead73ac29f3515b8b42b5b163e235fa24ce56e1fc6a3085369313efe9587b06d`

## 建议阅读顺序

共享库 · thunk\_FUN\_0001ef08、thunk\_FUN\_0001eee0。以下功能依据静态注释推断。

- [0x11800](functions/0x11800.c) 实现 thunk\_FUN\_0001ef08：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
- [0x11804](functions/0x11804.c) 实现 thunk\_FUN\_0001eee0：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x130。
- [0x22190](functions/0x22190.c) 实现 thunk\_FUN\_0001ef08：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。

## 调用线索

[0x11468](functions/0x11468.c) → [0x11690](functions/0x11690.c) · [0x11714](functions/0x11714.c) → [0x116b4](functions/0x116b4.c) · [0x11758](functions/0x11758.c) → [0x3ca8c](functions/0x3ca8c.c) · [0x1186c](functions/0x1186c.c) → [0x1eee0](functions/0x1eee0.c) · [0x11a04](functions/0x11a04.c) → [0x11808](functions/0x11808.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ead73ac29f3515b8` 和地址查找待复核项。
