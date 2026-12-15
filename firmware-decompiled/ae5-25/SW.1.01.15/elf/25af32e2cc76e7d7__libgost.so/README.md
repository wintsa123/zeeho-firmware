<!-- index_readmes.py -->

# libgost.so · ARM:LE:32:v8 · 25af32e2cc76

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 317 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/engines/libgost.so`

原件 SHA-256 `25af32e2cc76e7d76a993d091c342da098106c6b4df1044b9f1f22337160f9ca`

分析输入 SHA-256 `25af32e2cc76e7d76a993d091c342da098106c6b4df1044b9f1f22337160f9ca`

## 建议阅读顺序

共享库 · ERR\_load\_GOST\_strings、ERR\_unload\_GOST\_strings、ERR\_GOST\_error。以下功能依据静态注释推断。

- [0x14c5c](functions/0x14c5c.c) 实现 ERR\_load\_GOST\_strings：查询、读取或获取所需数据；调用 ERR\_get\_next\_error\_library、ERR\_load\_strings，操作全局量 DAT\_0002bf18、DAT\_0002b63c，根据条件分支处理。
- [0x14cd8](functions/0x14cd8.c) 实现 ERR\_unload\_GOST\_strings：清理、释放相关资源或注销对象；调用 ERR\_unload\_strings，操作全局量 DAT\_0002b63c、DAT\_0002bf18，根据条件分支处理。
- [0x14d30](functions/0x14d30.c) 实现 ERR\_GOST\_error：输出日志或调试信息；调用 ERR\_get\_next\_error\_library、ERR\_put\_error，操作全局量 DAT\_0002bf18，根据条件分支处理。

## 调用线索

[0x14248](functions/0x14248.c) → [0x14ad8](functions/0x14ad8.c) · [0x14bac](functions/0x14bac.c) → [0x14afc](functions/0x14afc.c) · [0x14d8c](functions/0x14d8c.c) → [0x1f910](functions/0x1f910.c) · [0x14d8c](functions/0x14d8c.c) → [0x1ff78](functions/0x1ff78.c) · [0x14d8c](functions/0x14d8c.c) → [0x1dd98](functions/0x1dd98.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `25af32e2cc76e7d7` 和地址查找待复核项。
