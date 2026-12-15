<!-- index_readmes.py -->

# libaiot.so · ARM:LE:32:v8 · c5a3fe2dd5f6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,002 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 37 · 已判定 4 · 待运行验证 33

建议从 0x1a4b0 → 0x1a4d0 → 0x1a500 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x19074–0x38900](#range-0) · [0x3893c–0x38a50](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x19074](0x19074.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x19094](0x19094.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x190a0](0x190a0.c) | `mbedtls_cipher_set_padding_mode` | 通过过程链接表转发对 mbedtls\_cipher\_set\_padding\_mode 的调用。 | 已注释 | — |
| [0x190ac](0x190ac.c) | `utils_md5_starts` | 通过过程链接表转发对 utils\_md5\_starts 的调用。 | 已注释 | — |
| [0x190b8](0x190b8.c) | `core_json_value` | 通过过程链接表转发对 core\_json\_value 的调用。 | 已注释 | — |
| [0x190c4](0x190c4.c) | `mbedtls_asn1_free_named_data` | 通过过程链接表转发对 mbedtls\_asn1\_free\_named\_data 的调用。 | 已注释 | — |
| [0x190d0](0x190d0.c) | `mbedtls_ssl_session_free` | 通过过程链接表转发对 mbedtls\_ssl\_session\_free 的调用。 | 已注释 | — |
| [0x190dc](0x190dc.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x190e8](0x190e8.c) | `_download_deep_free_task_desc` | 通过过程链接表转发对 \_download\_deep\_free\_task\_desc 的调用。 | 已注释 | — |
| [0x190f4](0x190f4.c) | `core_sha256_finish` | 通过过程链接表转发对 core\_sha256\_finish 的调用。 | 已注释 | — |
| [0x19100](0x19100.c) | `mbedtls_ssl_get_verify_result` | 通过过程链接表转发对 mbedtls\_ssl\_get\_verify\_result 的调用。 | 已注释 | — |
| [0x1910c](0x1910c.c) | `mbedtls_cipher_update` | 通过过程链接表转发对 mbedtls\_cipher\_update 的调用。 | 已注释 | — |
| [0x19118](0x19118.c) | `mbedtls_pk_get_bitlen` | 通过过程链接表转发对 mbedtls\_pk\_get\_bitlen 的调用。 | 已注释 | — |
| [0x19124](0x19124.c) | `mbedtls_ssl_set_hostname` | 通过过程链接表转发对 mbedtls\_ssl\_set\_hostname 的调用。 | 已注释 | — |
| [0x19130](0x19130.c) | `mbedtls_x509_serial_gets` | 通过过程链接表转发对 mbedtls\_x509\_serial\_gets 的调用。 | 已注释 | — |
| [0x1913c](0x1913c.c) | `mbedtls_x509_get_alg` | 通过过程链接表转发对 mbedtls\_x509\_get\_alg 的调用。 | 已注释 | — |
| [0x19148](0x19148.c) | `mbedtls_md_hmac_starts` | 通过过程链接表转发对 mbedtls\_md\_hmac\_starts 的调用。 | 已注释 | — |
| [0x19154](0x19154.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x19160](0x19160.c) | `mbedtls_pk_verify_ext` | 通过过程链接表转发对 mbedtls\_pk\_verify\_ext 的调用。 | 已注释 | — |
| [0x1916c](0x1916c.c) | `mbedtls_x509_get_sig` | 通过过程链接表转发对 mbedtls\_x509\_get\_sig 的调用。 | 已注释 | — |
| [0x19178](0x19178.c) | `core_int2str` | 通过过程链接表转发对 core\_int2str 的调用。 | 已注释 | — |
| [0x19184](0x19184.c) | `mbedtls_x509_crt_free` | 通过过程链接表转发对 mbedtls\_x509\_crt\_free 的调用。 | 已注释 | — |
| [0x19190](0x19190.c) | `mbedtls_ssl_get_max_frag_len` | 通过过程链接表转发对 mbedtls\_ssl\_get\_max\_frag\_len 的调用。 | 已注释 | — |
| [0x1919c](0x1919c.c) | `mbedtls_pem_free` | 通过过程链接表转发对 mbedtls\_pem\_free 的调用。 | 已注释 | — |
| [0x191ac](0x191ac.c) | `mbedtls_ssl_send_alert_message` | 通过过程链接表转发对 mbedtls\_ssl\_send\_alert\_message 的调用。 | 已注释 | — |
| [0x191b8](0x191b8.c) | `mbedtls_ssl_setup` | 通过过程链接表转发对 mbedtls\_ssl\_setup 的调用。 | 已注释 | — |
| [0x191c4](0x191c4.c) | `<EXTERNAL>::inet_aton` | 通过过程链接表转发对 inet\_aton 的调用。 | 已注释 | — |
| [0x191d0](0x191d0.c) | `mbedtls_rsa_pkcs1_verify` | 通过过程链接表转发对 mbedtls\_rsa\_pkcs1\_verify 的调用。 | 已注释 | — |
| [0x191dc](0x191dc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x191e8](0x191e8.c) | `mbedtls_x509_key_size_helper` | 通过过程链接表转发对 mbedtls\_x509\_key\_size\_helper 的调用。 | 已注释 | — |
| [0x191f8](0x191f8.c) | `mbedtls_mpi_copy` | 通过过程链接表转发对 mbedtls\_mpi\_copy 的调用。 | 已注释 | — |
| [0x19204](0x19204.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x19210](0x19210.c) | `mbedtls_ssl_ciphersuite_from_id` | 通过过程链接表转发对 mbedtls\_ssl\_ciphersuite\_from\_id 的调用。 | 已注释 | — |
| [0x1921c](0x1921c.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x19228](0x19228.c) | `mbedtls_ssl_list_ciphersuites` | 通过过程链接表转发对 mbedtls\_ssl\_list\_ciphersuites 的调用。 | 已注释 | — |
| [0x19234](0x19234.c) | `mbedtls_mpi_fill_random` | 通过过程链接表转发对 mbedtls\_mpi\_fill\_random 的调用。 | 已注释 | — |
| [0x19240](0x19240.c) | `core_sha256_init` | 通过过程链接表转发对 core\_sha256\_init 的调用。 | 已注释 | — |
| [0x1924c](0x1924c.c) | `mbedtls_md` | 通过过程链接表转发对 mbedtls\_md 的调用。 | 已注释 | — |
| [0x19258](0x19258.c) | `_ota_prase_topic` | 通过过程链接表转发对 \_ota\_prase\_topic 的调用。 | 已注释 | — |
| [0x19264](0x19264.c) | `mbedtls_sha1_init` | 通过过程链接表转发对 mbedtls\_sha1\_init 的调用。 | 已注释 | — |
| [0x19270](0x19270.c) | `mbedtls_mpi_cmp_mpi` | 通过过程链接表转发对 mbedtls\_mpi\_cmp\_mpi 的调用。 | 已注释 | — |
| [0x1927c](0x1927c.c) | `mbedtls_sha1_starts_ret` | 通过过程链接表转发对 mbedtls\_sha1\_starts\_ret 的调用。 | 已注释 | — |
| [0x19280](0x19280.c) | `mbedtls_sha1_starts_ret` | 通过过程链接表转发对 mbedtls\_sha1\_starts\_ret 的调用。 | 已注释 | — |
| [0x1928c](0x1928c.c) | `core_auth_http_body` | 通过过程链接表转发对 core\_auth\_http\_body 的调用。 | 已注释 | — |
| [0x19298](0x19298.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x192a4](0x192a4.c) | `mbedtls_platform_set_calloc_free` | 通过过程链接表转发对 mbedtls\_platform\_set\_calloc\_free 的调用。 | 已注释 | — |
| [0x192b0](0x192b0.c) | `mbedtls_x509_crt_info` | 通过过程链接表转发对 mbedtls\_x509\_crt\_info 的调用。 | 已注释 | — |
| [0x192bc](0x192bc.c) | `core_hex2str` | 通过过程链接表转发对 core\_hex2str 的调用。 | 已注释 | — |
| [0x192c8](0x192c8.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x192d4](0x192d4.c) | `mbedtls_cipher_init` | 通过过程链接表转发对 mbedtls\_cipher\_init 的调用。 | 已注释 | — |
| [0x192e0](0x192e0.c) | `mbedtls_cipher_crypt` | 通过过程链接表转发对 mbedtls\_cipher\_crypt 的调用。 | 已注释 | — |
| [0x192ec](0x192ec.c) | `core_log` | 通过过程链接表转发对 core\_log 的调用。 | 已注释 | — |
| [0x192f8](0x192f8.c) | `mbedtls_ssl_psk_derive_premaster` | 通过过程链接表转发对 mbedtls\_ssl\_psk\_derive\_premaster 的调用。 | 已注释 | — |
| [0x19304](0x19304.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x19308](0x19308.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x19314](0x19314.c) | `mbedtls_mpi_add_mpi` | 通过过程链接表转发对 mbedtls\_mpi\_add\_mpi 的调用。 | 已注释 | — |
| [0x19320](0x19320.c) | `mbedtls_md_get_size` | 通过过程链接表转发对 mbedtls\_md\_get\_size 的调用。 | 已注释 | — |
| [0x1932c](0x1932c.c) | `mbedtls_ssl_conf_own_cert` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_own\_cert 的调用。 | 已注释 | — |
| [0x19338](0x19338.c) | `mbedtls_sha512_free` | 通过过程链接表转发对 mbedtls\_sha512\_free 的调用。 | 已注释 | — |
| [0x19344](0x19344.c) | `mbedtls_ssl_prepare_handshake_record` | 通过过程链接表转发对 mbedtls\_ssl\_prepare\_handshake\_record 的调用。 | 已注释 | — |
| [0x19350](0x19350.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1935c](0x1935c.c) | `utils_md5_finish` | 通过过程链接表转发对 utils\_md5\_finish 的调用。 | 已注释 | — |
| [0x19368](0x19368.c) | `mbedtls_oid_get_x509_ext_type` | 通过过程链接表转发对 mbedtls\_oid\_get\_x509\_ext\_type 的调用。 | 已注释 | — |
| [0x19374](0x19374.c) | `mbedtls_ssl_set_bio` | 通过过程链接表转发对 mbedtls\_ssl\_set\_bio 的调用。 | 已注释 | — |
| [0x19380](0x19380.c) | `mbedtls_ssl_optimize_checksum` | 通过过程链接表转发对 mbedtls\_ssl\_optimize\_checksum 的调用。 | 已注释 | — |
| [0x1938c](0x1938c.c) | `mbedtls_mpi_swap` | 通过过程链接表转发对 mbedtls\_mpi\_swap 的调用。 | 已注释 | — |
| [0x1939c](0x1939c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x193c8](0x193c8.c) | `mbedtls_mpi_sub_int` | 通过过程链接表转发对 mbedtls\_mpi\_sub\_int 的调用。 | 已注释 | — |
| [0x193d4](0x193d4.c) | `mbedtls_pk_sign` | 通过过程链接表转发对 mbedtls\_pk\_sign 的调用。 | 已注释 | — |
| [0x193f0](0x193f0.c) | `mbedtls_sha512_update_ret` | 通过过程链接表转发对 mbedtls\_sha512\_update\_ret 的调用。 | 已注释 | — |
| [0x193f4](0x193f4.c) | `mbedtls_sha512_update_ret` | 通过过程链接表转发对 mbedtls\_sha512\_update\_ret 的调用。 | 已注释 | — |
| [0x19404](0x19404.c) | `mbedtls_rsa_public` | 通过过程链接表转发对 mbedtls\_rsa\_public 的调用。 | 已注释 | — |
| [0x19410](0x19410.c) | `mbedtls_asn1_get_bool` | 通过过程链接表转发对 mbedtls\_asn1\_get\_bool 的调用。 | 已注释 | — |
| [0x1941c](0x1941c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x19438](0x19438.c) | `mbedtls_oid_get_pk_alg` | 通过过程链接表转发对 mbedtls\_oid\_get\_pk\_alg 的调用。 | 已注释 | — |
| [0x19454](0x19454.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x19460](0x19460.c) | `utils_internal_md5_process` | 通过过程链接表转发对 utils\_internal\_md5\_process 的调用。 | 已注释 | — |
| [0x1946c](0x1946c.c) | `mbedtls_ssl_handshake_step` | 通过过程链接表转发对 mbedtls\_ssl\_handshake\_step 的调用。 | 已注释 | — |
| [0x19478](0x19478.c) | `mbedtls_rsa_rsaes_oaep_decrypt` | 通过过程链接表转发对 mbedtls\_rsa\_rsaes\_oaep\_decrypt 的调用。 | 已注释 | — |
| [0x19484](0x19484.c) | `utils_md5_update` | 通过过程链接表转发对 utils\_md5\_update 的调用。 | 已注释 | — |
| [0x19490](0x19490.c) | `mbedtls_ssl_write_record` | 通过过程链接表转发对 mbedtls\_ssl\_write\_record 的调用。 | 已注释 | — |
| [0x1949c](0x1949c.c) | `mbedtls_mpi_add_int` | 通过过程链接表转发对 mbedtls\_mpi\_add\_int 的调用。 | 已注释 | — |
| [0x194a8](0x194a8.c) | `aiot_sysdep_get_portfile` | 通过过程链接表转发对 aiot\_sysdep\_get\_portfile 的调用。 | 已注释 | — |
| [0x194b4](0x194b4.c) | `core_sha256_starts` | 通过过程链接表转发对 core\_sha256\_starts 的调用。 | 已注释 | — |
| [0x194c0](0x194c0.c) | `core_log_get_timestamp` | 通过过程链接表转发对 core\_log\_get\_timestamp 的调用。 | 已注释 | — |
| [0x194cc](0x194cc.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x194d8](0x194d8.c) | `<EXTERNAL>::inet_ntoa` | 通过过程链接表转发对 inet\_ntoa 的调用。 | 已注释 | — |
| [0x194e4](0x194e4.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x194f0](0x194f0.c) | `mbedtls_sha256_ret` | 通过过程链接表转发对 mbedtls\_sha256\_ret 的调用。 | 已注释 | — |
| [0x194f4](0x194f4.c) | `mbedtls_sha256_ret` | 通过过程链接表转发对 mbedtls\_sha256\_ret 的调用。 | 已注释 | — |
| [0x19500](0x19500.c) | `mbedtls_mpi_sub_abs` | 通过过程链接表转发对 mbedtls\_mpi\_sub\_abs 的调用。 | 已注释 | — |
| [0x1950c](0x1950c.c) | `mbedtls_mpi_size` | 通过过程链接表转发对 mbedtls\_mpi\_size 的调用。 | 已注释 | — |
| [0x19518](0x19518.c) | `mbedtls_x509_get_time` | 通过过程链接表转发对 mbedtls\_x509\_get\_time 的调用。 | 已注释 | — |
| [0x19534](0x19534.c) | `mbedtls_ssl_check_cert_usage` | 通过过程链接表转发对 mbedtls\_ssl\_check\_cert\_usage 的调用。 | 已注释 | — |
| [0x19540](0x19540.c) | `mbedtls_ssl_write_version` | 通过过程链接表转发对 mbedtls\_ssl\_write\_version 的调用。 | 已注释 | — |
| [0x1954c](0x1954c.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x1956c](0x1956c.c) | `core_str2uint` | 通过过程链接表转发对 core\_str2uint 的调用。 | 已注释 | — |
| [0x19578](0x19578.c) | `mbedtls_ssl_conf_endpoint` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_endpoint 的调用。 | 已注释 | — |
| [0x19584](0x19584.c) | `mbedtls_aes_init` | 通过过程链接表转发对 mbedtls\_aes\_init 的调用。 | 已注释 | — |
| [0x19590](0x19590.c) | `mbedtls_mpi_cmp_abs` | 通过过程链接表转发对 mbedtls\_mpi\_cmp\_abs 的调用。 | 已注释 | — |
| [0x1959c](0x1959c.c) | `core_http_recv` | 通过过程链接表转发对 core\_http\_recv 的调用。 | 已注释 | — |
| [0x195a8](0x195a8.c) | `mbedtls_mpi_mod_mpi` | 通过过程链接表转发对 mbedtls\_mpi\_mod\_mpi 的调用。 | 已注释 | — |
| [0x195b4](0x195b4.c) | `core_global_init` | 通过过程链接表转发对 core\_global\_init 的调用。 | 已注释 | — |
| [0x195c0](0x195c0.c) | `mbedtls_ssl_get_max_out_record_payload` | 通过过程链接表转发对 mbedtls\_ssl\_get\_max\_out\_record\_payload 的调用。 | 已注释 | — |
| [0x195d0](0x195d0.c) | `mbedtls_sha512_init` | 通过过程链接表转发对 mbedtls\_sha512\_init 的调用。 | 已注释 | — |
| [0x195dc](0x195dc.c) | `aiot_download_send_request` | 通过过程链接表转发对 aiot\_download\_send\_request 的调用。 | 已注释 | — |
| [0x195ec](0x195ec.c) | `mbedtls_mpi_write_binary` | 通过过程链接表转发对 mbedtls\_mpi\_write\_binary 的调用。 | 已注释 | — |
| [0x195f8](0x195f8.c) | `mbedtls_sha512_finish_ret` | 通过过程链接表转发对 mbedtls\_sha512\_finish\_ret 的调用。 | 已注释 | — |
| [0x195fc](0x195fc.c) | `mbedtls_sha512_finish_ret` | 通过过程链接表转发对 mbedtls\_sha512\_finish\_ret 的调用。 | 已注释 | — |
| [0x19608](0x19608.c) | `mbedtls_x509_crt_parse` | 通过过程链接表转发对 mbedtls\_x509\_crt\_parse 的调用。 | 已注释 | — |
| [0x19614](0x19614.c) | `utils_md5_init` | 通过过程链接表转发对 utils\_md5\_init 的调用。 | 已注释 | — |
| [0x19620](0x19620.c) | `mbedtls_ssl_config_defaults` | 通过过程链接表转发对 mbedtls\_ssl\_config\_defaults 的调用。 | 已注释 | — |
| [0x1962c](0x1962c.c) | `core_mqtt_setopt` | 通过过程链接表转发对 core\_mqtt\_setopt 的调用。 | 已注释 | — |
| [0x19638](0x19638.c) | `mbedtls_ssl_read_version` | 通过过程链接表转发对 mbedtls\_ssl\_read\_version 的调用。 | 已注释 | — |
| [0x19644](0x19644.c) | `mbedtls_oid_get_extended_key_usage` | 通过过程链接表转发对 mbedtls\_oid\_get\_extended\_key\_usage 的调用。 | 已注释 | — |
| [0x19650](0x19650.c) | `mbedtls_ssl_conf_min_version` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_min\_version 的调用。 | 已注释 | — |
| [0x1965c](0x1965c.c) | `mbedtls_pk_encrypt` | 通过过程链接表转发对 mbedtls\_pk\_encrypt 的调用。 | 已注释 | — |
| [0x19668](0x19668.c) | `mbedtls_md_hmac_update` | 通过过程链接表转发对 mbedtls\_md\_hmac\_update 的调用。 | 已注释 | — |
| [0x19674](0x19674.c) | `mbedtls_x509_crt_check_key_usage` | 通过过程链接表转发对 mbedtls\_x509\_crt\_check\_key\_usage 的调用。 | 已注释 | — |
| [0x19684](0x19684.c) | `mbedtls_free` | 通过过程链接表转发对 mbedtls\_free 的调用。 | 已注释 | — |
| [0x19690](0x19690.c) | `mbedtls_sha256_update_ret` | 通过过程链接表转发对 mbedtls\_sha256\_update\_ret 的调用。 | 已注释 | — |
| [0x19694](0x19694.c) | `mbedtls_sha256_update_ret` | 通过过程链接表转发对 mbedtls\_sha256\_update\_ret 的调用。 | 已注释 | — |
| [0x196b0](0x196b0.c) | `mbedtls_oid_get_sig_alg_desc` | 通过过程链接表转发对 mbedtls\_oid\_get\_sig\_alg\_desc 的调用。 | 已注释 | — |
| [0x196cc](0x196cc.c) | `mbedtls_sha256_starts_ret` | 通过过程链接表转发对 mbedtls\_sha256\_starts\_ret 的调用。 | 已注释 | — |
| [0x196d0](0x196d0.c) | `mbedtls_sha256_starts_ret` | 通过过程链接表转发对 mbedtls\_sha256\_starts\_ret 的调用。 | 已注释 | — |
| [0x196dc](0x196dc.c) | `mbedtls_rsa_deduce_crt` | 通过过程链接表转发对 mbedtls\_rsa\_deduce\_crt 的调用。 | 已注释 | — |
| [0x196e8](0x196e8.c) | `mbedtls_internal_sha1_process` | 通过过程链接表转发对 mbedtls\_internal\_sha1\_process 的调用。 | 已注释 | — |
| [0x196ec](0x196ec.c) | `mbedtls_internal_sha1_process` | 通过过程链接表转发对 mbedtls\_internal\_sha1\_process 的调用。 | 已注释 | — |
| [0x196f8](0x196f8.c) | `core_http_deinit` | 通过过程链接表转发对 core\_http\_deinit 的调用。 | 已注释 | — |
| [0x19704](0x19704.c) | `mbedtls_ctr_drbg_seed_entropy_len` | 通过过程链接表转发对 mbedtls\_ctr\_drbg\_seed\_entropy\_len 的调用。 | 已注释 | — |
| [0x19710](0x19710.c) | `mbedtls_mpi_init` | 通过过程链接表转发对 mbedtls\_mpi\_init 的调用。 | 已注释 | — |
| [0x1971c](0x1971c.c) | `mbedtls_debug_print_crt` | 通过过程链接表转发对 mbedtls\_debug\_print\_crt 的调用。 | 已注释 | — |
| [0x19728](0x19728.c) | `core_log2` | 通过过程链接表转发对 core\_log2 的调用。 | 已注释 | — |
| [0x19734](0x19734.c) | `mbedtls_ssl_ciphersuite_from_string` | 通过过程链接表转发对 mbedtls\_ssl\_ciphersuite\_from\_string 的调用。 | 已注释 | — |
| [0x19740](0x19740.c) | `aiot_download_report_progress` | 通过过程链接表转发对 aiot\_download\_report\_progress 的调用。 | 已注释 | — |
| [0x1974c](0x1974c.c) | `mbedtls_x509_get_serial` | 通过过程链接表转发对 mbedtls\_x509\_get\_serial 的调用。 | 已注释 | — |
| [0x19768](0x19768.c) | `mbedtls_sha512_ret` | 通过过程链接表转发对 mbedtls\_sha512\_ret 的调用。 | 已注释 | — |
| [0x1976c](0x1976c.c) | `mbedtls_sha512_ret` | 通过过程链接表转发对 mbedtls\_sha512\_ret 的调用。 | 已注释 | — |
| [0x19778](0x19778.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x19784](0x19784.c) | `mbedtls_x509_time_is_future` | 通过过程链接表转发对 mbedtls\_x509\_time\_is\_future 的调用。 | 已注释 | — |
| [0x19790](0x19790.c) | `mbedtls_mpi_div_int` | 通过过程链接表转发对 mbedtls\_mpi\_div\_int 的调用。 | 已注释 | — |
| [0x1979c](0x1979c.c) | `mbedtls_rsa_validate_crt` | 通过过程链接表转发对 mbedtls\_rsa\_validate\_crt 的调用。 | 已注释 | — |
| [0x197a8](0x197a8.c) | `mbedtls_ssl_close_notify` | 通过过程链接表转发对 mbedtls\_ssl\_close\_notify 的调用。 | 已注释 | — |
| [0x197c4](0x197c4.c) | `mbedtls_ssl_conf_ciphersuites` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_ciphersuites 的调用。 | 已注释 | — |
| [0x197d4](0x197d4.c) | `mbedtls_sha256_clone` | 通过过程链接表转发对 mbedtls\_sha256\_clone 的调用。 | 已注释 | — |
| [0x197e4](0x197e4.c) | `mbedtls_ssl_flush_output` | 通过过程链接表转发对 mbedtls\_ssl\_flush\_output 的调用。 | 已注释 | — |
| [0x197f0](0x197f0.c) | `mbedtls_ctr_drbg_reseed` | 通过过程链接表转发对 mbedtls\_ctr\_drbg\_reseed 的调用。 | 已注释 | — |
| [0x197fc](0x197fc.c) | `mbedtls_asn1_get_bitstring` | 通过过程链接表转发对 mbedtls\_asn1\_get\_bitstring 的调用。 | 已注释 | — |
| [0x19808](0x19808.c) | `core_http_init` | 通过过程链接表转发对 core\_http\_init 的调用。 | 已注释 | — |
| [0x19814](0x19814.c) | `core_sha256_process` | 通过过程链接表转发对 core\_sha256\_process 的调用。 | 已注释 | — |
| [0x19820](0x19820.c) | `mbedtls_sha1_ret` | 通过过程链接表转发对 mbedtls\_sha1\_ret 的调用。 | 已注释 | — |
| [0x19824](0x19824.c) | `mbedtls_sha1_ret` | 通过过程链接表转发对 mbedtls\_sha1\_ret 的调用。 | 已注释 | — |
| [0x19830](0x19830.c) | `mbedtls_sha1_update_ret` | 通过过程链接表转发对 mbedtls\_sha1\_update\_ret 的调用。 | 已注释 | — |
| [0x19834](0x19834.c) | `mbedtls_sha1_update_ret` | 通过过程链接表转发对 mbedtls\_sha1\_update\_ret 的调用。 | 已注释 | — |
| [0x19840](0x19840.c) | `core_global_deinit` | 通过过程链接表转发对 core\_global\_deinit 的调用。 | 已注释 | — |
| [0x1984c](0x1984c.c) | `mbedtls_x509_get_ext` | 通过过程链接表转发对 mbedtls\_x509\_get\_ext 的调用。 | 已注释 | — |
| [0x19858](0x19858.c) | `mbedtls_x509_time_is_past` | 通过过程链接表转发对 mbedtls\_x509\_time\_is\_past 的调用。 | 已注释 | — |
| [0x19864](0x19864.c) | `mbedtls_cipher_free` | 通过过程链接表转发对 mbedtls\_cipher\_free 的调用。 | 已注释 | — |
| [0x19870](0x19870.c) | `core_sha256_update` | 通过过程链接表转发对 core\_sha256\_update 的调用。 | 已注释 | — |
| [0x1988c](0x1988c.c) | `mbedtls_ssl_reset_checksum` | 通过过程链接表转发对 mbedtls\_ssl\_reset\_checksum 的调用。 | 已注释 | — |
| [0x19898](0x19898.c) | `core_global_alink_id_next` | 通过过程链接表转发对 core\_global\_alink\_id\_next 的调用。 | 已注释 | — |
| [0x198a4](0x198a4.c) | `mbedtls_pk_info_from_type` | 通过过程链接表转发对 mbedtls\_pk\_info\_from\_type 的调用。 | 已注释 | — |
| [0x198b0](0x198b0.c) | `core_http_connect` | 通过过程链接表转发对 core\_http\_connect 的调用。 | 已注释 | — |
| [0x198bc](0x198bc.c) | `mbedtls_ssl_flight_transmit` | 通过过程链接表转发对 mbedtls\_ssl\_flight\_transmit 的调用。 | 已注释 | — |
| [0x198c8](0x198c8.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x198d4](0x198d4.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x198f0](0x198f0.c) | `mbedtls_md_finish` | 通过过程链接表转发对 mbedtls\_md\_finish 的调用。 | 已注释 | — |
| [0x198fc](0x198fc.c) | `mbedtls_cipher_setkey` | 通过过程链接表转发对 mbedtls\_cipher\_setkey 的调用。 | 已注释 | — |
| [0x19908](0x19908.c) | `mbedtls_rsa_get_len` | 通过过程链接表转发对 mbedtls\_rsa\_get\_len 的调用。 | 已注释 | — |
| [0x19914](0x19914.c) | `mbedtls_sha256_free` | 通过过程链接表转发对 mbedtls\_sha256\_free 的调用。 | 已注释 | — |
| [0x19920](0x19920.c) | `core_diag` | 通过过程链接表转发对 core\_diag 的调用。 | 已注释 | — |
| [0x1992c](0x1992c.c) | `utils_md5_free` | 通过过程链接表转发对 utils\_md5\_free 的调用。 | 已注释 | — |
| [0x19938](0x19938.c) | `mbedtls_sha256_init` | 通过过程链接表转发对 mbedtls\_sha256\_init 的调用。 | 已注释 | — |
| [0x19944](0x19944.c) | `mbedtls_ssl_init` | 通过过程链接表转发对 mbedtls\_ssl\_init 的调用。 | 已注释 | — |
| [0x19950](0x19950.c) | `mbedtls_debug_print_buf` | 通过过程链接表转发对 mbedtls\_debug\_print\_buf 的调用。 | 已注释 | — |
| [0x19968](0x19968.c) | `mbedtls_ssl_ciphersuite_uses_psk` | 通过过程链接表转发对 mbedtls\_ssl\_ciphersuite\_uses\_psk 的调用。 | 已注释 | — |
| [0x19974](0x19974.c) | `mbedtls_sha256_finish_ret` | 通过过程链接表转发对 mbedtls\_sha256\_finish\_ret 的调用。 | 已注释 | — |
| [0x19978](0x19978.c) | `mbedtls_sha256_finish_ret` | 通过过程链接表转发对 mbedtls\_sha256\_finish\_ret 的调用。 | 已注释 | — |
| [0x19984](0x19984.c) | `mbedtls_ssl_parse_certificate` | 通过过程链接表转发对 mbedtls\_ssl\_parse\_certificate 的调用。 | 已注释 | — |
| [0x199a0](0x199a0.c) | `mbedtls_mpi_div_mpi` | 通过过程链接表转发对 mbedtls\_mpi\_div\_mpi 的调用。 | 已注释 | — |
| [0x199ac](0x199ac.c) | `mbedtls_md_update` | 通过过程链接表转发对 mbedtls\_md\_update 的调用。 | 已注释 | — |
| [0x199b8](0x199b8.c) | `_ota_publish_base` | 通过过程链接表转发对 \_ota\_publish\_base 的调用。 | 已注释 | — |
| [0x199c4](0x199c4.c) | `mbedtls_md_free` | 通过过程链接表转发对 mbedtls\_md\_free 的调用。 | 已注释 | — |
| [0x199d0](0x199d0.c) | `mbedtls_mpi_shift_r` | 通过过程链接表转发对 mbedtls\_mpi\_shift\_r 的调用。 | 已注释 | — |
| [0x199dc](0x199dc.c) | `mbedtls_asn1_get_alg_null` | 通过过程链接表转发对 mbedtls\_asn1\_get\_alg\_null 的调用。 | 已注释 | — |
| [0x199e8](0x199e8.c) | `mbedtls_mpi_shift_l` | 通过过程链接表转发对 mbedtls\_mpi\_shift\_l 的调用。 | 已注释 | — |
| [0x199f4](0x199f4.c) | `aiot_mqtt_pub` | 通过过程链接表转发对 aiot\_mqtt\_pub 的调用。 | 已注释 | — |
| [0x19a00](0x19a00.c) | `mbedtls_ssl_conf_transport` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_transport 的调用。 | 已注释 | — |
| [0x19a0c](0x19a0c.c) | `mbedtls_ssl_handshake_free` | 通过过程链接表转发对 mbedtls\_ssl\_handshake\_free 的调用。 | 已注释 | — |
| [0x19a18](0x19a18.c) | `mbedtls_cipher_setup` | 通过过程链接表转发对 mbedtls\_cipher\_setup 的调用。 | 已注释 | — |
| [0x19a24](0x19a24.c) | `mbedtls_oid_get_sig_alg` | 通过过程链接表转发对 mbedtls\_oid\_get\_sig\_alg 的调用。 | 已注释 | — |
| [0x19a30](0x19a30.c) | `core_hmac_sha256` | 通过过程链接表转发对 core\_hmac\_sha256 的调用。 | 已注释 | — |
| [0x19a3c](0x19a3c.c) | `mbedtls_mpi_cmp_int` | 通过过程链接表转发对 mbedtls\_mpi\_cmp\_int 的调用。 | 已注释 | — |
| [0x19a48](0x19a48.c) | `core_global_set_mqtt_backup_ip` | 通过过程链接表转发对 core\_global\_set\_mqtt\_backup\_ip 的调用。 | 已注释 | — |
| [0x19a54](0x19a54.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x19a70](0x19a70.c) | `core_sprintf` | 通过过程链接表转发对 core\_sprintf 的调用。 | 已注释 | — |
| [0x19a7c](0x19a7c.c) | `mbedtls_ssl_handshake_wrapup` | 通过过程链接表转发对 mbedtls\_ssl\_handshake\_wrapup 的调用。 | 已注释 | — |
| [0x19a88](0x19a88.c) | `mbedtls_internal_sha512_process` | 通过过程链接表转发对 mbedtls\_internal\_sha512\_process 的调用。 | 已注释 | — |
| [0x19a8c](0x19a8c.c) | `mbedtls_internal_sha512_process` | 通过过程链接表转发对 mbedtls\_internal\_sha512\_process 的调用。 | 已注释 | — |
| [0x19a9c](0x19a9c.c) | `mbedtls_aes_crypt_ecb` | 通过过程链接表转发对 mbedtls\_aes\_crypt\_ecb 的调用。 | 已注释 | — |
| [0x19aa8](0x19aa8.c) | `mbedtls_mpi_gen_prime` | 通过过程链接表转发对 mbedtls\_mpi\_gen\_prime 的调用。 | 已注释 | — |
| [0x19ab4](0x19ab4.c) | `mbedtls_x509_get_sig_alg` | 通过过程链接表转发对 mbedtls\_x509\_get\_sig\_alg 的调用。 | 已注释 | — |
| [0x19ac0](0x19ac0.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x19acc](0x19acc.c) | `mbedtls_cipher_finish` | 通过过程链接表转发对 mbedtls\_cipher\_finish 的调用。 | 已注释 | — |
| [0x19ad8](0x19ad8.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x19ae4](0x19ae4.c) | `mbedtls_internal_sha256_process` | 通过过程链接表转发对 mbedtls\_internal\_sha256\_process 的调用。 | 已注释 | — |
| [0x19ae8](0x19ae8.c) | `mbedtls_internal_sha256_process` | 通过过程链接表转发对 mbedtls\_internal\_sha256\_process 的调用。 | 已注释 | — |
| [0x19af4](0x19af4.c) | `_download_generate_header_string` | 通过过程链接表转发对 \_download\_generate\_header\_string 的调用。 | 已注释 | — |
| [0x19b00](0x19b00.c) | `core_strdup` | 通过过程链接表转发对 core\_strdup 的调用。 | 已注释 | — |
| [0x19b0c](0x19b0c.c) | `mbedtls_rsa_free` | 通过过程链接表转发对 mbedtls\_rsa\_free 的调用。 | 已注释 | — |
| [0x19b18](0x19b18.c) | `mbedtls_asn1_get_bitstring_null` | 通过过程链接表转发对 mbedtls\_asn1\_get\_bitstring\_null 的调用。 | 已注释 | — |
| [0x19b24](0x19b24.c) | `aiot_sysdep_get_adapter_portfile` | 通过过程链接表转发对 aiot\_sysdep\_get\_adapter\_portfile 的调用。 | 已注释 | — |
| [0x19b30](0x19b30.c) | `mbedtls_ssl_write_change_cipher_spec` | 通过过程链接表转发对 mbedtls\_ssl\_write\_change\_cipher\_spec 的调用。 | 已注释 | — |
| [0x19b3c](0x19b3c.c) | `mbedtls_sha1_free` | 通过过程链接表转发对 mbedtls\_sha1\_free 的调用。 | 已注释 | — |
| [0x19b48](0x19b48.c) | `mbedtls_rsa_complete` | 通过过程链接表转发对 mbedtls\_rsa\_complete 的调用。 | 已注释 | — |
| [0x19b54](0x19b54.c) | `mbedtls_ssl_write_handshake_msg` | 通过过程链接表转发对 mbedtls\_ssl\_write\_handshake\_msg 的调用。 | 已注释 | — |
| [0x19b60](0x19b60.c) | `mbedtls_md_hmac_reset` | 通过过程链接表转发对 mbedtls\_md\_hmac\_reset 的调用。 | 已注释 | — |
| [0x19b6c](0x19b6c.c) | `mbedtls_pk_debug` | 通过过程链接表转发对 mbedtls\_pk\_debug 的调用。 | 已注释 | — |
| [0x19b7c](0x19b7c.c) | `mbedtls_mpi_lset` | 通过过程链接表转发对 mbedtls\_mpi\_lset 的调用。 | 已注释 | — |
| [0x19b8c](0x19b8c.c) | `mbedtls_aes_setkey_enc` | 通过过程链接表转发对 mbedtls\_aes\_setkey\_enc 的调用。 | 已注释 | — |
| [0x19b98](0x19b98.c) | `mbedtls_asn1_get_tag` | 通过过程链接表转发对 mbedtls\_asn1\_get\_tag 的调用。 | 已注释 | — |
| [0x19ba4](0x19ba4.c) | `mbedtls_pk_setup` | 通过过程链接表转发对 mbedtls\_pk\_setup 的调用。 | 已注释 | — |
| [0x19bb0](0x19bb0.c) | `mbedtls_x509_get_name` | 通过过程链接表转发对 mbedtls\_x509\_get\_name 的调用。 | 已注释 | — |
| [0x19bbc](0x19bbc.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x19bc8](0x19bc8.c) | `mbedtls_ssl_write_finished` | 通过过程链接表转发对 mbedtls\_ssl\_write\_finished 的调用。 | 已注释 | — |
| [0x19bd4](0x19bd4.c) | `mbedtls_ssl_read` | 通过过程链接表转发对 mbedtls\_ssl\_read 的调用。 | 已注释 | — |
| [0x19be4](0x19be4.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x19bf0](0x19bf0.c) | `mbedtls_ssl_transform_free` | 通过过程链接表转发对 mbedtls\_ssl\_transform\_free 的调用。 | 已注释 | — |
| [0x19bfc](0x19bfc.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x19c08](0x19c08.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x19c14](0x19c14.c) | `mbedtls_oid_get_attr_short_name` | 通过过程链接表转发对 mbedtls\_oid\_get\_attr\_short\_name 的调用。 | 已注释 | — |
| [0x19c20](0x19c20.c) | `mbedtls_pem_init` | 通过过程链接表转发对 mbedtls\_pem\_init 的调用。 | 已注释 | — |
| [0x19c2c](0x19c2c.c) | `mbedtls_ssl_update_handshake_status` | 通过过程链接表转发对 mbedtls\_ssl\_update\_handshake\_status 的调用。 | 已注释 | — |
| [0x19c38](0x19c38.c) | `mbedtls_cipher_set_iv` | 通过过程链接表转发对 mbedtls\_cipher\_set\_iv 的调用。 | 已注释 | — |
| [0x19c44](0x19c44.c) | `mbedtls_pem_read_buffer` | 通过过程链接表转发对 mbedtls\_pem\_read\_buffer 的调用。 | 已注释 | — |
| [0x19c54](0x19c54.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x19c60](0x19c60.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x19c6c](0x19c6c.c) | `_core_mqtt_append_rid` | 通过过程链接表转发对 \_core\_mqtt\_append\_rid 的调用。 | 已注释 | — |
| [0x19c78](0x19c78.c) | `mbedtls_mpi_exp_mod` | 通过过程链接表转发对 mbedtls\_mpi\_exp\_mod 的调用。 | 已注释 | — |
| [0x19c84](0x19c84.c) | `core_str2uint64` | 通过过程链接表转发对 core\_str2uint64 的调用。 | 已注释 | — |
| [0x19c94](0x19c94.c) | `mbedtls_sha512_clone` | 通过过程链接表转发对 mbedtls\_sha512\_clone 的调用。 | 已注释 | — |
| [0x19ca0](0x19ca0.c) | `mbedtls_ssl_conf_psk` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_psk 的调用。 | 已注释 | — |
| [0x19cac](0x19cac.c) | `mbedtls_mpi_get_bit` | 通过过程链接表转发对 mbedtls\_mpi\_get\_bit 的调用。 | 已注释 | — |
| [0x19cb8](0x19cb8.c) | `mbedtls_ssl_config_init` | 通过过程链接表转发对 mbedtls\_ssl\_config\_init 的调用。 | 已注释 | — |
| [0x19cc4](0x19cc4.c) | `core_utc2date` | 通过过程链接表转发对 core\_utc2date 的调用。 | 已注释 | — |
| [0x19cd0](0x19cd0.c) | `mbedtls_asn1_get_int` | 通过过程链接表转发对 mbedtls\_asn1\_get\_int 的调用。 | 已注释 | — |
| [0x19cec](0x19cec.c) | `mbedtls_cipher_info_from_type` | 通过过程链接表转发对 mbedtls\_cipher\_info\_from\_type 的调用。 | 已注释 | — |
| [0x19cf8](0x19cf8.c) | `mbedtls_x509_crt_check_extended_key_usage` | 通过过程链接表转发对 mbedtls\_x509\_crt\_check\_extended\_key\_usage 的调用。 | 已注释 | — |
| [0x19d04](0x19d04.c) | `_core_log_append_date` | 通过过程链接表转发对 \_core\_log\_append\_date 的调用。 | 已注释 | — |
| [0x19d10](0x19d10.c) | `mbedtls_pk_can_do` | 通过过程链接表转发对 mbedtls\_pk\_can\_do 的调用。 | 已注释 | — |
| [0x19d1c](0x19d1c.c) | `core_str2hex` | 通过过程链接表转发对 core\_str2hex 的调用。 | 已注释 | — |
| [0x19d28](0x19d28.c) | `mbedtls_ssl_hash_from_md_alg` | 通过过程链接表转发对 mbedtls\_ssl\_hash\_from\_md\_alg 的调用。 | 已注释 | — |
| [0x19d34](0x19d34.c) | `mbedtls_x509_sig_alg_gets` | 通过过程链接表转发对 mbedtls\_x509\_sig\_alg\_gets 的调用。 | 已注释 | — |
| [0x19d40](0x19d40.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x19d4c](0x19d4c.c) | `mbedtls_debug_set_threshold` | 通过过程链接表转发对 mbedtls\_debug\_set\_threshold 的调用。 | 已注释 | — |
| [0x19d58](0x19d58.c) | `mbedtls_pk_init` | 通过过程链接表转发对 mbedtls\_pk\_init 的调用。 | 已注释 | — |
| [0x19d64](0x19d64.c) | `mbedtls_ssl_parse_change_cipher_spec` | 通过过程链接表转发对 mbedtls\_ssl\_parse\_change\_cipher\_spec 的调用。 | 已注释 | — |
| [0x19d70](0x19d70.c) | `core_auth_mqtt_username` | 通过过程链接表转发对 core\_auth\_mqtt\_username 的调用。 | 已注释 | — |
| [0x19da0](0x19da0.c) | `mbedtls_mpi_grow` | 通过过程链接表转发对 mbedtls\_mpi\_grow 的调用。 | 已注释 | — |
| [0x19dac](0x19dac.c) | `mbedtls_oid_get_oid_by_md` | 通过过程链接表转发对 mbedtls\_oid\_get\_oid\_by\_md 的调用。 | 已注释 | — |
| [0x19db8](0x19db8.c) | `core_log_hexdump` | 通过过程链接表转发对 core\_log\_hexdump 的调用。 | 已注释 | — |
| [0x19dc4](0x19dc4.c) | `mbedtls_mpi_mul_mpi` | 通过过程链接表转发对 mbedtls\_mpi\_mul\_mpi 的调用。 | 已注释 | — |
| [0x19dd0](0x19dd0.c) | `mbedtls_x509_crt_parse_der` | 通过过程链接表转发对 mbedtls\_x509\_crt\_parse\_der 的调用。 | 已注释 | — |
| [0x19ddc](0x19ddc.c) | `mbedtls_base64_decode` | 通过过程链接表转发对 mbedtls\_base64\_decode 的调用。 | 已注释 | — |
| [0x19de8](0x19de8.c) | `mbedtls_ssl_config_free` | 通过过程链接表转发对 mbedtls\_ssl\_config\_free 的调用。 | 已注释 | — |
| [0x19df4](0x19df4.c) | `mbedtls_ssl_fetch_input` | 通过过程链接表转发对 mbedtls\_ssl\_fetch\_input 的调用。 | 已注释 | — |
| [0x19e10](0x19e10.c) | `mbedtls_rsa_import_raw` | 通过过程链接表转发对 mbedtls\_rsa\_import\_raw 的调用。 | 已注释 | — |
| [0x19e1c](0x19e1c.c) | `mbedtls_ssl_write_certificate` | 通过过程链接表转发对 mbedtls\_ssl\_write\_certificate 的调用。 | 已注释 | — |
| [0x19e2c](0x19e2c.c) | `mbedtls_md_setup` | 通过过程链接表转发对 mbedtls\_md\_setup 的调用。 | 已注释 | — |
| [0x19e38](0x19e38.c) | `mbedtls_x509_dn_gets` | 通过过程链接表转发对 mbedtls\_x509\_dn\_gets 的调用。 | 已注释 | — |
| [0x19e44](0x19e44.c) | `core_uint2str` | 通过过程链接表转发对 core\_uint2str 的调用。 | 已注释 | — |
| [0x19e50](0x19e50.c) | `mbedtls_rsa_init` | 通过过程链接表转发对 mbedtls\_rsa\_init 的调用。 | 已注释 | — |
| [0x19e5c](0x19e5c.c) | `mbedtls_mpi_lsb` | 通过过程链接表转发对 mbedtls\_mpi\_lsb 的调用。 | 已注释 | — |
| [0x19e68](0x19e68.c) | `_core_mqtt_topic_compare` | 通过过程链接表转发对 \_core\_mqtt\_topic\_compare 的调用。 | 已注释 | — |
| [0x19e74](0x19e74.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x19e80](0x19e80.c) | `mbedtls_ssl_parse_finished` | 通过过程链接表转发对 mbedtls\_ssl\_parse\_finished 的调用。 | 已注释 | — |
| [0x19e8c](0x19e8c.c) | `mbedtls_ssl_conf_rng` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_rng 的调用。 | 已注释 | — |
| [0x19e98](0x19e98.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x19ea4](0x19ea4.c) | `mbedtls_ssl_recv_flight_completed` | 通过过程链接表转发对 mbedtls\_ssl\_recv\_flight\_completed 的调用。 | 已注释 | — |
| [0x19eb0](0x19eb0.c) | `mbedtls_ssl_conf_max_version` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_max\_version 的调用。 | 已注释 | — |
| [0x19ec0](0x19ec0.c) | `mbedtls_md_info_from_type` | 通过过程链接表转发对 mbedtls\_md\_info\_from\_type 的调用。 | 已注释 | — |
| [0x19ecc](0x19ecc.c) | `mbedtls_cipher_reset` | 通过过程链接表转发对 mbedtls\_cipher\_reset 的调用。 | 已注释 | — |
| [0x19ed8](0x19ed8.c) | `mbedtls_pk_free` | 通过过程链接表转发对 mbedtls\_pk\_free 的调用。 | 已注释 | — |
| [0x19ee4](0x19ee4.c) | `mbedtls_rsa_deduce_private_exponent` | 通过过程链接表转发对 mbedtls\_rsa\_deduce\_private\_exponent 的调用。 | 已注释 | — |
| [0x19ef0](0x19ef0.c) | `mbedtls_pk_get_type` | 通过过程链接表转发对 mbedtls\_pk\_get\_type 的调用。 | 已注释 | — |
| [0x19efc](0x19efc.c) | `core_auth_tls_psk` | 通过过程链接表转发对 core\_auth\_tls\_psk 的调用。 | 已注释 | — |
| [0x19f08](0x19f08.c) | `mbedtls_x509_crt_verify_with_profile` | 通过过程链接表转发对 mbedtls\_x509\_crt\_verify\_with\_profile 的调用。 | 已注释 | — |
| [0x19f14](0x19f14.c) | `core_mqtt_get_product_key` | 通过过程链接表转发对 core\_mqtt\_get\_product\_key 的调用。 | 已注释 | — |
| [0x19f20](0x19f20.c) | `mbedtls_mpi_gcd` | 通过过程链接表转发对 mbedtls\_mpi\_gcd 的调用。 | 已注释 | — |
| [0x19f3c](0x19f3c.c) | `mbedtls_asn1_get_alg` | 通过过程链接表转发对 mbedtls\_asn1\_get\_alg 的调用。 | 已注释 | — |
| [0x19f48](0x19f48.c) | `mbedtls_rsa_check_privkey` | 通过过程链接表转发对 mbedtls\_rsa\_check\_privkey 的调用。 | 已注释 | — |
| [0x19f54](0x19f54.c) | `mbedtls_debug_print_ret` | 通过过程链接表转发对 mbedtls\_debug\_print\_ret 的调用。 | 已注释 | — |
| [0x19f60](0x19f60.c) | `core_sha256_free` | 通过过程链接表转发对 core\_sha256\_free 的调用。 | 已注释 | — |
| [0x19f7c](0x19f7c.c) | `core_log3` | 通过过程链接表转发对 core\_log3 的调用。 | 已注释 | — |
| [0x19f88](0x19f88.c) | `mbedtls_ssl_read_record` | 通过过程链接表转发对 mbedtls\_ssl\_read\_record 的调用。 | 已注释 | — |
| [0x19f94](0x19f94.c) | `mbedtls_mpi_sub_mpi` | 通过过程链接表转发对 mbedtls\_mpi\_sub\_mpi 的调用。 | 已注释 | — |
| [0x19fa0](0x19fa0.c) | `mbedtls_md_process` | 通过过程链接表转发对 mbedtls\_md\_process 的调用。 | 已注释 | — |
| [0x19fac](0x19fac.c) | `mbedtls_ssl_sig_from_pk` | 通过过程链接表转发对 mbedtls\_ssl\_sig\_from\_pk 的调用。 | 已注释 | — |
| [0x19fb8](0x19fb8.c) | `mbedtls_md_starts` | 通过过程链接表转发对 mbedtls\_md\_starts 的调用。 | 已注释 | — |
| [0x19fc4](0x19fc4.c) | `mbedtls_debug_print_msg` | 通过过程链接表转发对 mbedtls\_debug\_print\_msg 的调用。 | 已注释 | — |
| [0x19fe0](0x19fe0.c) | `mbedtls_ssl_conf_ca_chain` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_ca\_chain 的调用。 | 已注释 | — |
| [0x19fec](0x19fec.c) | `<EXTERNAL>::getsockname` | 通过过程链接表转发对 getsockname 的调用。 | 已注释 | — |
| [0x19ff8](0x19ff8.c) | `mbedtls_ssl_get_record_expansion` | 通过过程链接表转发对 mbedtls\_ssl\_get\_record\_expansion 的调用。 | 已注释 | — |
| [0x1a004](0x1a004.c) | `mbedtls_ssl_derive_keys` | 通过过程链接表转发对 mbedtls\_ssl\_derive\_keys 的调用。 | 已注释 | — |
| [0x1a010](0x1a010.c) | `mbedtls_ssl_write` | 通过过程链接表转发对 mbedtls\_ssl\_write 的调用。 | 已注释 | — |
| [0x1a01c](0x1a01c.c) | `mbedtls_ctr_drbg_random_with_add` | 通过过程链接表转发对 mbedtls\_ctr\_drbg\_random\_with\_add 的调用。 | 已注释 | — |
| [0x1a028](0x1a028.c) | `_core_mqtt_compress` | 通过过程链接表转发对 \_core\_mqtt\_compress 的调用。 | 已注释 | — |
| [0x1a034](0x1a034.c) | `mbedtls_md_hmac_finish` | 通过过程链接表转发对 mbedtls\_md\_hmac\_finish 的调用。 | 已注释 | — |
| [0x1a040](0x1a040.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x1a04c](0x1a04c.c) | `mbedtls_mpi_inv_mod` | 通过过程链接表转发对 mbedtls\_mpi\_inv\_mod 的调用。 | 已注释 | — |
| [0x1a05c](0x1a05c.c) | `core_log1` | 通过过程链接表转发对 core\_log1 的调用。 | 已注释 | — |
| [0x1a068](0x1a068.c) | `mbedtls_rsa_deduce_primes` | 通过过程链接表转发对 mbedtls\_rsa\_deduce\_primes 的调用。 | 已注释 | — |
| [0x1a084](0x1a084.c) | `core_http_send` | 通过过程链接表转发对 core\_http\_send 的调用。 | 已注释 | — |
| [0x1a090](0x1a090.c) | `core_auth_mqtt_password` | 通过过程链接表转发对 core\_auth\_mqtt\_password 的调用。 | 已注释 | — |
| [0x1a09c](0x1a09c.c) | `mbedtls_x509_crt_init` | 通过过程链接表转发对 mbedtls\_x509\_crt\_init 的调用。 | 已注释 | — |
| [0x1a0a8](0x1a0a8.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x1a0b4](0x1a0b4.c) | `core_mqtt_get_device_name` | 通过过程链接表转发对 core\_mqtt\_get\_device\_name 的调用。 | 已注释 | — |
| [0x1a0c0](0x1a0c0.c) | `mbedtls_pk_get_name` | 通过过程链接表转发对 mbedtls\_pk\_get\_name 的调用。 | 已注释 | — |
| [0x1a0cc](0x1a0cc.c) | `mbedtls_ssl_handle_message_type` | 通过过程链接表转发对 mbedtls\_ssl\_handle\_message\_type 的调用。 | 已注释 | — |
| [0x1a0d8](0x1a0d8.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x1a0e8](0x1a0e8.c) | `mbedtls_rsa_private` | 通过过程链接表转发对 mbedtls\_rsa\_private 的调用。 | 已注释 | — |
| [0x1a0f4](0x1a0f4.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x1a100](0x1a100.c) | `core_auth_mqtt_clientid` | 通过过程链接表转发对 core\_auth\_mqtt\_clientid 的调用。 | 已注释 | — |
| [0x1a10c](0x1a10c.c) | `core_http_setopt` | 通过过程链接表转发对 core\_http\_setopt 的调用。 | 已注释 | — |
| [0x1a11c](0x1a11c.c) | `mbedtls_asn1_get_len` | 通过过程链接表转发对 mbedtls\_asn1\_get\_len 的调用。 | 已注释 | — |
| [0x1a128](0x1a128.c) | `mbedtls_sha1_finish_ret` | 通过过程链接表转发对 mbedtls\_sha1\_finish\_ret 的调用。 | 已注释 | — |
| [0x1a12c](0x1a12c.c) | `mbedtls_sha1_finish_ret` | 通过过程链接表转发对 mbedtls\_sha1\_finish\_ret 的调用。 | 已注释 | — |
| [0x1a138](0x1a138.c) | `core_global_get_mqtt_backup_ip` | 通过过程链接表转发对 core\_global\_get\_mqtt\_backup\_ip 的调用。 | 已注释 | — |
| [0x1a144](0x1a144.c) | `mbedtls_rsa_rsassa_pss_verify_ext` | 通过过程链接表转发对 mbedtls\_rsa\_rsassa\_pss\_verify\_ext 的调用。 | 已注释 | — |
| [0x1a164](0x1a164.c) | `mbedtls_platform_zeroize` | 通过过程链接表转发对 mbedtls\_platform\_zeroize 的调用。 | 已注释 | — |
| [0x1a170](0x1a170.c) | `mbedtls_ssl_free` | 通过过程链接表转发对 mbedtls\_ssl\_free 的调用。 | 已注释 | — |
| [0x1a17c](0x1a17c.c) | `_download_deep_copy_task_desc` | 通过过程链接表转发对 \_download\_deep\_copy\_task\_desc 的调用。 | 已注释 | — |
| [0x1a188](0x1a188.c) | `mbedtls_mpi_read_binary` | 通过过程链接表转发对 mbedtls\_mpi\_read\_binary 的调用。 | 已注释 | — |
| [0x1a194](0x1a194.c) | `mbedtls_mpi_mul_int` | 通过过程链接表转发对 mbedtls\_mpi\_mul\_int 的调用。 | 已注释 | — |
| [0x1a1a0](0x1a1a0.c) | `mbedtls_pk_parse_key` | 通过过程链接表转发对 mbedtls\_pk\_parse\_key 的调用。 | 已注释 | — |
| [0x1a1ac](0x1a1ac.c) | `mbedtls_calloc` | 通过过程链接表转发对 mbedtls\_calloc 的调用。 | 已注释 | — |
| [0x1a1b8](0x1a1b8.c) | `mbedtls_rsa_check_pubkey` | 通过过程链接表转发对 mbedtls\_rsa\_check\_pubkey 的调用。 | 已注释 | — |
| [0x1a1c4](0x1a1c4.c) | `mbedtls_ssl_handshake` | 通过过程链接表转发对 mbedtls\_ssl\_handshake 的调用。 | 已注释 | — |
| [0x1a1d4](0x1a1d4.c) | `mbedtls_mpi_free` | 通过过程链接表转发对 mbedtls\_mpi\_free 的调用。 | 已注释 | — |
| [0x1a1e0](0x1a1e0.c) | `mbedtls_asn1_get_sequence_of` | 通过过程链接表转发对 mbedtls\_asn1\_get\_sequence\_of 的调用。 | 已注释 | — |
| [0x1a1ec](0x1a1ec.c) | `mbedtls_rsa_validate_params` | 通过过程链接表转发对 mbedtls\_rsa\_validate\_params 的调用。 | 已注释 | — |
| [0x1a1f8](0x1a1f8.c) | `mbedtls_mpi_add_abs` | 通过过程链接表转发对 mbedtls\_mpi\_add\_abs 的调用。 | 已注释 | — |
| [0x1a204](0x1a204.c) | `mbedtls_ssl_session_init` | 通过过程链接表转发对 mbedtls\_ssl\_session\_init 的调用。 | 已注释 | — |
| [0x1a210](0x1a210.c) | `mbedtls_mpi_bitlen` | 通过过程链接表转发对 mbedtls\_mpi\_bitlen 的调用。 | 已注释 | — |
| [0x1a220](0x1a220.c) | `mbedtls_ssl_get_ciphersuite_name` | 通过过程链接表转发对 mbedtls\_ssl\_get\_ciphersuite\_name 的调用。 | 已注释 | — |
| [0x1a22c](0x1a22c.c) | `core_uint642str` | 通过过程链接表转发对 core\_uint642str 的调用。 | 已注释 | — |
| [0x1a238](0x1a238.c) | `core_int2hexstr` | 通过过程链接表转发对 core\_int2hexstr 的调用。 | 已注释 | — |
| [0x1a244](0x1a244.c) | `mbedtls_debug_print_mpi` | 通过过程链接表转发对 mbedtls\_debug\_print\_mpi 的调用。 | 已注释 | — |
| [0x1a250](0x1a250.c) | `mbedtls_ssl_resend` | 通过过程链接表转发对 mbedtls\_ssl\_resend 的调用。 | 已注释 | — |
| [0x1a260](0x1a260.c) | `mbedtls_sha512_starts_ret` | 通过过程链接表转发对 mbedtls\_sha512\_starts\_ret 的调用。 | 已注释 | — |
| [0x1a26c](0x1a26c.c) | `aiot_mqtt_setopt` | 通过过程链接表转发对 aiot\_mqtt\_setopt 的调用。 | 已注释 | — |
| [0x1a278](0x1a278.c) | `mbedtls_mpi_is_prime` | 通过过程链接表转发对 mbedtls\_mpi\_is\_prime 的调用。 | 已注释 | — |
| [0x1a284](0x1a284.c) | `mbedtls_ssl_conf_max_frag_len` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_max\_frag\_len 的调用。 | 已注释 | — |
| [0x1a290](0x1a290.c) | `mbedtls_ssl_send_flight_completed` | 通过过程链接表转发对 mbedtls\_ssl\_send\_flight\_completed 的调用。 | 已注释 | — |
| [0x1a29c](0x1a29c.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x1a2a8](0x1a2a8.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1a2b4](0x1a2b4.c) | `mbedtls_rsa_rsaes_oaep_encrypt` | 通过过程链接表转发对 mbedtls\_rsa\_rsaes\_oaep\_encrypt 的调用。 | 已注释 | — |
| [0x1a2c0](0x1a2c0.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x1a2cc](0x1a2cc.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x1a2d8](0x1a2d8.c) | `mbedtls_ssl_conf_dbg` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_dbg 的调用。 | 已注释 | — |
| [0x1a2e4](0x1a2e4.c) | `mbedtls_ssl_sig_hash_set_const_hash` | 通过过程链接表转发对 mbedtls\_ssl\_sig\_hash\_set\_const\_hash 的调用。 | 已注释 | — |
| [0x1a2f0](0x1a2f0.c) | `mbedtls_ssl_conf_read_timeout` | 通过过程链接表转发对 mbedtls\_ssl\_conf\_read\_timeout 的调用。 | 已注释 | — |
| [0x1a2fc](0x1a2fc.c) | `mbedtls_mpi_mod_int` | 通过过程链接表转发对 mbedtls\_mpi\_mod\_int 的调用。 | 已注释 | — |
| [0x1a308](0x1a308.c) | `mbedtls_md_init` | 通过过程链接表转发对 mbedtls\_md\_init 的调用。 | 已注释 | — |
| [0x1a314](0x1a314.c) | `core_log_set_timestamp` | 通过过程链接表转发对 core\_log\_set\_timestamp 的调用。 | 已注释 | — |
| [0x1a320](0x1a320.c) | `mbedtls_aes_free` | 通过过程链接表转发对 mbedtls\_aes\_free 的调用。 | 已注释 | — |
| [0x1a32c](0x1a32c.c) | `mbedtls_asn1_get_mpi` | 通过过程链接表转发对 mbedtls\_asn1\_get\_mpi 的调用。 | 已注释 | — |
| [0x1a338](0x1a338.c) | `mbedtls_pk_parse_subpubkey` | 通过过程链接表转发对 mbedtls\_pk\_parse\_subpubkey 的调用。 | 已注释 | — |
| [0x1a358](0x1a358.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1a37c](0x1a37c.c) | `FUN_0001a37c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a3a8](0x1a3a8.c) | `FUN_0001a3a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a3dc](0x1a3dc.c) | `_FINI_0` | ELF 退出清理，0x53704 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x19204 调用 \_\_cxa\_finalize，再调用 0x1a37c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1a41c](0x1a41c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a44a](0x1a44a.c) | `FUN_0001a44a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、vsnprintf，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a4b0](0x1a4b0.c) | `core_sysdep_malloc` | 实现 core\_sysdep\_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN\_0001a44a，使用字符串 "sysdep malloc failed "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a4cc](0x1a4cc.c) | `core_sysdep_free` | 释放堆内存（free）。 | 已注释 | — |
| [0x1a4d0](0x1a4d0.c) | `core_sysdep_time` | 实现 core\_sysdep\_time：处理相关业务逻辑；调用 gettimeofday、FUN\_00038900，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a500](0x1a500.c) | `core_sysdep_sleep` | 实现 core\_sysdep\_sleep：执行同步、等待或加解锁操作；操作全局量 LAB\_0001975c。 | 已确认（静态）、重点复核 | — |
| [0x1a50a](0x1a50a.c) | `core_sysdep_rand` | 实现 core\_sysdep\_rand：处理相关业务逻辑；调用 gettimeofday、rand、srand，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a578](0x1a578.c) | `core_sysdep_mutex_init` | 实现 core\_sysdep\_mutex\_init：执行同步、等待或加解锁操作；调用 malloc、pthread\_mutex\_init、FUN\_0001a44a、free，使用字符串 "create mutex failed "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a5a4](0x1a5a4.c) | `FUN_0001a5a4` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、VectorShiftRight、CARRY4、FUN\_00038900、select，使用字符串 "\_core\_sysdep\_network\_recv, errno: %d, %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a7a8](0x1a7a8.c) | `core_sysdep_mutex_lock` | 实现 core\_sysdep\_mutex\_lock：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock、strerror、FUN\_0001a44a，使用字符串 "lock mutex failed: - \\'%s\\' (%d) "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a7cc](0x1a7cc.c) | `core_sysdep_mutex_unlock` | 实现 core\_sysdep\_mutex\_unlock：执行同步、等待或加解锁操作；调用 pthread\_mutex\_unlock、strerror、FUN\_0001a44a，使用字符串 "unlock mutex failed - \\'%s\\' (%d) "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a7f0](0x1a7f0.c) | `core_sysdep_mutex_deinit` | 实现 core\_sysdep\_mutex\_deinit：清理、释放相关资源或注销对象；调用 pthread\_mutex\_destroy、FUN\_0001a44a、free，使用字符串 "destroy mutex failed "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a85a](0x1a85a.c) | `FUN_0001a85a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001a44a、select、\_\_errno\_location、strerror、recvfrom，使用字符串 "unknown nwk type "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a9dc](0x1a9dc.c) | `FUN_0001a9dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、FUN\_0001a44a、memset、memcpy，使用字符串 "malloc failed "，并访问全局量 LAB\_0001aa3e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1aa78](0x1aa78.c) | `FUN_0001aa78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00038594、signal、getaddrinfo、socket、fcntl，使用字符串 "connect error, errno: %d "，并访问全局量 LAB\_0001ac68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1acbc](0x1acbc.c) | `FUN_0001acbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001a44a、server、FUN\_0001aa78、socket、\_\_errno\_location，使用字符串 "establish tcp connection with server(host=\\'%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ae50](0x1ae50.c) | `_core_sysdep_network_send` | 实现 \_core\_sysdep\_network\_send：设置、写入或发送数据；调用 gettimeofday、VectorShiftRight、CARRY4、FUN\_00038900、select，使用字符串 "\_core\_sysdep\_network\_send, nwk select timeout…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b060](0x1b060.c) | `_core_sysdep_network_udp_send` | 实现 \_core\_sysdep\_network\_udp\_send：设置、写入或发送数据；调用 select、FUN\_0001a44a、\_\_errno\_location、strerror、inet\_aton，使用字符串 "invalid parameter addr "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b18c](0x1b18c.c) | `FUN_0001b18c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001a44a、\_core\_sysdep\_network\_send、\_core\_sysdep\_network\_udp\_send，使用字符串 "invalid parameter "，并访问全局量 LAB\_000193bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b200](0x1b200.c) | `FUN_0001b200` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x0001b21c，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001b21c） 按原厂 ELF（Thumb）反汇编至警告点：0x1b21c: 0xb21a ldr r3, \[r3, #0x34\]；0xb21c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1b21e](0x1b21e.c) | `FUN_0001b21e` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x0001b23a，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001b23a） 按原厂 ELF（Thumb）反汇编至警告点：0x1b23a: 0xb238 ldr r3, \[r3, #0x34\]；0xb23a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1b246](0x1b246.c) | `FUN_0001b246` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name、core\_sprintf、aiot\_mqtt\_setopt，使用字符串 "/sys/%s/%s/thing/bootstrap/notify"，并访问全局量 LAB\_0001b2c0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b4b0](0x1b4b0.c) | `aiot_bootstrap_init` | 实现 aiot\_bootstrap\_init：初始化、分配或创建对象并建立所需关联；调用 aiot\_sysdep\_get\_portfile、core\_global\_init、core\_global\_deinit、memset、core\_strdup，使用字符串 "Bootstrap"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b53c](0x1b53c.c) | `aiot_bootstrap_setopt` | 实现 aiot\_bootstrap\_setopt：处理相关业务逻辑；调用 FUN\_0001b200、core\_strdup、FUN\_0001b246、core\_mqtt\_setopt、FUN\_0001b21e，使用字符串 "Bootstrap"，并访问全局量 LAB\_0001b5b6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1b6a4](0x1b6a4.c) | `aiot_bootstrap_deinit` | 实现 aiot\_bootstrap\_deinit：清理、释放相关资源或注销对象；调用 core\_mqtt\_setopt、FUN\_0001b246、core\_http\_deinit、core\_global\_deinit，操作全局量 LAB\_0001b23c\_1、LAB\_0001b6ee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b798](0x1b798.c) | `aiot_bootstrap_send_request` | 实现 aiot\_bootstrap\_send\_request：设置、写入或发送数据；调用 FUN\_0001b200、core\_http\_deinit、core\_http\_init、FUN\_0001b21e、core\_http\_setopt，使用字符串 "productKey=%s&amp;deviceName=%s&amp;clientId=%s.%s&amp;re…"，并访问全局量 LAB\_0001b40c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b9b4](0x1b9b4.c) | `aiot_bootstrap_recv` | 实现 aiot\_bootstrap\_recv：查询、读取或获取所需数据；调用 FUN\_0001b200、FUN\_0001b21e、core\_http\_recv、core\_json\_value、memset，使用字符串 "port"，并访问全局量 DAT\_0003901d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bbc0](0x1bbc0.c) | `FUN_0001bbc0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x0001bbdc，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001bbdc） 按原厂 ELF（Thumb）反汇编至警告点：0x1bbdc: 0xbbda ldr r3, \[r3, #0x34\]；0xbbdc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1bbde](0x1bbde.c) | `FUN_0001bbde` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x0001bbfa，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001bbfa） 按原厂 ELF（Thumb）反汇编至警告点：0x1bbfa: 0xbbf8 ldr r3, \[r3, #0x34\]；0xbbfa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1bc06](0x1bc06.c) | `FUN_0001bc06` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name、core\_sprintf、aiot\_mqtt\_setopt，使用字符串 "/ext/ntp/%s/%s/response"，并访问全局量 DAT\_0003903d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bc80](0x1bc80.c) | `FUN_0001bc80` | 内部函数：作为内部辅助例程执行数据处理；调用 core\_json\_value、core\_str2uint64、CARRY4、core\_log\_set\_timestamp、core\_utc2date，使用字符串 "deviceSendTime"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bde0](0x1bde0.c) | `aiot_ntp_init` | 实现 aiot\_ntp\_init：初始化、分配或创建对象并建立所需关联；调用 aiot\_sysdep\_get\_portfile，操作全局量 DAT\_0003903d，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1be34](0x1be34.c) | `aiot_ntp_setopt` | 实现 aiot\_ntp\_setopt：处理相关业务逻辑；调用 FUN\_0001bbc0、FUN\_0001bc06、core\_mqtt\_setopt、FUN\_0001bbde，操作全局量 LAB\_0001bbfc\_1、LAB\_0001be9e，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bee8](0x1bee8.c) | `aiot_ntp_deinit` | 实现 aiot\_ntp\_deinit：清理、释放相关资源或注销对象；调用 core\_mqtt\_setopt、FUN\_0001bc06，操作全局量 LAB\_0001bbfc\_1、LAB\_0001bf2e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bf90](0x1bf90.c) | `aiot_ntp_send_request` | 实现 aiot\_ntp\_send\_request：设置、写入或发送数据；调用 FUN\_0001bbc0、core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name、core\_sprintf、core\_uint642str，使用字符串 "/ext/ntp/%s/%s/request"，并访问全局量 DAT\_0003903d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c09a](0x1c09a.c) | `FUN_0001c09a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、core\_json\_value、memset、memcpy，操作全局量 DAT\_00039116，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c10c](0x1c10c.c) | `FUN_0001c10c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c09a、strlen、core\_str2uint，使用字符串 "sign"，并访问全局量 LAB\_0001c1f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c2bc](0x1c2bc.c) | `FUN_0001c2bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、memcpy，使用字符串 "DOWNLOAD"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c300](0x1c300.c) | `aiot_ota_init` | 实现 aiot\_ota\_init：初始化、分配或创建对象并建立所需关联；调用 aiot\_sysdep\_get\_portfile、core\_global\_init，操作全局量 DAT\_00039116，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c340](0x1c340.c) | `aiot_ota_deinit` | 实现 aiot\_ota\_deinit：清理、释放相关资源或注销对象；调用 core\_mqtt\_setopt、aiot\_mqtt\_setopt、core\_global\_deinit，操作全局量 LAB\_0001c090\_1、DAT\_00053708，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c3bc](0x1c3bc.c) | `aiot_ota_setopt` | 实现 aiot\_ota\_setopt：处理相关业务逻辑；调用 aiot\_mqtt\_setopt、core\_mqtt\_setopt，操作全局量 DAT\_0005369c、DAT\_00053698，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c4b4](0x1c4b4.c) | `aiot_download_init` | 实现 aiot\_download\_init：初始化、分配或创建对象并建立所需关联；调用 aiot\_sysdep\_get\_portfile、memset、core\_http\_init、core\_http\_setopt、core\_http\_deinit，使用字符串 "DOWNLOAD"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c560](0x1c560.c) | `_download_deep_free_task_desc` | 实现 \_download\_deep\_free\_task\_desc：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c5ce](0x1c5ce.c) | `aiot_download_deinit` | 实现 aiot\_download\_deinit：清理、释放相关资源或注销对象；调用 core\_http\_deinit、core\_sha256\_free、utils\_md5\_free、\_download\_deep\_free\_task\_desc，操作全局量 LAB\_0001c60c、LAB\_0001c5f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c640](0x1c640.c) | `_ota_prase_topic` | 实现 \_ota\_prase\_topic：处理相关业务逻辑；调用 memcmp、strchr、strstr、memset、memcpy，使用字符串 "/ota/device/upgrade"，并访问全局量 DAT\_00039116，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c770](0x1c770.c) | `FUN_0001c770` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_ota\_prase\_topic、strlen、core\_json\_value、FUN\_0001c09a、strcmp，使用字符串 "params"，并访问全局量 LAB\_0001c95a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ca40](0x1ca40.c) | `_download_generate_header_string` | 实现 \_download\_generate\_header\_string：处理相关业务逻辑；调用 core\_int2str、core\_sprintf，使用字符串 "Accept: text/html, application/xhtml+xml, app…"，并访问全局量 DAT\_0004059e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cae0](0x1cae0.c) | `_download_deep_copy_task_desc` | 实现 \_download\_deep\_copy\_task\_desc：复制、移动或整理数据；调用 memset、FUN\_0001c2bc、\_download\_deep\_free\_task\_desc，使用字符串 "DOWNLOAD"，并访问全局量 LAB\_0001cb5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cb98](0x1cb98.c) | `aiot_download_setopt` | 实现 aiot\_download\_setopt：处理相关业务逻辑；调用 \_download\_deep\_copy\_task\_desc、core\_sha256\_init、core\_sha256\_starts、utils\_md5\_init、utils\_md5\_starts，操作全局量 LAB\_0001cbe6、LAB\_0001cbce，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cc90](0x1cc90.c) | `_ota_publish_base` | 实现 \_ota\_publish\_base：设置、写入或发送数据；调用 core\_sprintf、core\_global\_alink\_id\_next、core\_int2str、strlen、aiot\_mqtt\_pub，使用字符串 "%s/%s/%s"，并访问全局量 DAT\_00039116，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cdb8](0x1cdb8.c) | `aiot_ota_report_version` | 实现 aiot\_ota\_report\_version：处理相关业务逻辑；调用 core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name、core\_sprintf、\_ota\_publish\_base，使用字符串 ""}"，并访问全局量 DAT\_000392c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ce94](0x1ce94.c) | `aiot_ota_report_version_ext` | 实现 aiot\_ota\_report\_version\_ext：处理相关业务逻辑；调用 core\_sprintf、\_ota\_publish\_base，使用字符串 "{"version":""，并访问全局量 DAT\_000392c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cf3c](0x1cf3c.c) | `aiot_ota_query_firmware` | 实现 aiot\_ota\_query\_firmware：查询、读取或获取所需数据；调用 core\_sprintf、core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name、\_ota\_publish\_base，使用字符串 "{}"，并访问全局量 DAT\_000392c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cfec](0x1cfec.c) | `aiot_download_report_progress` | 实现 aiot\_download\_report\_progress：处理相关业务逻辑；调用 core\_int2str、core\_sprintf、\_ota\_publish\_base，使用字符串 "%s%s%s"，并访问全局量 DAT\_000392b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d0c4](0x1d0c4.c) | `FUN_0001d0c4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、memcmp、core\_str2uint、core\_log、FUN\_00038900，使用字符串 "Content-Length"，并访问全局量 LAB\_0001d132，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d280](0x1d280.c) | `aiot_download_send_request` | 实现 aiot\_download\_send\_request：设置、写入或发送数据；调用 strstr、strchr、memcpy、strlen、core\_http\_setopt，使用字符串 "://"，并访问全局量 DAT\_00038f0f，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d3f4](0x1d3f4.c) | `aiot_download_recv` | 实现 aiot\_download\_recv：查询、读取或获取所需数据；调用 core\_http\_recv、core\_int2str、core\_log1、aiot\_download\_send\_request，使用字符串 "recv got %s, renewal\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d4d4](0x1d4d4.c) | `utils_md5_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1d4dc](0x1d4dc.c) | `utils_md5_free` | 实现 utils\_md5\_free：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d4f0](0x1d4f0.c) | `utils_md5_starts` | 实现 utils\_md5\_starts：处理相关业务逻辑；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。 | 已确认（静态）、重点复核 | — |
| [0x1d51c](0x1d51c.c) | `utils_internal_md5_process` | 实现 utils\_internal\_md5\_process：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0x28955b88、0xe8c7b756、0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dbb0](0x1dbb0.c) | `utils_md5_update` | 实现 utils\_md5\_update：设置、写入或发送数据；调用 CARRY4、memcpy、utils\_internal\_md5\_process，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dc2a](0x1dc2a.c) | `utils_md5_finish` | 实现 utils\_md5\_finish：处理相关业务逻辑；调用 memset、utils\_internal\_md5\_process，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dcd8](0x1dcd8.c) | `mbedtls_strerror` | 实现 mbedtls\_strerror：处理相关业务逻辑；调用 memset、snprintf、failed、unsupported、invalid，使用字符串 "CIPHER - The selected feature is not availabl…"，并访问全局量 LAB\_00019be0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ec5c](0x1ec5c.c) | `mbedtls_asn1_get_len` | 实现 mbedtls\_asn1\_get\_len：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffa0、0xffffff9c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ecf0](0x1ecf0.c) | `mbedtls_asn1_get_tag` | 实现 mbedtls\_asn1\_get\_tag：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_len，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ed18](0x1ed18.c) | `mbedtls_asn1_get_bool` | 实现 mbedtls\_asn1\_get\_bool：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ed48](0x1ed48.c) | `mbedtls_asn1_get_int` | 实现 mbedtls\_asn1\_get\_int：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed90](0x1ed90.c) | `mbedtls_asn1_get_mpi` | 实现 mbedtls\_asn1\_get\_mpi：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag、mbedtls\_mpi\_read\_binary，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1edb6](0x1edb6.c) | `mbedtls_asn1_get_bitstring` | 实现 mbedtls\_asn1\_get\_bitstring：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1edf8](0x1edf8.c) | `mbedtls_asn1_get_bitstring_null` | 实现 mbedtls\_asn1\_get\_bitstring\_null：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ee22](0x1ee22.c) | `mbedtls_asn1_get_sequence_of` | 实现 mbedtls\_asn1\_get\_sequence\_of：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag、mbedtls\_calloc，操作全局量 LAB\_0001ee44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ee9c](0x1ee9c.c) | `mbedtls_asn1_get_alg` | 实现 mbedtls\_asn1\_get\_alg：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag、mbedtls\_platform\_zeroize、mbedtls\_asn1\_get\_len，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ef32](0x1ef32.c) | `mbedtls_asn1_get_alg_null` | 调用 mbedtls\_asn1\_get\_alg 并返回其结果。 | 已注释 | — |
| [0x1ef66](0x1ef66.c) | `mbedtls_asn1_free_named_data` | 实现 mbedtls\_asn1\_free\_named\_data：清理、释放相关资源或注销对象；调用 mbedtls\_free、mbedtls\_platform\_zeroize，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ef86](0x1ef86.c) | `mbedtls_asn1_free_named_data_list` | 实现 mbedtls\_asn1\_free\_named\_data\_list：清理、释放相关资源或注销对象；调用 mbedtls\_asn1\_free\_named\_data、mbedtls\_free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1efa2](0x1efa2.c) | `mbedtls_asn1_find_named_data` | 实现 mbedtls\_asn1\_find\_named\_data：查询、读取或获取所需数据；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1efc8](0x1efc8.c) | `mbedtls_pk_init` | 实现 mbedtls\_pk\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1efd2](0x1efd2.c) | `mbedtls_pk_free` | 实现 mbedtls\_pk\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eff0](0x1eff0.c) | `mbedtls_pk_info_from_type` | 实现 mbedtls\_pk\_info\_from\_type：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f00c](0x1f00c.c) | `mbedtls_pk_setup` | 实现 mbedtls\_pk\_setup：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffc180、0xffffc080，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f038](0x1f038.c) | `mbedtls_pk_can_do` | 实现 mbedtls\_pk\_can\_do：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x0001f044，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f044） 按原厂 ELF（Thumb）反汇编至警告点：0x1f044: 0xf042 ldr r3, \[r3, #0xc\]；0xf044 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f04a](0x1f04a.c) | `mbedtls_pk_verify` | 实现 mbedtls\_pk\_verify：检查条件或比较数据并返回判断结果；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size，操作全局量 LAB\_0001f05a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f08e） 按原厂 ELF（Thumb）反汇编至警告点：0x1f08e: 0xf07a ldr r7, \[r2, #0x10\]；0xf088 mov ip, r7；0xf08e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f09c](0x1f09c.c) | `mbedtls_pk_sign` | 实现 mbedtls\_pk\_sign：转换、编码或序列化数据；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size，操作全局量 LAB\_0001f0b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f0ee） 按原厂 ELF（Thumb）反汇编至警告点：0x1f0ee: 0xf0e8 mov ip, lr；0xf0ee bx ip；目标寄存器 ip 经寄存器传递自 lr，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f0fc](0x1f0fc.c) | `mbedtls_pk_decrypt` | 实现 mbedtls\_pk\_decrypt：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffc180、0x0001f110、0xffffc100，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f110） 按原厂 ELF（Thumb）反汇编至警告点：0x1f110: 0xf104 ldr r4, \[r4, #0x18\]；0xf108 mov ip, r4；0xf110 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f128](0x1f128.c) | `mbedtls_pk_encrypt` | 实现 mbedtls\_pk\_encrypt：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffc180、0x0001f13c、0xffffc100，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f13c） 按原厂 ELF（Thumb）反汇编至警告点：0x1f13c: 0xf130 ldr r4, \[r4, #0x1c\]；0xf134 mov ip, r4；0xf13c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f154](0x1f154.c) | `mbedtls_pk_check_pair` | 实现 mbedtls\_pk\_check\_pair：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xffffc180、0x0001f17a、0xffffc100，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f17a） 按原厂 ELF（Thumb）反汇编至警告点：0x1f17a: 0xf172 mov r3, r4；0xf17a bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f194](0x1f194.c) | `mbedtls_pk_get_bitlen` | 实现 mbedtls\_pk\_get\_bitlen：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x0001f19e，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f19e） 按原厂 ELF（Thumb）反汇编至警告点：0x1f19e: 0xf19a ldr r3, \[r3, #8\]；0xf19e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f1a4](0x1f1a4.c) | `mbedtls_pk_verify_ext` | 实现 mbedtls\_pk\_verify\_ext：检查条件或比较数据并返回判断结果；调用 mbedtls\_pk\_can\_do、mbedtls\_pk\_get\_bitlen、mbedtls\_rsa\_rsassa\_pss\_verify\_ext、mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size，操作全局量 LAB\_0001f05a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x0001f08e） 警告地址 0x1f08e 不在本函数范围 \[0x1f1a4, 0x1f258) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x1f258](0x1f258.c) | `mbedtls_pk_debug` | 实现 mbedtls\_pk\_debug：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0xffffc180、0xffffc100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f27c](0x1f27c.c) | `mbedtls_pk_get_name` | 实现 mbedtls\_pk\_get\_name：查询、读取或获取所需数据；使用字符串 "invalid PK"，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f29c](0x1f29c.c) | `mbedtls_pk_get_type` | 实现 mbedtls\_pk\_get\_type：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f2a8](0x1f2a8.c) | `mbedtls_sha256_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1f2b0](0x1f2b0.c) | `mbedtls_sha256_free` | 实现 mbedtls\_sha256\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f2ba](0x1f2ba.c) | `mbedtls_sha256_clone` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1f2c4](0x1f2c4.c) | `mbedtls_sha256_starts_ret` | 实现 mbedtls\_sha256\_starts\_ret：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x6a09e667、0xbb67ae85、0x3c6ef372，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f368](0x1f368.c) | `mbedtls_sha256_starts` | 将调用转交给 mbedtls\_sha256\_starts\_ret，不传入参数。 | 已注释 | — |
| [0x1f36c](0x1f36c.c) | `mbedtls_internal_sha256_process` | 实现 mbedtls\_internal\_sha256\_process：解析输入并执行相应处理流程；包含循环遍历，读写参数对象字段，使用常量 0x2000、0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa14](0x1fa14.c) | `mbedtls_sha256_process` | 将调用转交给 mbedtls\_internal\_sha256\_process，不传入参数。 | 已注释 | — |
| [0x1fa18](0x1fa18.c) | `mbedtls_sha256_update_ret` | 实现 mbedtls\_sha256\_update\_ret：设置、写入或发送数据；调用 CARRY4、memcpy、mbedtls\_internal\_sha256\_process，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fa92](0x1fa92.c) | `mbedtls_sha256_update` | 将调用转交给 mbedtls\_sha256\_update\_ret，不传入参数。 | 已注释 | — |
| [0x1fa96](0x1fa96.c) | `mbedtls_sha256_finish_ret` | 实现 mbedtls\_sha256\_finish\_ret：处理相关业务逻辑；调用 memset、mbedtls\_internal\_sha256\_process，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fb9c](0x1fb9c.c) | `mbedtls_sha256_finish` | 将调用转交给 mbedtls\_sha256\_finish\_ret，不传入参数。 | 已注释 | — |
| [0x1fba0](0x1fba0.c) | `mbedtls_sha256_ret` | 实现 mbedtls\_sha256\_ret：处理相关业务逻辑；调用 mbedtls\_sha256\_init、mbedtls\_sha256\_starts\_ret、mbedtls\_sha256\_update\_ret、mbedtls\_sha256\_finish\_ret、mbedtls\_sha256\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fbe8](0x1fbe8.c) | `mbedtls_sha256` | 将调用转交给 mbedtls\_sha256\_ret，不传入参数。 | 已注释 | — |
| [0x1fbec](0x1fbec.c) | `mbedtls_sha1_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1fbf4](0x1fbf4.c) | `mbedtls_sha1_free` | 实现 mbedtls\_sha1\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fbfe](0x1fbfe.c) | `mbedtls_sha1_clone` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1fc08](0x1fc08.c) | `mbedtls_sha1_starts_ret` | 实现 mbedtls\_sha1\_starts\_ret：处理相关业务逻辑；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。 | 已确认（静态）、重点复核 | — |
| [0x1fc3c](0x1fc3c.c) | `mbedtls_sha1_starts` | 将调用转交给 mbedtls\_sha1\_starts\_ret，不传入参数。 | 已注释 | — |
| [0x1fc40](0x1fc40.c) | `mbedtls_internal_sha1_process` | 实现 mbedtls\_internal\_sha1\_process：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a3c](0x20a3c.c) | `mbedtls_sha1_process` | 将调用转交给 mbedtls\_internal\_sha1\_process，不传入参数。 | 已注释 | — |
| [0x20a40](0x20a40.c) | `mbedtls_sha1_update_ret` | 实现 mbedtls\_sha1\_update\_ret：设置、写入或发送数据；调用 CARRY4、memcpy、mbedtls\_internal\_sha1\_process，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20aba](0x20aba.c) | `mbedtls_sha1_update` | 将调用转交给 mbedtls\_sha1\_update\_ret，不传入参数。 | 已注释 | — |
| [0x20abe](0x20abe.c) | `mbedtls_sha1_finish_ret` | 实现 mbedtls\_sha1\_finish\_ret：处理相关业务逻辑；调用 memset、mbedtls\_internal\_sha1\_process，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20b84](0x20b84.c) | `mbedtls_sha1_finish` | 将调用转交给 mbedtls\_sha1\_finish\_ret，不传入参数。 | 已注释 | — |
| [0x20b88](0x20b88.c) | `mbedtls_sha1_ret` | 实现 mbedtls\_sha1\_ret：处理相关业务逻辑；调用 mbedtls\_sha1\_init、mbedtls\_sha1\_starts\_ret、mbedtls\_sha1\_update\_ret、mbedtls\_sha1\_finish\_ret、mbedtls\_sha1\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20bcc](0x20bcc.c) | `mbedtls_sha1` | 将调用转交给 mbedtls\_sha1\_ret，不传入参数。 | 已注释 | — |
| [0x20bd0](0x20bd0.c) | `FUN_00020bd0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、mbedtls\_aes\_init、memcpy、mbedtls\_aes\_setkey\_enc、mbedtls\_aes\_crypt\_ecb，操作全局量 LAB\_00020d04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20d4c](0x20d4c.c) | `FUN_00020d4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_aes\_crypt\_ecb、mbedtls\_aes\_setkey\_enc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20dec](0x20dec.c) | `mbedtls_ctr_drbg_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x20df6](0x20df6.c) | `mbedtls_ctr_drbg_free` | 实现 mbedtls\_ctr\_drbg\_free：清理、释放相关资源或注销对象；调用 mbedtls\_aes\_free、mbedtls\_platform\_zeroize，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20e12](0x20e12.c) | `mbedtls_ctr_drbg_set_prediction_resistance` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x20e16](0x20e16.c) | `mbedtls_ctr_drbg_set_entropy_len` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x20e1a](0x20e1a.c) | `mbedtls_ctr_drbg_set_reseed_interval` | 将 param\_2 写入 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x20e1e](0x20e1e.c) | `mbedtls_ctr_drbg_update` | 实现 mbedtls\_ctr\_drbg\_update：设置、写入或发送数据；调用 FUN\_00020bd0、FUN\_00020d4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20e44](0x20e44.c) | `mbedtls_ctr_drbg_reseed` | 实现 mbedtls\_ctr\_drbg\_reseed：处理相关业务逻辑；调用 memset、memcpy、FUN\_00020bd0、FUN\_00020d4c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20ec0](0x20ec0.c) | `mbedtls_ctr_drbg_seed_entropy_len` | 实现 mbedtls\_ctr\_drbg\_seed\_entropy\_len：处理相关业务逻辑；调用 mbedtls\_aes\_init、mbedtls\_aes\_setkey\_enc、mbedtls\_ctr\_drbg\_reseed，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f16](0x20f16.c) | `mbedtls_ctr_drbg_seed` | 将调用转交给 mbedtls\_ctr\_drbg\_seed\_entropy\_len，不传入参数。 | 已注释 | — |
| [0x20f28](0x20f28.c) | `mbedtls_ctr_drbg_random_with_add` | 实现 mbedtls\_ctr\_drbg\_random\_with\_add：设置、写入或发送数据；调用 mbedtls\_ctr\_drbg\_reseed、FUN\_00020bd0、FUN\_00020d4c、mbedtls\_aes\_crypt\_ecb、memcpy，操作全局量 LAB\_00020f72，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20ff6](0x20ff6.c) | `mbedtls_ctr_drbg_random` | 将调用转交给 mbedtls\_ctr\_drbg\_random\_with\_add，不传入参数。 | 已注释 | — |
| [0x21008](0x21008.c) | `FUN_00021008` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_md\_hmac\_reset、mbedtls\_md\_hmac\_update、mbedtls\_md\_hmac\_finish，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21088](0x21088.c) | `mbedtls_ssl_cookie_init` | 实现 mbedtls\_ssl\_cookie\_init：初始化、分配或创建对象并建立所需关联；调用 mbedtls\_md\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2109a](0x2109a.c) | `mbedtls_ssl_cookie_set_timeout` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x2109e](0x2109e.c) | `mbedtls_ssl_cookie_free` | 实现 mbedtls\_ssl\_cookie\_free：清理、释放相关资源或注销对象；调用 mbedtls\_md\_free、mbedtls\_platform\_zeroize。 | 已确认（静态）、重点复核 | — |
| [0x210b2](0x210b2.c) | `mbedtls_ssl_cookie_setup` | 实现 mbedtls\_ssl\_cookie\_setup：处理相关业务逻辑；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md\_setup、mbedtls\_md\_hmac\_starts、mbedtls\_platform\_zeroize，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x210f8](0x210f8.c) | `mbedtls_ssl_cookie_write` | 实现 mbedtls\_ssl\_cookie\_write：设置、写入或发送数据；调用 FUN\_00021008，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2114c](0x2114c.c) | `mbedtls_ssl_cookie_check` | 实现 mbedtls\_ssl\_cookie\_check：检查条件或比较数据并返回判断结果；调用 FUN\_00021008，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x211d0](0x211d0.c) | `FUN_000211d0` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_md\_get\_size、mbedtls\_md\_starts、mbedtls\_md\_update、mbedtls\_md\_finish、mbedtls\_platform\_zeroize，操作全局量 LAB\_00021218，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2129c](0x2129c.c) | `FUN_0002129c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls\_md\_info\_from\_type、mbedtls\_oid\_get\_oid\_by\_md、mbedtls\_md\_get\_size、memset、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x213a4](0x213a4.c) | `FUN_000213a4` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_mpi\_size、mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_get\_bit，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2145c](0x2145c.c) | `mbedtls_rsa_import` | 实现 mbedtls\_rsa\_import：处理相关业务逻辑；调用 mbedtls\_mpi\_copy、mbedtls\_mpi\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x214e4](0x214e4.c) | `mbedtls_rsa_import_raw` | 实现 mbedtls\_rsa\_import\_raw：处理相关业务逻辑；调用 mbedtls\_mpi\_read\_binary、mbedtls\_mpi\_size，操作全局量 LAB\_0002152c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21568](0x21568.c) | `mbedtls_rsa_complete` | 实现 mbedtls\_rsa\_complete：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_mul\_mpi、mbedtls\_mpi\_size、mbedtls\_rsa\_deduce\_private\_exponent、mbedtls\_rsa\_deduce\_primes，操作全局量 LAB\_000215de、LAB\_000215f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x216dc](0x216dc.c) | `mbedtls_rsa_export_raw` | 实现 mbedtls\_rsa\_export\_raw：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_write\_binary，操作全局量 LAB\_0002175c、LAB\_00021772，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x217d4](0x217d4.c) | `mbedtls_rsa_export` | 实现 mbedtls\_rsa\_export：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_copy，操作全局量 LAB\_00021844、LAB\_00021858，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x218ac](0x218ac.c) | `mbedtls_rsa_export_crt` | 实现 mbedtls\_rsa\_export\_crt：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_copy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21940](0x21940.c) | `mbedtls_rsa_set_padding` | 实现 mbedtls\_rsa\_set\_padding：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21946](0x21946.c) | `mbedtls_rsa_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x21964](0x21964.c) | `mbedtls_rsa_get_len` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x21968](0x21968.c) | `mbedtls_rsa_check_pubkey` | 实现 mbedtls\_rsa\_check\_pubkey：检查条件或比较数据并返回判断结果；调用 FUN\_000213a4、mbedtls\_mpi\_bitlen、mbedtls\_mpi\_get\_bit、mbedtls\_mpi\_cmp\_mpi，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x219b0](0x219b0.c) | `mbedtls_rsa_check_privkey` | 实现 mbedtls\_rsa\_check\_privkey：检查条件或比较数据并返回判断结果；调用 mbedtls\_rsa\_check\_pubkey、FUN\_000213a4、mbedtls\_rsa\_validate\_params、mbedtls\_rsa\_validate\_crt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21a14](0x21a14.c) | `mbedtls_rsa_check_pub_priv` | 实现 mbedtls\_rsa\_check\_pub\_priv：检查条件或比较数据并返回判断结果；调用 mbedtls\_rsa\_check\_pubkey、mbedtls\_rsa\_check\_privkey、mbedtls\_mpi\_cmp\_mpi，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21a4c](0x21a4c.c) | `mbedtls_rsa_public` | 实现 mbedtls\_rsa\_public：处理相关业务逻辑；调用 FUN\_000213a4、mbedtls\_mpi\_init、mbedtls\_mpi\_read\_binary、mbedtls\_mpi\_cmp\_mpi、mbedtls\_mpi\_exp\_mod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21ad0](0x21ad0.c) | `mbedtls_rsa_private` | 实现 mbedtls\_rsa\_private：处理相关业务逻辑；调用 FUN\_000213a4、mbedtls\_mpi\_init、mbedtls\_mpi\_read\_binary、mbedtls\_mpi\_cmp\_mpi、mbedtls\_mpi\_copy，操作全局量 LAB\_00021df8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21e70](0x21e70.c) | `mbedtls_rsa_rsaes_oaep_encrypt` | 实现 mbedtls\_rsa\_rsaes\_oaep\_encrypt：转换、编码或序列化数据；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size、memset、mbedtls\_md、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21fa4](0x21fa4.c) | `mbedtls_rsa_rsaes_pkcs1_v15_encrypt` | 实现 mbedtls\_rsa\_rsaes\_pkcs1\_v15\_encrypt：转换、编码或序列化数据；调用 memcpy、mbedtls\_rsa\_public、mbedtls\_rsa\_private，操作全局量 LAB\_00022046，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22094](0x22094.c) | `mbedtls_rsa_pkcs1_encrypt` | 实现 mbedtls\_rsa\_pkcs1\_encrypt：转换、编码或序列化数据；调用 mbedtls\_rsa\_rsaes\_oaep\_encrypt、memcpy、mbedtls\_rsa\_public、mbedtls\_rsa\_private，操作全局量 LAB\_00022046，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x220d0](0x220d0.c) | `mbedtls_rsa_rsaes_oaep_decrypt` | 实现 mbedtls\_rsa\_rsaes\_oaep\_decrypt：处理相关业务逻辑；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size、mbedtls\_rsa\_public、mbedtls\_rsa\_private、mbedtls\_md\_init，操作全局量 LAB\_00022160，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22274](0x22274.c) | `mbedtls_rsa_rsaes_pkcs1_v15_decrypt` | 实现 mbedtls\_rsa\_rsaes\_pkcs1\_v15\_decrypt：处理相关业务逻辑；调用 mbedtls\_rsa\_public、mbedtls\_rsa\_private、memcpy、mbedtls\_platform\_zeroize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22390](0x22390.c) | `mbedtls_rsa_pkcs1_decrypt` | 实现 mbedtls\_rsa\_pkcs1\_decrypt：处理相关业务逻辑；调用 mbedtls\_rsa\_rsaes\_oaep\_decrypt、mbedtls\_rsa\_public、mbedtls\_rsa\_private、memcpy、mbedtls\_platform\_zeroize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x223d0](0x223d0.c) | `mbedtls_rsa_rsassa_pss_sign` | 实现 mbedtls\_rsa\_rsassa\_pss\_sign：转换、编码或序列化数据；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size、memset、mbedtls\_mpi\_bitlen、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22564](0x22564.c) | `mbedtls_rsa_rsassa_pkcs1_v15_sign` | 实现 mbedtls\_rsa\_rsassa\_pkcs1\_v15\_sign：转换、编码或序列化数据；调用 FUN\_0002129c、mbedtls\_rsa\_public、mbedtls\_calloc、mbedtls\_rsa\_private、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22630](0x22630.c) | `mbedtls_rsa_pkcs1_sign` | 实现 mbedtls\_rsa\_pkcs1\_sign：转换、编码或序列化数据；调用 FUN\_0002129c、mbedtls\_rsa\_public、mbedtls\_calloc、mbedtls\_rsa\_private、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22658](0x22658.c) | `mbedtls_rsa_rsassa_pss_verify_ext` | 实现 mbedtls\_rsa\_rsassa\_pss\_verify\_ext：检查条件或比较数据并返回判断结果；调用 mbedtls\_rsa\_public、mbedtls\_rsa\_private、mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size、mbedtls\_mpi\_bitlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22808](0x22808.c) | `mbedtls_rsa_rsassa_pss_verify` | 将调用转交给 mbedtls\_rsa\_rsassa\_pss\_verify\_ext，不传入参数。 | 已注释 | — |
| [0x22836](0x22836.c) | `mbedtls_rsa_rsassa_pkcs1_v15_verify` | 实现 mbedtls\_rsa\_rsassa\_pkcs1\_v15\_verify：检查条件或比较数据并返回判断结果；调用 mbedtls\_calloc、FUN\_0002129c、mbedtls\_rsa\_public、mbedtls\_rsa\_private、mbedtls\_platform\_zeroize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22900](0x22900.c) | `mbedtls_rsa_pkcs1_verify` | 实现 mbedtls\_rsa\_pkcs1\_verify：检查条件或比较数据并返回判断结果；调用 mbedtls\_calloc、FUN\_0002129c、mbedtls\_rsa\_public、mbedtls\_rsa\_private、mbedtls\_platform\_zeroize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22928](0x22928.c) | `mbedtls_rsa_free` | 实现 mbedtls\_rsa\_free：清理、释放相关资源或注销对象；调用 mbedtls\_mpi\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22996](0x22996.c) | `mbedtls_rsa_gen_key` | 实现 mbedtls\_rsa\_gen\_key：处理相关业务逻辑；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_lset、mbedtls\_mpi\_gen\_prime、mbedtls\_mpi\_sub\_mpi、mbedtls\_mpi\_bitlen，操作全局量 LAB\_00022b52，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22b88](0x22b88.c) | `mbedtls_rsa_copy` | 实现 mbedtls\_rsa\_copy：复制、移动或整理数据；调用 mbedtls\_mpi\_copy、mbedtls\_rsa\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22c8c](0x22c8c.c) | `FUN_00022c8c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_sha512\_ret、mbedtls\_sha512\_starts\_ret、mbedtls\_sha512\_update\_ret、mbedtls\_platform\_zeroize，操作全局量 LAB\_00022cf2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22d02](0x22d02.c) | `FUN_00022d02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022c8c、mbedtls\_platform\_zeroize，操作全局量 LAB\_00022d34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22d98](0x22d98.c) | `mbedtls_entropy_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x22dbc](0x22dbc.c) | `mbedtls_entropy_free` | 实现 mbedtls\_entropy\_free：清理、释放相关资源或注销对象；调用 mbedtls\_sha512\_free、mbedtls\_platform\_zeroize，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22ddc](0x22ddc.c) | `mbedtls_entropy_add_source` | 实现 mbedtls\_entropy\_add\_source：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc2。 | 已确认（静态）、重点复核 | — |
| [0x22e0a](0x22e0a.c) | `mbedtls_entropy_update_manual` | 将调用转交给 FUN\_00022c8c。 | 已注释 | — |
| [0x22e12](0x22e12.c) | `mbedtls_entropy_gather` | 实现 mbedtls\_entropy\_gather：处理相关业务逻辑；调用 FUN\_00022c8c、mbedtls\_platform\_zeroize，操作全局量 LAB\_00022d34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22e14](0x22e14.c) | `mbedtls_entropy_func` | 实现 mbedtls\_entropy\_func：处理相关业务逻辑；调用 FUN\_00022d02、mbedtls\_sha512\_finish\_ret、mbedtls\_sha512\_free、mbedtls\_sha512\_init、mbedtls\_sha512\_starts\_ret，操作全局量 LAB\_00022ec8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22fb4](0x22fb4.c) | `FUN_00022fb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、mbedtls\_rsa\_get\_len、mbedtls\_rsa\_rsaes\_oaep\_decrypt、mbedtls\_rsa\_private、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22ff8](0x22ff8.c) | `FUN_00022ff8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、mbedtls\_rsa\_get\_len、FUN\_0002129c、mbedtls\_calloc、mbedtls\_rsa\_private，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2302e](0x2302e.c) | `FUN_0002302e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_rsa\_get\_len、mbedtls\_rsa\_pkcs1\_verify，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2307c](0x2307c.c) | `mbedtls_rsa_deduce_primes` | 实现 mbedtls\_rsa\_deduce\_primes：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_cmp\_mpi、mbedtls\_mpi\_init、mbedtls\_mpi\_mul\_mpi、mbedtls\_mpi\_sub\_int，操作全局量 DAT\_0003c6e0、UNK\_0003c710，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23274](0x23274.c) | `mbedtls_rsa_deduce_private_exponent` | 实现 mbedtls\_rsa\_deduce\_private\_exponent：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init、mbedtls\_mpi\_sub\_int、mbedtls\_mpi\_gcd、mbedtls\_mpi\_mul\_mpi，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23334](0x23334.c) | `mbedtls_rsa_validate_crt` | 实现 mbedtls\_rsa\_validate\_crt：检查条件或比较数据并返回判断结果；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_sub\_int、mbedtls\_mpi\_sub\_mpi、mbedtls\_mpi\_mod\_mpi、mbedtls\_mpi\_cmp\_int，操作全局量 LAB\_0002335c、LAB\_0002336e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23448](0x23448.c) | `mbedtls_rsa_validate_params` | 实现 mbedtls\_rsa\_validate\_params：检查条件或比较数据并返回判断结果；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_mul\_mpi、mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_cmp\_mpi、mbedtls\_mpi\_sub\_int，操作全局量 LAB\_0002351c、LAB\_0002353c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2361c](0x2361c.c) | `mbedtls_rsa_deduce_crt` | 实现 mbedtls\_rsa\_deduce\_crt：处理相关业务逻辑；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_sub\_int、mbedtls\_mpi\_mod\_mpi、mbedtls\_mpi\_inv\_mod、mbedtls\_mpi\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x236a8](0x236a8.c) | `mbedtls_calloc` | 实现 mbedtls\_calloc：处理相关业务逻辑；操作全局量 DAT\_000536a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x236b4](0x236b4.c) | `mbedtls_free` | 实现 mbedtls\_free：清理、释放相关资源或注销对象；操作全局量 DAT\_000536a8，反编译提示：间接跳转在伪代码中表示为通过 DAT\_000536a8 的调用。 | 已确认（静态）、重点复核 | — |
| [0x236c0](0x236c0.c) | `mbedtls_platform_set_calloc_free` | 实现 mbedtls\_platform\_set\_calloc\_free：清理、释放相关资源或注销对象；操作全局量 DAT\_000536a4、DAT\_000536a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x236d0](0x236d0.c) | `mbedtls_platform_setup` | 直接返回常量 0。 | 已注释 | — |
| [0x236d4](0x236d4.c) | `mbedtls_platform_teardown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x236d8](0x236d8.c) | `FUN_000236d8` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x000236e4） 按原厂 ELF（Thumb）反汇编至警告点：0x236e4: 0x136da ldrd r4, r0, \[r0, #0x10\]；0x136de mov ip, r4；0x136e4 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23844](0x23844.c) | `mbedtls_debug_set_threshold` | 将 param\_1 写入 DAT\_00053738。 | 已注释 | — |
| [0x23850](0x23850.c) | `mbedtls_debug_print_msg` | 实现 mbedtls\_debug\_print\_msg：输出日志或调试信息；调用 vsnprintf、FUN\_000236d8，操作全局量 DAT\_00053738，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x238b0](0x238b0.c) | `mbedtls_debug_print_ret` | 实现 mbedtls\_debug\_print\_ret：输出日志或调试信息；调用 snprintf、s、d、FUN\_000236d8，使用字符串 "%s() returned %d (-0x%04x) "，并访问全局量 DAT\_00053738，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23910](0x23910.c) | `mbedtls_debug_print_buf` | 实现 mbedtls\_debug\_print\_buf：输出日志或调试信息；调用 snprintf、FUN\_000236d8，使用字符串 "dumping \\'%s\\' (%u bytes) "，并访问全局量 DAT\_00053738，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23a84](0x23a84.c) | `mbedtls_debug_print_mpi` | 实现 mbedtls\_debug\_print\_mpi：输出日志或调试信息；调用 snprintf、FUN\_000236d8，使用字符串 "value of \\'%s\\' (%d bits) is: "，并访问全局量 DAT\_00053738，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23aa8](0x23aa8.c) | `mbedtls_debug_print_crt` | 实现 mbedtls\_debug\_print\_crt：输出日志或调试信息；调用 snprintf、FUN\_000236d8、mbedtls\_x509\_crt\_info、memcpy、mbedtls\_pk\_debug，使用字符串 "%s #%d: "，并访问全局量 DAT\_00053738，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23c38](0x23c38.c) | `FUN_00023c38` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23c4c](0x23c4c.c) | `FUN_00023c4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_version、mbedtls\_pk\_can\_do、mbedtls\_pk\_encrypt、mbedtls\_debug\_print\_ret，使用字符串 "external/mbedtls/library/ssl\_cli.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23dbc](0x23dbc.c) | `FUN_00023dbc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23dcc](0x23dcc.c) | `mbedtls_ssl_handshake_client_step` | 实现 mbedtls\_ssl\_handshake\_client\_step：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output、mbedtls\_ssl\_flight\_transmit、mbedtls\_ssl\_config\_defaults、mbedtls\_ssl\_write\_version，使用字符串 "external/mbedtls/library/ssl\_cli.c"，并访问全局量 LAB\_00024320，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x25880](0x25880.c) | `FUN_00025880` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffdc00。 | 已确认（静态）、重点复核 | — |
| [0x258bc](0x258bc.c) | `mbedtls_x509_get_serial` | 实现 mbedtls\_x509\_get\_serial：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_len，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25908](0x25908.c) | `mbedtls_x509_get_alg_null` | 实现 mbedtls\_x509\_get\_alg\_null：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_alg\_null，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25916](0x25916.c) | `mbedtls_x509_get_alg` | 实现 mbedtls\_x509\_get\_alg：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_alg，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25924](0x25924.c) | `mbedtls_x509_get_name` | 实现 mbedtls\_x509\_get\_name：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag、mbedtls\_asn1\_get\_len、mbedtls\_calloc，操作全局量 LAB\_00025934、LAB\_00025966，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25a20](0x25a20.c) | `mbedtls_x509_get_time` | 实现 mbedtls\_x509\_get\_time：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_len、FUN\_00025880、FUN\_00038844，操作全局量 LAB\_00025a54，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25b9c](0x25b9c.c) | `mbedtls_x509_get_sig` | 实现 mbedtls\_x509\_get\_sig：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_bitstring\_null，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25bd8](0x25bd8.c) | `mbedtls_x509_get_sig_alg` | 实现 mbedtls\_x509\_get\_sig\_alg：查询、读取或获取所需数据；调用 mbedtls\_oid\_get\_sig\_alg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25c18](0x25c18.c) | `mbedtls_x509_get_ext` | 实现 mbedtls\_x509\_get\_ext：查询、读取或获取所需数据；调用 mbedtls\_asn1\_get\_tag，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25c6c](0x25c6c.c) | `mbedtls_x509_dn_gets` | 实现 mbedtls\_x509\_dn\_gets：处理相关业务逻辑；调用 memset、snprintf、mbedtls\_oid\_get\_attr\_short\_name，使用字符串 "%s="，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25d80](0x25d80.c) | `mbedtls_x509_serial_gets` | 实现 mbedtls\_x509\_serial\_gets：处理相关业务逻辑；调用 snprintf，使用字符串 "...."，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25e28](0x25e28.c) | `mbedtls_x509_sig_alg_gets` | 实现 mbedtls\_x509\_sig\_alg\_gets：处理相关业务逻辑；调用 mbedtls\_oid\_get\_sig\_alg\_desc、snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25e78](0x25e78.c) | `mbedtls_x509_key_size_helper` | 实现 mbedtls\_x509\_key\_size\_helper：检查条件或比较数据并返回判断结果；调用 snprintf，使用字符串 "%s key size"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25e9c](0x25e9c.c) | `mbedtls_x509_time_is_past` | 直接返回常量 0。 | 已注释 | — |
| [0x25ea0](0x25ea0.c) | `mbedtls_x509_time_is_future` | 直接返回常量 0。 | 已注释 | — |
| [0x25ea4](0x25ea4.c) | `mbedtls_ssl_ciphersuite_from_string` | 实现 mbedtls\_ssl\_ciphersuite\_from\_string：处理相关业务逻辑；调用 strcmp，操作全局量 DAT\_00052524，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25ed0](0x25ed0.c) | `mbedtls_ssl_ciphersuite_from_id` | 实现 mbedtls\_ssl\_ciphersuite\_from\_id：处理相关业务逻辑；操作全局量 DAT\_00052524，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25eec](0x25eec.c) | `mbedtls_ssl_list_ciphersuites` | 实现 mbedtls\_ssl\_list\_ciphersuites：处理相关业务逻辑；调用 mbedtls\_ssl\_ciphersuite\_from\_id，操作全局量 DAT\_00053770、DAT\_0005373c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25f48](0x25f48.c) | `mbedtls_ssl_get_ciphersuite_name` | 实现 mbedtls\_ssl\_get\_ciphersuite\_name：查询、读取或获取所需数据；调用 mbedtls\_ssl\_ciphersuite\_from\_id，使用字符串 "unknown"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25f60](0x25f60.c) | `mbedtls_ssl_get_ciphersuite_id` | 实现 mbedtls\_ssl\_get\_ciphersuite\_id：查询、读取或获取所需数据；调用 mbedtls\_ssl\_ciphersuite\_from\_string，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25f6c](0x25f6c.c) | `mbedtls_ssl_get_ciphersuite_sig_pk_alg` | 实现 mbedtls\_ssl\_get\_ciphersuite\_sig\_pk\_alg：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25f8e](0x25f8e.c) | `mbedtls_ssl_get_ciphersuite_sig_alg` | 实现 mbedtls\_ssl\_get\_ciphersuite\_sig\_alg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25fa4](0x25fa4.c) | `mbedtls_ssl_ciphersuite_uses_psk` | 返回表达式 \*(int \*)(param\_1 + 0x10) - 5U &lt; 4 的值。 | 已注释 | — |
| [0x25fb4](0x25fb4.c) | `FUN_00025fb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_sha256\_init、mbedtls\_debug\_print\_msg、mbedtls\_sha256\_clone、mbedtls\_debug\_print\_buf、mbedtls\_sha256\_finish\_ret，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x260b8](0x260b8.c) | `FUN_000260b8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_sha256\_init、mbedtls\_debug\_print\_msg、mbedtls\_sha256\_clone、mbedtls\_sha256\_finish\_ret、mbedtls\_debug\_print\_buf，使用字符串 "external/mbedtls/library/ssl\_tls.c"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2613c](0x2613c.c) | `FUN_0002613c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls\_md\_init、mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size、strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26280](0x26280.c) | `FUN_00026280` | 将调用转交给 FUN\_0002613c。 | 已注释 | — |
| [0x262a0](0x262a0.c) | `FUN_000262a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_sha512\_init、mbedtls\_debug\_print\_msg、mbedtls\_sha512\_clone、mbedtls\_debug\_print\_buf、mbedtls\_sha512\_finish\_ret，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x263a8](0x263a8.c) | `FUN_000263a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_sha512\_init、mbedtls\_debug\_print\_msg、mbedtls\_sha512\_clone、mbedtls\_sha512\_finish\_ret、mbedtls\_debug\_print\_buf，使用字符串 "external/mbedtls/library/ssl\_tls.c"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2642c](0x2642c.c) | `FUN_0002642c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls\_free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26480](0x26480.c) | `FUN_00026480` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_0003f588，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x264ca](0x264ca.c) | `FUN_000264ca` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_sha256\_update\_ret、mbedtls\_sha512\_update\_ret，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x264ec](0x264ec.c) | `FUN_000264ec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x264fc](0x264fc.c) | `FUN_000264fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2654e](0x2654e.c) | `FUN_0002654e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26590](0x26590.c) | `FUN_00026590` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000264fc、FUN\_0002654e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x265c2](0x265c2.c) | `FUN_000265c2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_debug\_print\_msg，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000265ee） 按原厂 ELF（Thumb）反汇编至警告点：0x265ee: 0x165e0 ldr r3, \[r4, #0x48\]；0x165ee bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x265fc](0x265fc.c) | `FUN_000265fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_debug\_print\_msg，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26634](0x26634.c) | `FUN_00026634` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_debug\_print\_msg、FUN\_000264fc，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x266b8](0x266b8.c) | `FUN_000266b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x266da](0x266da.c) | `FUN_000266da` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26712](0x26712.c) | `FUN_00026712` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000266b8、FUN\_000266da，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26730](0x26730.c) | `FUN_00026730` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x414b、0x414d、0x6c00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26770](0x26770.c) | `mbedtls_ssl_derive_keys` | 实现 mbedtls\_ssl\_derive\_keys：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_cipher\_info\_from\_type、mbedtls\_md\_info\_from\_type、mbedtls\_debug\_print\_buf、mbedtls\_platform\_zeroize，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_000267b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26d18](0x26d18.c) | `mbedtls_ssl_psk_derive_premaster` | 实现 mbedtls\_ssl\_psk\_derive\_premaster：处理相关业务逻辑；调用 memset、mbedtls\_debug\_print\_msg、memcpy，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26dd4](0x26dd4.c) | `mbedtls_ssl_flush_output` | 实现 mbedtls\_ssl\_flush\_output：复制、移动或整理数据；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_set\_bio、FUN\_000264ec、mbedtls\_debug\_print\_ret、FUN\_000264fc，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26f18](0x26f18.c) | `mbedtls_ssl_recv_flight_completed` | 实现 mbedtls\_ssl\_recv\_flight\_completed：查询、读取或获取所需数据；调用 FUN\_0002642c、FUN\_00026712、FUN\_000265c2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26f5e](0x26f5e.c) | `mbedtls_ssl_send_flight_completed` | 实现 mbedtls\_ssl\_send\_flight\_completed：设置、写入或发送数据；调用 mbedtls\_debug\_print\_msg、FUN\_000265c2，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26fb0](0x26fb0.c) | `mbedtls_ssl_update_handshake_status` | 实现 mbedtls\_ssl\_update\_handshake\_status：设置、写入或发送数据；调用 FUN\_000266da，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27014](0x27014.c) | `mbedtls_ssl_optimize_checksum` | 实现 mbedtls\_ssl\_optimize\_checksum：处理相关业务逻辑；操作全局量 LAB\_000264c0\_1、LAB\_000264b8\_1，根据条件分支处理，读写参数对象字段，使用常量 0x1e8。 | 已确认（静态）、重点复核 | — |
| [0x27034](0x27034.c) | `mbedtls_ssl_reset_checksum` | 实现 mbedtls\_ssl\_reset\_checksum：清理、释放相关资源或注销对象；调用 mbedtls\_sha256\_starts\_ret、mbedtls\_sha512\_starts\_ret，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27052](0x27052.c) | `mbedtls_ssl_session_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2705a](0x2705a.c) | `mbedtls_ssl_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x27062](0x27062.c) | `mbedtls_ssl_conf_endpoint` | 实现 mbedtls\_ssl\_conf\_endpoint：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27070](0x27070.c) | `mbedtls_ssl_conf_transport` | 实现 mbedtls\_ssl\_conf\_transport：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2707e](0x2707e.c) | `mbedtls_ssl_set_datagram_packing` | 实现 mbedtls\_ssl\_set\_datagram\_packing：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2708a](0x2708a.c) | `mbedtls_ssl_conf_handshake_timeout` | 实现 mbedtls\_ssl\_conf\_handshake\_timeout：执行同步、等待或加解锁操作；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27090](0x27090.c) | `mbedtls_ssl_conf_authmode` | 实现 mbedtls\_ssl\_conf\_authmode：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2709e](0x2709e.c) | `mbedtls_ssl_conf_verify` | 实现 mbedtls\_ssl\_conf\_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270a4](0x270a4.c) | `mbedtls_ssl_conf_rng` | 实现 mbedtls\_ssl\_conf\_rng：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270aa](0x270aa.c) | `mbedtls_ssl_conf_dbg` | 实现 mbedtls\_ssl\_conf\_dbg：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270b0](0x270b0.c) | `mbedtls_ssl_set_bio` | 实现 mbedtls\_ssl\_set\_bio：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270bc](0x270bc.c) | `mbedtls_ssl_set_mtu` | 将 param\_2 写入 param\_1 偏移 0xbc 处的字段。 | 已注释 | — |
| [0x270c2](0x270c2.c) | `mbedtls_ssl_conf_read_timeout` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x270c6](0x270c6.c) | `mbedtls_ssl_set_timer_cb` | 实现 mbedtls\_ssl\_set\_timer\_cb：设置、写入或发送数据；调用 FUN\_000265c2，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270d8](0x270d8.c) | `mbedtls_ssl_conf_ciphersuites` | 实现 mbedtls\_ssl\_conf\_ciphersuites：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270e2](0x270e2.c) | `mbedtls_ssl_conf_ciphersuites_for_version` | 实现 mbedtls\_ssl\_conf\_ciphersuites\_for\_version：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270f0](0x270f0.c) | `mbedtls_ssl_conf_cert_profile` | 将 param\_2 写入 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x270f4](0x270f4.c) | `mbedtls_ssl_conf_own_cert` | 实现 mbedtls\_ssl\_conf\_own\_cert：处理相关业务逻辑；调用 mbedtls\_calloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270fa](0x270fa.c) | `mbedtls_ssl_conf_ca_chain` | 实现 mbedtls\_ssl\_conf\_ca\_chain：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27100](0x27100.c) | `mbedtls_ssl_set_hs_own_cert` | 实现 mbedtls\_ssl\_set\_hs\_own\_cert：设置、写入或发送数据；调用 mbedtls\_calloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27108](0x27108.c) | `mbedtls_ssl_set_hs_ca_chain` | 实现 mbedtls\_ssl\_set\_hs\_ca\_chain：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27110](0x27110.c) | `mbedtls_ssl_set_hs_authmode` | 实现 mbedtls\_ssl\_set\_hs\_authmode：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27116](0x27116.c) | `mbedtls_ssl_conf_psk` | 实现 mbedtls\_ssl\_conf\_psk：处理相关业务逻辑；调用 mbedtls\_platform\_zeroize、mbedtls\_free、mbedtls\_calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x271b8](0x271b8.c) | `mbedtls_ssl_set_hs_psk` | 实现 mbedtls\_ssl\_set\_hs\_psk：设置、写入或发送数据；调用 mbedtls\_platform\_zeroize、mbedtls\_free、mbedtls\_calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27214](0x27214.c) | `mbedtls_ssl_conf_psk_cb` | 实现 mbedtls\_ssl\_conf\_psk\_cb：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2721a](0x2721a.c) | `mbedtls_ssl_conf_sig_hashes` | 将 param\_2 写入 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x2721e](0x2721e.c) | `mbedtls_ssl_set_hostname` | 实现 mbedtls\_ssl\_set\_hostname：设置、写入或发送数据；调用 strlen、mbedtls\_platform\_zeroize、mbedtls\_free、mbedtls\_calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2728c](0x2728c.c) | `mbedtls_ssl_conf_sni` | 实现 mbedtls\_ssl\_conf\_sni：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27292](0x27292.c) | `mbedtls_ssl_conf_max_version` | 实现 mbedtls\_ssl\_conf\_max\_version：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2729c](0x2729c.c) | `mbedtls_ssl_conf_min_version` | 实现 mbedtls\_ssl\_conf\_min\_version：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x272a6](0x272a6.c) | `mbedtls_ssl_conf_max_frag_len` | 实现 mbedtls\_ssl\_conf\_max\_frag\_len：处理相关业务逻辑；操作全局量 DAT\_0003f58c，根据条件分支处理，读写参数对象字段，使用常量 0x4001、0xfe3f、0xffff8f00。 | 已确认（静态）、重点复核 | — |
| [0x272dc](0x272dc.c) | `mbedtls_ssl_conf_legacy_renegotiation` | 实现 mbedtls\_ssl\_conf\_legacy\_renegotiation：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x272ea](0x272ea.c) | `mbedtls_ssl_conf_session_tickets` | 实现 mbedtls\_ssl\_conf\_session\_tickets：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x272f8](0x272f8.c) | `mbedtls_ssl_get_bytes_avail` | 实现 mbedtls\_ssl\_get\_bytes\_avail：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27302](0x27302.c) | `mbedtls_ssl_check_pending` | 实现 mbedtls\_ssl\_check\_pending：检查条件或比较数据并返回判断结果；调用 mbedtls\_debug\_print\_msg，使用字符串 "ssl\_check\_pending: record held back for proce…"，并访问全局量 LAB\_0002731e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x273c4](0x273c4.c) | `mbedtls_ssl_get_verify_result` | 实现 mbedtls\_ssl\_get\_verify\_result：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x273d8](0x273d8.c) | `mbedtls_ssl_get_ciphersuite` | 实现 mbedtls\_ssl\_get\_ciphersuite：查询、读取或获取所需数据；调用 mbedtls\_ssl\_get\_ciphersuite\_name，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x273e8](0x273e8.c) | `mbedtls_ssl_get_version` | 实现 mbedtls\_ssl\_get\_version：查询、读取或获取所需数据；调用 unknown，使用字符串 "SSLv3.0"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27458](0x27458.c) | `mbedtls_ssl_get_record_expansion` | 实现 mbedtls\_ssl\_get\_record\_expansion：查询、读取或获取所需数据；调用 FUN\_000264ec、mbedtls\_debug\_print\_msg，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002747c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x274c4](0x274c4.c) | `mbedtls_ssl_get_max_frag_len` | 实现 mbedtls\_ssl\_get\_max\_frag\_len：查询、读取或获取所需数据；操作全局量 DAT\_0003f58c，根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x4000。 | 已确认（静态）、重点复核 | — |
| [0x2753c](0x2753c.c) | `FUN_0002753c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_ssl\_get\_max\_frag\_len、FUN\_00026730、mbedtls\_ssl\_get\_record\_expansion，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27586](0x27586.c) | `mbedtls_ssl_get_max_out_record_payload` | 实现 mbedtls\_ssl\_get\_max\_out\_record\_payload：查询、读取或获取所需数据；调用 mbedtls\_ssl\_get\_max\_frag\_len、mbedtls\_ssl\_get\_record\_expansion、mbedtls\_debug\_print\_msg，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x275fc](0x275fc.c) | `mbedtls_ssl_get_peer_cert` | 实现 mbedtls\_ssl\_get\_peer\_cert：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27606](0x27606.c) | `mbedtls_ssl_handshake_step` | 实现 mbedtls\_ssl\_handshake\_step：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output、mbedtls\_ssl\_flight\_transmit、mbedtls\_ssl\_config\_defaults、mbedtls\_ssl\_write\_version，使用字符串 "external/mbedtls/library/ssl\_cli.c"，并访问全局量 LAB\_00024320，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x27628](0x27628.c) | `mbedtls_ssl_handshake` | 实现 mbedtls\_ssl\_handshake：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_handshake\_step，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27690](0x27690.c) | `mbedtls_ssl_transform_free` | 实现 mbedtls\_ssl\_transform\_free：转换、编码或序列化数据；调用 mbedtls\_cipher\_free、mbedtls\_md\_free、mbedtls\_platform\_zeroize，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x276c2](0x276c2.c) | `mbedtls_ssl_handshake_free` | 实现 mbedtls\_ssl\_handshake\_free：清理、释放相关资源或注销对象；调用 mbedtls\_sha256\_free、mbedtls\_sha512\_free、mbedtls\_platform\_zeroize、mbedtls\_free、FUN\_0002642c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2771a](0x2771a.c) | `FUN_0002771a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_handshake\_free、mbedtls\_free、mbedtls\_ssl\_transform\_free，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27784](0x27784.c) | `mbedtls_ssl_session_free` | 实现 mbedtls\_ssl\_session\_free：清理、释放相关资源或注销对象；调用 mbedtls\_x509\_crt\_free、mbedtls\_free、mbedtls\_platform\_zeroize，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x277ac](0x277ac.c) | `mbedtls_ssl_handshake_wrapup` | 实现 mbedtls\_ssl\_handshake\_wrapup：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_session\_free、mbedtls\_free、FUN\_000265c2、FUN\_0002771a，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27880](0x27880.c) | `FUN_00027880` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_ssl\_session\_free、memcpy、mbedtls\_calloc、mbedtls\_x509\_crt\_init、mbedtls\_x509\_crt\_parse\_der，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x278f0](0x278f0.c) | `mbedtls_ssl_set_session` | 实现 mbedtls\_ssl\_set\_session：设置、写入或发送数据；调用 FUN\_00027880，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27920](0x27920.c) | `mbedtls_ssl_get_session` | 实现 mbedtls\_ssl\_get\_session：查询、读取或获取所需数据；调用 FUN\_00027880，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27940](0x27940.c) | `mbedtls_ssl_free` | 实现 mbedtls\_ssl\_free：清理、释放相关资源或注销对象；调用 mbedtls\_debug\_print\_msg、mbedtls\_platform\_zeroize、mbedtls\_free、mbedtls\_ssl\_transform\_free、mbedtls\_ssl\_handshake\_free，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a1c](0x27a1c.c) | `mbedtls_ssl_config_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x27a24](0x27a24.c) | `mbedtls_ssl_config_defaults` | 实现 mbedtls\_ssl\_config\_defaults：处理相关业务逻辑；调用 mbedtls\_ssl\_conf\_endpoint、mbedtls\_ssl\_conf\_transport、mbedtls\_ssl\_list\_ciphersuites，操作全局量 DAT\_000536ac、DAT\_000536b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ac0](0x27ac0.c) | `mbedtls_ssl_config_free` | 实现 mbedtls\_ssl\_config\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize、mbedtls\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b0a](0x27b0a.c) | `mbedtls_ssl_sig_from_pk` | 实现 mbedtls\_ssl\_sig\_from\_pk：处理相关业务逻辑；调用 mbedtls\_pk\_can\_do。 | 已确认（静态）、重点复核 | — |
| [0x27b1a](0x27b1a.c) | `mbedtls_ssl_sig_from_pk_alg` | 实现 mbedtls\_ssl\_sig\_from\_pk\_alg：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b2e](0x27b2e.c) | `mbedtls_ssl_pk_alg_from_sig` | 返回表达式 param\_1 == 1 的值。 | 已注释 | — |
| [0x27b36](0x27b36.c) | `mbedtls_ssl_sig_hash_set_find` | 实现 mbedtls\_ssl\_sig\_hash\_set\_find：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b4a](0x27b4a.c) | `mbedtls_ssl_sig_hash_set_add` | 实现 mbedtls\_ssl\_sig\_hash\_set\_add：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b64](0x27b64.c) | `mbedtls_ssl_sig_hash_set_const_hash` | 实现 mbedtls\_ssl\_sig\_hash\_set\_const\_hash：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b6a](0x27b6a.c) | `FUN_00027b6a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_ssl\_transform\_free、mbedtls\_ssl\_session\_free、mbedtls\_ssl\_handshake\_free、mbedtls\_calloc、mbedtls\_ssl\_session\_init，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_00027bac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27cac](0x27cac.c) | `mbedtls_ssl_setup` | 实现 mbedtls\_ssl\_setup：处理相关业务逻辑；调用 mbedtls\_calloc、FUN\_00026590、FUN\_00027b6a、mbedtls\_debug\_print\_msg、alloc，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_00027ce4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27d64](0x27d64.c) | `mbedtls_ssl_session_reset` | 实现 mbedtls\_ssl\_session\_reset：清理、释放相关资源或注销对象；调用 FUN\_000265c2、FUN\_00026590、memset、mbedtls\_ssl\_transform\_free、mbedtls\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27df2](0x27df2.c) | `mbedtls_ssl_md_alg_from_hash` | 实现 mbedtls\_ssl\_md\_alg\_from\_hash：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27dfe](0x27dfe.c) | `mbedtls_ssl_hash_from_md_alg` | 实现 mbedtls\_ssl\_hash\_from\_md\_alg：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27e0c](0x27e0c.c) | `mbedtls_ssl_check_sig_hash` | 实现 mbedtls\_ssl\_check\_sig\_hash：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x27e28](0x27e28.c) | `mbedtls_ssl_check_cert_usage` | 实现 mbedtls\_ssl\_check\_cert\_usage：检查条件或比较数据并返回判断结果；调用 mbedtls\_x509\_crt\_check\_key\_usage、mbedtls\_x509\_crt\_check\_extended\_key\_usage，操作全局量 DAT\_0003de97、DAT\_0003dea0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ea0](0x27ea0.c) | `mbedtls_ssl_write_version` | 实现 mbedtls\_ssl\_write\_version：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ebe](0x27ebe.c) | `mbedtls_ssl_write_record` | 实现 mbedtls\_ssl\_write\_record：设置、写入或发送数据；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_version、FUN\_000264ec、FUN\_00026730、mbedtls\_debug\_print\_buf，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_00028182，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28360](0x28360.c) | `mbedtls_ssl_flight_transmit` | 实现 mbedtls\_ssl\_flight\_transmit：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、FUN\_00026634、mbedtls\_ssl\_flush\_output、FUN\_000265c2、FUN\_0002753c，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002841e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x285e0](0x285e0.c) | `mbedtls_ssl_resend` | 实现 mbedtls\_ssl\_resend：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flight\_transmit，使用字符串 "external/mbedtls/library/ssl\_tls.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28628](0x28628.c) | `mbedtls_ssl_fetch_input` | 实现 mbedtls\_ssl\_fetch\_input：查询、读取或获取所需数据；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_set\_bio、mbedtls\_ssl\_set\_timer\_cb、memmove、FUN\_000265fc，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002865a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28a04](0x28a04.c) | `mbedtls_ssl_prepare_handshake_record` | 实现 mbedtls\_ssl\_prepare\_handshake\_record：处理相关业务逻辑；调用 mbedtls\_debug\_print\_msg、u、mbedtls\_ssl\_resend、mbedtls\_debug\_print\_ret、FUN\_00026480，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28c1c](0x28c1c.c) | `mbedtls_ssl_handle_message_type` | 实现 mbedtls\_ssl\_handle\_message\_type：输出日志或调试信息；调用 mbedtls\_ssl\_prepare\_handshake\_record、mbedtls\_debug\_print\_msg、FUN\_0002771a、message，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_00028d6a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28dd8](0x28dd8.c) | `mbedtls_ssl_write_handshake_msg` | 实现 mbedtls\_ssl\_write\_handshake\_msg：设置、写入或发送数据；调用 mbedtls\_debug\_print\_msg、memmove、mbedtls\_debug\_print\_buf、mbedtls\_calloc、memcpy，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_00028e18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x290fc](0x290fc.c) | `mbedtls_ssl_write_certificate` | 实现 mbedtls\_ssl\_write\_certificate：设置、写入或发送数据；调用 mbedtls\_debug\_print\_msg、mbedtls\_debug\_print\_crt、memcpy、mbedtls\_ssl\_write\_handshake\_msg、mbedtls\_debug\_print\_ret，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002913c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x292c0](0x292c0.c) | `mbedtls_ssl_write_change_cipher_spec` | 实现 mbedtls\_ssl\_write\_change\_cipher\_spec：设置、写入或发送数据；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_handshake\_msg、mbedtls\_debug\_print\_ret，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2933c](0x2933c.c) | `mbedtls_ssl_write_finished` | 实现 mbedtls\_ssl\_write\_finished：设置、写入或发送数据；调用 mbedtls\_debug\_print\_msg、FUN\_000264fc、mbedtls\_ssl\_send\_flight\_completed、mbedtls\_ssl\_write\_handshake\_msg、mbedtls\_ssl\_flight\_transmit，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_000293a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x294e0](0x294e0.c) | `mbedtls_ssl_send_alert_message` | 实现 mbedtls\_ssl\_send\_alert\_message：输出日志或调试信息；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_record、mbedtls\_debug\_print\_ret，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29594](0x29594.c) | `mbedtls_ssl_send_fatal_handshake_failure` | 将调用转交给 mbedtls\_ssl\_send\_alert\_message。 | 已注释 | — |
| [0x2959c](0x2959c.c) | `mbedtls_ssl_close_notify` | 实现 mbedtls\_ssl\_close\_notify：清理、释放相关资源或注销对象；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output、mbedtls\_ssl\_send\_alert\_message、mbedtls\_debug\_print\_ret，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29638](0x29638.c) | `mbedtls_ssl_write` | 实现 mbedtls\_ssl\_write：设置、写入或发送数据；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_handshake、mbedtls\_debug\_print\_ret、mbedtls\_ssl\_get\_max\_out\_record\_payload、the，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_000296de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29790](0x29790.c) | `mbedtls_ssl_read_version` | 实现 mbedtls\_ssl\_read\_version：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x101、0x100。 | 已确认（静态）、重点复核 | — |
| [0x297ba](0x297ba.c) | `mbedtls_ssl_read_record` | 实现 mbedtls\_ssl\_read\_record：查询、读取或获取所需数据；调用 mbedtls\_debug\_print\_msg、memmove、mbedtls\_debug\_print\_buf、mbedtls\_ssl\_handle\_message\_type、memcmp，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002a9c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2aa5c](0x2aa5c.c) | `mbedtls_ssl_parse_certificate` | 实现 mbedtls\_ssl\_parse\_certificate：解析输入并执行相应处理流程；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_read\_record、mbedtls\_debug\_print\_ret、mbedtls\_ssl\_send\_alert\_message、mbedtls\_x509\_crt\_free，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002aadc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2aebc](0x2aebc.c) | `mbedtls_ssl_parse_change_cipher_spec` | 实现 mbedtls\_ssl\_parse\_change\_cipher\_spec：解析输入并执行相应处理流程；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_read\_record、FUN\_0002654e、mbedtls\_ssl\_send\_alert\_message、mbedtls\_debug\_print\_ret，使用字符串 "external/mbedtls/library/ssl\_tls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2afc8](0x2afc8.c) | `mbedtls_ssl_parse_finished` | 实现 mbedtls\_ssl\_parse\_finished：解析输入并执行相应处理流程；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_read\_record、mbedtls\_debug\_print\_ret、mbedtls\_ssl\_send\_alert\_message、mbedtls\_ssl\_recv\_flight\_completed，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002b0e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b13c](0x2b13c.c) | `mbedtls_ssl_read` | 实现 mbedtls\_ssl\_read：查询、读取或获取所需数据；调用 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output、mbedtls\_ssl\_flight\_transmit、mbedtls\_ssl\_handshake、memcpy，使用字符串 "external/mbedtls/library/ssl\_tls.c"，并访问全局量 LAB\_0002b198，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b3f0](0x2b3f0.c) | `mbedtls_ssl_set_calc_verify_md` | 实现 mbedtls\_ssl\_set\_calc\_verify\_md：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffff9a00、0x260b9、0x263a9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b424](0x2b424.c) | `mbedtls_ssl_get_key_exchange_md_tls1_2` | 实现 mbedtls\_ssl\_get\_key\_exchange\_md\_tls1\_2：查询、读取或获取所需数据；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size、mbedtls\_md\_init、mbedtls\_md\_setup、mbedtls\_md\_starts，使用字符串 "mbedtls\_md\_finish"，并访问全局量 LAB\_0002b46e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b530](0x2b530.c) | `mbedtls_md_list` | 返回表达式 &amp;DAT\_0003f594 的值。 | 已注释 | — |
| [0x2b53c](0x2b53c.c) | `mbedtls_md_info_from_type` | 实现 mbedtls\_md\_info\_from\_type：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x638、0x640、0x5fc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b584](0x2b584.c) | `mbedtls_md_info_from_string` | 实现 mbedtls\_md\_info\_from\_string：处理相关业务逻辑；调用 strcmp、mbedtls\_md\_info\_from\_type，使用字符串 "SHA1"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b608](0x2b608.c) | `mbedtls_md_init` | 实现 mbedtls\_md\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b618](0x2b618.c) | `mbedtls_md_free` | 实现 mbedtls\_md\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize、mbedtls\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b64c](0x2b64c.c) | `mbedtls_md_clone` | 实现 mbedtls\_md\_clone：复制、移动或整理数据；根据条件分支处理，使用常量 0xffffaf00，返回处理结果，反编译提示：通过 iVar3 + 0x28 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2b674](0x2b674.c) | `mbedtls_md_setup` | 实现 mbedtls\_md\_setup：处理相关业务逻辑；调用 mbedtls\_calloc，操作全局量 LAB\_0002b69c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b6b4](0x2b6b4.c) | `mbedtls_md_init_ctx` | 将调用转交给 mbedtls\_md\_setup。 | 已注释 | — |
| [0x2b6ba](0x2b6ba.c) | `mbedtls_md_starts` | 实现 mbedtls\_md\_starts：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffaf00、0x0002b6c4，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b6c4） 按原厂 ELF（Thumb）反汇编至警告点：0x2b6c4: 0x1b6c0 ldr r3, \[r3, #0x10\]；0x1b6c4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2b6d0](0x2b6d0.c) | `mbedtls_md_update` | 实现 mbedtls\_md\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffaf00、0x0002b6da，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b6da） 按原厂 ELF（Thumb）反汇编至警告点：0x2b6da: 0x1b6d6 ldr r3, \[r3, #0x14\]；0x1b6da bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2b6e4](0x2b6e4.c) | `mbedtls_md_finish` | 实现 mbedtls\_md\_finish：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffaf00、0x0002b6ee，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b6ee） 按原厂 ELF（Thumb）反汇编至警告点：0x2b6ee: 0x1b6ea ldr r3, \[r3, #0x18\]；0x1b6ee bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2b6f8](0x2b6f8.c) | `mbedtls_md` | 实现 mbedtls\_md：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffaf00、0x0002b70a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b70a） 按原厂 ELF（Thumb）反汇编至警告点：0x2b70a: 0x1b704 ldr r3, \[r4, #0x1c\]；0x1b70a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2b718](0x2b718.c) | `mbedtls_md_hmac_starts` | 实现 mbedtls\_md\_hmac\_starts：处理相关业务逻辑；调用 memset、mbedtls\_platform\_zeroize，操作全局量 LAB\_0002b7b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b7e0](0x2b7e0.c) | `mbedtls_md_hmac_update` | 实现 mbedtls\_md\_hmac\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffaf00、0x0002b7f4，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b7f4） 按原厂 ELF（Thumb）反汇编至警告点：0x2b7f4: 0x1b7ec ldr r3, \[r3, #0x14\]；0x1b7f4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2b804](0x2b804.c) | `mbedtls_md_hmac_finish` | 实现 mbedtls\_md\_hmac\_finish：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x5100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b86c](0x2b86c.c) | `mbedtls_md_hmac_reset` | 实现 mbedtls\_md\_hmac\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x5100、0x0002b892，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b892） 按原厂 ELF（Thumb）反汇编至警告点：0x2b892: 0x1b888 ldr r6, \[r3, #0x14\]；0x1b88c mov r3, r6；0x1b892 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2b89c](0x2b89c.c) | `mbedtls_md_hmac` | 实现 mbedtls\_md\_hmac：处理相关业务逻辑；调用 mbedtls\_md\_init、mbedtls\_md\_setup、mbedtls\_md\_hmac\_starts、mbedtls\_md\_hmac\_update、mbedtls\_md\_hmac\_finish，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b8fc](0x2b8fc.c) | `mbedtls_md_process` | 实现 mbedtls\_md\_process：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0xffffaf00、0x0002b906，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b906） 按原厂 ELF（Thumb）反汇编至警告点：0x2b906: 0x1b902 ldr r3, \[r3, #0x2c\]；0x1b906 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2b910](0x2b910.c) | `mbedtls_md_get_size` | 实现 mbedtls\_md\_get\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b916](0x2b916.c) | `mbedtls_md_get_type` | 实现 mbedtls\_md\_get\_type：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b91c](0x2b91c.c) | `mbedtls_md_get_name` | 实现 mbedtls\_md\_get\_name：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b924](0x2b924.c) | `FUN_0002b924` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_asn1\_get\_tag、mbedtls\_rsa\_import\_raw、mbedtls\_rsa\_complete、mbedtls\_rsa\_check\_pubkey，操作全局量 LAB\_0002b95c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b9e8](0x2b9e8.c) | `FUN_0002b9e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_mpi\_init、mbedtls\_asn1\_get\_tag、mbedtls\_asn1\_get\_int、mbedtls\_rsa\_import\_raw、mbedtls\_rsa\_complete，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bbe0](0x2bbe0.c) | `FUN_0002bbe0` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_asn1\_get\_alg、mbedtls\_oid\_get\_pk\_alg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc38](0x2bc38.c) | `FUN_0002bc38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls\_asn1\_get\_tag、mbedtls\_asn1\_get\_int、FUN\_0002bbe0、mbedtls\_pk\_info\_from\_type、mbedtls\_pk\_setup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bcec](0x2bcec.c) | `mbedtls_pk_parse_subpubkey` | 实现 mbedtls\_pk\_parse\_subpubkey：解析输入并执行相应处理流程；调用 mbedtls\_asn1\_get\_tag、FUN\_0002bbe0、mbedtls\_asn1\_get\_bitstring\_null、mbedtls\_pk\_info\_from\_type、mbedtls\_pk\_setup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bd98](0x2bd98.c) | `mbedtls_pk_parse_key` | 实现 mbedtls\_pk\_parse\_key：解析输入并执行相应处理流程；调用 mbedtls\_pem\_init、mbedtls\_pem\_read\_buffer、mbedtls\_pk\_info\_from\_type、mbedtls\_pk\_setup、FUN\_0002b9e8，使用字符串 "-----BEGIN RSA PRIVATE KEY-----"，并访问全局量 LAB\_0002bdb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bec4](0x2bec4.c) | `mbedtls_pk_parse_public_key` | 实现 mbedtls\_pk\_parse\_public\_key：解析输入并执行相应处理流程；调用 mbedtls\_pem\_init、mbedtls\_pem\_read\_buffer、mbedtls\_pk\_info\_from\_type、mbedtls\_pk\_setup、FUN\_0002b924，使用字符串 "-----BEGIN RSA PUBLIC KEY-----"，并访问全局量 LAB\_0002bf8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c0d0](0x2c0d0.c) | `mbedtls_pem_init` | 实现 mbedtls\_pem\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c0e0](0x2c0e0.c) | `mbedtls_pem_read_buffer` | 实现 mbedtls\_pem\_read\_buffer：查询、读取或获取所需数据；调用 strstr、strlen、memcmp、mbedtls\_base64\_decode、mbedtls\_calloc，使用字符串 "Proc-Type: 4,ENCRYPTED"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c1f8](0x2c1f8.c) | `mbedtls_pem_free` | 实现 mbedtls\_pem\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize、mbedtls\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c220](0x2c220.c) | `mbedtls_platform_zeroize` | 实现 mbedtls\_platform\_zeroize：处理相关业务逻辑；操作全局量 DAT\_000536d8，反编译提示：间接跳转在伪代码中表示为通过 DAT\_000536d8 的调用。 | 已确认（静态）、重点复核 | — |
| [0x2c230](0x2c230.c) | `FUN_0002c230` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c300](0x2c300.c) | `mbedtls_cipher_list` | 实现 mbedtls\_cipher\_list：处理相关业务逻辑；操作全局量 DAT\_00053774，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c348](0x2c348.c) | `mbedtls_cipher_info_from_type` | 实现 mbedtls\_cipher\_info\_from\_type：处理相关业务逻辑；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c36c](0x2c36c.c) | `mbedtls_cipher_info_from_string` | 实现 mbedtls\_cipher\_info\_from\_string：处理相关业务逻辑；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c3a0](0x2c3a0.c) | `mbedtls_cipher_info_from_values` | 实现 mbedtls\_cipher\_info\_from\_values：处理相关业务逻辑；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c3d4](0x2c3d4.c) | `mbedtls_cipher_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2c3dc](0x2c3dc.c) | `mbedtls_cipher_free` | 实现 mbedtls\_cipher\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c3fc](0x2c3fc.c) | `mbedtls_cipher_setkey` | 实现 mbedtls\_cipher\_setkey：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff9f00、0x0002c428，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002c428） 按原厂 ELF（Thumb）反汇编至警告点：0x2c428: 0x1c422 ldr r3, \[r3, #0x10\]；0x1c428 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2c43c](0x2c43c.c) | `mbedtls_cipher_set_iv` | 实现 mbedtls\_cipher\_set\_iv：设置、写入或发送数据；调用 memcpy，操作全局量 LAB\_0002c46a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c47c](0x2c47c.c) | `mbedtls_cipher_reset` | 实现 mbedtls\_cipher\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xffff9f00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c494](0x2c494.c) | `mbedtls_cipher_update` | 实现 mbedtls\_cipher\_update：设置、写入或发送数据；调用 FUN\_0002c230、FUN\_00038594、memcpy，操作全局量 LAB\_0002c602、LAB\_0002c550，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002c4f6） 按原厂 ELF（Thumb）反汇编至警告点：0x2c4f6: 0x1c4e6 ldr r5, \[r3, #4\]；0x1c4ee mov ip, r5；0x1c4f6 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2c654](0x2c654.c) | `mbedtls_cipher_finish` | 实现 mbedtls\_cipher\_finish：处理相关业务逻辑；调用 FUN\_0002c230，操作全局量 LAB\_0002c6b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002c6f2） 按原厂 ELF（Thumb）反汇编至警告点：0x2c6f2: 0x1c6e6 ldr r3, \[r4, #0x10\]；0x1c6f2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2c720](0x2c720.c) | `mbedtls_cipher_set_padding_mode` | 实现 mbedtls\_cipher\_set\_padding\_mode：设置、写入或发送数据；操作全局量 LAB\_0002c2a8\_1、LAB\_0002c2c8\_1，根据条件分支处理，读写参数对象字段，使用常量 0xffff9f00、0xffff9f80。 | 已确认（静态）、重点复核 | — |
| [0x2c784](0x2c784.c) | `mbedtls_cipher_setup` | 实现 mbedtls\_cipher\_setup：处理相关业务逻辑；调用 memset、mbedtls\_cipher\_set\_padding\_mode，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c7c0](0x2c7c0.c) | `mbedtls_cipher_crypt` | 实现 mbedtls\_cipher\_crypt：处理相关业务逻辑；调用 mbedtls\_cipher\_set\_iv、mbedtls\_cipher\_reset、mbedtls\_cipher\_update、mbedtls\_cipher\_finish，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c804](0x2c804.c) | `mbedtls_base64_encode` | 实现 mbedtls\_base64\_encode：转换、编码或序列化数据；操作全局量 DAT\_0003f6a7，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c924](0x2c924.c) | `mbedtls_base64_decode` | 实现 mbedtls\_base64\_decode：解析输入并执行相应处理流程；操作全局量 LAB\_0002c94a、DAT\_0003f6e7，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ca74](0x2ca74.c) | `FUN_0002ca74` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffdf、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x2caa4](0x2caa4.c) | `FUN_0002caa4` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0002ca74，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cb24](0x2cb24.c) | `FUN_0002cb24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ca74、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cb8a](0x2cb8a.c) | `FUN_0002cb8a` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_md\_info\_from\_type、mbedtls\_md、mbedtls\_md\_get\_size、mbedtls\_pk\_verify\_ext，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cbec](0x2cbec.c) | `FUN_0002cbec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cc0a](0x2cc0a.c) | `FUN_0002cc0a` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_pk\_get\_type、mbedtls\_pk\_get\_bitlen，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cc38](0x2cc38.c) | `mbedtls_x509_crt_info` | 实现 mbedtls\_x509\_crt\_info：处理相关业务逻辑；调用 snprintf、mbedtls\_x509\_serial\_gets、mbedtls\_x509\_dn\_gets、mbedtls\_x509\_sig\_alg\_gets、mbedtls\_pk\_get\_name，使用字符串 " Certificate is uninitialised! "，并访问全局量 DAT\_0003ffde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d35c](0x2d35c.c) | `mbedtls_x509_crt_verify_info` | 实现 mbedtls\_x509\_crt\_verify\_info：检查条件或比较数据并返回判断结果；调用 snprintf、reason，使用字符串 "%sUnknown reason (this should not happen) "，并访问全局量 UNK\_000527f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d3e8](0x2d3e8.c) | `mbedtls_x509_crt_check_key_usage` | 实现 mbedtls\_x509\_crt\_check\_key\_usage：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffff7ffe、0x104、0xffffd800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d424](0x2d424.c) | `FUN_0002d424` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002caa4、mbedtls\_x509\_crt\_check\_key\_usage、FUN\_0002cb8a、mbedtls\_x509\_time\_is\_past、mbedtls\_x509\_time\_is\_future，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d4b2](0x2d4b2.c) | `mbedtls_x509_crt_check_extended_key_usage` | 实现 mbedtls\_x509\_crt\_check\_extended\_key\_usage：检查条件或比较数据并返回判断结果；调用 memcmp，操作全局量 DAT\_0003fe60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d508](0x2d508.c) | `mbedtls_x509_crt_verify_with_profile` | 实现 mbedtls\_x509\_crt\_verify\_with\_profile：检查条件或比较数据并返回判断结果；调用 memset、strlen、FUN\_0002cb24、memcmp、mbedtls\_pk\_get\_type，操作全局量 LAB\_0002d560、DAT\_0003fa44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d770](0x2d770.c) | `mbedtls_x509_crt_verify` | 将调用转交给 mbedtls\_x509\_crt\_verify\_with\_profile，不传入参数。 | 已注释 | — |
| [0x2d7a0](0x2d7a0.c) | `mbedtls_x509_crt_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2d7aa](0x2d7aa.c) | `mbedtls_x509_crt_free` | 实现 mbedtls\_x509\_crt\_free：清理、释放相关资源或注销对象；调用 mbedtls\_pk\_free、mbedtls\_platform\_zeroize、mbedtls\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d85c](0x2d85c.c) | `mbedtls_x509_crt_parse_der` | 实现 mbedtls\_x509\_crt\_parse\_der：解析输入并执行相应处理流程；调用 mbedtls\_calloc、mbedtls\_x509\_crt\_init、mbedtls\_asn1\_get\_tag、memcpy、mbedtls\_asn1\_get\_int，操作全局量 LAB\_0002ded4、LAB\_0002dedc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2df08](0x2df08.c) | `mbedtls_x509_crt_parse` | 实现 mbedtls\_x509\_crt\_parse：解析输入并执行相应处理流程；调用 strstr、mbedtls\_pem\_init、mbedtls\_pem\_read\_buffer、mbedtls\_x509\_crt\_parse\_der、mbedtls\_pem\_free，使用字符串 "-----BEGIN CERTIFICATE-----"，并访问全局量 LAB\_0002dfac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dff8](0x2dff8.c) | `FUN_0002dff8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_00052894，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e024](0x2e024.c) | `mbedtls_oid_get_attr_short_name` | 实现 mbedtls\_oid\_get\_attr\_short\_name：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT\_00052954，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e05c](0x2e05c.c) | `mbedtls_oid_get_x509_ext_type` | 实现 mbedtls\_oid\_get\_x509\_ext\_type：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT\_00052ae4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e094](0x2e094.c) | `mbedtls_oid_get_extended_key_usage` | 实现 mbedtls\_oid\_get\_extended\_key\_usage：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT\_00052b5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e0cc](0x2e0cc.c) | `mbedtls_oid_get_sig_alg_desc` | 实现 mbedtls\_oid\_get\_sig\_alg\_desc：查询、读取或获取所需数据；调用 FUN\_0002dff8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e0e6](0x2e0e6.c) | `mbedtls_oid_get_sig_alg` | 实现 mbedtls\_oid\_get\_sig\_alg：查询、读取或获取所需数据；调用 FUN\_0002dff8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e106](0x2e106.c) | `mbedtls_oid_get_oid_by_sig_alg` | 实现 mbedtls\_oid\_get\_oid\_by\_sig\_alg：查询、读取或获取所需数据；操作全局量 DAT\_00052894，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e134](0x2e134.c) | `mbedtls_oid_get_pk_alg` | 实现 mbedtls\_oid\_get\_pk\_alg：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT\_00052bcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e16c](0x2e16c.c) | `mbedtls_oid_get_oid_by_pk_alg` | 实现 mbedtls\_oid\_get\_oid\_by\_pk\_alg：查询、读取或获取所需数据；操作全局量 DAT\_00052bcc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e198](0x2e198.c) | `mbedtls_oid_get_cipher_alg` | 实现 mbedtls\_oid\_get\_cipher\_alg：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT\_00052c1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e1d0](0x2e1d0.c) | `mbedtls_oid_get_md_alg` | 实现 mbedtls\_oid\_get\_md\_alg：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT\_00052c58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e208](0x2e208.c) | `mbedtls_oid_get_oid_by_md` | 实现 mbedtls\_oid\_get\_oid\_by\_md：查询、读取或获取所需数据；操作全局量 DAT\_00052c58，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e234](0x2e234.c) | `mbedtls_oid_get_md_hmac` | 实现 mbedtls\_oid\_get\_md\_hmac：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT\_00052cd0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e26c](0x2e26c.c) | `mbedtls_oid_get_numeric_string` | 实现 mbedtls\_oid\_get\_numeric\_string：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%d.%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e310](0x2e310.c) | `FUN_0002e310` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038844，操作全局量 DAT\_00053778、DAT\_000537a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e534](0x2e534.c) | `mbedtls_aes_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2e53e](0x2e53e.c) | `mbedtls_aes_free` | 实现 mbedtls\_aes\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e54a](0x2e54a.c) | `mbedtls_aes_setkey_enc` | 实现 mbedtls\_aes\_setkey\_enc：处理相关业务逻辑；调用 FUN\_0002e310，操作全局量 DAT\_000559a0、DAT\_00053778，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e76c](0x2e76c.c) | `mbedtls_aes_setkey_dec` | 实现 mbedtls\_aes\_setkey\_dec：处理相关业务逻辑；调用 mbedtls\_aes\_init、mbedtls\_aes\_setkey\_enc、mbedtls\_aes\_free，操作全局量 DAT\_000539a0、DAT\_000537a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e884](0x2e884.c) | `mbedtls_internal_aes_encrypt` | 实现 mbedtls\_internal\_aes\_encrypt：转换、编码或序列化数据；操作全局量 DAT\_000549a0、DAT\_000555a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ebd4](0x2ebd4.c) | `mbedtls_aes_encrypt` | 实现 mbedtls\_aes\_encrypt：转换、编码或序列化数据；操作全局量 LAB\_00019a64。 | 已确认（静态）、重点复核 | — |
| [0x2ebd8](0x2ebd8.c) | `mbedtls_internal_aes_decrypt` | 实现 mbedtls\_internal\_aes\_decrypt：处理相关业务逻辑；操作全局量 DAT\_000539a0、DAT\_000545a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef24](0x2ef24.c) | `mbedtls_aes_decrypt` | 实现 mbedtls\_aes\_decrypt：处理相关业务逻辑；操作全局量 LAB\_00019448。 | 已确认（静态）、重点复核 | — |
| [0x2ef28](0x2ef28.c) | `mbedtls_aes_crypt_ecb` | 实现 mbedtls\_aes\_crypt\_ecb：处理相关业务逻辑；操作全局量 DAT\_000549a0、DAT\_000555a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef44](0x2ef44.c) | `mbedtls_aes_crypt_cbc` | 实现 mbedtls\_aes\_crypt\_cbc：处理相关业务逻辑；调用 mbedtls\_aes\_crypt\_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f016](0x2f016.c) | `mbedtls_aes_crypt_cfb128` | 实现 mbedtls\_aes\_crypt\_cfb128：处理相关业务逻辑；调用 mbedtls\_aes\_crypt\_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f084](0x2f084.c) | `mbedtls_aes_crypt_cfb8` | 实现 mbedtls\_aes\_crypt\_cfb8：处理相关业务逻辑；调用 mbedtls\_aes\_crypt\_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f104](0x2f104.c) | `FUN_0002f104` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002f112，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa。 | 已确认（静态）、重点复核 | — |
| [0x2f13e](0x2f13e.c) | `FUN_0002f13e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f194](0x2f194.c) | `FUN_0002f194` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f686](0x2f686.c) | `mbedtls_mpi_init` | 实现 mbedtls\_mpi\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f694](0x2f694.c) | `mbedtls_mpi_free` | 实现 mbedtls\_mpi\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize、mbedtls\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f6b8](0x2f6b8.c) | `mbedtls_mpi_grow` | 实现 mbedtls\_mpi\_grow：处理相关业务逻辑；调用 mbedtls\_calloc、memcpy、mbedtls\_platform\_zeroize、mbedtls\_free，操作全局量 LAB\_0002f6c6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f704](0x2f704.c) | `mbedtls_mpi_shrink` | 实现 mbedtls\_mpi\_shrink：处理相关业务逻辑；调用 mbedtls\_mpi\_grow、mbedtls\_calloc、memcpy、mbedtls\_platform\_zeroize、mbedtls\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f762](0x2f762.c) | `mbedtls_mpi_copy` | 实现 mbedtls\_mpi\_copy：复制、移动或整理数据；调用 mbedtls\_mpi\_free、mbedtls\_mpi\_grow、memset、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f7ba](0x2f7ba.c) | `mbedtls_mpi_swap` | 实现 mbedtls\_mpi\_swap：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f7ea](0x2f7ea.c) | `mbedtls_mpi_safe_cond_assign` | 实现 mbedtls\_mpi\_safe\_cond\_assign：设置、写入或发送数据；调用 mbedtls\_mpi\_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f84e](0x2f84e.c) | `mbedtls_mpi_safe_cond_swap` | 实现 mbedtls\_mpi\_safe\_cond\_swap：执行同步、等待或加解锁操作；调用 mbedtls\_mpi\_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f8ca](0x2f8ca.c) | `mbedtls_mpi_lset` | 实现 mbedtls\_mpi\_lset：处理相关业务逻辑；调用 mbedtls\_mpi\_grow、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f902](0x2f902.c) | `mbedtls_mpi_get_bit` | 实现 mbedtls\_mpi\_get\_bit：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f924](0x2f924.c) | `mbedtls_mpi_set_bit` | 实现 mbedtls\_mpi\_set\_bit：设置、写入或发送数据；调用 mbedtls\_mpi\_grow，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f976](0x2f976.c) | `mbedtls_mpi_lsb` | 实现 mbedtls\_mpi\_lsb：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f9aa](0x2f9aa.c) | `mbedtls_mpi_bitlen` | 实现 mbedtls\_mpi\_bitlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000。 | 已确认（静态）、重点复核 | — |
| [0x2f9e0](0x2f9e0.c) | `mbedtls_mpi_size` | 实现 mbedtls\_mpi\_size：检查条件或比较数据并返回判断结果；调用 mbedtls\_mpi\_bitlen，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f9ec](0x2f9ec.c) | `mbedtls_mpi_read_binary` | 实现 mbedtls\_mpi\_read\_binary：查询、读取或获取所需数据；调用 mbedtls\_mpi\_free、mbedtls\_mpi\_init、mbedtls\_mpi\_grow、mbedtls\_mpi\_lset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fa54](0x2fa54.c) | `mbedtls_mpi_write_binary` | 实现 mbedtls\_mpi\_write\_binary：设置、写入或发送数据；调用 mbedtls\_mpi\_size、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fa9a](0x2fa9a.c) | `mbedtls_mpi_shift_l` | 实现 mbedtls\_mpi\_shift\_l：处理相关业务逻辑；调用 mbedtls\_mpi\_bitlen、mbedtls\_mpi\_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fb3c](0x2fb3c.c) | `mbedtls_mpi_shift_r` | 实现 mbedtls\_mpi\_shift\_r：处理相关业务逻辑；调用 mbedtls\_mpi\_lset，操作全局量 LAB\_0002fb5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2fbb4](0x2fbb4.c) | `mbedtls_mpi_cmp_abs` | 实现 mbedtls\_mpi\_cmp\_abs：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x2fc16](0x2fc16.c) | `FUN_0002fc16` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0002f194、memcpy、mbedtls\_mpi\_cmp\_abs、FUN\_0002f13e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fcde](0x2fcde.c) | `mbedtls_mpi_cmp_mpi` | 实现 mbedtls\_mpi\_cmp\_mpi：处理相关业务逻辑；操作全局量 LAB\_0002fcee、LAB\_0002fd5c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fd60](0x2fd60.c) | `mbedtls_mpi_cmp_int` | 实现 mbedtls\_mpi\_cmp\_int：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_mpi，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fd8c](0x2fd8c.c) | `mbedtls_mpi_add_abs` | 实现 mbedtls\_mpi\_add\_abs：设置、写入或发送数据；调用 mbedtls\_mpi\_copy、mbedtls\_mpi\_grow、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fe40](0x2fe40.c) | `mbedtls_mpi_sub_abs` | 实现 mbedtls\_mpi\_sub\_abs：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_abs、mbedtls\_mpi\_init、mbedtls\_mpi\_copy、FUN\_0002f13e、mbedtls\_mpi\_free，操作全局量 LAB\_0002fe98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2febc](0x2febc.c) | `mbedtls_mpi_add_mpi` | 实现 mbedtls\_mpi\_add\_mpi：设置、写入或发送数据；调用 mbedtls\_mpi\_cmp\_abs、mbedtls\_mpi\_sub\_abs、mbedtls\_mpi\_add\_abs，操作全局量 LAB\_0002fef6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ff00](0x2ff00.c) | `mbedtls_mpi_sub_mpi` | 实现 mbedtls\_mpi\_sub\_mpi：处理相关业务逻辑；调用 mbedtls\_mpi\_add\_abs、mbedtls\_mpi\_cmp\_abs、mbedtls\_mpi\_sub\_abs，操作全局量 LAB\_0002ff3c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ff46](0x2ff46.c) | `mbedtls_mpi_add_int` | 实现 mbedtls\_mpi\_add\_int：设置、写入或发送数据；调用 mbedtls\_mpi\_add\_mpi，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ff72](0x2ff72.c) | `mbedtls_mpi_sub_int` | 实现 mbedtls\_mpi\_sub\_int：处理相关业务逻辑；调用 mbedtls\_mpi\_sub\_mpi，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ff9e](0x2ff9e.c) | `mbedtls_mpi_mul_mpi` | 实现 mbedtls\_mpi\_mul\_mpi：处理相关业务逻辑；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_copy、mbedtls\_mpi\_grow、mbedtls\_mpi\_lset、FUN\_0002f194，操作全局量 LAB\_00030008，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3006a](0x3006a.c) | `mbedtls_mpi_mul_int` | 实现 mbedtls\_mpi\_mul\_int：处理相关业务逻辑；调用 mbedtls\_mpi\_mul\_mpi。 | 已确认（静态）、重点复核 | — |
| [0x30084](0x30084.c) | `mbedtls_mpi_read_string` | 实现 mbedtls\_mpi\_read\_string：查询、读取或获取所需数据；调用 mbedtls\_mpi\_init、strlen、mbedtls\_mpi\_grow、mbedtls\_mpi\_lset、FUN\_0002f104，操作全局量 LAB\_00030096、LAB\_00030100，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x301aa](0x301aa.c) | `mbedtls_mpi_div_mpi` | 实现 mbedtls\_mpi\_div\_mpi：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init、mbedtls\_mpi\_cmp\_abs、mbedtls\_mpi\_lset、mbedtls\_mpi\_copy，操作全局量 LAB\_0003021e、LAB\_00030346，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30542](0x30542.c) | `mbedtls_mpi_div_int` | 实现 mbedtls\_mpi\_div\_int：处理相关业务逻辑；调用 mbedtls\_mpi\_div\_mpi，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3056c](0x3056c.c) | `mbedtls_mpi_mod_mpi` | 实现 mbedtls\_mpi\_mod\_mpi：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_div\_mpi、mbedtls\_mpi\_cmp\_mpi、mbedtls\_mpi\_sub\_mpi、mbedtls\_mpi\_add\_mpi，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x305d0](0x305d0.c) | `mbedtls_mpi_mod_int` | 实现 mbedtls\_mpi\_mod\_int：处理相关业务逻辑；调用 FUN\_00038594，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30648](0x30648.c) | `FUN_00030648` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_mpi\_mod\_int、mbedtls\_mpi\_div\_int、mbedtls\_mpi\_cmp\_int，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x306b6](0x306b6.c) | `mbedtls_mpi_write_string` | 实现 mbedtls\_mpi\_write\_string：设置、写入或发送数据；调用 mbedtls\_mpi\_bitlen、mbedtls\_mpi\_init、mbedtls\_mpi\_copy、FUN\_00030648、mbedtls\_mpi\_free，使用字符串 "0123456789ABCDEF"，并访问全局量 LAB\_00030732，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x307c4](0x307c4.c) | `FUN_000307c4` | 内部函数：作为内部辅助例程执行数据处理；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_mod\_int，操作全局量 DAT\_000405dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30814](0x30814.c) | `mbedtls_mpi_exp_mod` | 实现 mbedtls\_mpi\_exp\_mod：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init、memset、mbedtls\_mpi\_bitlen、mbedtls\_mpi\_grow，操作全局量 LAB\_00030c2e、LAB\_00030a2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30c84](0x30c84.c) | `mbedtls_mpi_gcd` | 实现 mbedtls\_mpi\_gcd：处理相关业务逻辑；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_copy、mbedtls\_mpi\_lsb、mbedtls\_mpi\_shift\_r、mbedtls\_mpi\_cmp\_int，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30d96](0x30d96.c) | `mbedtls_mpi_fill_random` | 实现 mbedtls\_mpi\_fill\_random：处理相关业务逻辑；调用 mbedtls\_mpi\_read\_binary、mbedtls\_platform\_zeroize，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30dda](0x30dda.c) | `FUN_00030dda` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_sub\_int、mbedtls\_mpi\_lsb、mbedtls\_mpi\_copy、mbedtls\_mpi\_shift\_r，操作全局量 LAB\_00030f0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30ff4](0x30ff4.c) | `mbedtls_mpi_inv_mod` | 实现 mbedtls\_mpi\_inv\_mod：处理相关业务逻辑；调用 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init、mbedtls\_mpi\_gcd、mbedtls\_mpi\_mod\_mpi、mbedtls\_mpi\_copy，操作全局量 LAB\_000311ba、LAB\_00031160，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x312f2](0x312f2.c) | `mbedtls_mpi_is_prime` | 实现 mbedtls\_mpi\_is\_prime：检查条件或比较数据并返回判断结果；调用 mbedtls\_mpi\_cmp\_int、FUN\_000307c4、FUN\_00030dda，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3134c](0x3134c.c) | `mbedtls_mpi_gen_prime` | 实现 mbedtls\_mpi\_gen\_prime：处理相关业务逻辑；调用 mbedtls\_mpi\_init、mbedtls\_mpi\_fill\_random、mbedtls\_mpi\_shift\_r、mbedtls\_mpi\_mod\_int、mbedtls\_mpi\_add\_int，操作全局量 LAB\_00031462、LAB\_000313e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3149c](0x3149c.c) | `FUN_0003149c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_aes\_free、mbedtls\_free。 | 已确认（静态）、重点复核 | — |
| [0x314ae](0x314ae.c) | `FUN_000314ae` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls\_calloc、mbedtls\_aes\_init，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x314e0](0x314e0.c) | `mbedtls_sha512_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x314e8](0x314e8.c) | `mbedtls_sha512_free` | 实现 mbedtls\_sha512\_free：清理、释放相关资源或注销对象；调用 mbedtls\_platform\_zeroize，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x314f2](0x314f2.c) | `mbedtls_sha512_clone` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x314fc](0x314fc.c) | `mbedtls_sha512_starts_ret` | 实现 mbedtls\_sha512\_starts\_ret：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xf3bcc908、0x6a09e667、0x84caa73b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31630](0x31630.c) | `mbedtls_sha512_starts` | 将调用转交给 mbedtls\_sha512\_starts\_ret，不传入参数。 | 已注释 | — |
| [0x31634](0x31634.c) | `mbedtls_internal_sha512_process` | 实现 mbedtls\_internal\_sha512\_process：解析输入并执行相应处理流程；调用 CARRY4，操作全局量 DAT\_000408f8，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3233c](0x3233c.c) | `mbedtls_sha512_process` | 将调用转交给 mbedtls\_internal\_sha512\_process，不传入参数。 | 已注释 | — |
| [0x32340](0x32340.c) | `mbedtls_sha512_update_ret` | 实现 mbedtls\_sha512\_update\_ret：设置、写入或发送数据；调用 VectorShiftRight、CARRY4、memcpy、mbedtls\_internal\_sha512\_process，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x323f0](0x323f0.c) | `mbedtls_sha512_update` | 将调用转交给 mbedtls\_sha512\_update\_ret，不传入参数。 | 已注释 | — |
| [0x323f4](0x323f4.c) | `mbedtls_sha512_finish_ret` | 实现 mbedtls\_sha512\_finish\_ret：处理相关业务逻辑；调用 memset、mbedtls\_internal\_sha512\_process，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x326e4](0x326e4.c) | `mbedtls_sha512_finish` | 将调用转交给 mbedtls\_sha512\_finish\_ret，不传入参数。 | 已注释 | — |
| [0x326e8](0x326e8.c) | `mbedtls_sha512_ret` | 实现 mbedtls\_sha512\_ret：处理相关业务逻辑；调用 mbedtls\_sha512\_init、mbedtls\_sha512\_starts\_ret、mbedtls\_sha512\_update\_ret、mbedtls\_sha512\_finish\_ret、mbedtls\_sha512\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32730](0x32730.c) | `mbedtls_sha512` | 将调用转交给 mbedtls\_sha512\_ret，不传入参数。 | 已注释 | — |
| [0x32734](0x32734.c) | `FUN_00032734` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 core\_hex2str、strlen、builtin\_strncpy、memcpy，使用字符串 "\[LK-"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x327a0](0x327a0.c) | `FUN_000327a0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000536e4、DAT\_000536e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x327f8](0x327f8.c) | `_core_log_append_date` | 实现 \_core\_log\_append\_date：设置、写入或发送数据；调用 memset、core\_utc2date、core\_uint2str、core\_sprintf、strlen，使用字符串 "%s/%s/%s %s:%s:%s"，并访问全局量 DAT\_00040b92，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x328e0](0x328e0.c) | `FUN_000328e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000327a0、strlen、\_core\_log\_append\_date、core\_uint642str、memmove，操作全局量 DAT\_000536f9、DAT\_000536f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x329b4](0x329b4.c) | `FUN_000329b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000328e0、memcpy、memcmp、core\_uint2str，操作全局量 DAT\_0003ffde、LAB\_00032a60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32b48](0x32b48.c) | `core_log_set_timestamp` | 实现 core\_log\_set\_timestamp：设置、写入或发送数据；操作全局量 DAT\_000536f0、DAT\_000536f4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32b68](0x32b68.c) | `core_log_get_timestamp` | 将调用转交给 FUN\_000327a0。 | 已注释 | — |
| [0x32b6c](0x32b6c.c) | `core_log` | 实现 core\_log：输出日志或调试信息；调用 memset、FUN\_000328e0、strlen、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32be8](0x32be8.c) | `core_log1` | 实现 core\_log1：输出日志或调试信息；调用 memset、FUN\_000329b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32c48](0x32c48.c) | `core_log2` | 实现 core\_log2：输出日志或调试信息；调用 memset、FUN\_000329b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32cac](0x32cac.c) | `core_log3` | 实现 core\_log3：输出日志或调试信息；调用 memset、FUN\_000329b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32d14](0x32d14.c) | `core_log_hexdump` | 实现 core\_log\_hexdump：输出日志或调试信息；调用 memset、FUN\_00032734、strlen、core\_hex2str，使用字符串 "\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32e38](0x32e38.c) | `core_global_init` | 实现 core\_global\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x2c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x32e68](0x32e68.c) | `core_global_alink_id_next` | 实现 core\_global\_alink\_id\_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x32e9c](0x32e9c.c) | `core_global_set_mqtt_backup_ip` | 实现 core\_global\_set\_mqtt\_backup\_ip：设置、写入或发送数据；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32eec](0x32eec.c) | `core_global_get_mqtt_backup_ip` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x32f28](0x32f28.c) | `core_global_deinit` | 实现 core\_global\_deinit：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x38 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x32f5c](0x32f5c.c) | `core_str2uint` | 实现 core\_str2uint：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffefe。 | 已确认（静态）、重点复核 | — |
| [0x32f8c](0x32f8c.c) | `core_str2uint64` | 实现 core\_str2uint64：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32fd0](0x32fd0.c) | `core_uint2str` | 实现 core\_uint2str：处理相关业务逻辑；调用 FUN\_00038594，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33038](0x33038.c) | `core_int2hexstr` | 实现 core\_int2hexstr：处理相关业务逻辑；使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x330d4](0x330d4.c) | `core_uint642str` | 实现 core\_uint642str：处理相关业务逻辑；调用 FUN\_00038900，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33152](0x33152.c) | `core_int2str` | 实现 core\_int2str：处理相关业务逻辑；调用 FUN\_00038860，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x331f6](0x331f6.c) | `core_hex2str` | 实现 core\_hex2str：处理相关业务逻辑；使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33238](0x33238.c) | `core_str2hex` | 实现 core\_str2hex：处理相关业务逻辑；操作全局量 LAB\_0003325c、LAB\_00033270，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x332c0](0x332c0.c) | `core_strdup` | 实现 core\_strdup：处理相关业务逻辑；调用 strlen、memset、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33314](0x33314.c) | `core_sprintf` | 实现 core\_sprintf：处理相关业务逻辑；调用 strlen、memset、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x333fc](0x333fc.c) | `core_json_value` | 实现 core\_json\_value：处理相关业务逻辑；调用 memcmp，操作全局量 LAB\_000334be、LAB\_0003346a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x334e8](0x334e8.c) | `core_utc2date` | 实现 core\_utc2date：处理相关业务逻辑；调用 FUN\_00038900、CARRY4、FUN\_00038594、FUN\_000385b0，使用字符串 "tion\_resistance"，并访问全局量 LAB\_000335c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33630](0x33630.c) | `core_sha256_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x33638](0x33638.c) | `core_sha256_free` | 实现 core\_sha256\_free：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3364c](0x3364c.c) | `core_sha256_starts` | 实现 core\_sha256\_starts：处理相关业务逻辑；读写参数对象字段，使用常量 0x6a09e667、0xbb67ae85、0x3c6ef372。 | 已确认（静态）、重点复核 | — |
| [0x336a0](0x336a0.c) | `core_sha256_process` | 实现 core\_sha256\_process：解析输入并执行相应处理流程；操作全局量 DAT\_00040ba8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x337f4](0x337f4.c) | `core_sha256_update` | 实现 core\_sha256\_update：设置、写入或发送数据；调用 CARRY4、memcpy、core\_sha256\_process，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3387c](0x3387c.c) | `core_sha256_finish` | 实现 core\_sha256\_finish：处理相关业务逻辑；调用 core\_sha256\_update，操作全局量 DAT\_00040ca8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33960](0x33960.c) | `core_sha256` | 实现 core\_sha256：处理相关业务逻辑；调用 core\_sha256\_init、core\_sha256\_starts、core\_sha256\_update、core\_sha256\_finish、core\_sha256\_free。 | 已确认（静态）、重点复核 | — |
| [0x33994](0x33994.c) | `core_hmac_sha256` | 实现 core\_hmac\_sha256：处理相关业务逻辑；调用 memcpy、core\_sha256\_init、core\_sha256\_starts、core\_sha256\_update、core\_sha256\_finish，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33a84](0x33a84.c) | `core_auth_tls_psk` | 实现 core\_auth\_tls\_psk：处理相关业务逻辑；调用 core\_sprintf、strlen、core\_hmac\_sha256、core\_hex2str，使用字符串 "devicename"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33b6c](0x33b6c.c) | `core_auth_mqtt_username` | 实现 core\_auth\_mqtt\_username：处理相关业务逻辑；调用 core\_sprintf，使用字符串 "%s&amp;%s"。 | 已确认（静态）、重点复核 | — |
| [0x33b90](0x33b90.c) | `core_auth_mqtt_password` | 实现 core\_auth\_mqtt\_password：处理相关业务逻辑；调用 core\_sprintf、memset、strlen、core\_hmac\_sha256、core\_hex2str，使用字符串 "2524608000000"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33c44](0x33c44.c) | `core_auth_mqtt_clientid` | 实现 core\_auth\_mqtt\_clientid：处理相关业务逻辑；调用 core\_sprintf，使用字符串 "2524608000000"。 | 已确认（静态）、重点复核 | — |
| [0x33c84](0x33c84.c) | `core_auth_http_body` | 实现 core\_auth\_http\_body：处理相关业务逻辑；调用 memset、core\_sprintf、strlen、core\_hmac\_sha256、core\_hex2str，使用字符串 "clientId%s.%sdeviceName%sproductKey%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33d3c](0x33d3c.c) | `FUN_00033d3c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00033d58，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00033d58） 按原厂 ELF（Thumb）反汇编至警告点：0x33d58: 0x23d56 ldr r3, \[r3, #0x34\]；0x23d58 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x33d5a](0x33d5a.c) | `FUN_00033d5a` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00033d76，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00033d76） 按原厂 ELF（Thumb）反汇编至警告点：0x33d76: 0x23d74 ldr r3, \[r3, #0x34\]；0x23d76 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x33d78](0x33d78.c) | `FUN_00033d78` | 内部函数：作为内部辅助例程执行数据处理；调用 core\_log，使用字符串 "HTTP network error when sending data, disconn…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33dd8](0x33dd8.c) | `FUN_00033dd8` | 内部函数：作为内部辅助例程执行数据处理；调用 core\_log，使用字符串 "HTTP network error when receving data, discon…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33e2c](0x33e2c.c) | `core_http_init` | 实现 core\_http\_init：初始化、分配或创建对象并建立所需关联；调用 aiot\_sysdep\_get\_portfile、memset，操作全局量 DAT\_00038ed1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33e94](0x33e94.c) | `core_http_setopt` | 实现 core\_http\_setopt：处理相关业务逻辑；调用 FUN\_00033d3c、core\_strdup、FUN\_00033d5a，操作全局量 DAT\_00038ed1、LAB\_00033ee4，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33f94](0x33f94.c) | `core_http_connect` | 实现 core\_http\_connect：初始化、分配或创建对象并建立所需关联；调用 FUN\_00033d3c、strlen、memset、strchr、memcpy，操作全局量 LAB\_0003407e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34130](0x34130.c) | `core_http_send` | 实现 core\_http\_send：设置、写入或发送数据；调用 FUN\_00033d3c、core\_uint2str、core\_sprintf、strlen、core\_log3，使用字符串 "%s %s HTTP/1.1\\r Host: %s\\r %sContent-Length:…"，并访问全局量 DAT\_00038ed1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x342c8](0x342c8.c) | `core_http_recv` | 实现 core\_http\_recv：查询、读取或获取所需数据；调用 FUN\_00033d3c、memset、FUN\_00033dd8、core\_log2、memcmp，使用字符串 "HTTP/1.1"，并访问全局量 DAT\_00038ed1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3464c](0x3464c.c) | `core_http_deinit` | 实现 core\_http\_deinit：清理、释放相关资源或注销对象；操作全局量 LAB\_00034670，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x346e8](0x346e8.c) | `FUN_000346e8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x346ea](0x346ea.c) | `core_diag_set_cb` | 实现 core\_diag\_set\_cb：设置、写入或发送数据；操作全局量 DAT\_00053700、DAT\_000559c4，根据条件分支处理，使用常量 0x346e9。 | 已确认（静态）、重点复核 | — |
| [0x34720](0x34720.c) | `core_diag` | 实现 core\_diag：处理相关业务逻辑；调用 core\_log\_get\_timestamp，操作全局量 DAT\_000559c4、DAT\_00053700。 | 已确认（静态）、重点复核 | — |
| [0x34758](0x34758.c) | `FUN_00034758` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34766](0x34766.c) | `FUN_00034766` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x0003478a，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003478a） 按原厂 ELF（Thumb）反汇编至警告点：0x3478a: 0x24788 ldr r3, \[r3, #0x34\]；0x2478a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3478c](0x3478c.c) | `FUN_0003478c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x000347b0，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000347b0） 按原厂 ELF（Thumb）反汇编至警告点：0x347b0: 0x247ae ldr r3, \[r3, #0x34\]；0x247b0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x347b2](0x347b2.c) | `FUN_000347b2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x347e2](0x347e2.c) | `FUN_000347e2` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x347fe](0x347fe.c) | `FUN_000347fe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3482c](0x3482c.c) | `FUN_0003482c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x204、0x20a、0x205，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3486c](0x3486c.c) | `FUN_0003486c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x204、0x209、0x206，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x348ac](0x348ac.c) | `FUN_000348ac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x348e6](0x348e6.c) | `FUN_000348e6` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x00034916，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00034916） 按原厂 ELF（Thumb）反汇编至警告点：0x34916: 0x24914 ldr r3, \[r3, #0x34\]；0x24916 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x34928](0x34928.c) | `FUN_00034928` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003482c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3497c](0x3497c.c) | `FUN_0003497c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000347fe、FUN\_000348ac、memcpy、FUN\_0003486c，操作全局量 DAT\_00040f01，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34aa4](0x34aa4.c) | `FUN_00034aa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034758，包含循环遍历，读写参数对象字段，反编译提示：通过 \*param\_1 + 4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x34ad4](0x34ad4.c) | `FUN_00034ad4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffcf8。 | 已确认（静态）、重点复核 | — |
| [0x34b20](0x34b20.c) | `FUN_00034b20` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00040f01、LAB\_00034b6e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34b84](0x34b84.c) | `FUN_00034b84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN\_00034b20、strlen、memcmp，操作全局量 DAT\_00040f01，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34c7c](0x34c7c.c) | `FUN_00034c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 core\_diag、FUN\_0003486c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34d10](0x34d10.c) | `FUN_00034d10` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，反编译提示：通过 iVar1 + -8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x34d38](0x34d38.c) | `FUN_00034d38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034d10，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x34dc4](0x34dc4.c) | `FUN_00034dc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034d10，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x34ddc](0x34ddc.c) | `FUN_00034ddc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000347b2、core\_auth\_mqtt\_username、core\_auth\_mqtt\_password、core\_log1、core\_diag，使用字符串 "mqtt host: %s\\r "，并访问全局量 DAT\_00040f01，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35500](0x35500.c) | `_core_mqtt_topic_compare` | 实现 \_core\_mqtt\_topic\_compare：检查条件或比较数据并返回判断结果；调用 memcmp，操作全局量 DAT\_000410b6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3556c](0x3556c.c) | `FUN_0003556c` | 内部函数：作为内部辅助例程执行数据处理；调用 core\_log2、core\_log\_hexdump、strlen、\_core\_mqtt\_topic\_compare、FUN\_00034aa4，使用字符串 "pub: %.\*s\\r "，并访问全局量 DAT\_00040f01，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x356b0](0x356b0.c) | `core_mqtt_setopt` | 实现 core\_mqtt\_setopt：处理相关业务逻辑；调用 FUN\_00034758，操作全局量 LAB\_000357f0、LAB\_00035754，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3582c](0x3582c.c) | `aiot_mqtt_init` | 实现 aiot\_mqtt\_init：初始化、分配或创建对象并建立所需关联；调用 aiot\_sysdep\_get\_portfile、core\_global\_init、core\_global\_deinit、memset、FUN\_00038594，操作全局量 DAT\_00040f01，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3592c](0x3592c.c) | `aiot_mqtt_setopt` | 实现 aiot\_mqtt\_setopt：处理相关业务逻辑；调用 FUN\_00034766、core\_strdup、FUN\_000347b2、strlen、FUN\_00034ad4，操作全局量 LAB\_000359ae、LAB\_000359f8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35c84](0x35c84.c) | `aiot_mqtt_deinit` | 实现 aiot\_mqtt\_deinit：清理、释放相关资源或注销对象；调用 FUN\_000348e6、FUN\_00034758、FUN\_00034aa4、core\_global\_deinit，操作全局量 LAB\_00035cba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35e74](0x35e74.c) | `aiot_mqtt_connect` | 实现 aiot\_mqtt\_connect：初始化、分配或创建对象并建立所需关联；调用 FUN\_00034766、core\_log、FUN\_00034ddc、core\_log1、FUN\_00034dc4，使用字符串 "MQTT user calls aiot\_mqtt\_connect api, connec…"，并访问全局量 DAT\_000559c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35f38](0x35f38.c) | `aiot_mqtt_disconnect` | 实现 aiot\_mqtt\_disconnect：清理、释放相关资源或注销对象；调用 FUN\_00034766、FUN\_0003486c、FUN\_00034d38、core\_log、FUN\_0003478c，使用字符串 "MQTT user calls aiot\_mqtt\_disconnect api, dis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36028](0x36028.c) | `aiot_mqtt_heartbeat` | 实现 aiot\_mqtt\_heartbeat：处理相关业务逻辑；调用 FUN\_00034c7c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36034](0x36034.c) | `aiot_mqtt_process` | 实现 aiot\_mqtt\_process：解析输入并执行相应处理流程；调用 FUN\_00034766、FUN\_00034c7c、FUN\_0003486c、FUN\_000348e6、FUN\_0003478c，操作全局量 LAB\_0003615c、LAB\_0003615a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36188](0x36188.c) | `_core_mqtt_append_rid` | 实现 \_core\_mqtt\_append\_rid：设置、写入或发送数据；调用 core\_log\_get\_timestamp、strlen、memset、memcpy、builtin\_strncpy，使用字符串 "?\_rid="，并访问全局量 DAT\_00040f01，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36230](0x36230.c) | `_core_mqtt_compress` | 实现 \_core\_mqtt\_compress：转换、编码或序列化数据；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36288](0x36288.c) | `aiot_mqtt_pub` | 实现 aiot\_mqtt\_pub：处理相关业务逻辑；调用 strlen、core\_log1、core\_log\_hexdump、\_core\_mqtt\_append\_rid、\_core\_mqtt\_compress，使用字符串 "pub: %s\\r "，并访问全局量 DAT\_00040f01，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36604](0x36604.c) | `aiot_mqtt_sub` | 实现 aiot\_mqtt\_sub：处理相关业务逻辑；调用 strlen、FUN\_00034ad4、FUN\_00034766、core\_log2、FUN\_00034b84，使用字符串 "sub: %.\*s\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x366d8](0x366d8.c) | `aiot_mqtt_unsub` | 实现 aiot\_mqtt\_unsub：处理相关业务逻辑；调用 strlen、FUN\_00034ad4、FUN\_00034766、core\_log2、memcmp，使用字符串 "unsub: %.\*s\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x367ec](0x367ec.c) | `aiot_mqtt_recv` | 实现 aiot\_mqtt\_recv：查询、读取或获取所需数据；调用 FUN\_00034766、FUN\_00034d38、CARRY4、core\_log、FUN\_00034ddc，使用字符串 "MQTT network disconnect, try to reconnecting.…"，并访问全局量 LAB\_000368c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36ea2](0x36ea2.c) | `core_mqtt_get_product_key` | 实现 core\_mqtt\_get\_product\_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36ea8](0x36ea8.c) | `core_mqtt_get_device_name` | 实现 core\_mqtt\_get\_device\_name：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36eae](0x36eae.c) | `core_mqtt_get_port` | 实现 core\_mqtt\_get\_port：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36eb4](0x36eb4.c) | `core_mqtt_get_nwkstats` | 实现 core\_mqtt\_get\_nwkstats：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x110、0x100。 | 已确认（静态）、重点复核 | — |
| [0x36edc](0x36edc.c) | `aiot_state_set_logcb` | 实现 aiot\_state\_set\_logcb：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36ef4](0x36ef4.c) | `FUN_00036ef4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00036f10，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00036f10） 按原厂 ELF（Thumb）反汇编至警告点：0x36f10: 0x26f0e ldr r3, \[r3, #0x34\]；0x26f10 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x36f12](0x36f12.c) | `FUN_00036f12` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00036f2e，反编译提示：通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00036f2e） 按原厂 ELF（Thumb）反汇编至警告点：0x36f2e: 0x26f2c ldr r3, \[r3, #0x34\]；0x26f2e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x36f30](0x36f30.c) | `FUN_00036f30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcmp、core\_str2uint、memset、memcpy，使用字符串 "Content-Length"，并访问全局量 LAB\_00036f52，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00036f56） 按原厂 ELF（Thumb）反汇编至警告点：0x36f56: 0x26f50 mov r3, r7；0x26f56 bx r3；目标寄存器 r3 经寄存器传递自 r7，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x37094](0x37094.c) | `aiot_http_init` | 实现 aiot\_http\_init：初始化、分配或创建对象并建立所需关联；调用 core\_http\_init，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x370ac](0x370ac.c) | `aiot_http_setopt` | 实现 aiot\_http\_setopt：处理相关业务逻辑；调用 FUN\_00036ef4、core\_strdup、core\_http\_setopt、FUN\_00036f12，操作全局量 LAB\_0003712a、DAT\_00038ed1，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3718c](0x3718c.c) | `aiot_http_auth` | 实现 aiot\_http\_auth：处理相关业务逻辑；调用 FUN\_00036ef4、core\_http\_setopt、core\_http\_connect、core\_auth\_http\_body、core\_sprintf，使用字符串 "sdk-c-4.2.0"，并访问全局量 LAB\_00036fec\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3741c](0x3741c.c) | `aiot_http_send` | 实现 aiot\_http\_send：设置、写入或发送数据；调用 FUN\_00036ef4、core\_http\_connect、core\_sprintf、core\_http\_send、FUN\_00036f12，使用字符串 "/topic%s"，并访问全局量 DAT\_00038ed1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37528](0x37528.c) | `aiot_http_recv` | 实现 aiot\_http\_recv：查询、读取或获取所需数据；调用 FUN\_00036ef4、core\_http\_setopt、core\_http\_recv、core\_json\_value、core\_str2uint，操作全局量 LAB\_00040470，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37674](0x37674.c) | `aiot_http_deinit` | 实现 aiot\_http\_deinit：清理、释放相关资源或注销对象；调用 core\_http\_deinit，操作全局量 LAB\_0003769e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3771c](0x3771c.c) | `aiot_sysdep_set_portfile` | 将 aiot\_sysdep\_get\_adapter\_portfile() 写入 DAT\_000559d0。 | 已注释 | — |
| [0x37730](0x37730.c) | `aiot_sysdep_get_portfile` | 实现 aiot\_sysdep\_get\_portfile：查询、读取或获取所需数据；操作全局量 DAT\_000559d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37880](0x37880.c) | `adapter_network_init` | 实现 adapter\_network\_init：初始化、分配或创建对象并建立所需关联；调用 memset、mbedtls\_debug\_set\_threshold、mbedtls\_ssl\_init、mbedtls\_ssl\_config\_init、mbedtls\_platform\_set\_calloc\_free，使用字符串 "TLS"，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x378ec](0x378ec.c) | `adapter_network_setopt` | 实现 adapter\_network\_setopt：处理相关业务逻辑；调用 strlen、memset、memcpy、core\_log、core\_log1，使用字符串 "TLS"，并访问全局量 DAT\_000559d4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x37adc](0x37adc.c) | `adapter_network_deinit` | 实现 adapter\_network\_deinit：清理、释放相关资源或注销对象；调用 mbedtls\_ssl\_close\_notify、mbedtls\_x509\_crt\_free、mbedtls\_pk\_free、mbedtls\_ssl\_free、mbedtls\_ssl\_config\_free，使用字符串 "adapter\_network\_deinit\\r "，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37c28](0x37c28.c) | `_tls_network_establish` | 实现 \_tls\_network\_establish：处理相关业务逻辑；调用 core\_log2、server、core\_log、mbedtls\_ssl\_conf\_max\_frag\_len、mbedtls\_ssl\_config\_defaults，使用字符串 "establish mbedtls connection with server(host…"，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3802c](0x3802c.c) | `adapter_network_establish` | 实现 adapter\_network\_establish：处理相关业务逻辑；调用 core\_log2、server、core\_log、mbedtls\_ssl\_conf\_max\_frag\_len、mbedtls\_ssl\_config\_defaults，使用字符串 "establish mbedtls connection with server(host…"，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38060](0x38060.c) | `_tls_network_recv` | 实现 \_tls\_network\_recv：查询、读取或获取所需数据；调用 mbedtls\_ssl\_conf\_read\_timeout、mbedtls\_ssl\_read、core\_log1，使用字符串 "mbedtls\_ssl\_recv error, res: %x\\r "，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38108](0x38108.c) | `adapter_network_recv` | 实现 adapter\_network\_recv：查询、读取或获取所需数据；调用 mbedtls\_ssl\_conf\_read\_timeout、mbedtls\_ssl\_read、core\_log1，使用字符串 "mbedtls\_ssl\_recv error, res: %x\\r "，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00038150） 按原厂 ELF（Thumb）反汇编至警告点：0x38150: 0x2814a mov ip, lr；0x28150 bx ip；目标寄存器 ip 经寄存器传递自 lr，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3815c](0x3815c.c) | `_tls_network_send` | 实现 \_tls\_network\_send：设置、写入或发送数据；调用 VectorShiftRight、CARRY4、mbedtls\_ssl\_write、core\_log1，使用字符串 "mbedtls\_ssl\_send error, res: %x\\r "，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38270](0x38270.c) | `adapter_network_send` | 实现 adapter\_network\_send：设置、写入或发送数据；调用 VectorShiftRight、CARRY4、mbedtls\_ssl\_write、core\_log1，使用字符串 "mbedtls\_ssl\_send error, res: %x\\r "，并访问全局量 DAT\_000559d4，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000382b8） 按原厂 ELF（Thumb）反汇编至警告点：0x382b8: 0x282b2 mov ip, lr；0x282b8 bx ip；目标寄存器 ip 经寄存器传递自 lr，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x382c4](0x382c4.c) | `aiot_sysdep_get_adapter_portfile` | 实现 aiot\_sysdep\_get\_adapter\_portfile：查询、读取或获取所需数据；操作全局量 DAT\_000559e0、DAT\_000559e4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38338](0x38338.c) | `FUN_00038338` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00038370，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00038368） 按原厂 ELF（Thumb）由 0x3835e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x38370+k\*0x10（k=0..31，首 0x38370、末 0x38560）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x38594](0x38594.c) | `FUN_00038594` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00038338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x385b0](0x385b0.c) | `FUN_000385b0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000385f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000385f0） 警告地址 0x385f0 不在本函数范围 \[0x385b0, 0x385b6) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x385b6](0x385b6.c) | `FUN_000385b6` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_000385f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000385f0） 按原厂 ELF（Thumb）由 0x385e6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x385f8+k\*0x10（k=0..31，首 0x385f8、末 0x387e8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x38844](0x38844.c) | `FUN_00038844` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000385b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38860](0x38860.c) | `FUN_00038860` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0003893c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38900](0x38900.c) | `FUN_00038900` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0003893c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x3893c](0x3893c.c) | `FUN_0003893c` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_000389e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38a50](0x38a50.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
