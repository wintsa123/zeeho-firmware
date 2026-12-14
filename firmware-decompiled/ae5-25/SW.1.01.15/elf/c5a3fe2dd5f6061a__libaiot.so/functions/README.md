<!-- index_readmes.py -->

# libaiot.so · ARM:LE:32:v8 · c5a3fe2dd5f6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,002 · 未确认 564 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 37 · 已解释 0 · 剩余疑点 37

建议从 0x1a4cc → 0x1d4d4 → 0x1ef32 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x1a44a](0x1a44a.c) | `FUN_0001a44a` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x1a4b0](0x1a4b0.c) | `core_sysdep_malloc` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x1a4cc](0x1a4cc.c) | `core_sysdep_free` | 释放堆内存（free）。 | 已注释 | — |
| [0x1a4d0](0x1a4d0.c) | `core_sysdep_time` | 功能未能确认；可见对 gettimeofday 的调用。 | 待确认 | — |
| [0x1a500](0x1a500.c) | `core_sysdep_sleep` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1a50a](0x1a50a.c) | `core_sysdep_rand` | 功能未能确认；可见对 gettimeofday、rand 的调用。 | 待确认 | — |
| [0x1a578](0x1a578.c) | `core_sysdep_mutex_init` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x1a5a4](0x1a5a4.c) | `FUN_0001a5a4` | 功能未能确认；可见对 gettimeofday、VectorShiftRight 的调用。 | 待确认 | — |
| [0x1a7a8](0x1a7a8.c) | `core_sysdep_mutex_lock` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x1a7cc](0x1a7cc.c) | `core_sysdep_mutex_unlock` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x1a7f0](0x1a7f0.c) | `core_sysdep_mutex_deinit` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 待确认 | — |
| [0x1a85a](0x1a85a.c) | `FUN_0001a85a` | 功能未能确认；可见对 select、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1a9dc](0x1a9dc.c) | `FUN_0001a9dc` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1aa78](0x1aa78.c) | `FUN_0001aa78` | 功能未能确认；可见对 signal、getaddrinfo 的调用。 | 待确认 | — |
| [0x1acbc](0x1acbc.c) | `FUN_0001acbc` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1ae50](0x1ae50.c) | `_core_sysdep_network_send` | 功能未能确认；可见对 gettimeofday、VectorShiftRight 的调用。 | 待确认 | — |
| [0x1b060](0x1b060.c) | `_core_sysdep_network_udp_send` | 功能未能确认；可见对 select、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1b18c](0x1b18c.c) | `FUN_0001b18c` | 功能未能确认；可见对 \_core\_sysdep\_network\_send、\_core\_sysdep\_network\_udp\_send 的调用。 | 待确认 | — |
| [0x1b200](0x1b200.c) | `FUN_0001b200` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001b21c） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x1b21e](0x1b21e.c) | `FUN_0001b21e` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001b23a） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x1b246](0x1b246.c) | `FUN_0001b246` | 功能未能确认；可见对 core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name 的调用。 | 待确认 | — |
| [0x1b4b0](0x1b4b0.c) | `aiot_bootstrap_init` | 功能未能确认；可见对 aiot\_sysdep\_get\_portfile、core\_global\_init 的调用。 | 待确认 | — |
| [0x1b53c](0x1b53c.c) | `aiot_bootstrap_setopt` | 功能未能确认；可见对 core\_strdup、core\_mqtt\_setopt 的调用。 | 待确认 | — |
| [0x1b6a4](0x1b6a4.c) | `aiot_bootstrap_deinit` | 功能未能确认；可见对 core\_mqtt\_setopt、core\_http\_deinit 的调用。 | 待确认 | — |
| [0x1b798](0x1b798.c) | `aiot_bootstrap_send_request` | 功能未能确认；可见对 core\_http\_deinit、core\_http\_init 的调用。 | 待确认 | — |
| [0x1b9b4](0x1b9b4.c) | `aiot_bootstrap_recv` | 功能未能确认；可见对 core\_http\_recv、core\_json\_value 的调用。 | 待确认 | — |
| [0x1bbc0](0x1bbc0.c) | `FUN_0001bbc0` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001bbdc） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x1bbde](0x1bbde.c) | `FUN_0001bbde` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001bbfa） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x1bc06](0x1bc06.c) | `FUN_0001bc06` | 功能未能确认；可见对 core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name 的调用。 | 待确认 | — |
| [0x1bc80](0x1bc80.c) | `FUN_0001bc80` | 功能未能确认；可见对 core\_json\_value、core\_str2uint64 的调用。 | 待确认 | — |
| [0x1bde0](0x1bde0.c) | `aiot_ntp_init` | 功能未能确认；可见对 aiot\_sysdep\_get\_portfile 的调用。 | 待确认 | — |
| [0x1be34](0x1be34.c) | `aiot_ntp_setopt` | 功能未能确认；可见对 core\_mqtt\_setopt 的调用。 | 待确认 | — |
| [0x1bee8](0x1bee8.c) | `aiot_ntp_deinit` | 功能未能确认；可见对 core\_mqtt\_setopt 的调用。 | 待确认 | — |
| [0x1bf90](0x1bf90.c) | `aiot_ntp_send_request` | 功能未能确认；可见对 core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name 的调用。 | 待确认 | — |
| [0x1c09a](0x1c09a.c) | `FUN_0001c09a` | 功能未能确认；可见对 strlen、core\_json\_value 的调用。 | 待确认 | — |
| [0x1c10c](0x1c10c.c) | `FUN_0001c10c` | 功能未能确认；可见对 strlen、core\_str2uint 的调用。 | 待确认 | — |
| [0x1c2bc](0x1c2bc.c) | `FUN_0001c2bc` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1c300](0x1c300.c) | `aiot_ota_init` | 功能未能确认；可见对 aiot\_sysdep\_get\_portfile、core\_global\_init 的调用。 | 待确认 | — |
| [0x1c340](0x1c340.c) | `aiot_ota_deinit` | 功能未能确认；可见对 core\_mqtt\_setopt、aiot\_mqtt\_setopt 的调用。 | 待确认 | — |
| [0x1c3bc](0x1c3bc.c) | `aiot_ota_setopt` | 功能未能确认；可见对 aiot\_mqtt\_setopt、core\_mqtt\_setopt 的调用。 | 待确认 | — |
| [0x1c4b4](0x1c4b4.c) | `aiot_download_init` | 功能未能确认；可见对 aiot\_sysdep\_get\_portfile、core\_http\_init 的调用。 | 待确认 | — |
| [0x1c560](0x1c560.c) | `_download_deep_free_task_desc` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x1c5ce](0x1c5ce.c) | `aiot_download_deinit` | 功能未能确认；可见对 core\_http\_deinit、core\_sha256\_free 的调用。 | 待确认 | — |
| [0x1c640](0x1c640.c) | `_ota_prase_topic` | 功能未能确认；可见逐字节比较两段内存、查找字符串中的字符的操作。 | 待确认 | — |
| [0x1c770](0x1c770.c) | `FUN_0001c770` | 功能未能确认；可见对 \_ota\_prase\_topic、strlen 的调用。 | 待确认 | — |
| [0x1ca40](0x1ca40.c) | `_download_generate_header_string` | 功能未能确认；可见对 core\_int2str、core\_sprintf 的调用。 | 待确认 | — |
| [0x1cae0](0x1cae0.c) | `_download_deep_copy_task_desc` | 功能未能确认；可见对 \_download\_deep\_free\_task\_desc 的调用。 | 待确认 | — |
| [0x1cb98](0x1cb98.c) | `aiot_download_setopt` | 功能未能确认；可见对 \_download\_deep\_copy\_task\_desc、core\_sha256\_init 的调用。 | 待确认 | — |
| [0x1cc90](0x1cc90.c) | `_ota_publish_base` | 功能未能确认；可见对 core\_sprintf、core\_global\_alink\_id\_next 的调用。 | 待确认 | — |
| [0x1cdb8](0x1cdb8.c) | `aiot_ota_report_version` | 功能未能确认；可见对 core\_mqtt\_get\_product\_key、core\_mqtt\_get\_device\_name 的调用。 | 待确认 | — |
| [0x1ce94](0x1ce94.c) | `aiot_ota_report_version_ext` | 功能未能确认；可见对 core\_sprintf、\_ota\_publish\_base 的调用。 | 待确认 | — |
| [0x1cf3c](0x1cf3c.c) | `aiot_ota_query_firmware` | 功能未能确认；可见对 core\_sprintf、core\_mqtt\_get\_product\_key 的调用。 | 待确认 | — |
| [0x1cfec](0x1cfec.c) | `aiot_download_report_progress` | 功能未能确认；可见对 core\_int2str、core\_sprintf 的调用。 | 待确认 | — |
| [0x1d0c4](0x1d0c4.c) | `FUN_0001d0c4` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 待确认 | — |
| [0x1d280](0x1d280.c) | `aiot_download_send_request` | 功能未能确认；可见对 strstr、strchr 的调用。 | 待确认 | — |
| [0x1d3f4](0x1d3f4.c) | `aiot_download_recv` | 功能未能确认；可见对 core\_http\_recv、core\_int2str 的调用。 | 待确认 | — |
| [0x1d4d4](0x1d4d4.c) | `utils_md5_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1d4dc](0x1d4dc.c) | `utils_md5_free` | 功能未能确认。 | 待确认 | — |
| [0x1d4f0](0x1d4f0.c) | `utils_md5_starts` | 功能未能确认。 | 待确认 | — |
| [0x1d51c](0x1d51c.c) | `utils_internal_md5_process` | 功能未能确认。 | 待确认 | — |
| [0x1dbb0](0x1dbb0.c) | `utils_md5_update` | 功能未能确认；可见对 CARRY4、memcpy 的调用。 | 待确认 | — |
| [0x1dc2a](0x1dc2a.c) | `utils_md5_finish` | 功能未能确认；可见对 utils\_internal\_md5\_process 的调用。 | 待确认 | — |
| [0x1dcd8](0x1dcd8.c) | `mbedtls_strerror` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0x1ec5c](0x1ec5c.c) | `mbedtls_asn1_get_len` | 功能未能确认；根据 \*pbVar1 &amp; 0x7f 分派处理分支。 | 待确认 | — |
| [0x1ecf0](0x1ecf0.c) | `mbedtls_asn1_get_tag` | 功能未能确认；可见对 mbedtls\_asn1\_get\_len 的调用。 | 待确认 | — |
| [0x1ed18](0x1ed18.c) | `mbedtls_asn1_get_bool` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag 的调用。 | 待确认 | — |
| [0x1ed48](0x1ed48.c) | `mbedtls_asn1_get_int` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag 的调用。 | 待确认 | — |
| [0x1ed90](0x1ed90.c) | `mbedtls_asn1_get_mpi` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag、mbedtls\_mpi\_read\_binary 的调用。 | 待确认 | — |
| [0x1edb6](0x1edb6.c) | `mbedtls_asn1_get_bitstring` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag 的调用。 | 待确认 | — |
| [0x1edf8](0x1edf8.c) | `mbedtls_asn1_get_bitstring_null` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag 的调用。 | 待确认 | — |
| [0x1ee22](0x1ee22.c) | `mbedtls_asn1_get_sequence_of` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag、mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x1ee9c](0x1ee9c.c) | `mbedtls_asn1_get_alg` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x1ef32](0x1ef32.c) | `mbedtls_asn1_get_alg_null` | 调用 mbedtls\_asn1\_get\_alg 并返回其结果。 | 已注释 | — |
| [0x1ef66](0x1ef66.c) | `mbedtls_asn1_free_named_data` | 功能未能确认；可见对 mbedtls\_free、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x1ef86](0x1ef86.c) | `mbedtls_asn1_free_named_data_list` | 功能未能确认；可见对 mbedtls\_asn1\_free\_named\_data、mbedtls\_free 的调用。 | 待确认 | — |
| [0x1efa2](0x1efa2.c) | `mbedtls_asn1_find_named_data` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1efc8](0x1efc8.c) | `mbedtls_pk_init` | 功能未能确认。 | 待确认 | — |
| [0x1efd2](0x1efd2.c) | `mbedtls_pk_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x1eff0](0x1eff0.c) | `mbedtls_pk_info_from_type` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x1f00c](0x1f00c.c) | `mbedtls_pk_setup` | 功能未能确认；通过 param\_2 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x1f038](0x1f038.c) | `mbedtls_pk_can_do` | 功能未能确认；通过 \*param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f044） .text Thumb，入口 mov r3, r0。核对间接跳转目标及返回寄存器 |
| [0x1f04a](0x1f04a.c) | `mbedtls_pk_verify` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f08e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x1f09c](0x1f09c.c) | `mbedtls_pk_sign` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f0ee） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x1f0fc](0x1f0fc.c) | `mbedtls_pk_decrypt` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f110） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x1f128](0x1f128.c) | `mbedtls_pk_encrypt` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f13c） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x1f154](0x1f154.c) | `mbedtls_pk_check_pair` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f17a） .text Thumb，入口 push {r4, r5}。核对间接跳转目标及返回寄存器 |
| [0x1f194](0x1f194.c) | `mbedtls_pk_get_bitlen` | 功能未能确认；通过 \*param\_1 + 8 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f19e） .text Thumb，入口 cbz r0, #0x1f1a0。核对间接跳转目标及返回寄存器 |
| [0x1f1a4](0x1f1a4.c) | `mbedtls_pk_verify_ext` | 功能未能确认；可见对 mbedtls\_pk\_can\_do、mbedtls\_pk\_get\_bitlen 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f08e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1f258](0x1f258.c) | `mbedtls_pk_debug` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1f27c](0x1f27c.c) | `mbedtls_pk_get_name` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x1f29c](0x1f29c.c) | `mbedtls_pk_get_type` | 功能未能确认。 | 待确认 | — |
| [0x1f2a8](0x1f2a8.c) | `mbedtls_sha256_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1f2b0](0x1f2b0.c) | `mbedtls_sha256_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x1f2ba](0x1f2ba.c) | `mbedtls_sha256_clone` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1f2c4](0x1f2c4.c) | `mbedtls_sha256_starts_ret` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x1f368](0x1f368.c) | `mbedtls_sha256_starts` | 将调用转交给 mbedtls\_sha256\_starts\_ret，不传入参数。 | 已注释 | — |
| [0x1f36c](0x1f36c.c) | `mbedtls_internal_sha256_process` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fa14](0x1fa14.c) | `mbedtls_sha256_process` | 将调用转交给 mbedtls\_internal\_sha256\_process，不传入参数。 | 已注释 | — |
| [0x1fa18](0x1fa18.c) | `mbedtls_sha256_update_ret` | 功能未能确认；可见对 CARRY4、memcpy 的调用。 | 待确认 | — |
| [0x1fa92](0x1fa92.c) | `mbedtls_sha256_update` | 将调用转交给 mbedtls\_sha256\_update\_ret，不传入参数。 | 已注释 | — |
| [0x1fa96](0x1fa96.c) | `mbedtls_sha256_finish_ret` | 功能未能确认；可见对 mbedtls\_internal\_sha256\_process 的调用。 | 待确认 | — |
| [0x1fb9c](0x1fb9c.c) | `mbedtls_sha256_finish` | 将调用转交给 mbedtls\_sha256\_finish\_ret，不传入参数。 | 已注释 | — |
| [0x1fba0](0x1fba0.c) | `mbedtls_sha256_ret` | 功能未能确认；可见对 mbedtls\_sha256\_init、mbedtls\_sha256\_starts\_ret 的调用。 | 待确认 | — |
| [0x1fbe8](0x1fbe8.c) | `mbedtls_sha256` | 将调用转交给 mbedtls\_sha256\_ret，不传入参数。 | 已注释 | — |
| [0x1fbec](0x1fbec.c) | `mbedtls_sha1_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1fbf4](0x1fbf4.c) | `mbedtls_sha1_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x1fbfe](0x1fbfe.c) | `mbedtls_sha1_clone` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1fc08](0x1fc08.c) | `mbedtls_sha1_starts_ret` | 功能未能确认。 | 待确认 | — |
| [0x1fc3c](0x1fc3c.c) | `mbedtls_sha1_starts` | 将调用转交给 mbedtls\_sha1\_starts\_ret，不传入参数。 | 已注释 | — |
| [0x1fc40](0x1fc40.c) | `mbedtls_internal_sha1_process` | 功能未能确认。 | 待确认 | — |
| [0x20a3c](0x20a3c.c) | `mbedtls_sha1_process` | 将调用转交给 mbedtls\_internal\_sha1\_process，不传入参数。 | 已注释 | — |
| [0x20a40](0x20a40.c) | `mbedtls_sha1_update_ret` | 功能未能确认；可见对 CARRY4、memcpy 的调用。 | 待确认 | — |
| [0x20aba](0x20aba.c) | `mbedtls_sha1_update` | 将调用转交给 mbedtls\_sha1\_update\_ret，不传入参数。 | 已注释 | — |
| [0x20abe](0x20abe.c) | `mbedtls_sha1_finish_ret` | 功能未能确认；可见对 mbedtls\_internal\_sha1\_process 的调用。 | 待确认 | — |
| [0x20b84](0x20b84.c) | `mbedtls_sha1_finish` | 将调用转交给 mbedtls\_sha1\_finish\_ret，不传入参数。 | 已注释 | — |
| [0x20b88](0x20b88.c) | `mbedtls_sha1_ret` | 功能未能确认；可见对 mbedtls\_sha1\_init、mbedtls\_sha1\_starts\_ret 的调用。 | 待确认 | — |
| [0x20bcc](0x20bcc.c) | `mbedtls_sha1` | 将调用转交给 mbedtls\_sha1\_ret，不传入参数。 | 已注释 | — |
| [0x20bd0](0x20bd0.c) | `FUN_00020bd0` | 功能未能确认；可见对 mbedtls\_aes\_init、memcpy 的调用。 | 待确认 | — |
| [0x20d4c](0x20d4c.c) | `FUN_00020d4c` | 功能未能确认；可见对 mbedtls\_aes\_crypt\_ecb、mbedtls\_aes\_setkey\_enc 的调用。 | 待确认 | — |
| [0x20dec](0x20dec.c) | `mbedtls_ctr_drbg_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x20df6](0x20df6.c) | `mbedtls_ctr_drbg_free` | 功能未能确认；可见对 mbedtls\_aes\_free、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x20e12](0x20e12.c) | `mbedtls_ctr_drbg_set_prediction_resistance` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x20e16](0x20e16.c) | `mbedtls_ctr_drbg_set_entropy_len` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x20e1a](0x20e1a.c) | `mbedtls_ctr_drbg_set_reseed_interval` | 将 param\_2 写入 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x20e1e](0x20e1e.c) | `mbedtls_ctr_drbg_update` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x20e44](0x20e44.c) | `mbedtls_ctr_drbg_reseed` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x20ec0](0x20ec0.c) | `mbedtls_ctr_drbg_seed_entropy_len` | 功能未能确认；可见对 mbedtls\_aes\_init、mbedtls\_aes\_setkey\_enc 的调用。 | 待确认 | — |
| [0x20f16](0x20f16.c) | `mbedtls_ctr_drbg_seed` | 将调用转交给 mbedtls\_ctr\_drbg\_seed\_entropy\_len，不传入参数。 | 已注释 | — |
| [0x20f28](0x20f28.c) | `mbedtls_ctr_drbg_random_with_add` | 功能未能确认；可见对 mbedtls\_ctr\_drbg\_reseed、mbedtls\_aes\_crypt\_ecb 的调用。 | 待确认 | — |
| [0x20ff6](0x20ff6.c) | `mbedtls_ctr_drbg_random` | 将调用转交给 mbedtls\_ctr\_drbg\_random\_with\_add，不传入参数。 | 已注释 | — |
| [0x21008](0x21008.c) | `FUN_00021008` | 功能未能确认；可见对 mbedtls\_md\_hmac\_reset、mbedtls\_md\_hmac\_update 的调用。 | 待确认 | — |
| [0x21088](0x21088.c) | `mbedtls_ssl_cookie_init` | 功能未能确认；可见对 mbedtls\_md\_init 的调用。 | 待确认 | — |
| [0x2109a](0x2109a.c) | `mbedtls_ssl_cookie_set_timeout` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x2109e](0x2109e.c) | `mbedtls_ssl_cookie_free` | 功能未能确认；可见对 mbedtls\_md\_free、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x210b2](0x210b2.c) | `mbedtls_ssl_cookie_setup` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md\_setup 的调用。 | 待确认 | — |
| [0x210f8](0x210f8.c) | `mbedtls_ssl_cookie_write` | 功能未能确认；函数体调用了 FUN\_00021008。 | 待确认 | — |
| [0x2114c](0x2114c.c) | `mbedtls_ssl_cookie_check` | 功能未能确认；函数体调用了 FUN\_00021008。 | 待确认 | — |
| [0x211d0](0x211d0.c) | `FUN_000211d0` | 功能未能确认；可见对 mbedtls\_md\_get\_size、mbedtls\_md\_starts 的调用。 | 待确认 | — |
| [0x2129c](0x2129c.c) | `FUN_0002129c` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_oid\_get\_oid\_by\_md 的调用。 | 待确认 | — |
| [0x213a4](0x213a4.c) | `FUN_000213a4` | 功能未能确认；可见对 mbedtls\_mpi\_size、mbedtls\_mpi\_cmp\_int 的调用。 | 待确认 | — |
| [0x2145c](0x2145c.c) | `mbedtls_rsa_import` | 功能未能确认；可见对 mbedtls\_mpi\_copy、mbedtls\_mpi\_size 的调用。 | 待确认 | — |
| [0x214e4](0x214e4.c) | `mbedtls_rsa_import_raw` | 功能未能确认；可见对 mbedtls\_mpi\_read\_binary、mbedtls\_mpi\_size 的调用。 | 待确认 | — |
| [0x21568](0x21568.c) | `mbedtls_rsa_complete` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_mul\_mpi 的调用。 | 待确认 | — |
| [0x216dc](0x216dc.c) | `mbedtls_rsa_export_raw` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_write\_binary 的调用。 | 待确认 | — |
| [0x217d4](0x217d4.c) | `mbedtls_rsa_export` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_copy 的调用。 | 待确认 | — |
| [0x218ac](0x218ac.c) | `mbedtls_rsa_export_crt` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_copy 的调用。 | 待确认 | — |
| [0x21940](0x21940.c) | `mbedtls_rsa_set_padding` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x21946](0x21946.c) | `mbedtls_rsa_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x21964](0x21964.c) | `mbedtls_rsa_get_len` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x21968](0x21968.c) | `mbedtls_rsa_check_pubkey` | 功能未能确认；可见对 mbedtls\_mpi\_bitlen、mbedtls\_mpi\_get\_bit 的调用。 | 待确认 | — |
| [0x219b0](0x219b0.c) | `mbedtls_rsa_check_privkey` | 功能未能确认；可见对 mbedtls\_rsa\_check\_pubkey、mbedtls\_rsa\_validate\_params 的调用。 | 待确认 | — |
| [0x21a14](0x21a14.c) | `mbedtls_rsa_check_pub_priv` | 功能未能确认；可见对 mbedtls\_rsa\_check\_pubkey、mbedtls\_rsa\_check\_privkey 的调用。 | 待确认 | — |
| [0x21a4c](0x21a4c.c) | `mbedtls_rsa_public` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_read\_binary 的调用。 | 待确认 | — |
| [0x21ad0](0x21ad0.c) | `mbedtls_rsa_private` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_read\_binary 的调用。 | 待确认 | — |
| [0x21e70](0x21e70.c) | `mbedtls_rsa_rsaes_oaep_encrypt` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size 的调用。 | 待确认 | — |
| [0x21fa4](0x21fa4.c) | `mbedtls_rsa_rsaes_pkcs1_v15_encrypt` | 功能未能确认；可见对 memcpy、mbedtls\_rsa\_public 的调用。 | 待确认 | — |
| [0x22094](0x22094.c) | `mbedtls_rsa_pkcs1_encrypt` | 功能未能确认；可见对 mbedtls\_rsa\_rsaes\_oaep\_encrypt、memcpy 的调用。 | 待确认 | — |
| [0x220d0](0x220d0.c) | `mbedtls_rsa_rsaes_oaep_decrypt` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size 的调用。 | 待确认 | — |
| [0x22274](0x22274.c) | `mbedtls_rsa_rsaes_pkcs1_v15_decrypt` | 功能未能确认；可见对 mbedtls\_rsa\_public、mbedtls\_rsa\_private 的调用。 | 待确认 | — |
| [0x22390](0x22390.c) | `mbedtls_rsa_pkcs1_decrypt` | 功能未能确认；可见对 mbedtls\_rsa\_rsaes\_oaep\_decrypt、mbedtls\_rsa\_public 的调用。 | 待确认 | — |
| [0x223d0](0x223d0.c) | `mbedtls_rsa_rsassa_pss_sign` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size 的调用。 | 待确认 | — |
| [0x22564](0x22564.c) | `mbedtls_rsa_rsassa_pkcs1_v15_sign` | 功能未能确认；可见对 mbedtls\_rsa\_public、mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x22630](0x22630.c) | `mbedtls_rsa_pkcs1_sign` | 功能未能确认；可见对 mbedtls\_rsa\_public、mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x22658](0x22658.c) | `mbedtls_rsa_rsassa_pss_verify_ext` | 功能未能确认；可见对 mbedtls\_rsa\_public、mbedtls\_rsa\_private 的调用。 | 待确认 | — |
| [0x22808](0x22808.c) | `mbedtls_rsa_rsassa_pss_verify` | 将调用转交给 mbedtls\_rsa\_rsassa\_pss\_verify\_ext，不传入参数。 | 已注释 | — |
| [0x22836](0x22836.c) | `mbedtls_rsa_rsassa_pkcs1_v15_verify` | 功能未能确认；可见对 mbedtls\_calloc、mbedtls\_rsa\_public 的调用。 | 待确认 | — |
| [0x22900](0x22900.c) | `mbedtls_rsa_pkcs1_verify` | 功能未能确认；可见对 mbedtls\_calloc、mbedtls\_rsa\_public 的调用。 | 待确认 | — |
| [0x22928](0x22928.c) | `mbedtls_rsa_free` | 功能未能确认；可见对 mbedtls\_mpi\_free 的调用。 | 待确认 | — |
| [0x22996](0x22996.c) | `mbedtls_rsa_gen_key` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_lset 的调用。 | 待确认 | — |
| [0x22b88](0x22b88.c) | `mbedtls_rsa_copy` | 功能未能确认；可见对 mbedtls\_mpi\_copy、mbedtls\_rsa\_free 的调用。 | 待确认 | — |
| [0x22c8c](0x22c8c.c) | `FUN_00022c8c` | 功能未能确认；可见对 mbedtls\_sha512\_ret、mbedtls\_sha512\_starts\_ret 的调用。 | 待确认 | — |
| [0x22d02](0x22d02.c) | `FUN_00022d02` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x22d98](0x22d98.c) | `mbedtls_entropy_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x22dbc](0x22dbc.c) | `mbedtls_entropy_free` | 功能未能确认；可见对 mbedtls\_sha512\_free、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x22ddc](0x22ddc.c) | `mbedtls_entropy_add_source` | 功能未能确认；可见将 param\_4 写入 iVar2 偏移 0xf0 处的操作。 | 待确认 | — |
| [0x22e0a](0x22e0a.c) | `mbedtls_entropy_update_manual` | 将调用转交给 FUN\_00022c8c。 | 已注释 | — |
| [0x22e12](0x22e12.c) | `mbedtls_entropy_gather` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x22e14](0x22e14.c) | `mbedtls_entropy_func` | 功能未能确认；可见对 mbedtls\_sha512\_finish\_ret、mbedtls\_sha512\_free 的调用。 | 待确认 | — |
| [0x22fb4](0x22fb4.c) | `FUN_00022fb4` | 功能未能确认；可见对 mbedtls\_rsa\_get\_len、mbedtls\_rsa\_rsaes\_oaep\_decrypt 的调用。 | 待确认 | — |
| [0x22ff8](0x22ff8.c) | `FUN_00022ff8` | 功能未能确认；可见对 mbedtls\_rsa\_get\_len、mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x2302e](0x2302e.c) | `FUN_0002302e` | 功能未能确认；可见对 mbedtls\_rsa\_get\_len、mbedtls\_rsa\_pkcs1\_verify 的调用。 | 待确认 | — |
| [0x2307c](0x2307c.c) | `mbedtls_rsa_deduce_primes` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_cmp\_mpi 的调用。 | 待确认 | — |
| [0x23274](0x23274.c) | `mbedtls_rsa_deduce_private_exponent` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init 的调用。 | 待确认 | — |
| [0x23334](0x23334.c) | `mbedtls_rsa_validate_crt` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_sub\_int 的调用。 | 待确认 | — |
| [0x23448](0x23448.c) | `mbedtls_rsa_validate_params` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_mul\_mpi 的调用。 | 待确认 | — |
| [0x2361c](0x2361c.c) | `mbedtls_rsa_deduce_crt` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_sub\_int 的调用。 | 待确认 | — |
| [0x236a8](0x236a8.c) | `mbedtls_calloc` | 功能未能确认。 | 待确认 | — |
| [0x236b4](0x236b4.c) | `mbedtls_free` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_000536a8 的调用。 | 待确认 | — |
| [0x236c0](0x236c0.c) | `mbedtls_platform_set_calloc_free` | 功能未能确认；可见将 param\_1 写入 DAT\_000536a4 的操作。 | 待确认 | — |
| [0x236d0](0x236d0.c) | `mbedtls_platform_setup` | 直接返回常量 0。 | 已注释 | — |
| [0x236d4](0x236d4.c) | `mbedtls_platform_teardown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x236d8](0x236d8.c) | `FUN_000236d8` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x000236e4） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x23844](0x23844.c) | `mbedtls_debug_set_threshold` | 将 param\_1 写入 DAT\_00053738。 | 已注释 | — |
| [0x23850](0x23850.c) | `mbedtls_debug_print_msg` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x238b0](0x238b0.c) | `mbedtls_debug_print_ret` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x23910](0x23910.c) | `mbedtls_debug_print_buf` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x23a84](0x23a84.c) | `mbedtls_debug_print_mpi` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x23aa8](0x23aa8.c) | `mbedtls_debug_print_crt` | 功能未能确认；可见对 snprintf、mbedtls\_x509\_crt\_info 的调用。 | 待确认 | — |
| [0x23c38](0x23c38.c) | `FUN_00023c38` | 功能未能确认；可见调用方 mbedtls\_ssl\_handshake\_client\_step。 | 待确认 | — |
| [0x23c4c](0x23c4c.c) | `FUN_00023c4c` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_version 的调用。 | 待确认 | — |
| [0x23dbc](0x23dbc.c) | `FUN_00023dbc` | 功能未能确认；可见调用方 mbedtls\_ssl\_handshake\_client\_step。 | 待确认 | — |
| [0x23dcc](0x23dcc.c) | `mbedtls_ssl_handshake_client_step` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output 的调用。 | 待确认 | — |
| [0x25880](0x25880.c) | `FUN_00025880` | 功能未能确认；可见调用方 mbedtls\_x509\_get\_time。 | 待确认 | — |
| [0x258bc](0x258bc.c) | `mbedtls_x509_get_serial` | 功能未能确认；可见对 mbedtls\_asn1\_get\_len 的调用。 | 待确认 | — |
| [0x25908](0x25908.c) | `mbedtls_x509_get_alg_null` | 功能未能确认；可见对 mbedtls\_asn1\_get\_alg\_null 的调用。 | 待确认 | — |
| [0x25916](0x25916.c) | `mbedtls_x509_get_alg` | 功能未能确认；可见对 mbedtls\_asn1\_get\_alg 的调用。 | 待确认 | — |
| [0x25924](0x25924.c) | `mbedtls_x509_get_name` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag、mbedtls\_asn1\_get\_len 的调用。 | 待确认 | — |
| [0x25a20](0x25a20.c) | `mbedtls_x509_get_time` | 功能未能确认；可见对 mbedtls\_asn1\_get\_len 的调用。 | 待确认 | — |
| [0x25b9c](0x25b9c.c) | `mbedtls_x509_get_sig` | 功能未能确认；可见对 mbedtls\_asn1\_get\_bitstring\_null 的调用。 | 待确认 | — |
| [0x25bd8](0x25bd8.c) | `mbedtls_x509_get_sig_alg` | 功能未能确认；可见对 mbedtls\_oid\_get\_sig\_alg 的调用。 | 待确认 | — |
| [0x25c18](0x25c18.c) | `mbedtls_x509_get_ext` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag 的调用。 | 待确认 | — |
| [0x25c6c](0x25c6c.c) | `mbedtls_x509_dn_gets` | 功能未能确认；可见对 snprintf、mbedtls\_oid\_get\_attr\_short\_name 的调用。 | 待确认 | — |
| [0x25d80](0x25d80.c) | `mbedtls_x509_serial_gets` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x25e28](0x25e28.c) | `mbedtls_x509_sig_alg_gets` | 功能未能确认；可见对 mbedtls\_oid\_get\_sig\_alg\_desc、snprintf 的调用。 | 待确认 | — |
| [0x25e78](0x25e78.c) | `mbedtls_x509_key_size_helper` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x25e9c](0x25e9c.c) | `mbedtls_x509_time_is_past` | 直接返回常量 0。 | 已注释 | — |
| [0x25ea0](0x25ea0.c) | `mbedtls_x509_time_is_future` | 直接返回常量 0。 | 已注释 | — |
| [0x25ea4](0x25ea4.c) | `mbedtls_ssl_ciphersuite_from_string` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x25ed0](0x25ed0.c) | `mbedtls_ssl_ciphersuite_from_id` | 功能未能确认。 | 待确认 | — |
| [0x25eec](0x25eec.c) | `mbedtls_ssl_list_ciphersuites` | 功能未能确认；可见对 mbedtls\_ssl\_ciphersuite\_from\_id 的调用。 | 待确认 | — |
| [0x25f48](0x25f48.c) | `mbedtls_ssl_get_ciphersuite_name` | 功能未能确认；可见对 mbedtls\_ssl\_ciphersuite\_from\_id 的调用。 | 待确认 | — |
| [0x25f60](0x25f60.c) | `mbedtls_ssl_get_ciphersuite_id` | 功能未能确认；可见对 mbedtls\_ssl\_ciphersuite\_from\_string 的调用。 | 待确认 | — |
| [0x25f6c](0x25f6c.c) | `mbedtls_ssl_get_ciphersuite_sig_pk_alg` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x25f8e](0x25f8e.c) | `mbedtls_ssl_get_ciphersuite_sig_alg` | 功能未能确认。 | 待确认 | — |
| [0x25fa4](0x25fa4.c) | `mbedtls_ssl_ciphersuite_uses_psk` | 返回表达式 \*(int \*)(param\_1 + 0x10) - 5U &lt; 4 的值。 | 已注释 | — |
| [0x25fb4](0x25fb4.c) | `FUN_00025fb4` | 功能未能确认；可见对 mbedtls\_sha256\_init、mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x260b8](0x260b8.c) | `FUN_000260b8` | 功能未能确认；可见对 mbedtls\_sha256\_init、mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x2613c](0x2613c.c) | `FUN_0002613c` | 功能未能确认；可见对 mbedtls\_md\_init、mbedtls\_md\_info\_from\_type 的调用。 | 待确认 | — |
| [0x26280](0x26280.c) | `FUN_00026280` | 将调用转交给 FUN\_0002613c。 | 已注释 | — |
| [0x262a0](0x262a0.c) | `FUN_000262a0` | 功能未能确认；可见对 mbedtls\_sha512\_init、mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x263a8](0x263a8.c) | `FUN_000263a8` | 功能未能确认；可见对 mbedtls\_sha512\_init、mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x2642c](0x2642c.c) | `FUN_0002642c` | 功能未能确认；可见对 mbedtls\_free 的调用。 | 待确认 | — |
| [0x26480](0x26480.c) | `FUN_00026480` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x264ca](0x264ca.c) | `FUN_000264ca` | 功能未能确认；可见对 mbedtls\_sha256\_update\_ret、mbedtls\_sha512\_update\_ret 的调用。 | 待确认 | — |
| [0x264ec](0x264ec.c) | `FUN_000264ec` | 功能未能确认；可见调用方 mbedtls\_ssl\_flush\_output。 | 待确认 | — |
| [0x264fc](0x264fc.c) | `FUN_000264fc` | 功能未能确认；可见调用方 mbedtls\_ssl\_flush\_output。 | 待确认 | — |
| [0x2654e](0x2654e.c) | `FUN_0002654e` | 功能未能确认；可见调用方 mbedtls\_ssl\_parse\_change\_cipher\_spec。 | 待确认 | — |
| [0x26590](0x26590.c) | `FUN_00026590` | 功能未能确认；可见调用方 mbedtls\_ssl\_setup。 | 待确认 | — |
| [0x265c2](0x265c2.c) | `FUN_000265c2` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000265ee） .text Thumb，入口 ldr r3, \[r0, #0x48\]。核对间接跳转目标及返回寄存器 |
| [0x265fc](0x265fc.c) | `FUN_000265fc` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x26634](0x26634.c) | `FUN_00026634` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x266b8](0x266b8.c) | `FUN_000266b8` | 功能未能确认；可见对 mbedtls\_free 的调用。 | 待确认 | — |
| [0x266da](0x266da.c) | `FUN_000266da` | 功能未能确认；可见对 mbedtls\_free 的调用。 | 待确认 | — |
| [0x26712](0x26712.c) | `FUN_00026712` | 功能未能确认；可见调用方 mbedtls\_ssl\_recv\_flight\_completed。 | 待确认 | — |
| [0x26730](0x26730.c) | `FUN_00026730` | 功能未能确认；可见调用方 mbedtls\_ssl\_write\_record。 | 待确认 | — |
| [0x26770](0x26770.c) | `mbedtls_ssl_derive_keys` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_cipher\_info\_from\_type 的调用。 | 待确认 | — |
| [0x26d18](0x26d18.c) | `mbedtls_ssl_psk_derive_premaster` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、memcpy 的调用。 | 待确认 | — |
| [0x26dd4](0x26dd4.c) | `mbedtls_ssl_flush_output` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_debug\_print\_ret 的调用。 | 待确认 | — |
| [0x26f18](0x26f18.c) | `mbedtls_ssl_recv_flight_completed` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x26f5e](0x26f5e.c) | `mbedtls_ssl_send_flight_completed` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x26fb0](0x26fb0.c) | `mbedtls_ssl_update_handshake_status` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x84 处的操作。 | 待确认 | — |
| [0x27014](0x27014.c) | `mbedtls_ssl_optimize_checksum` | 功能未能确认。 | 待确认 | — |
| [0x27034](0x27034.c) | `mbedtls_ssl_reset_checksum` | 功能未能确认；可见对 mbedtls\_sha256\_starts\_ret、mbedtls\_sha512\_starts\_ret 的调用。 | 待确认 | — |
| [0x27052](0x27052.c) | `mbedtls_ssl_session_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2705a](0x2705a.c) | `mbedtls_ssl_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x27062](0x27062.c) | `mbedtls_ssl_conf_endpoint` | 功能未能确认。 | 待确认 | — |
| [0x27070](0x27070.c) | `mbedtls_ssl_conf_transport` | 功能未能确认。 | 待确认 | — |
| [0x2707e](0x2707e.c) | `mbedtls_ssl_set_datagram_packing` | 功能未能确认。 | 待确认 | — |
| [0x2708a](0x2708a.c) | `mbedtls_ssl_conf_handshake_timeout` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6c 处的操作。 | 待确认 | — |
| [0x27090](0x27090.c) | `mbedtls_ssl_conf_authmode` | 功能未能确认。 | 待确认 | — |
| [0x2709e](0x2709e.c) | `mbedtls_ssl_conf_verify` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x270a4](0x270a4.c) | `mbedtls_ssl_conf_rng` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x270aa](0x270aa.c) | `mbedtls_ssl_conf_dbg` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x270b0](0x270b0.c) | `mbedtls_ssl_set_bio` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x270bc](0x270bc.c) | `mbedtls_ssl_set_mtu` | 将 param\_2 写入 param\_1 偏移 0xbc 处的字段。 | 已注释 | — |
| [0x270c2](0x270c2.c) | `mbedtls_ssl_conf_read_timeout` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x270c6](0x270c6.c) | `mbedtls_ssl_set_timer_cb` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x270d8](0x270d8.c) | `mbedtls_ssl_conf_ciphersuites` | 功能未能确认。 | 待确认 | — |
| [0x270e2](0x270e2.c) | `mbedtls_ssl_conf_ciphersuites_for_version` | 功能未能确认。 | 待确认 | — |
| [0x270f0](0x270f0.c) | `mbedtls_ssl_conf_cert_profile` | 将 param\_2 写入 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x270f4](0x270f4.c) | `mbedtls_ssl_conf_own_cert` | 功能未能确认；可见对 mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x270fa](0x270fa.c) | `mbedtls_ssl_conf_ca_chain` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x27100](0x27100.c) | `mbedtls_ssl_set_hs_own_cert` | 功能未能确认；可见对 mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x27108](0x27108.c) | `mbedtls_ssl_set_hs_ca_chain` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x27110](0x27110.c) | `mbedtls_ssl_set_hs_authmode` | 功能未能确认。 | 待确认 | — |
| [0x27116](0x27116.c) | `mbedtls_ssl_conf_psk` | 功能未能确认；可见对 mbedtls\_platform\_zeroize、mbedtls\_free 的调用。 | 待确认 | — |
| [0x271b8](0x271b8.c) | `mbedtls_ssl_set_hs_psk` | 功能未能确认；可见对 mbedtls\_platform\_zeroize、mbedtls\_free 的调用。 | 待确认 | — |
| [0x27214](0x27214.c) | `mbedtls_ssl_conf_psk_cb` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x2721a](0x2721a.c) | `mbedtls_ssl_conf_sig_hashes` | 将 param\_2 写入 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x2721e](0x2721e.c) | `mbedtls_ssl_set_hostname` | 功能未能确认；可见对 strlen、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x2728c](0x2728c.c) | `mbedtls_ssl_conf_sni` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x27292](0x27292.c) | `mbedtls_ssl_conf_max_version` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x74 处的操作。 | 待确认 | — |
| [0x2729c](0x2729c.c) | `mbedtls_ssl_conf_min_version` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x76 处的操作。 | 待确认 | — |
| [0x272a6](0x272a6.c) | `mbedtls_ssl_conf_max_frag_len` | 功能未能确认。 | 待确认 | — |
| [0x272dc](0x272dc.c) | `mbedtls_ssl_conf_legacy_renegotiation` | 功能未能确认。 | 待确认 | — |
| [0x272ea](0x272ea.c) | `mbedtls_ssl_conf_session_tickets` | 功能未能确认。 | 待确认 | — |
| [0x272f8](0x272f8.c) | `mbedtls_ssl_get_bytes_avail` | 功能未能确认。 | 待确认 | — |
| [0x27302](0x27302.c) | `mbedtls_ssl_check_pending` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x273c4](0x273c4.c) | `mbedtls_ssl_get_verify_result` | 功能未能确认。 | 待确认 | — |
| [0x273d8](0x273d8.c) | `mbedtls_ssl_get_ciphersuite` | 功能未能确认；可见对 mbedtls\_ssl\_get\_ciphersuite\_name 的调用。 | 待确认 | — |
| [0x273e8](0x273e8.c) | `mbedtls_ssl_get_version` | 功能未能确认；根据 iVar1 分派处理分支。 | 待确认 | — |
| [0x27458](0x27458.c) | `mbedtls_ssl_get_record_expansion` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x274c4](0x274c4.c) | `mbedtls_ssl_get_max_frag_len` | 功能未能确认；检查条件 param\_1\[9\] != 0。 | 待确认 | — |
| [0x2753c](0x2753c.c) | `FUN_0002753c` | 功能未能确认；可见对 mbedtls\_ssl\_get\_max\_frag\_len、mbedtls\_ssl\_get\_record\_expansion 的调用。 | 待确认 | — |
| [0x27586](0x27586.c) | `mbedtls_ssl_get_max_out_record_payload` | 功能未能确认；可见对 mbedtls\_ssl\_get\_max\_frag\_len、mbedtls\_ssl\_get\_record\_expansion 的调用。 | 待确认 | — |
| [0x275fc](0x275fc.c) | `mbedtls_ssl_get_peer_cert` | 功能未能确认。 | 待确认 | — |
| [0x27606](0x27606.c) | `mbedtls_ssl_handshake_step` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output 的调用。 | 待确认 | — |
| [0x27628](0x27628.c) | `mbedtls_ssl_handshake` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_handshake\_step 的调用。 | 待确认 | — |
| [0x27690](0x27690.c) | `mbedtls_ssl_transform_free` | 功能未能确认；可见对 mbedtls\_cipher\_free、mbedtls\_md\_free 的调用。 | 待确认 | — |
| [0x276c2](0x276c2.c) | `mbedtls_ssl_handshake_free` | 功能未能确认；可见对 mbedtls\_sha256\_free、mbedtls\_sha512\_free 的调用。 | 待确认 | — |
| [0x2771a](0x2771a.c) | `FUN_0002771a` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_handshake\_free 的调用。 | 待确认 | — |
| [0x27784](0x27784.c) | `mbedtls_ssl_session_free` | 功能未能确认；可见对 mbedtls\_x509\_crt\_free、mbedtls\_free 的调用。 | 待确认 | — |
| [0x277ac](0x277ac.c) | `mbedtls_ssl_handshake_wrapup` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_session\_free 的调用。 | 待确认 | — |
| [0x27880](0x27880.c) | `FUN_00027880` | 功能未能确认；可见对 mbedtls\_ssl\_session\_free、memcpy 的调用。 | 待确认 | — |
| [0x278f0](0x278f0.c) | `mbedtls_ssl_set_session` | 功能未能确认；函数体调用了 FUN\_00027880。 | 待确认 | — |
| [0x27920](0x27920.c) | `mbedtls_ssl_get_session` | 功能未能确认；函数体调用了 FUN\_00027880。 | 待确认 | — |
| [0x27940](0x27940.c) | `mbedtls_ssl_free` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x27a1c](0x27a1c.c) | `mbedtls_ssl_config_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x27a24](0x27a24.c) | `mbedtls_ssl_config_defaults` | 功能未能确认；可见对 mbedtls\_ssl\_conf\_endpoint、mbedtls\_ssl\_conf\_transport 的调用。 | 待确认 | — |
| [0x27ac0](0x27ac0.c) | `mbedtls_ssl_config_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize、mbedtls\_free 的调用。 | 待确认 | — |
| [0x27b0a](0x27b0a.c) | `mbedtls_ssl_sig_from_pk` | 功能未能确认；可见对 mbedtls\_pk\_can\_do 的调用。 | 待确认 | — |
| [0x27b1a](0x27b1a.c) | `mbedtls_ssl_sig_from_pk_alg` | 功能未能确认；可见返回表达式 param\_1 == 1。 | 待确认 | — |
| [0x27b2e](0x27b2e.c) | `mbedtls_ssl_pk_alg_from_sig` | 返回表达式 param\_1 == 1 的值。 | 已注释 | — |
| [0x27b36](0x27b36.c) | `mbedtls_ssl_sig_hash_set_find` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x27b4a](0x27b4a.c) | `mbedtls_ssl_sig_hash_set_add` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x27b64](0x27b64.c) | `mbedtls_ssl_sig_hash_set_const_hash` | 功能未能确认。 | 待确认 | — |
| [0x27b6a](0x27b6a.c) | `FUN_00027b6a` | 功能未能确认；可见对 mbedtls\_ssl\_transform\_free、mbedtls\_ssl\_session\_free 的调用。 | 待确认 | — |
| [0x27cac](0x27cac.c) | `mbedtls_ssl_setup` | 功能未能确认；可见对 mbedtls\_calloc、mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x27d64](0x27d64.c) | `mbedtls_ssl_session_reset` | 功能未能确认；可见对 mbedtls\_ssl\_transform\_free、mbedtls\_free 的调用。 | 待确认 | — |
| [0x27df2](0x27df2.c) | `mbedtls_ssl_md_alg_from_hash` | 功能未能确认。 | 待确认 | — |
| [0x27dfe](0x27dfe.c) | `mbedtls_ssl_hash_from_md_alg` | 功能未能确认。 | 待确认 | — |
| [0x27e0c](0x27e0c.c) | `mbedtls_ssl_check_sig_hash` | 功能未能确认。 | 待确认 | — |
| [0x27e28](0x27e28.c) | `mbedtls_ssl_check_cert_usage` | 功能未能确认；可见对 mbedtls\_x509\_crt\_check\_key\_usage、mbedtls\_x509\_crt\_check\_extended\_key\_usage 的调用。 | 待确认 | — |
| [0x27ea0](0x27ea0.c) | `mbedtls_ssl_write_version` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x27ebe](0x27ebe.c) | `mbedtls_ssl_write_record` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_version 的调用。 | 待确认 | — |
| [0x28360](0x28360.c) | `mbedtls_ssl_flight_transmit` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output 的调用。 | 待确认 | — |
| [0x285e0](0x285e0.c) | `mbedtls_ssl_resend` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flight\_transmit 的调用。 | 待确认 | — |
| [0x28628](0x28628.c) | `mbedtls_ssl_fetch_input` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、memmove 的调用。 | 待确认 | — |
| [0x28a04](0x28a04.c) | `mbedtls_ssl_prepare_handshake_record` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_resend 的调用。 | 待确认 | — |
| [0x28c1c](0x28c1c.c) | `mbedtls_ssl_handle_message_type` | 功能未能确认；可见对 mbedtls\_ssl\_prepare\_handshake\_record、mbedtls\_debug\_print\_msg 的调用。 | 待确认 | — |
| [0x28dd8](0x28dd8.c) | `mbedtls_ssl_write_handshake_msg` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、memmove 的调用。 | 待确认 | — |
| [0x290fc](0x290fc.c) | `mbedtls_ssl_write_certificate` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_debug\_print\_crt 的调用。 | 待确认 | — |
| [0x292c0](0x292c0.c) | `mbedtls_ssl_write_change_cipher_spec` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_handshake\_msg 的调用。 | 待确认 | — |
| [0x2933c](0x2933c.c) | `mbedtls_ssl_write_finished` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_send\_flight\_completed 的调用。 | 待确认 | — |
| [0x294e0](0x294e0.c) | `mbedtls_ssl_send_alert_message` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_write\_record 的调用。 | 待确认 | — |
| [0x29594](0x29594.c) | `mbedtls_ssl_send_fatal_handshake_failure` | 将调用转交给 mbedtls\_ssl\_send\_alert\_message。 | 已注释 | — |
| [0x2959c](0x2959c.c) | `mbedtls_ssl_close_notify` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output 的调用。 | 待确认 | — |
| [0x29638](0x29638.c) | `mbedtls_ssl_write` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_handshake 的调用。 | 待确认 | — |
| [0x29790](0x29790.c) | `mbedtls_ssl_read_version` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x297ba](0x297ba.c) | `mbedtls_ssl_read_record` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、memmove 的调用。 | 待确认 | — |
| [0x2aa5c](0x2aa5c.c) | `mbedtls_ssl_parse_certificate` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_read\_record 的调用。 | 待确认 | — |
| [0x2aebc](0x2aebc.c) | `mbedtls_ssl_parse_change_cipher_spec` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_read\_record 的调用。 | 待确认 | — |
| [0x2afc8](0x2afc8.c) | `mbedtls_ssl_parse_finished` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_read\_record 的调用。 | 待确认 | — |
| [0x2b13c](0x2b13c.c) | `mbedtls_ssl_read` | 功能未能确认；可见对 mbedtls\_debug\_print\_msg、mbedtls\_ssl\_flush\_output 的调用。 | 待确认 | — |
| [0x2b3f0](0x2b3f0.c) | `mbedtls_ssl_set_calc_verify_md` | 功能未能确认；检查条件 param\_2 == 4。 | 待确认 | — |
| [0x2b424](0x2b424.c) | `mbedtls_ssl_get_key_exchange_md_tls1_2` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md\_get\_size 的调用。 | 待确认 | — |
| [0x2b530](0x2b530.c) | `mbedtls_md_list` | 返回表达式 &amp;DAT\_0003f594 的值。 | 已注释 | — |
| [0x2b53c](0x2b53c.c) | `mbedtls_md_info_from_type` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2b584](0x2b584.c) | `mbedtls_md_info_from_string` | 功能未能确认；可见对 strcmp、mbedtls\_md\_info\_from\_type 的调用。 | 待确认 | — |
| [0x2b608](0x2b608.c) | `mbedtls_md_init` | 功能未能确认。 | 待确认 | — |
| [0x2b618](0x2b618.c) | `mbedtls_md_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize、mbedtls\_free 的调用。 | 待确认 | — |
| [0x2b64c](0x2b64c.c) | `mbedtls_md_clone` | 功能未能确认；通过 iVar3 + 0x28 处的函数指针间接调用。 | 待确认 | — |
| [0x2b674](0x2b674.c) | `mbedtls_md_setup` | 功能未能确认；可见对 mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x2b6b4](0x2b6b4.c) | `mbedtls_md_init_ctx` | 将调用转交给 mbedtls\_md\_setup。 | 已注释 | — |
| [0x2b6ba](0x2b6ba.c) | `mbedtls_md_starts` | 功能未能确认；通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002b6c4） .text Thumb，入口 cbz r0, #0x2b6c6。核对间接跳转目标及返回寄存器 |
| [0x2b6d0](0x2b6d0.c) | `mbedtls_md_update` | 功能未能确认；通过 \*param\_1 + 0x14 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002b6da） .text Thumb，入口 cbz r0, #0x2b6dc。核对间接跳转目标及返回寄存器 |
| [0x2b6e4](0x2b6e4.c) | `mbedtls_md_finish` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002b6ee） .text Thumb，入口 cbz r0, #0x2b6f0。核对间接跳转目标及返回寄存器 |
| [0x2b6f8](0x2b6f8.c) | `mbedtls_md` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002b70a） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x2b718](0x2b718.c) | `mbedtls_md_hmac_starts` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x2b7e0](0x2b7e0.c) | `mbedtls_md_hmac_update` | 功能未能确认；通过 \*param\_1 + 0x14 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002b7f4） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x2b804](0x2b804.c) | `mbedtls_md_hmac_finish` | 功能未能确认；通过 iVar1 + 0x18 处的函数指针间接调用。 | 待确认 | — |
| [0x2b86c](0x2b86c.c) | `mbedtls_md_hmac_reset` | 功能未能确认；通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002b892） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x2b89c](0x2b89c.c) | `mbedtls_md_hmac` | 功能未能确认；可见对 mbedtls\_md\_init、mbedtls\_md\_setup 的调用。 | 待确认 | — |
| [0x2b8fc](0x2b8fc.c) | `mbedtls_md_process` | 功能未能确认；通过 \*param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002b906） .text Thumb，入口 cbz r0, #0x2b908。核对间接跳转目标及返回寄存器 |
| [0x2b910](0x2b910.c) | `mbedtls_md_get_size` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2b916](0x2b916.c) | `mbedtls_md_get_type` | 功能未能确认。 | 待确认 | — |
| [0x2b91c](0x2b91c.c) | `mbedtls_md_get_name` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2b924](0x2b924.c) | `FUN_0002b924` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag、mbedtls\_rsa\_import\_raw 的调用。 | 待确认 | — |
| [0x2b9e8](0x2b9e8.c) | `FUN_0002b9e8` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_asn1\_get\_tag 的调用。 | 待确认 | — |
| [0x2bbe0](0x2bbe0.c) | `FUN_0002bbe0` | 功能未能确认；可见对 mbedtls\_asn1\_get\_alg、mbedtls\_oid\_get\_pk\_alg 的调用。 | 待确认 | — |
| [0x2bc38](0x2bc38.c) | `FUN_0002bc38` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag、mbedtls\_asn1\_get\_int 的调用。 | 待确认 | — |
| [0x2bcec](0x2bcec.c) | `mbedtls_pk_parse_subpubkey` | 功能未能确认；可见对 mbedtls\_asn1\_get\_tag、mbedtls\_asn1\_get\_bitstring\_null 的调用。 | 待确认 | — |
| [0x2bd98](0x2bd98.c) | `mbedtls_pk_parse_key` | 功能未能确认；可见对 mbedtls\_pem\_init、mbedtls\_pem\_read\_buffer 的调用。 | 待确认 | — |
| [0x2bec4](0x2bec4.c) | `mbedtls_pk_parse_public_key` | 功能未能确认；可见对 mbedtls\_pem\_init、mbedtls\_pem\_read\_buffer 的调用。 | 待确认 | — |
| [0x2c0d0](0x2c0d0.c) | `mbedtls_pem_init` | 功能未能确认。 | 待确认 | — |
| [0x2c0e0](0x2c0e0.c) | `mbedtls_pem_read_buffer` | 功能未能确认；可见对 strstr、strlen 的调用。 | 待确认 | — |
| [0x2c1f8](0x2c1f8.c) | `mbedtls_pem_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize、mbedtls\_free 的调用。 | 待确认 | — |
| [0x2c220](0x2c220.c) | `mbedtls_platform_zeroize` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_000536d8 的调用。 | 待确认 | — |
| [0x2c230](0x2c230.c) | `FUN_0002c230` | 功能未能确认；可见调用方 mbedtls\_cipher\_update。 | 待确认 | — |
| [0x2c300](0x2c300.c) | `mbedtls_cipher_list` | 功能未能确认；可见将 1 写入 DAT\_00053774 的操作。 | 待确认 | — |
| [0x2c348](0x2c348.c) | `mbedtls_cipher_info_from_type` | 功能未能确认。 | 待确认 | — |
| [0x2c36c](0x2c36c.c) | `mbedtls_cipher_info_from_string` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x2c3a0](0x2c3a0.c) | `mbedtls_cipher_info_from_values` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2c3d4](0x2c3d4.c) | `mbedtls_cipher_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2c3dc](0x2c3dc.c) | `mbedtls_cipher_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x2c3fc](0x2c3fc.c) | `mbedtls_cipher_setkey` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002c428） .text Thumb，入口 push {r4, r5}。核对间接跳转目标及返回寄存器 |
| [0x2c43c](0x2c43c.c) | `mbedtls_cipher_set_iv` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2c47c](0x2c47c.c) | `mbedtls_cipher_reset` | 功能未能确认。 | 待确认 | — |
| [0x2c494](0x2c494.c) | `mbedtls_cipher_update` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002c4f6） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x2c654](0x2c654.c) | `mbedtls_cipher_finish` | 功能未能确认；检查条件 param\_1\[2\] == 1。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002c6f2） .text Thumb，入口 push {r0, r1, r2, r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x2c720](0x2c720.c) | `mbedtls_cipher_set_padding_mode` | 功能未能确认；检查条件 param\_2 == 3。 | 待确认 | — |
| [0x2c784](0x2c784.c) | `mbedtls_cipher_setup` | 功能未能确认；可见对 mbedtls\_cipher\_set\_padding\_mode 的调用。 | 待确认 | — |
| [0x2c7c0](0x2c7c0.c) | `mbedtls_cipher_crypt` | 功能未能确认；可见对 mbedtls\_cipher\_set\_iv、mbedtls\_cipher\_reset 的调用。 | 待确认 | — |
| [0x2c804](0x2c804.c) | `mbedtls_base64_encode` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x2c924](0x2c924.c) | `mbedtls_base64_decode` | 功能未能确认；检查 param\_4\[uVar9\] 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x2ca74](0x2ca74.c) | `FUN_0002ca74` | 功能未能确认。 | 待确认 | — |
| [0x2caa4](0x2caa4.c) | `FUN_0002caa4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2cb24](0x2cb24.c) | `FUN_0002cb24` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2cb8a](0x2cb8a.c) | `FUN_0002cb8a` | 功能未能确认；可见对 mbedtls\_md\_info\_from\_type、mbedtls\_md 的调用。 | 待确认 | — |
| [0x2cbec](0x2cbec.c) | `FUN_0002cbec` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2cc0a](0x2cc0a.c) | `FUN_0002cc0a` | 功能未能确认；可见对 mbedtls\_pk\_get\_type、mbedtls\_pk\_get\_bitlen 的调用。 | 待确认 | — |
| [0x2cc38](0x2cc38.c) | `mbedtls_x509_crt_info` | 功能未能确认；可见对 snprintf、mbedtls\_x509\_serial\_gets 的调用。 | 待确认 | — |
| [0x2d35c](0x2d35c.c) | `mbedtls_x509_crt_verify_info` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2d3e8](0x2d3e8.c) | `mbedtls_x509_crt_check_key_usage` | 功能未能确认。 | 待确认 | — |
| [0x2d424](0x2d424.c) | `FUN_0002d424` | 功能未能确认；可见对 mbedtls\_x509\_crt\_check\_key\_usage、mbedtls\_x509\_time\_is\_past 的调用。 | 待确认 | — |
| [0x2d4b2](0x2d4b2.c) | `mbedtls_x509_crt_check_extended_key_usage` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2d508](0x2d508.c) | `mbedtls_x509_crt_verify_with_profile` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 待确认 | — |
| [0x2d770](0x2d770.c) | `mbedtls_x509_crt_verify` | 将调用转交给 mbedtls\_x509\_crt\_verify\_with\_profile，不传入参数。 | 已注释 | — |
| [0x2d7a0](0x2d7a0.c) | `mbedtls_x509_crt_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2d7aa](0x2d7aa.c) | `mbedtls_x509_crt_free` | 功能未能确认；可见对 mbedtls\_pk\_free、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x2d85c](0x2d85c.c) | `mbedtls_x509_crt_parse_der` | 功能未能确认；可见对 mbedtls\_calloc、mbedtls\_x509\_crt\_init 的调用。 | 待确认 | — |
| [0x2df08](0x2df08.c) | `mbedtls_x509_crt_parse` | 功能未能确认；可见对 strstr、mbedtls\_pem\_init 的调用。 | 待确认 | — |
| [0x2dff8](0x2dff8.c) | `FUN_0002dff8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e024](0x2e024.c) | `mbedtls_oid_get_attr_short_name` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e05c](0x2e05c.c) | `mbedtls_oid_get_x509_ext_type` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e094](0x2e094.c) | `mbedtls_oid_get_extended_key_usage` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e0cc](0x2e0cc.c) | `mbedtls_oid_get_sig_alg_desc` | 功能未能确认；函数体调用了 FUN\_0002dff8。 | 待确认 | — |
| [0x2e0e6](0x2e0e6.c) | `mbedtls_oid_get_sig_alg` | 功能未能确认；函数体调用了 FUN\_0002dff8。 | 待确认 | — |
| [0x2e106](0x2e106.c) | `mbedtls_oid_get_oid_by_sig_alg` | 功能未能确认。 | 待确认 | — |
| [0x2e134](0x2e134.c) | `mbedtls_oid_get_pk_alg` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e16c](0x2e16c.c) | `mbedtls_oid_get_oid_by_pk_alg` | 功能未能确认。 | 待确认 | — |
| [0x2e198](0x2e198.c) | `mbedtls_oid_get_cipher_alg` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e1d0](0x2e1d0.c) | `mbedtls_oid_get_md_alg` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e208](0x2e208.c) | `mbedtls_oid_get_oid_by_md` | 功能未能确认。 | 待确认 | — |
| [0x2e234](0x2e234.c) | `mbedtls_oid_get_md_hmac` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e26c](0x2e26c.c) | `mbedtls_oid_get_numeric_string` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2e310](0x2e310.c) | `FUN_0002e310` | 功能未能确认；可见将 99 写入 DAT\_000537a0 的操作。 | 待确认 | — |
| [0x2e534](0x2e534.c) | `mbedtls_aes_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2e53e](0x2e53e.c) | `mbedtls_aes_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x2e54a](0x2e54a.c) | `mbedtls_aes_setkey_enc` | 功能未能确认；可见将 1 写入 DAT\_000559a0 的操作。 | 待确认 | — |
| [0x2e76c](0x2e76c.c) | `mbedtls_aes_setkey_dec` | 功能未能确认；可见对 mbedtls\_aes\_init、mbedtls\_aes\_setkey\_enc 的调用。 | 待确认 | — |
| [0x2e884](0x2e884.c) | `mbedtls_internal_aes_encrypt` | 功能未能确认。 | 待确认 | — |
| [0x2ebd4](0x2ebd4.c) | `mbedtls_aes_encrypt` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2ebd8](0x2ebd8.c) | `mbedtls_internal_aes_decrypt` | 功能未能确认。 | 待确认 | — |
| [0x2ef24](0x2ef24.c) | `mbedtls_aes_decrypt` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2ef28](0x2ef28.c) | `mbedtls_aes_crypt_ecb` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2ef44](0x2ef44.c) | `mbedtls_aes_crypt_cbc` | 功能未能确认；可见对 mbedtls\_aes\_crypt\_ecb 的调用。 | 待确认 | — |
| [0x2f016](0x2f016.c) | `mbedtls_aes_crypt_cfb128` | 功能未能确认；可见对 mbedtls\_aes\_crypt\_ecb 的调用。 | 待确认 | — |
| [0x2f084](0x2f084.c) | `mbedtls_aes_crypt_cfb8` | 功能未能确认；可见对 mbedtls\_aes\_crypt\_ecb 的调用。 | 待确认 | — |
| [0x2f104](0x2f104.c) | `FUN_0002f104` | 功能未能确认；可见调用方 mbedtls\_mpi\_read\_string。 | 待确认 | — |
| [0x2f13e](0x2f13e.c) | `FUN_0002f13e` | 功能未能确认；可见调用方 mbedtls\_mpi\_sub\_abs。 | 待确认 | — |
| [0x2f194](0x2f194.c) | `FUN_0002f194` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x2f686](0x2f686.c) | `mbedtls_mpi_init` | 功能未能确认。 | 待确认 | — |
| [0x2f694](0x2f694.c) | `mbedtls_mpi_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize、mbedtls\_free 的调用。 | 待确认 | — |
| [0x2f6b8](0x2f6b8.c) | `mbedtls_mpi_grow` | 功能未能确认；可见对 mbedtls\_calloc、memcpy 的调用。 | 待确认 | — |
| [0x2f704](0x2f704.c) | `mbedtls_mpi_shrink` | 功能未能确认；可见对 mbedtls\_mpi\_grow、mbedtls\_calloc 的调用。 | 待确认 | — |
| [0x2f762](0x2f762.c) | `mbedtls_mpi_copy` | 功能未能确认；可见对 mbedtls\_mpi\_free、mbedtls\_mpi\_grow 的调用。 | 待确认 | — |
| [0x2f7ba](0x2f7ba.c) | `mbedtls_mpi_swap` | 功能未能确认。 | 待确认 | — |
| [0x2f7ea](0x2f7ea.c) | `mbedtls_mpi_safe_cond_assign` | 功能未能确认；可见对 mbedtls\_mpi\_grow 的调用。 | 待确认 | — |
| [0x2f84e](0x2f84e.c) | `mbedtls_mpi_safe_cond_swap` | 功能未能确认；可见对 mbedtls\_mpi\_grow 的调用。 | 待确认 | — |
| [0x2f8ca](0x2f8ca.c) | `mbedtls_mpi_lset` | 功能未能确认；可见对 mbedtls\_mpi\_grow 的调用。 | 待确认 | — |
| [0x2f902](0x2f902.c) | `mbedtls_mpi_get_bit` | 功能未能确认。 | 待确认 | — |
| [0x2f924](0x2f924.c) | `mbedtls_mpi_set_bit` | 功能未能确认；可见对 mbedtls\_mpi\_grow 的调用。 | 待确认 | — |
| [0x2f976](0x2f976.c) | `mbedtls_mpi_lsb` | 功能未能确认；可见返回表达式 iVar1 + uVar3。 | 待确认 | — |
| [0x2f9aa](0x2f9aa.c) | `mbedtls_mpi_bitlen` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2f9e0](0x2f9e0.c) | `mbedtls_mpi_size` | 功能未能确认；可见对 mbedtls\_mpi\_bitlen 的调用。 | 待确认 | — |
| [0x2f9ec](0x2f9ec.c) | `mbedtls_mpi_read_binary` | 功能未能确认；可见对 mbedtls\_mpi\_free、mbedtls\_mpi\_init 的调用。 | 待确认 | — |
| [0x2fa54](0x2fa54.c) | `mbedtls_mpi_write_binary` | 功能未能确认；可见对 mbedtls\_mpi\_size 的调用。 | 待确认 | — |
| [0x2fa9a](0x2fa9a.c) | `mbedtls_mpi_shift_l` | 功能未能确认；可见对 mbedtls\_mpi\_bitlen、mbedtls\_mpi\_grow 的调用。 | 待确认 | — |
| [0x2fb3c](0x2fb3c.c) | `mbedtls_mpi_shift_r` | 功能未能确认；可见对 mbedtls\_mpi\_lset 的调用。 | 待确认 | — |
| [0x2fbb4](0x2fbb4.c) | `mbedtls_mpi_cmp_abs` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fc16](0x2fc16.c) | `FUN_0002fc16` | 功能未能确认；可见对 memcpy、mbedtls\_mpi\_cmp\_abs 的调用。 | 待确认 | — |
| [0x2fcde](0x2fcde.c) | `mbedtls_mpi_cmp_mpi` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fd60](0x2fd60.c) | `mbedtls_mpi_cmp_int` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_mpi 的调用。 | 待确认 | — |
| [0x2fd8c](0x2fd8c.c) | `mbedtls_mpi_add_abs` | 功能未能确认；可见对 mbedtls\_mpi\_copy、mbedtls\_mpi\_grow 的调用。 | 待确认 | — |
| [0x2fe40](0x2fe40.c) | `mbedtls_mpi_sub_abs` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_abs、mbedtls\_mpi\_init 的调用。 | 待确认 | — |
| [0x2febc](0x2febc.c) | `mbedtls_mpi_add_mpi` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_abs、mbedtls\_mpi\_sub\_abs 的调用。 | 待确认 | — |
| [0x2ff00](0x2ff00.c) | `mbedtls_mpi_sub_mpi` | 功能未能确认；可见对 mbedtls\_mpi\_add\_abs、mbedtls\_mpi\_cmp\_abs 的调用。 | 待确认 | — |
| [0x2ff46](0x2ff46.c) | `mbedtls_mpi_add_int` | 功能未能确认；可见对 mbedtls\_mpi\_add\_mpi 的调用。 | 待确认 | — |
| [0x2ff72](0x2ff72.c) | `mbedtls_mpi_sub_int` | 功能未能确认；可见对 mbedtls\_mpi\_sub\_mpi 的调用。 | 待确认 | — |
| [0x2ff9e](0x2ff9e.c) | `mbedtls_mpi_mul_mpi` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_copy 的调用。 | 待确认 | — |
| [0x3006a](0x3006a.c) | `mbedtls_mpi_mul_int` | 功能未能确认；可见对 mbedtls\_mpi\_mul\_mpi 的调用。 | 待确认 | — |
| [0x30084](0x30084.c) | `mbedtls_mpi_read_string` | 功能未能确认；可见对 mbedtls\_mpi\_init、strlen 的调用。 | 待确认 | — |
| [0x301aa](0x301aa.c) | `mbedtls_mpi_div_mpi` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init 的调用。 | 待确认 | — |
| [0x30542](0x30542.c) | `mbedtls_mpi_div_int` | 功能未能确认；可见对 mbedtls\_mpi\_div\_mpi 的调用。 | 待确认 | — |
| [0x3056c](0x3056c.c) | `mbedtls_mpi_mod_mpi` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_div\_mpi 的调用。 | 待确认 | — |
| [0x305d0](0x305d0.c) | `mbedtls_mpi_mod_int` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x30648](0x30648.c) | `FUN_00030648` | 功能未能确认；可见对 mbedtls\_mpi\_mod\_int、mbedtls\_mpi\_div\_int 的调用。 | 待确认 | — |
| [0x306b6](0x306b6.c) | `mbedtls_mpi_write_string` | 功能未能确认；可见对 mbedtls\_mpi\_bitlen、mbedtls\_mpi\_init 的调用。 | 待确认 | — |
| [0x307c4](0x307c4.c) | `FUN_000307c4` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_mod\_int 的调用。 | 待确认 | — |
| [0x30814](0x30814.c) | `mbedtls_mpi_exp_mod` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init 的调用。 | 待确认 | — |
| [0x30c84](0x30c84.c) | `mbedtls_mpi_gcd` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_copy 的调用。 | 待确认 | — |
| [0x30d96](0x30d96.c) | `mbedtls_mpi_fill_random` | 功能未能确认；可见对 mbedtls\_mpi\_read\_binary、mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x30dda](0x30dda.c) | `FUN_00030dda` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_sub\_int 的调用。 | 待确认 | — |
| [0x30ff4](0x30ff4.c) | `mbedtls_mpi_inv_mod` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int、mbedtls\_mpi\_init 的调用。 | 待确认 | — |
| [0x312f2](0x312f2.c) | `mbedtls_mpi_is_prime` | 功能未能确认；可见对 mbedtls\_mpi\_cmp\_int 的调用。 | 待确认 | — |
| [0x3134c](0x3134c.c) | `mbedtls_mpi_gen_prime` | 功能未能确认；可见对 mbedtls\_mpi\_init、mbedtls\_mpi\_fill\_random 的调用。 | 待确认 | — |
| [0x3149c](0x3149c.c) | `FUN_0003149c` | 功能未能确认；可见对 mbedtls\_aes\_free、mbedtls\_free 的调用。 | 待确认 | — |
| [0x314ae](0x314ae.c) | `FUN_000314ae` | 功能未能确认；可见对 mbedtls\_calloc、mbedtls\_aes\_init 的调用。 | 待确认 | — |
| [0x314e0](0x314e0.c) | `mbedtls_sha512_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x314e8](0x314e8.c) | `mbedtls_sha512_free` | 功能未能确认；可见对 mbedtls\_platform\_zeroize 的调用。 | 待确认 | — |
| [0x314f2](0x314f2.c) | `mbedtls_sha512_clone` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x314fc](0x314fc.c) | `mbedtls_sha512_starts_ret` | 功能未能确认；可见将 0xf3bcc908 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x31630](0x31630.c) | `mbedtls_sha512_starts` | 将调用转交给 mbedtls\_sha512\_starts\_ret，不传入参数。 | 已注释 | — |
| [0x31634](0x31634.c) | `mbedtls_internal_sha512_process` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x3233c](0x3233c.c) | `mbedtls_sha512_process` | 将调用转交给 mbedtls\_internal\_sha512\_process，不传入参数。 | 已注释 | — |
| [0x32340](0x32340.c) | `mbedtls_sha512_update_ret` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x323f0](0x323f0.c) | `mbedtls_sha512_update` | 将调用转交给 mbedtls\_sha512\_update\_ret，不传入参数。 | 已注释 | — |
| [0x323f4](0x323f4.c) | `mbedtls_sha512_finish_ret` | 功能未能确认；可见对 mbedtls\_internal\_sha512\_process 的调用。 | 待确认 | — |
| [0x326e4](0x326e4.c) | `mbedtls_sha512_finish` | 将调用转交给 mbedtls\_sha512\_finish\_ret，不传入参数。 | 已注释 | — |
| [0x326e8](0x326e8.c) | `mbedtls_sha512_ret` | 功能未能确认；可见对 mbedtls\_sha512\_init、mbedtls\_sha512\_starts\_ret 的调用。 | 待确认 | — |
| [0x32730](0x32730.c) | `mbedtls_sha512` | 将调用转交给 mbedtls\_sha512\_ret，不传入参数。 | 已注释 | — |
| [0x32734](0x32734.c) | `FUN_00032734` | 功能未能确认；可见对 core\_hex2str、strlen 的调用。 | 待确认 | — |
| [0x327a0](0x327a0.c) | `FUN_000327a0` | 功能未能确认；可见调用方 core\_log\_get\_timestamp。 | 待确认 | — |
| [0x327f8](0x327f8.c) | `_core_log_append_date` | 功能未能确认；可见对 core\_utc2date、core\_uint2str 的调用。 | 待确认 | — |
| [0x328e0](0x328e0.c) | `FUN_000328e0` | 功能未能确认；可见对 strlen、\_core\_log\_append\_date 的调用。 | 待确认 | — |
| [0x329b4](0x329b4.c) | `FUN_000329b4` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x32b48](0x32b48.c) | `core_log_set_timestamp` | 功能未能确认；可见将 param\_3 写入 DAT\_000536f0 的操作。 | 待确认 | — |
| [0x32b68](0x32b68.c) | `core_log_get_timestamp` | 将调用转交给 FUN\_000327a0。 | 已注释 | — |
| [0x32b6c](0x32b6c.c) | `core_log` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x32be8](0x32be8.c) | `core_log1` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x32c48](0x32c48.c) | `core_log2` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x32cac](0x32cac.c) | `core_log3` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x32d14](0x32d14.c) | `core_log_hexdump` | 功能未能确认；可见对 strlen、core\_hex2str 的调用。 | 待确认 | — |
| [0x32e38](0x32e38.c) | `core_global_init` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x32e68](0x32e68.c) | `core_global_alink_id_next` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x32e9c](0x32e9c.c) | `core_global_set_mqtt_backup_ip` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x32eec](0x32eec.c) | `core_global_get_mqtt_backup_ip` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x32f28](0x32f28.c) | `core_global_deinit` | 功能未能确认；通过 param\_1 + 0x38 处的函数指针间接调用。 | 待确认 | — |
| [0x32f5c](0x32f5c.c) | `core_str2uint` | 功能未能确认。 | 待确认 | — |
| [0x32f8c](0x32f8c.c) | `core_str2uint64` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x32fd0](0x32fd0.c) | `core_uint2str` | 功能未能确认；函数体调用了 FUN\_00038594。 | 待确认 | — |
| [0x33038](0x33038.c) | `core_int2hexstr` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x330d4](0x330d4.c) | `core_uint642str` | 功能未能确认；函数体调用了 FUN\_00038900。 | 待确认 | — |
| [0x33152](0x33152.c) | `core_int2str` | 功能未能确认；函数体调用了 FUN\_00038860。 | 待确认 | — |
| [0x331f6](0x331f6.c) | `core_hex2str` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x33238](0x33238.c) | `core_str2hex` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x332c0](0x332c0.c) | `core_strdup` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x33314](0x33314.c) | `core_sprintf` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x333fc](0x333fc.c) | `core_json_value` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x334e8](0x334e8.c) | `core_utc2date` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x33630](0x33630.c) | `core_sha256_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x33638](0x33638.c) | `core_sha256_free` | 功能未能确认。 | 待确认 | — |
| [0x3364c](0x3364c.c) | `core_sha256_starts` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a 处的操作。 | 待确认 | — |
| [0x336a0](0x336a0.c) | `core_sha256_process` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x337f4](0x337f4.c) | `core_sha256_update` | 功能未能确认；可见对 CARRY4、memcpy 的调用。 | 待确认 | — |
| [0x3387c](0x3387c.c) | `core_sha256_finish` | 功能未能确认；可见对 core\_sha256\_update 的调用。 | 待确认 | — |
| [0x33960](0x33960.c) | `core_sha256` | 功能未能确认；可见对 core\_sha256\_init、core\_sha256\_starts 的调用。 | 待确认 | — |
| [0x33994](0x33994.c) | `core_hmac_sha256` | 功能未能确认；可见对 memcpy、core\_sha256\_init 的调用。 | 待确认 | — |
| [0x33a84](0x33a84.c) | `core_auth_tls_psk` | 功能未能确认；可见对 core\_sprintf、strlen 的调用。 | 待确认 | — |
| [0x33b6c](0x33b6c.c) | `core_auth_mqtt_username` | 功能未能确认；可见对 core\_sprintf 的调用。 | 待确认 | — |
| [0x33b90](0x33b90.c) | `core_auth_mqtt_password` | 功能未能确认；可见对 core\_sprintf、strlen 的调用。 | 待确认 | — |
| [0x33c44](0x33c44.c) | `core_auth_mqtt_clientid` | 功能未能确认；可见对 core\_sprintf 的调用。 | 待确认 | — |
| [0x33c84](0x33c84.c) | `core_auth_http_body` | 功能未能确认；可见对 core\_sprintf、strlen 的调用。 | 待确认 | — |
| [0x33d3c](0x33d3c.c) | `FUN_00033d3c` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00033d58） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x33d5a](0x33d5a.c) | `FUN_00033d5a` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00033d76） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x33d78](0x33d78.c) | `FUN_00033d78` | 功能未能确认；可见对 core\_log 的调用。 | 待确认 | — |
| [0x33dd8](0x33dd8.c) | `FUN_00033dd8` | 功能未能确认；可见对 core\_log 的调用。 | 待确认 | — |
| [0x33e2c](0x33e2c.c) | `core_http_init` | 功能未能确认；可见对 aiot\_sysdep\_get\_portfile 的调用。 | 待确认 | — |
| [0x33e94](0x33e94.c) | `core_http_setopt` | 功能未能确认；可见对 core\_strdup 的调用。 | 待确认 | — |
| [0x33f94](0x33f94.c) | `core_http_connect` | 功能未能确认；可见对 strlen、strchr 的调用。 | 待确认 | — |
| [0x34130](0x34130.c) | `core_http_send` | 功能未能确认；可见对 core\_uint2str、core\_sprintf 的调用。 | 待确认 | — |
| [0x342c8](0x342c8.c) | `core_http_recv` | 功能未能确认；可见对 core\_log2、memcmp 的调用。 | 待确认 | — |
| [0x3464c](0x3464c.c) | `core_http_deinit` | 功能未能确认；通过 \*piVar2 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x346e8](0x346e8.c) | `FUN_000346e8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x346ea](0x346ea.c) | `core_diag_set_cb` | 功能未能确认；可见将 0x346e9 写入 DAT\_00053700 的操作。 | 待确认 | — |
| [0x34720](0x34720.c) | `core_diag` | 功能未能确认；可见对 core\_log\_get\_timestamp 的调用。 | 待确认 | — |
| [0x34758](0x34758.c) | `FUN_00034758` | 功能未能确认；可见调用方 core\_mqtt\_setopt。 | 待确认 | — |
| [0x34766](0x34766.c) | `FUN_00034766` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003478a） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x3478c](0x3478c.c) | `FUN_0003478c` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000347b0） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x347b2](0x347b2.c) | `FUN_000347b2` | 功能未能确认；检查条件 param\_1\[7\] != 0。 | 待确认 | — |
| [0x347e2](0x347e2.c) | `FUN_000347e2` | 功能未能确认；可见调用方 aiot\_mqtt\_pub。 | 待确认 | — |
| [0x347fe](0x347fe.c) | `FUN_000347fe` | 功能未能确认；可见调用方 aiot\_mqtt\_pub。 | 待确认 | — |
| [0x3482c](0x3482c.c) | `FUN_0003482c` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x3486c](0x3486c.c) | `FUN_0003486c` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x348ac](0x348ac.c) | `FUN_000348ac` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x348e6](0x348e6.c) | `FUN_000348e6` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00034916） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x34928](0x34928.c) | `FUN_00034928` | 功能未能确认；可见调用方 aiot\_mqtt\_recv。 | 待确认 | — |
| [0x3497c](0x3497c.c) | `FUN_0003497c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x34aa4](0x34aa4.c) | `FUN_00034aa4` | 功能未能确认；通过 \*param\_1 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x34ad4](0x34ad4.c) | `FUN_00034ad4` | 功能未能确认；可见调用方 aiot\_mqtt\_setopt。 | 待确认 | — |
| [0x34b20](0x34b20.c) | `FUN_00034b20` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x34b84](0x34b84.c) | `FUN_00034b84` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 待确认 | — |
| [0x34c7c](0x34c7c.c) | `FUN_00034c7c` | 功能未能确认；可见对 core\_diag 的调用。 | 待确认 | — |
| [0x34d10](0x34d10.c) | `FUN_00034d10` | 功能未能确认；通过 iVar1 + -8 处的函数指针间接调用。 | 待确认 | — |
| [0x34d38](0x34d38.c) | `FUN_00034d38` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x34dc4](0x34dc4.c) | `FUN_00034dc4` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x34ddc](0x34ddc.c) | `FUN_00034ddc` | 功能未能确认；可见对 core\_auth\_mqtt\_username、core\_auth\_mqtt\_password 的调用。 | 待确认 | — |
| [0x35500](0x35500.c) | `_core_mqtt_topic_compare` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3556c](0x3556c.c) | `FUN_0003556c` | 功能未能确认；可见对 core\_log2、core\_log\_hexdump 的调用。 | 待确认 | — |
| [0x356b0](0x356b0.c) | `core_mqtt_setopt` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x3582c](0x3582c.c) | `aiot_mqtt_init` | 功能未能确认；可见对 aiot\_sysdep\_get\_portfile、core\_global\_init 的调用。 | 待确认 | — |
| [0x3592c](0x3592c.c) | `aiot_mqtt_setopt` | 功能未能确认；可见对 core\_strdup、strlen 的调用。 | 待确认 | — |
| [0x35c84](0x35c84.c) | `aiot_mqtt_deinit` | 功能未能确认；可见对 core\_global\_deinit 的调用。 | 待确认 | — |
| [0x35e74](0x35e74.c) | `aiot_mqtt_connect` | 功能未能确认；可见对 core\_log、core\_log1 的调用。 | 待确认 | — |
| [0x35f38](0x35f38.c) | `aiot_mqtt_disconnect` | 功能未能确认；可见对 core\_log 的调用。 | 待确认 | — |
| [0x36028](0x36028.c) | `aiot_mqtt_heartbeat` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x36034](0x36034.c) | `aiot_mqtt_process` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0x36188](0x36188.c) | `_core_mqtt_append_rid` | 功能未能确认；可见对 core\_log\_get\_timestamp、strlen 的调用。 | 待确认 | — |
| [0x36230](0x36230.c) | `_core_mqtt_compress` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x36288](0x36288.c) | `aiot_mqtt_pub` | 功能未能确认；可见对 strlen、core\_log1 的调用。 | 待确认 | — |
| [0x36604](0x36604.c) | `aiot_mqtt_sub` | 功能未能确认；可见对 strlen、core\_log2 的调用。 | 待确认 | — |
| [0x366d8](0x366d8.c) | `aiot_mqtt_unsub` | 功能未能确认；可见对 strlen、core\_log2 的调用。 | 待确认 | — |
| [0x367ec](0x367ec.c) | `aiot_mqtt_recv` | 功能未能确认；可见对 CARRY4、core\_log 的调用。 | 待确认 | — |
| [0x36ea2](0x36ea2.c) | `core_mqtt_get_product_key` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x36ea8](0x36ea8.c) | `core_mqtt_get_device_name` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x36eae](0x36eae.c) | `core_mqtt_get_port` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x36eb4](0x36eb4.c) | `core_mqtt_get_nwkstats` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x36edc](0x36edc.c) | `aiot_state_set_logcb` | 功能未能确认。 | 待确认 | — |
| [0x36ef4](0x36ef4.c) | `FUN_00036ef4` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00036f10） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x36f12](0x36f12.c) | `FUN_00036f12` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00036f2e） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x36f30](0x36f30.c) | `FUN_00036f30` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00036f56） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x37094](0x37094.c) | `aiot_http_init` | 功能未能确认；可见对 core\_http\_init 的调用。 | 待确认 | — |
| [0x370ac](0x370ac.c) | `aiot_http_setopt` | 功能未能确认；可见对 core\_strdup、core\_http\_setopt 的调用。 | 待确认 | — |
| [0x3718c](0x3718c.c) | `aiot_http_auth` | 功能未能确认；可见对 core\_http\_setopt、core\_http\_connect 的调用。 | 待确认 | — |
| [0x3741c](0x3741c.c) | `aiot_http_send` | 功能未能确认；可见对 core\_http\_connect、core\_sprintf 的调用。 | 待确认 | — |
| [0x37528](0x37528.c) | `aiot_http_recv` | 功能未能确认；可见对 core\_http\_setopt、core\_http\_recv 的调用。 | 待确认 | — |
| [0x37674](0x37674.c) | `aiot_http_deinit` | 功能未能确认；可见对 core\_http\_deinit 的调用。 | 待确认 | — |
| [0x3771c](0x3771c.c) | `aiot_sysdep_set_portfile` | 将 aiot\_sysdep\_get\_adapter\_portfile() 写入 DAT\_000559d0。 | 已注释 | — |
| [0x37730](0x37730.c) | `aiot_sysdep_get_portfile` | 功能未能确认。 | 待确认 | — |
| [0x37880](0x37880.c) | `adapter_network_init` | 功能未能确认；可见对 mbedtls\_debug\_set\_threshold、mbedtls\_ssl\_init 的调用。 | 待确认 | — |
| [0x378ec](0x378ec.c) | `adapter_network_setopt` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x37adc](0x37adc.c) | `adapter_network_deinit` | 功能未能确认；可见对 mbedtls\_ssl\_close\_notify、mbedtls\_x509\_crt\_free 的调用。 | 待确认 | — |
| [0x37c28](0x37c28.c) | `_tls_network_establish` | 功能未能确认；可见对 core\_log2、core\_log 的调用。 | 待确认 | — |
| [0x3802c](0x3802c.c) | `adapter_network_establish` | 功能未能确认；可见对 core\_log2、core\_log 的调用。 | 待确认 | — |
| [0x38060](0x38060.c) | `_tls_network_recv` | 功能未能确认；可见对 mbedtls\_ssl\_conf\_read\_timeout、mbedtls\_ssl\_read 的调用。 | 待确认 | — |
| [0x38108](0x38108.c) | `adapter_network_recv` | 功能未能确认；可见对 mbedtls\_ssl\_conf\_read\_timeout、mbedtls\_ssl\_read 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00038150） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x3815c](0x3815c.c) | `_tls_network_send` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x38270](0x38270.c) | `adapter_network_send` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000382b8） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x382c4](0x382c4.c) | `aiot_sysdep_get_adapter_portfile` | 功能未能确认；可见将 param\_1 写入 DAT\_000559d4 的操作。 | 待确认 | — |
| [0x38338](0x38338.c) | `FUN_00038338` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00038368） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x38594](0x38594.c) | `FUN_00038594` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x385b0](0x385b0.c) | `FUN_000385b0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000385f0） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x385b6](0x385b6.c) | `FUN_000385b6` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000385f0） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x38844](0x38844.c) | `FUN_00038844` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x38860](0x38860.c) | `FUN_00038860` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x38900](0x38900.c) | `FUN_00038900` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x3893c](0x3893c.c) | `FUN_0003893c` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x38a50](0x38a50.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
