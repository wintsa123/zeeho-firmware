<!-- index_readmes.py -->

# libnsl-2.30.so · ARM:LE:32:v8 · 3db2092a8e6d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 267 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/rootfs/lib/libnsl-2.30.so`

原件 SHA-256 `3db2092a8e6d32403c521e7934ed665f30a29258d92e4c9cfa20c8ea98b07e46`

分析输入 SHA-256 `3db2092a8e6d32403c521e7934ed665f30a29258d92e4c9cfa20c8ea98b07e46`

## 建议阅读顺序

共享库 · xdr\_ypmaplist、xdr\_ypmap\_parms、xdr\_ypreq\_key。以下功能依据静态注释推断。

- [0x12f44](functions/0x12f44.c) 实现 xdr\_ypmaplist：处理相关业务逻辑；调用 xdr\_string、xdr\_pointer，根据条件分支处理，读写参数对象字段。
- [0x12f9c](functions/0x12f9c.c) 实现 xdr\_ypmap\_parms：处理相关业务逻辑；调用 xdr\_string、xdr\_u\_int，根据条件分支处理，返回处理结果。
- [0x12fe0](functions/0x12fe0.c) 实现 xdr\_ypreq\_key：处理相关业务逻辑；调用 xdr\_string、xdr\_bytes，根据条件分支处理，返回处理结果。

## 调用线索

[0x1292c](functions/0x1292c.c) → [0x12e7c](functions/0x12e7c.c) · [0x12f00](functions/0x12f00.c) → [0x12ea0](functions/0x12ea0.c) · [0x13040](functions/0x13040.c) → [0x12f9c](functions/0x12f9c.c) · [0x13118](functions/0x13118.c) → [0x130a0](functions/0x130a0.c) · [0x131c4](functions/0x131c4.c) → [0x131a4](functions/0x131a4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3db2092a8e6d3240` 和地址查找待复核项。
