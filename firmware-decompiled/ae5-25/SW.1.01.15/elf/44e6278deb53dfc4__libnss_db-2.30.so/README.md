<!-- index_readmes.py -->

# libnss_db-2.30.so · ARM:LE:32:v8 · 44e6278deb53

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 118 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 1 · 待运行验证 1

原件路径 `filesystems/rootfs/lib/libnss_db-2.30.so`

原件 SHA-256 `44e6278deb53dfc46deab5c015159be099bae89774eba1e787a521fb2d0c9f17`

分析输入 SHA-256 `44e6278deb53dfc46deab5c015159be099bae89774eba1e787a521fb2d0c9f17`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x11444](functions/0x11444.c) 实现 \_nss\_db\_setprotoent：处理相关业务逻辑；调用 \_\_pthread\_mutex\_lock、FUN\_0001393c、\_\_pthread\_mutex\_unlock，使用字符串 "/var/db/protocols.db"，并访问全局量 DAT\_000260d8，根据条件分支处理。
- [0x114a8](functions/0x114a8.c) 实现 \_nss\_db\_endprotoent：处理相关业务逻辑；调用 \_\_pthread\_mutex\_lock、FUN\_000139ac、\_\_pthread\_mutex\_unlock，操作全局量 DAT\_000260d8、DAT\_000260f0，返回处理结果。
- [0x114f0](functions/0x114f0.c) 实现 \_nss\_db\_getprotoent\_r：处理相关业务逻辑；调用 \_\_pthread\_mutex\_lock、FUN\_0001393c、coprocessor\_movefromRt、rawmemchr、memcpy，使用字符串 "/var/db/protocols.db"，并访问全局量 DAT\_000260d8，根据条件分支处理。

## 调用线索

[0x11444](functions/0x11444.c) → [0x1393c](functions/0x1393c.c) · [0x114a8](functions/0x114a8.c) → [0x139ac](functions/0x139ac.c) · [0x114f0](functions/0x114f0.c) → [0x1393c](functions/0x1393c.c) · [0x11194](functions/0x11194.c) → [0x1137c](functions/0x1137c.c) · [0x11400](functions/0x11400.c) → [0x113a0](functions/0x113a0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `44e6278deb53dfc4` 和地址查找待复核项。
