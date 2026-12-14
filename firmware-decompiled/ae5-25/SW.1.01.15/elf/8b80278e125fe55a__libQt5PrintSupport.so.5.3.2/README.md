<!-- index_readmes.py -->

# libQt5PrintSupport.so.5.3.2 · ARM:LE:32:v8 · 8b80278e125f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/lib/libQt5PrintSupport.so.5.3.2`

原件 SHA-256 `8b80278e125fe55a131c59ae5f82d198c23675734f25ae0ff5f3856da28320d7`

分析输入 SHA-256 `8b80278e125fe55a131c59ae5f82d198c23675734f25ae0ff5f3856da28320d7`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x111c0](functions/0x111c0.c) ELF 退出清理，0x2a090 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x110fc 调用 \_\_cxa\_finalize，再调用 0x11160 并将该字节置 1。
- [0x112a4](functions/0x112a4.c) 构造 QPlatformPrinterSupportPlugin 对象。
- [0x112c4](functions/0x112c4.c) 析构 QPlatformPrinterSupportPlugin 对象。

## 调用线索

[0x111c0](functions/0x111c0.c) → [0x11160](functions/0x11160.c) · [0x10fac](functions/0x10fac.c) → [0x1113c](functions/0x1113c.c) · [0x110c0](functions/0x110c0.c) → [0x112a4](functions/0x112a4.c) · [0x11114](functions/0x11114.c) → [0x11444](functions/0x11444.c) · [0x11214](functions/0x11214.c) → [0x1140e](functions/0x1140e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
