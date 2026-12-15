<!-- index_readmes.py -->

# libQt5PrintSupport.so.5.3.2 · ARM:LE:32:v8 · 8b80278e125f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/lib/libQt5PrintSupport.so.5.3.2`

原件 SHA-256 `8b80278e125fe55a131c59ae5f82d198c23675734f25ae0ff5f3856da28320d7`

分析输入 SHA-256 `8b80278e125fe55a131c59ae5f82d198c23675734f25ae0ff5f3856da28320d7`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x112f6](functions/0x112f6.c) 实现 get：查询、读取或获取所需数据；调用 block、QPlatformPrinterSupportPlugin::get、FUN\_00011214、QFactoryLoader::keyMap、QFactoryLoader::indexOf，操作全局量 DAT\_0002a094、LAB\_00011204\_1，根据条件分支处理，读写参数对象字段。
- [0x11214](functions/0x11214.c) 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、QString::fromLatin1\_helper、QFactoryLoader::QFactoryLoader、FUN\_0001140e，使用字符串 "/printsupport"，并访问全局量 DAT\_0002a0a0，根据条件分支处理。
- [0x113c4](functions/0x113c4.c) 内部函数：作为内部辅助例程执行数据处理；调用 QFactoryLoader::\~QFactoryLoader，操作全局量 DAT\_0002a0a0，根据条件分支处理，返回处理结果。

## 调用线索

[0x11214](functions/0x11214.c) → [0x1140e](functions/0x1140e.c) · [0x112f6](functions/0x112f6.c) → [0x11214](functions/0x11214.c) · [0x112f6](functions/0x112f6.c) → [0x113e4](functions/0x113e4.c) · [0x112f6](functions/0x112f6.c) → [0x11428](functions/0x11428.c) · [0x10fac](functions/0x10fac.c) → [0x1113c](functions/0x1113c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8b80278e125fe55a` 和地址查找待复核项。
