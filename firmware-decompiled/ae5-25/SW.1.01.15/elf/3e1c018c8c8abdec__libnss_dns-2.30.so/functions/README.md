<!-- index_readmes.py -->

# libnss_dns-2.30.so · ARM:LE:32:v8 · 3e1c018c8c8a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 46 · 未确认 12 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10af8 → 0x10a74 → 0x10910 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10910–0x12724](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10910](0x10910.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10930](0x10930.c) | `<EXTERNAL>::__ns_get32` | 通过过程链接表转发对 \_\_ns\_get32 的调用。 | 已注释 | — |
| [0x1093c](0x1093c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10948](0x10948.c) | `<EXTERNAL>::__ns_name_unpack` | 通过过程链接表转发对 \_\_ns\_name\_unpack 的调用。 | 已注释 | — |
| [0x10954](0x10954.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10960](0x10960.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1096c](0x1096c.c) | `<EXTERNAL>::__mempcpy` | 通过过程链接表转发对 \_\_mempcpy 的调用。 | 已注释 | — |
| [0x10978](0x10978.c) | `<EXTERNAL>::__res_context_query` | 通过过程链接表转发对 \_\_res\_context\_query 的调用。 | 已注释 | — |
| [0x10984](0x10984.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x10990](0x10990.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x1099c](0x1099c.c) | `<EXTERNAL>::__res_context_hostalias` | 通过过程链接表转发对 \_\_res\_context\_hostalias 的调用。 | 已注释 | — |
| [0x109a8](0x109a8.c) | `<EXTERNAL>::__ctype_tolower_loc` | 通过过程链接表转发对 \_\_ctype\_tolower\_loc 的调用。 | 已注释 | — |
| [0x109c0](0x109c0.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x109cc](0x109cc.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x109d8](0x109d8.c) | `_nss_dns_gethostbyname3_r` | 通过过程链接表转发对 \_nss\_dns\_gethostbyname3\_r 的调用。 | 已注释 | — |
| [0x109e4](0x109e4.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x109f0](0x109f0.c) | `<EXTERNAL>::__resolv_context_get` | 通过过程链接表转发对 \_\_resolv\_context\_get 的调用。 | 已注释 | — |
| [0x109fc](0x109fc.c) | `<EXTERNAL>::__dn_expand` | 通过过程链接表转发对 \_\_dn\_expand 的调用。 | 已注释 | — |
| [0x10a08](0x10a08.c) | `<EXTERNAL>::__ns_get16` | 通过过程链接表转发对 \_\_ns\_get16 的调用。 | 已注释 | — |
| [0x10a14](0x10a14.c) | `<EXTERNAL>::__res_dnok` | 通过过程链接表转发对 \_\_res\_dnok 的调用。 | 已注释 | — |
| [0x10a20](0x10a20.c) | `<EXTERNAL>::__resolv_context_put` | 通过过程链接表转发对 \_\_resolv\_context\_put 的调用。 | 已注释 | — |
| [0x10a2c](0x10a2c.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10a38](0x10a38.c) | `<EXTERNAL>::__dn_skipname` | 通过过程链接表转发对 \_\_dn\_skipname 的调用。 | 已注释 | — |
| [0x10a44](0x10a44.c) | `<EXTERNAL>::__res_hnok` | 通过过程链接表转发对 \_\_res\_hnok 的调用。 | 已注释 | — |
| [0x10a50](0x10a50.c) | `<EXTERNAL>::__res_context_search` | 通过过程链接表转发对 \_\_res\_context\_search 的调用。 | 已注释 | — |
| [0x10a5c](0x10a5c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10a68](0x10a68.c) | `<EXTERNAL>::__ns_name_ntop` | 通过过程链接表转发对 \_\_ns\_name\_ntop 的调用。 | 已注释 | — |
| [0x10a74](0x10a74.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10a98](0x10a98.c) | `FUN_00010a98` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ac4](0x10ac4.c) | `FUN_00010ac4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10af8](0x10af8.c) | `_FINI_0` | ELF 退出清理，0x2309c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1093c 调用 \_\_cxa\_finalize，再调用 0x10a98 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10b38](0x10b38.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b3c](0x10b3c.c) | `FUN_00010b3c` | 功能未能确认；可见对 \_\_ns\_name\_unpack、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x10f04](0x10f04.c) | `FUN_00010f04` | 功能未能确认；可见对 \_\_ns\_name\_unpack、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x1160c](0x1160c.c) | `FUN_0001160c` | 功能未能确认；可见对 coprocessor\_movefromRt、strchr 的调用。 | 待确认 | — |
| [0x117d0](0x117d0.c) | `_nss_dns_gethostbyname3_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x11838](0x11838.c) | `_nss_dns_gethostbyname2_r` | 功能未能确认；可见对 \_\_res\_hnok、\_nss\_dns\_gethostbyname3\_r 的调用。 | 待确认 | — |
| [0x1187c](0x1187c.c) | `_nss_dns_gethostbyname_r` | 功能未能确认；可见对 \_\_res\_hnok、\_\_resolv\_context\_get 的调用。 | 待确认 | — |
| [0x118f8](0x118f8.c) | `_nss_dns_gethostbyname4_r` | 功能未能确认；可见对 \_\_res\_hnok、\_\_resolv\_context\_get 的调用。 | 待确认 | — |
| [0x11b50](0x11b50.c) | `_nss_dns_gethostbyaddr2_r` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_resolv\_context\_get 的调用。 | 待确认 | — |
| [0x11e9c](0x11e9c.c) | `_nss_dns_gethostbyaddr_r` | 将调用转交给 \_nss\_dns\_gethostbyaddr2\_r，不传入参数。 | 已注释 | — |
| [0x11ebc](0x11ebc.c) | `FUN_00011ebc` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_dn\_skipname 的调用。 | 待确认 | — |
| [0x12238](0x12238.c) | `_nss_dns_getnetbyname_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x12324](0x12324.c) | `_nss_dns_getnetbyaddr_r` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_resolv\_context\_get 的调用。 | 待确认 | — |
| [0x124f8](0x124f8.c) | `_nss_dns_getcanonname_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x12724](0x12724.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
