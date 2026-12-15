<!-- index_readmes.py -->

# libinfomodule.so · ARM:LE:32:v8 · 5c48e5b437ef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 394 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spapp/lib/module/default/libinfomodule.so`

原件 SHA-256 `5c48e5b437ef80067add5d272b276eb1453cee812d70e44cb5c23e5c2946461b`

分析输入 SHA-256 `5c48e5b437ef80067add5d272b276eb1453cee812d70e44cb5c23e5c2946461b`

## 建议阅读顺序

共享库 · entry、deleter。以下功能依据静态注释推断。

- [0x42096e5c](functions/0x42096e5c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x42096f28](functions/0x42096f28.c) 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。
- [0x42096f34](functions/0x42096f34.c) 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。

## 调用线索

[0x420963cc](functions/0x420963cc.c) → [0x42096e5c](functions/0x42096e5c.c) · [0x42096ee0](functions/0x42096ee0.c) → [0x42096e80](functions/0x42096e80.c) · [0x420971fe](functions/0x420971fe.c) → [0x420971d2](functions/0x420971d2.c) · [0x42097254](functions/0x42097254.c) → [0x4209722c](functions/0x4209722c.c) · [0x420972ac](functions/0x420972ac.c) → [0x4209722c](functions/0x4209722c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5c48e5b437ef8006` 和地址查找待复核项。
