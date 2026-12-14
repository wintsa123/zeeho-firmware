<!-- index_readmes.py -->

# libinfomodule.so · ARM:LE:32:v8 · 5c48e5b437ef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 394 · 未确认 47 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spapp/lib/module/default/libinfomodule.so`

原件 SHA-256 `5c48e5b437ef80067add5d272b276eb1453cee812d70e44cb5c23e5c2946461b`

分析输入 SHA-256 `5c48e5b437ef80067add5d272b276eb1453cee812d70e44cb5c23e5c2946461b`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、getModuleObj。以下功能依据静态注释推断。

- [0x42096e5c](functions/0x42096e5c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x42096ee0](functions/0x42096ee0.c) ELF 退出清理，0x420b06c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42096dc8 调用 \_\_cxa\_finalize，再调用 0x42096e80 并将该字节置 1。
- [0x42096f24](functions/0x42096f24.c) Module：读取 ModuleObj。

## 调用线索

[0x42096ee0](functions/0x42096ee0.c) → [0x42096e80](functions/0x42096e80.c) · [0x420963cc](functions/0x420963cc.c) → [0x42096e5c](functions/0x42096e5c.c) · [0x420971fe](functions/0x420971fe.c) → [0x420971d2](functions/0x420971d2.c) · [0x42097254](functions/0x42097254.c) → [0x4209722c](functions/0x4209722c.c) · [0x420972ac](functions/0x420972ac.c) → [0x4209722c](functions/0x4209722c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
