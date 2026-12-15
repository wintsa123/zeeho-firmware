<!-- index_readmes.py -->

# libts.so.0.7.1 · ARM:LE:32:v8 · 8459f4fc6ee9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 54 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 0 · 待运行验证 4

原件路径 `filesystems/spsdk/lib/libts.so.0.7.1`

原件 SHA-256 `8459f4fc6ee9d59132cf793c43d46ed2378e39be0c7f0836fd07cf4f3bf1d550`

分析输入 SHA-256 `8459f4fc6ee9d59132cf793c43d46ed2378e39be0c7f0836fd07cf4f3bf1d550`

## 建议阅读顺序

共享库 · ts\_close、ts\_config、ts\_reconfig。以下功能依据静态注释推断。

- [0x10b94](functions/0x10b94.c) 实现 ts\_close：清理、释放相关资源或注销对象；调用 free、dlclose、close，操作全局量 LAB\_00010bb8，根据条件分支处理，包含循环遍历。
- [0x10c00](functions/0x10c00.c) 实现 ts\_config：处理相关业务逻辑；调用 getenv、strdup、\_\_errno\_location、strerror、FUN\_00010e54，使用字符串 "TSLIB\_CONFFILE"，并访问全局量 LAB\_00010d8c，根据条件分支处理。
- [0x10df4](functions/0x10df4.c) 实现 ts\_reconfig：处理相关业务逻辑；调用 dlclose、ts\_config，操作全局量 LAB\_00010e18，根据条件分支处理，包含循环遍历。

## 调用线索

[0x10c00](functions/0x10c00.c) → [0x10e54](functions/0x10e54.c) · [0x10c00](functions/0x10c00.c) → [0x10bd0](functions/0x10bd0.c) · [0x10c00](functions/0x10c00.c) → [0x10f64](functions/0x10f64.c) · [0x1091c](functions/0x1091c.c) → [0x10a94](functions/0x10a94.c) · [0x10b18](functions/0x10b18.c) → [0x10ab8](functions/0x10ab8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8459f4fc6ee9d591` 和地址查找待复核项。
