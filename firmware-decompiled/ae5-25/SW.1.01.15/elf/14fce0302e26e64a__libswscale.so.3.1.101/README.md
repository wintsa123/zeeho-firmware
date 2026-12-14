<!-- index_readmes.py -->

# libswscale.so.3.1.101 · ARM:LE:32:v8 · 14fce0302e26

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 420 · 未确认 386 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libswscale.so.3.1.101`

原件 SHA-256 `14fce0302e26e64a640765bf9c1b412b6eea224414bd805f5d6e8006a043f431`

分析输入 SHA-256 `14fce0302e26e64a640765bf9c1b412b6eea224414bd805f5d6e8006a043f431`

## 建议阅读顺序

应用、系统库和驱动 · swscale\_version、sws\_getIdentityVec、\_DT\_INIT。以下功能依据静态注释推断。

- [0x3fcf4](functions/0x3fcf4.c) 直接返回常量 0x30165。
- [0x40534](functions/0x40534.c) 将调用转交给 sws\_getConstVec。
- [0x11474](functions/0x11474.c) 将调用转交给 FUN\_000167ac，不传入参数。

## 调用线索

[0x11474](functions/0x11474.c) → [0x167ac](functions/0x167ac.c) · [0x40534](functions/0x40534.c) → [0x40508](functions/0x40508.c) · [0x130d8](functions/0x130d8.c) → [0x12290](functions/0x12290.c) · [0x130d8](functions/0x130d8.c) → [0x115e0](functions/0x115e0.c) · [0x130d8](functions/0x130d8.c) → [0x12fb4](functions/0x12fb4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
