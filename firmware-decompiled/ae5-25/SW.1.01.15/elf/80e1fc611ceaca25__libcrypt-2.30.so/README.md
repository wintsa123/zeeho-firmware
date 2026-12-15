<!-- index_readmes.py -->

# libcrypt-2.30.so · ARM:LE:32:v8 · 80e1fc611cea

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libcrypt-2.30.so`

原件 SHA-256 `80e1fc611ceaca25cf9418841c4a23c6b2fbc846257a5c47d22c5e0d0ec9a71f`

分析输入 SHA-256 `80e1fc611ceaca25cf9418841c4a23c6b2fbc846257a5c47d22c5e0d0ec9a71f`

## 建议阅读顺序

共享库 · crypt\_r、crypt、encrypt\_r。以下功能依据静态注释推断。

- [0x10bd0](functions/0x10bd0.c) 实现 crypt\_r：处理相关业务逻辑；调用 FUN\_00010ad4、FUN\_00010db4、coprocessor\_movefromRt、FUN\_000111c8、FUN\_00011880，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x10d30](functions/0x10d30.c) 实现 crypt：处理相关业务逻辑；调用 FUN\_00010ad4、strlen、FUN\_00010db4、realloc、FUN\_000111c8，操作全局量 DAT\_000270cc、DAT\_000270b8，根据条件分支处理，返回处理结果。
- [0x12be4](functions/0x12be4.c) 实现 encrypt\_r：转换、编码或序列化数据；调用 FUN\_00012678、FUN\_0001203c、FUN\_000128f8，操作全局量 DAT\_000153a8、UNK\_0001567c，根据条件分支处理，包含循环遍历。

## 调用线索

[0x10bd0](functions/0x10bd0.c) → [0x10ad4](functions/0x10ad4.c) · [0x10bd0](functions/0x10bd0.c) → [0x10db4](functions/0x10db4.c) · [0x10bd0](functions/0x10bd0.c) → [0x111c8](functions/0x111c8.c) · [0x10bd0](functions/0x10bd0.c) → [0x11880](functions/0x11880.c) · [0x10bd0](functions/0x10bd0.c) → [0x12678](functions/0x12678.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `80e1fc611ceaca25` 和地址查找待复核项。
