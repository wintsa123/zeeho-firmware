<!-- index_readmes.py -->

# libdatrie.so.1.0.2 · ARM:LE:32:v8 · 615d1f67e781

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 99 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libdatrie.so.1.0.2`

原件 SHA-256 `615d1f67e78189cef8780bfa6173cf7deebcd3e7a607b927e5502a49012366e6`

分析输入 SHA-256 `615d1f67e78189cef8780bfa6173cf7deebcd3e7a607b927e5502a49012366e6`

## 建议阅读顺序

共享库 · trie\_new、trie\_new\_from\_file、trie\_free。以下功能依据静态注释推断。

- [0x118b0](functions/0x118b0.c) 实现 trie\_new：初始化、分配或创建对象并建立所需关联；调用 malloc、alpha\_map\_clone、FUN\_00010cc8、FUN\_0001143c、FUN\_00010dac，根据条件分支处理，返回处理结果。
- [0x118f8](functions/0x118f8.c) 实现 trie\_new\_from\_file：初始化、分配或创建对象并建立所需关联；调用 fopen、malloc、FUN\_00011fe4、FUN\_00010d0c、FUN\_00011450，根据条件分支处理，返回处理结果。
- [0x11960](functions/0x11960.c) 实现 trie\_free：清理、释放相关资源或注销对象；调用 alpha\_map\_free、FUN\_00010dac、FUN\_00011544、free。

## 调用线索

[0x118b0](functions/0x118b0.c) → [0x10cc8](functions/0x10cc8.c) · [0x118b0](functions/0x118b0.c) → [0x1143c](functions/0x1143c.c) · [0x118b0](functions/0x118b0.c) → [0x10dac](functions/0x10dac.c) · [0x118f8](functions/0x118f8.c) → [0x11fe4](functions/0x11fe4.c) · [0x118f8](functions/0x118f8.c) → [0x10d0c](functions/0x10d0c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `615d1f67e78189ce` 和地址查找待复核项。
