<!-- index_readmes.py -->

# libvideofunction.so · ARM:LE:32:v8 · d0b492935e3f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 180 · 未确认 53 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libvideofunction.so`

原件 SHA-256 `d0b492935e3f12ade0f97b6ca551cd2bda18dd2840ca3e1b010fd072c175441d`

分析输入 SHA-256 `d0b492935e3f12ade0f97b6ca551cd2bda18dd2840ca3e1b010fd072c175441d`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、getBrightness。以下功能依据静态注释推断。

- [0x131ec](functions/0x131ec.c) ELF 退出清理，0x2718c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13134 调用 \_\_cxa\_finalize，再调用 0x1318c 并将该字节置 1。
- [0x13168](functions/0x13168.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x13230](functions/0x13230.c) VideoRender：读取 亮度。

## 调用线索

[0x131ec](functions/0x131ec.c) → [0x1318c](functions/0x1318c.c) · [0x12ce0](functions/0x12ce0.c) → [0x13168](functions/0x13168.c) · [0x12d24](functions/0x12d24.c) → [0x13e44](functions/0x13e44.c) · [0x130c4](functions/0x130c4.c) → [0x136bc](functions/0x136bc.c) · [0x13140](functions/0x13140.c) → [0x14944](functions/0x14944.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
