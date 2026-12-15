<!-- index_readmes.py -->

# libfreetype.so.6.11.1 · ARM:LE:32:v8 · cd53f9b9fba4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 988 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 40 · 已判定 4 · 待运行验证 36

原件路径 `filesystems/spsdk/lib/libfreetype.so.6.11.1`

原件 SHA-256 `cd53f9b9fba4778f61d81f5813ec1bc47674f9717203b70ecaad24ca6d563a73`

分析输入 SHA-256 `cd53f9b9fba4778f61d81f5813ec1bc47674f9717203b70ecaad24ca6d563a73`

## 建议阅读顺序

共享库 · FT\_Stream\_Open、FT\_New\_Memory、FT\_Add\_Default\_Modules。以下功能依据静态注释推断。

- [0x181d0](functions/0x181d0.c) 实现 FT\_Stream\_Open：初始化、分配或创建对象并建立所需关联；调用 fopen、fseek、ftell、fclose，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。
- [0x18240](functions/0x18240.c) 实现 FT\_New\_Memory：初始化、分配或创建对象并建立所需关联；调用 malloc，操作全局量 LAB\_000181b8\_1、LAB\_000181c0\_1，根据条件分支处理。
- [0x18280](functions/0x18280.c) 实现 FT\_Add\_Default\_Modules：设置、写入或发送数据；调用 FT\_Add\_Module，操作全局量 PTR\_tt\_driver\_class\_00075c7c，包含循环遍历。

## 调用线索

[0x17550](functions/0x17550.c) → [0x180a8](functions/0x180a8.c) · [0x1812c](functions/0x1812c.c) → [0x180cc](functions/0x180cc.c) · [0x18600](functions/0x18600.c) → [0x50500](functions/0x50500.c) · [0x18600](functions/0x18600.c) → [0x183b8](functions/0x183b8.c) · [0x186f4](functions/0x186f4.c) → [0x50500](functions/0x50500.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `cd53f9b9fba4778f` 和地址查找待复核项。
