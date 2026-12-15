<!-- index_readmes.py -->

# libsureware.so · ARM:LE:32:v8 · 1e87f94c9cf6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 86 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x14390 → 0x143a0 → 0x1173c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x112bc–0x14678](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x112bc](0x112bc.c) | `_init` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x112dc](0x112dc.c) | `<EXTERNAL>::RSA_padding_check_none` | 通过过程链接表转发对 RSA\_padding\_check\_none 的调用。 | 已注释 | — |
| [0x112e8](0x112e8.c) | `<EXTERNAL>::DSA_free` | 通过过程链接表转发对 DSA\_free 的调用。 | 已注释 | — |
| [0x112f4](0x112f4.c) | `<EXTERNAL>::ENGINE_set_id` | 通过过程链接表转发对 ENGINE\_set\_id 的调用。 | 已注释 | — |
| [0x11300](0x11300.c) | `<EXTERNAL>::DSA_SIG_new` | 通过过程链接表转发对 DSA\_SIG\_new 的调用。 | 已注释 | — |
| [0x1130c](0x1130c.c) | `<EXTERNAL>::BIO_free` | 通过过程链接表转发对 BIO\_free 的调用。 | 已注释 | — |
| [0x11318](0x11318.c) | `<EXTERNAL>::BN_init` | 通过过程链接表转发对 BN\_init 的调用。 | 已注释 | — |
| [0x11324](0x11324.c) | `<EXTERNAL>::CRYPTO_set_locking_callback` | 通过过程链接表转发对 CRYPTO\_set\_locking\_callback 的调用。 | 已注释 | — |
| [0x11330](0x11330.c) | `<EXTERNAL>::RSA_padding_check_PKCS1_OAEP` | 通过过程链接表转发对 RSA\_padding\_check\_PKCS1\_OAEP 的调用。 | 已注释 | — |
| [0x11348](0x11348.c) | `<EXTERNAL>::ENGINE_set_init_function` | 通过过程链接表转发对 ENGINE\_set\_init\_function 的调用。 | 已注释 | — |
| [0x11354](0x11354.c) | `<EXTERNAL>::ENGINE_get_static_state` | 通过过程链接表转发对 ENGINE\_get\_static\_state 的调用。 | 已注释 | — |
| [0x11360](0x11360.c) | `<EXTERNAL>::CRYPTO_set_dynlock_destroy_callback` | 通过过程链接表转发对 CRYPTO\_set\_dynlock\_destroy\_callback 的调用。 | 已注释 | — |
| [0x1136c](0x1136c.c) | `<EXTERNAL>::DH_OpenSSL` | 通过过程链接表转发对 DH\_OpenSSL 的调用。 | 已注释 | — |
| [0x11378](0x11378.c) | `<EXTERNAL>::CRYPTO_set_dynlock_lock_callback` | 通过过程链接表转发对 CRYPTO\_set\_dynlock\_lock\_callback 的调用。 | 已注释 | — |
| [0x11384](0x11384.c) | `<EXTERNAL>::OPENSSL_cleanse` | 通过过程链接表转发对 OPENSSL\_cleanse 的调用。 | 已注释 | — |
| [0x11390](0x11390.c) | `<EXTERNAL>::CRYPTO_set_dynlock_create_callback` | 通过过程链接表转发对 CRYPTO\_set\_dynlock\_create\_callback 的调用。 | 已注释 | — |
| [0x1139c](0x1139c.c) | `<EXTERNAL>::CRYPTO_malloc` | 通过过程链接表转发对 CRYPTO\_malloc 的调用。 | 已注释 | — |
| [0x113a8](0x113a8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x113b4](0x113b4.c) | `<EXTERNAL>::DSA_get_ex_data` | 通过过程链接表转发对 DSA\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x113c0](0x113c0.c) | `<EXTERNAL>::ERR_set_implementation` | 通过过程链接表转发对 ERR\_set\_implementation 的调用。 | 已注释 | — |
| [0x113cc](0x113cc.c) | `<EXTERNAL>::ENGINE_set_load_privkey_function` | 通过过程链接表转发对 ENGINE\_set\_load\_privkey\_function 的调用。 | 已注释 | — |
| [0x113d8](0x113d8.c) | `<EXTERNAL>::ENGINE_set_finish_function` | 通过过程链接表转发对 ENGINE\_set\_finish\_function 的调用。 | 已注释 | — |
| [0x113e4](0x113e4.c) | `<EXTERNAL>::CRYPTO_lock` | 通过过程链接表转发对 CRYPTO\_lock 的调用。 | 已注释 | — |
| [0x113f0](0x113f0.c) | `<EXTERNAL>::ENGINE_set_RAND` | 通过过程链接表转发对 ENGINE\_set\_RAND 的调用。 | 已注释 | — |
| [0x113fc](0x113fc.c) | `<EXTERNAL>::RSA_PKCS1_SSLeay` | 通过过程链接表转发对 RSA\_PKCS1\_SSLeay 的调用。 | 已注释 | — |
| [0x11408](0x11408.c) | `<EXTERNAL>::CRYPTO_free` | 通过过程链接表转发对 CRYPTO\_free 的调用。 | 已注释 | — |
| [0x11414](0x11414.c) | `<EXTERNAL>::ENGINE_set_DSA` | 通过过程链接表转发对 ENGINE\_set\_DSA 的调用。 | 已注释 | — |
| [0x11420](0x11420.c) | `<EXTERNAL>::DSA_SIG_free` | 通过过程链接表转发对 DSA\_SIG\_free 的调用。 | 已注释 | — |
| [0x1142c](0x1142c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11438](0x11438.c) | `<EXTERNAL>::DSO_load` | 通过过程链接表转发对 DSO\_load 的调用。 | 已注释 | — |
| [0x11444](0x11444.c) | `<EXTERNAL>::RSA_padding_check_SSLv23` | 通过过程链接表转发对 RSA\_padding\_check\_SSLv23 的调用。 | 已注释 | — |
| [0x11450](0x11450.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1145c](0x1145c.c) | `<EXTERNAL>::ERR_get_next_error_library` | 通过过程链接表转发对 ERR\_get\_next\_error\_library 的调用。 | 已注释 | — |
| [0x11468](0x11468.c) | `<EXTERNAL>::RSA_get_ex_new_index` | 通过过程链接表转发对 RSA\_get\_ex\_new\_index 的调用。 | 已注释 | — |
| [0x11474](0x11474.c) | `<EXTERNAL>::RSA_free` | 通过过程链接表转发对 RSA\_free 的调用。 | 已注释 | — |
| [0x11480](0x11480.c) | `<EXTERNAL>::DSA_OpenSSL` | 通过过程链接表转发对 DSA\_OpenSSL 的调用。 | 已注释 | — |
| [0x1148c](0x1148c.c) | `<EXTERNAL>::ENGINE_set_load_pubkey_function` | 通过过程链接表转发对 ENGINE\_set\_load\_pubkey\_function 的调用。 | 已注释 | — |
| [0x11498](0x11498.c) | `<EXTERNAL>::bn_expand2` | 通过过程链接表转发对 bn\_expand2 的调用。 | 已注释 | — |
| [0x114a4](0x114a4.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x114b0](0x114b0.c) | `<EXTERNAL>::CRYPTO_set_add_lock_callback` | 通过过程链接表转发对 CRYPTO\_set\_add\_lock\_callback 的调用。 | 已注释 | — |
| [0x114bc](0x114bc.c) | `<EXTERNAL>::CRYPTO_set_mem_functions` | 通过过程链接表转发对 CRYPTO\_set\_mem\_functions 的调用。 | 已注释 | — |
| [0x114c8](0x114c8.c) | `<EXTERNAL>::ENGINE_set_name` | 通过过程链接表转发对 ENGINE\_set\_name 的调用。 | 已注释 | — |
| [0x114d4](0x114d4.c) | `<EXTERNAL>::BIO_write` | 通过过程链接表转发对 BIO\_write 的调用。 | 已注释 | — |
| [0x114e0](0x114e0.c) | `<EXTERNAL>::DSA_new_method` | 通过过程链接表转发对 DSA\_new\_method 的调用。 | 已注释 | — |
| [0x114ec](0x114ec.c) | `<EXTERNAL>::CRYPTO_add_lock` | 通过过程链接表转发对 CRYPTO\_add\_lock 的调用。 | 已注释 | — |
| [0x114f8](0x114f8.c) | `<EXTERNAL>::ENGINE_set_ctrl_function` | 通过过程链接表转发对 ENGINE\_set\_ctrl\_function 的调用。 | 已注释 | — |
| [0x11504](0x11504.c) | `<EXTERNAL>::ENGINE_set_destroy_function` | 通过过程链接表转发对 ENGINE\_set\_destroy\_function 的调用。 | 已注释 | — |
| [0x11510](0x11510.c) | `<EXTERNAL>::ERR_load_strings` | 通过过程链接表转发对 ERR\_load\_strings 的调用。 | 已注释 | — |
| [0x1151c](0x1151c.c) | `<EXTERNAL>::EVP_PKEY_new` | 通过过程链接表转发对 EVP\_PKEY\_new 的调用。 | 已注释 | — |
| [0x11528](0x11528.c) | `<EXTERNAL>::RSA_get_ex_data` | 通过过程链接表转发对 RSA\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x11534](0x11534.c) | `<EXTERNAL>::DSA_get_ex_new_index` | 通过过程链接表转发对 DSA\_get\_ex\_new\_index 的调用。 | 已注释 | — |
| [0x11540](0x11540.c) | `<EXTERNAL>::CRYPTO_set_ex_data_implementation` | 通过过程链接表转发对 CRYPTO\_set\_ex\_data\_implementation 的调用。 | 已注释 | — |
| [0x1154c](0x1154c.c) | `<EXTERNAL>::DSO_bind_func` | 通过过程链接表转发对 DSO\_bind\_func 的调用。 | 已注释 | — |
| [0x11558](0x11558.c) | `<EXTERNAL>::EVP_PKEY_assign` | 通过过程链接表转发对 EVP\_PKEY\_assign 的调用。 | 已注释 | — |
| [0x11564](0x11564.c) | `<EXTERNAL>::DSO_free` | 通过过程链接表转发对 DSO\_free 的调用。 | 已注释 | — |
| [0x11570](0x11570.c) | `<EXTERNAL>::ENGINE_set_DH` | 通过过程链接表转发对 ENGINE\_set\_DH 的调用。 | 已注释 | — |
| [0x1157c](0x1157c.c) | `<EXTERNAL>::ERR_unload_strings` | 通过过程链接表转发对 ERR\_unload\_strings 的调用。 | 已注释 | — |
| [0x11588](0x11588.c) | `<EXTERNAL>::RSA_new_method` | 通过过程链接表转发对 RSA\_new\_method 的调用。 | 已注释 | — |
| [0x11594](0x11594.c) | `<EXTERNAL>::ENGINE_set_RSA` | 通过过程链接表转发对 ENGINE\_set\_RSA 的调用。 | 已注释 | — |
| [0x115a0](0x115a0.c) | `<EXTERNAL>::RSA_set_ex_data` | 通过过程链接表转发对 RSA\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x115ac](0x115ac.c) | `<EXTERNAL>::BN_free` | 通过过程链接表转发对 BN\_free 的调用。 | 已注释 | — |
| [0x115b8](0x115b8.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x115c4](0x115c4.c) | `<EXTERNAL>::DSA_set_ex_data` | 通过过程链接表转发对 DSA\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x115d0](0x115d0.c) | `<EXTERNAL>::ERR_add_error_data` | 通过过程链接表转发对 ERR\_add\_error\_data 的调用。 | 已注释 | — |
| [0x115dc](0x115dc.c) | `<EXTERNAL>::ERR_put_error` | 通过过程链接表转发对 ERR\_put\_error 的调用。 | 已注释 | — |
| [0x115e8](0x115e8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x115f4](0x115f4.c) | `<EXTERNAL>::BN_mod_mul` | 通过过程链接表转发对 BN\_mod\_mul 的调用。 | 已注释 | — |
| [0x11600](0x11600.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11624](0x11624.c) | `FUN_00011624` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x116d4](0x116d4.c) | `_FINI_0` | ELF 退出清理，0x1d3c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x115e8 调用 \_\_cxa\_finalize，再调用 0x11624 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1173c](0x1173c.c) | `_INIT_0` | 实现 \_INIT\_0：初始化、分配或创建对象并建立所需关联；调用 block、\_Jv\_RegisterClasses，操作全局量 DAT\_0001d008，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11784](0x11784.c) | `FUN_00011784` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、ERR\_add\_error\_data、CRYPTO\_lock、strlen、BIO\_write，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3cc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11900](0x11900.c) | `FUN_00011900` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_unload\_strings，操作全局量 DAT\_0001d244、DAT\_0001d3d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11968](0x11968.c) | `FUN_00011968` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_get\_next\_error\_library、ERR\_put\_error，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x119c8](0x119c8.c) | `FUN_000119c8` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_get\_next\_error\_library、ERR\_put\_error，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11a30](0x11a30.c) | `FUN_00011a30` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_get\_next\_error\_library、ERR\_put\_error、DSO\_free、BIO\_free，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11e3c](0x11e3c.c) | `FUN_00011e3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ERR\_get\_next\_error\_library、ERR\_put\_error、DSA\_get\_ex\_data、DSA\_SIG\_new，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x122e0](0x122e0.c) | `FUN_000122e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、ERR\_get\_next\_error\_library、ERR\_put\_error、ERR\_add\_error\_data、CRYPTO\_lock，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3e8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12504](0x12504.c) | `FUN_00012504` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、ERR\_get\_next\_error\_library、ERR\_put\_error、ERR\_add\_error\_data、CRYPTO\_lock，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3e4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12754](0x12754.c) | `FUN_00012754` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、ERR\_get\_next\_error\_library、ERR\_put\_error、ERR\_add\_error\_data、RSA\_new\_method，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d400，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12dd8](0x12dd8.c) | `FUN_00012dd8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、ERR\_get\_next\_error\_library、ERR\_put\_error、ERR\_add\_error\_data、CRYPTO\_lock，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3e8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x134b0](0x134b0.c) | `FUN_000134b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_get\_next\_error\_library、ERR\_put\_error、ERR\_add\_error\_data、memset、RSA\_new\_method，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14020](0x14020.c) | `FUN_00014020` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_get\_next\_error\_library、ERR\_put\_error、RSA\_get\_ex\_data、FUN\_00011784、CRYPTO\_malloc，使用字符串 "e\_sureware.c"，并访问全局量 DAT\_0001d3f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14390](0x14390.c) | `v_check` | 实现 v\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x20000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x143a0](0x143a0.c) | `bind_engine` | 实现 bind\_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_static\_state、CRYPTO\_set\_mem\_functions、CRYPTO\_set\_locking\_callback、CRYPTO\_set\_add\_lock\_callback、CRYPTO\_set\_dynlock\_create\_callback，使用字符串 "sureware"，并访问全局量 DAT\_0001d324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14678](0x14678.c) | `_fini` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
