<!-- index_readmes.py -->

# libnetwork_utils.so.1.0.1 · ARM:LE:32:v8 · e84b87904dc1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 32 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnetwork_utils.so.1.0.1`

原件 SHA-256 `e84b87904dc1767aafd5118a40100a44b5cf8c011b98441297980d59e9f1b5b4`

分析输入 SHA-256 `e84b87904dc1767aafd5118a40100a44b5cf8c011b98441297980d59e9f1b5b4`

## 建议阅读顺序

共享库 · Network\_setLocalAddrIpv4、Network\_getLocalAddrIpv4、Network\_getLocalAddrIpv6。以下功能依据静态注释推断。

- [0x10a24](functions/0x10a24.c) 实现 Network\_setLocalAddrIpv4：设置、写入或发送数据；调用 FUN\_000108b4、\_\_android\_log\_print、socket、\_\_errno\_location、strerror，使用字符串 "local\_address"，并访问全局量 LAB\_00010a5e，根据条件分支处理。
- [0x10b14](functions/0x10b14.c) 实现 Network\_getLocalAddrIpv4：查询、读取或获取所需数据；调用 FUN\_000108b4、\_\_android\_log\_print、getifaddrs、X、strcmp，使用字符串 "local\_address"，并访问全局量 LAB\_00010c3a，根据条件分支处理。
- [0x10c88](functions/0x10c88.c) 实现 Network\_getLocalAddrIpv6：查询、读取或获取所需数据；调用 FUN\_000108b4、\_\_android\_log\_print、getifaddrs、X、strcmp，使用字符串 "local\_address"，并访问全局量 LAB\_00010dc8，根据条件分支处理。

## 调用线索

[0x10a24](functions/0x10a24.c) → [0x108b4](functions/0x108b4.c) · [0x10a24](functions/0x10a24.c) → [0x109b0](functions/0x109b0.c) · [0x10b14](functions/0x10b14.c) → [0x108b4](functions/0x108b4.c) · [0x10b14](functions/0x10b14.c) → [0x109b0](functions/0x109b0.c) · [0x10c88](functions/0x10c88.c) → [0x108b4](functions/0x108b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e84b87904dc1767a` 和地址查找待复核项。
