<!-- index_readmes.py -->

# libcurl.so · ARM:LE:32:v8 · 1e1163c7a718 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,295 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 33 · 已判定 3 · 待运行验证 30

建议从 0x18ee4 → 0x23c1c → 0x241b4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x17068–0x3f360](#range-0) · [0x3fbb2–0x57ecc](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x17068](0x17068.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x17088](0x17088.c) | `<EXTERNAL>::BIO_meth_set_create` | 通过过程链接表转发对 BIO\_meth\_set\_create 的调用。 | 已注释 | — |
| [0x17094](0x17094.c) | `<EXTERNAL>::SSL_CTX_set_srp_username` | 通过过程链接表转发对 SSL\_CTX\_set\_srp\_username 的调用。 | 已注释 | — |
| [0x170a0](0x170a0.c) | `<EXTERNAL>::OCSP_response_get1_basic` | 通过过程链接表转发对 OCSP\_response\_get1\_basic 的调用。 | 已注释 | — |
| [0x170ac](0x170ac.c) | `<EXTERNAL>::OPENSSL_sk_value` | 通过过程链接表转发对 OPENSSL\_sk\_value 的调用。 | 已注释 | — |
| [0x170b8](0x170b8.c) | `<EXTERNAL>::freeifaddrs` | 通过过程链接表转发对 freeifaddrs 的调用。 | 已注释 | — |
| [0x170c4](0x170c4.c) | `<EXTERNAL>::ENGINE_get_id` | 通过过程链接表转发对 ENGINE\_get\_id 的调用。 | 已注释 | — |
| [0x170d0](0x170d0.c) | `<EXTERNAL>::if_nametoindex` | 通过过程链接表转发对 if\_nametoindex 的调用。 | 已注释 | — |
| [0x170dc](0x170dc.c) | `<EXTERNAL>::EVP_DigestInit_ex` | 通过过程链接表转发对 EVP\_DigestInit\_ex 的调用。 | 已注释 | — |
| [0x170e8](0x170e8.c) | `<EXTERNAL>::BIO_meth_set_write` | 通过过程链接表转发对 BIO\_meth\_set\_write 的调用。 | 已注释 | — |
| [0x170f4](0x170f4.c) | `<EXTERNAL>::BIO_printf` | 通过过程链接表转发对 BIO\_printf 的调用。 | 已注释 | — |
| [0x17100](0x17100.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x1710c](0x1710c.c) | `<EXTERNAL>::MD4_Update` | 通过过程链接表转发对 MD4\_Update 的调用。 | 已注释 | — |
| [0x17118](0x17118.c) | `<EXTERNAL>::SSL_SESSION_free` | 通过过程链接表转发对 SSL\_SESSION\_free 的调用。 | 已注释 | — |
| [0x1711c](0x1711c.c) | `<EXTERNAL>::SSL_SESSION_free` | 通过过程链接表转发对 SSL\_SESSION\_free 的调用。 | 已注释 | — |
| [0x17128](0x17128.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x17138](0x17138.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x17144](0x17144.c) | `curl_multi_remove_handle` | 通过过程链接表转发对 curl\_multi\_remove\_handle 的调用。 | 已注释 | — |
| [0x17150](0x17150.c) | `<EXTERNAL>::OCSP_CERTID_free` | 通过过程链接表转发对 OCSP\_CERTID\_free 的调用。 | 已注释 | — |
| [0x1715c](0x1715c.c) | `<EXTERNAL>::geteuid` | 通过过程链接表转发对 geteuid 的调用。 | 已注释 | — |
| [0x17168](0x17168.c) | `<EXTERNAL>::OCSP_response_status` | 通过过程链接表转发对 OCSP\_response\_status 的调用。 | 已注释 | — |
| [0x17174](0x17174.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x17180](0x17180.c) | `<EXTERNAL>::EVP_PKEY_get0_RSA` | 通过过程链接表转发对 EVP\_PKEY\_get0\_RSA 的调用。 | 已注释 | — |
| [0x1718c](0x1718c.c) | `<EXTERNAL>::getsockname` | 通过过程链接表转发对 getsockname 的调用。 | 已注释 | — |
| [0x17198](0x17198.c) | `curl_url_dup` | 通过过程链接表转发对 curl\_url\_dup 的调用。 | 已注释 | — |
| [0x171a4](0x171a4.c) | `<EXTERNAL>::TLS_client_method` | 通过过程链接表转发对 TLS\_client\_method 的调用。 | 已注释 | — |
| [0x171b0](0x171b0.c) | `<EXTERNAL>::SSL_CTX_set_cipher_list` | 通过过程链接表转发对 SSL\_CTX\_set\_cipher\_list 的调用。 | 已注释 | — |
| [0x171bc](0x171bc.c) | `<EXTERNAL>::ERR_get_error` | 通过过程链接表转发对 ERR\_get\_error 的调用。 | 已注释 | — |
| [0x171c8](0x171c8.c) | `<EXTERNAL>::SSL_CTX_set_default_passwd_cb_userdata` | 通过过程链接表转发对 SSL\_CTX\_set\_default\_passwd\_cb\_userdata 的调用。 | 已注释 | — |
| [0x171d4](0x171d4.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x171e0](0x171e0.c) | `<EXTERNAL>::SSL_CTX_free` | 通过过程链接表转发对 SSL\_CTX\_free 的调用。 | 已注释 | — |
| [0x171ec](0x171ec.c) | `<EXTERNAL>::UI_method_set_reader` | 通过过程链接表转发对 UI\_method\_set\_reader 的调用。 | 已注释 | — |
| [0x171f8](0x171f8.c) | `curl_strequal` | 通过过程链接表转发对 curl\_strequal 的调用。 | 已注释 | — |
| [0x17204](0x17204.c) | `curl_multi_timeout` | 通过过程链接表转发对 curl\_multi\_timeout 的调用。 | 已注释 | — |
| [0x17210](0x17210.c) | `curl_url_cleanup` | 通过过程链接表转发对 curl\_url\_cleanup 的调用。 | 已注释 | — |
| [0x1721c](0x1721c.c) | `<EXTERNAL>::X509_load_crl_file` | 通过过程链接表转发对 X509\_load\_crl\_file 的调用。 | 已注释 | — |
| [0x17228](0x17228.c) | `<EXTERNAL>::X509_get_issuer_name` | 通过过程链接表转发对 X509\_get\_issuer\_name 的调用。 | 已注释 | — |
| [0x17234](0x17234.c) | `curl_easy_setopt` | 通过过程链接表转发对 curl\_easy\_setopt 的调用。 | 已注释 | — |
| [0x17240](0x17240.c) | `<EXTERNAL>::UI_create_method` | 通过过程链接表转发对 UI\_create\_method 的调用。 | 已注释 | — |
| [0x1724c](0x1724c.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x17258](0x17258.c) | `<EXTERNAL>::SSL_CTX_use_certificate` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate 的调用。 | 已注释 | — |
| [0x17264](0x17264.c) | `<EXTERNAL>::SSL_CTX_sess_set_new_cb` | 通过过程链接表转发对 SSL\_CTX\_sess\_set\_new\_cb 的调用。 | 已注释 | — |
| [0x17270](0x17270.c) | `<EXTERNAL>::X509_EXTENSION_get_data` | 通过过程链接表转发对 X509\_EXTENSION\_get\_data 的调用。 | 已注释 | — |
| [0x1727c](0x1727c.c) | `curl_mime_type` | 通过过程链接表转发对 curl\_mime\_type 的调用。 | 已注释 | — |
| [0x17294](0x17294.c) | `<EXTERNAL>::SSL_get_current_cipher` | 通过过程链接表转发对 SSL\_get\_current\_cipher 的调用。 | 已注释 | — |
| [0x172a0](0x172a0.c) | `<EXTERNAL>::GENERAL_NAMES_free` | 通过过程链接表转发对 GENERAL\_NAMES\_free 的调用。 | 已注释 | — |
| [0x172ac](0x172ac.c) | `<EXTERNAL>::DH_get0_key` | 通过过程链接表转发对 DH\_get0\_key 的调用。 | 已注释 | — |
| [0x172b8](0x172b8.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x172c4](0x172c4.c) | `<EXTERNAL>::ASN1_TIME_print` | 通过过程链接表转发对 ASN1\_TIME\_print 的调用。 | 已注释 | — |
| [0x172d0](0x172d0.c) | `<EXTERNAL>::MD4_Init` | 通过过程链接表转发对 MD4\_Init 的调用。 | 已注释 | — |
| [0x172dc](0x172dc.c) | `<EXTERNAL>::X509_get_X509_PUBKEY` | 通过过程链接表转发对 X509\_get\_X509\_PUBKEY 的调用。 | 已注释 | — |
| [0x172e8](0x172e8.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x172f8](0x172f8.c) | `curl_easy_escape` | 通过过程链接表转发对 curl\_easy\_escape 的调用。 | 已注释 | — |
| [0x17304](0x17304.c) | `<EXTERNAL>::SSL_get_privatekey` | 通过过程链接表转发对 SSL\_get\_privatekey 的调用。 | 已注释 | — |
| [0x17310](0x17310.c) | `<EXTERNAL>::ERR_clear_error` | 通过过程链接表转发对 ERR\_clear\_error 的调用。 | 已注释 | — |
| [0x1731c](0x1731c.c) | `<EXTERNAL>::socketpair` | 通过过程链接表转发对 socketpair 的调用。 | 已注释 | — |
| [0x17328](0x17328.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x17334](0x17334.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x17340](0x17340.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x1734c](0x1734c.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x17358](0x17358.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x17364](0x17364.c) | `<EXTERNAL>::SSL_CTX_add_client_CA` | 通过过程链接表转发对 SSL\_CTX\_add\_client\_CA 的调用。 | 已注释 | — |
| [0x17370](0x17370.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x1737c](0x1737c.c) | `<EXTERNAL>::SSL_CTX_set_ciphersuites` | 通过过程链接表转发对 SSL\_CTX\_set\_ciphersuites 的调用。 | 已注释 | — |
| [0x17388](0x17388.c) | `<EXTERNAL>::ERR_error_string_n` | 通过过程链接表转发对 ERR\_error\_string\_n 的调用。 | 已注释 | — |
| [0x17394](0x17394.c) | `<EXTERNAL>::X509_get_pubkey` | 通过过程链接表转发对 X509\_get\_pubkey 的调用。 | 已注释 | — |
| [0x173a0](0x173a0.c) | `curl_mime_filedata` | 通过过程链接表转发对 curl\_mime\_filedata 的调用。 | 已注释 | — |
| [0x173ac](0x173ac.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x173b8](0x173b8.c) | `<EXTERNAL>::PEM_X509_INFO_read_bio` | 通过过程链接表转发对 PEM\_X509\_INFO\_read\_bio 的调用。 | 已注释 | — |
| [0x173c4](0x173c4.c) | `<EXTERNAL>::OPENSSL_sk_pop` | 通过过程链接表转发对 OPENSSL\_sk\_pop 的调用。 | 已注释 | — |
| [0x173d0](0x173d0.c) | `<EXTERNAL>::UI_method_set_closer` | 通过过程链接表转发对 UI\_method\_set\_closer 的调用。 | 已注释 | — |
| [0x173dc](0x173dc.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x173ec](0x173ec.c) | `curl_mime_name` | 通过过程链接表转发对 curl\_mime\_name 的调用。 | 已注释 | — |
| [0x173f8](0x173f8.c) | `<EXTERNAL>::SSL_CTX_set_default_passwd_cb` | 通过过程链接表转发对 SSL\_CTX\_set\_default\_passwd\_cb 的调用。 | 已注释 | — |
| [0x17404](0x17404.c) | `<EXTERNAL>::SSL_write` | 通过过程链接表转发对 SSL\_write 的调用。 | 已注释 | — |
| [0x17410](0x17410.c) | `<EXTERNAL>::ENGINE_get_first` | 通过过程链接表转发对 ENGINE\_get\_first 的调用。 | 已注释 | — |
| [0x1741c](0x1741c.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x17428](0x17428.c) | `<EXTERNAL>::i2a_ASN1_OBJECT` | 通过过程链接表转发对 i2a\_ASN1\_OBJECT 的调用。 | 已注释 | — |
| [0x17434](0x17434.c) | `<EXTERNAL>::X509_EXTENSION_get_object` | 通过过程链接表转发对 X509\_EXTENSION\_get\_object 的调用。 | 已注释 | — |
| [0x17444](0x17444.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x17450](0x17450.c) | `<EXTERNAL>::SSL_set0_rbio` | 通过过程链接表转发对 SSL\_set0\_rbio 的调用。 | 已注释 | — |
| [0x1745c](0x1745c.c) | `<EXTERNAL>::BIO_puts` | 通过过程链接表转发对 BIO\_puts 的调用。 | 已注释 | — |
| [0x17468](0x17468.c) | `<EXTERNAL>::SSL_CTX_use_certificate_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_file 的调用。 | 已注释 | — |
| [0x17474](0x17474.c) | `<EXTERNAL>::X509V3_EXT_print` | 通过过程链接表转发对 X509V3\_EXT\_print 的调用。 | 已注释 | — |
| [0x17480](0x17480.c) | `<EXTERNAL>::UI_method_get_opener` | 通过过程链接表转发对 UI\_method\_get\_opener 的调用。 | 已注释 | — |
| [0x1748c](0x1748c.c) | `<EXTERNAL>::UI_get0_user_data` | 通过过程链接表转发对 UI\_get0\_user\_data 的调用。 | 已注释 | — |
| [0x17498](0x17498.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x174a4](0x174a4.c) | `<EXTERNAL>::EVP_PKEY_id` | 通过过程链接表转发对 EVP\_PKEY\_id 的调用。 | 已注释 | — |
| [0x174b0](0x174b0.c) | `curl_mime_filename` | 通过过程链接表转发对 curl\_mime\_filename 的调用。 | 已注释 | — |
| [0x174bc](0x174bc.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x174c8](0x174c8.c) | `<EXTERNAL>::PEM_write_bio_X509` | 通过过程链接表转发对 PEM\_write\_bio\_X509 的调用。 | 已注释 | — |
| [0x174d4](0x174d4.c) | `<EXTERNAL>::ENGINE_ctrl_cmd` | 通过过程链接表转发对 ENGINE\_ctrl\_cmd 的调用。 | 已注释 | — |
| [0x174e0](0x174e0.c) | `curl_url_strerror` | 通过过程链接表转发对 curl\_url\_strerror 的调用。 | 已注释 | — |
| [0x174ec](0x174ec.c) | `<EXTERNAL>::SSL_get0_alpn_selected` | 通过过程链接表转发对 SSL\_get0\_alpn\_selected 的调用。 | 已注释 | — |
| [0x174f8](0x174f8.c) | `<EXTERNAL>::UI_set_result` | 通过过程链接表转发对 UI\_set\_result 的调用。 | 已注释 | — |
| [0x17504](0x17504.c) | `<EXTERNAL>::X509_NAME_get_entry` | 通过过程链接表转发对 X509\_NAME\_get\_entry 的调用。 | 已注释 | — |
| [0x17510](0x17510.c) | `<EXTERNAL>::OCSP_resp_find_status` | 通过过程链接表转发对 OCSP\_resp\_find\_status 的调用。 | 已注释 | — |
| [0x1751c](0x1751c.c) | `<EXTERNAL>::BN_num_bits` | 通过过程链接表转发对 BN\_num\_bits 的调用。 | 已注释 | — |
| [0x17528](0x17528.c) | `curl_mime_data_cb` | 通过过程链接表转发对 curl\_mime\_data\_cb 的调用。 | 已注释 | — |
| [0x17534](0x17534.c) | `<EXTERNAL>::SSL_get_shutdown` | 通过过程链接表转发对 SSL\_get\_shutdown 的调用。 | 已注释 | — |
| [0x17540](0x17540.c) | `<EXTERNAL>::X509_NAME_ENTRY_get_data` | 通过过程链接表转发对 X509\_NAME\_ENTRY\_get\_data 的调用。 | 已注释 | — |
| [0x1754c](0x1754c.c) | `<EXTERNAL>::SSL_CTX_ctrl` | 通过过程链接表转发对 SSL\_CTX\_ctrl 的调用。 | 已注释 | — |
| [0x17558](0x17558.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x17564](0x17564.c) | `<EXTERNAL>::UI_destroy_method` | 通过过程链接表转发对 UI\_destroy\_method 的调用。 | 已注释 | — |
| [0x17570](0x17570.c) | `<EXTERNAL>::__fxstat64` | 通过过程链接表转发对 \_\_fxstat64 的调用。 | 已注释 | — |
| [0x1757c](0x1757c.c) | `<EXTERNAL>::CRYPTO_malloc` | 通过过程链接表转发对 CRYPTO\_malloc 的调用。 | 已注释 | — |
| [0x17588](0x17588.c) | `<EXTERNAL>::ASN1_STRING_get0_data` | 通过过程链接表转发对 ASN1\_STRING\_get0\_data 的调用。 | 已注释 | — |
| [0x17598](0x17598.c) | `<EXTERNAL>::EVP_DigestUpdate` | 通过过程链接表转发对 EVP\_DigestUpdate 的调用。 | 已注释 | — |
| [0x175a4](0x175a4.c) | `<EXTERNAL>::UI_get_string_type` | 通过过程链接表转发对 UI\_get\_string\_type 的调用。 | 已注释 | — |
| [0x175b0](0x175b0.c) | `<EXTERNAL>::SSL_CIPHER_get_name` | 通过过程链接表转发对 SSL\_CIPHER\_get\_name 的调用。 | 已注释 | — |
| [0x175bc](0x175bc.c) | `curl_easy_init` | 通过过程链接表转发对 curl\_easy\_init 的调用。 | 已注释 | — |
| [0x175c8](0x175c8.c) | `<EXTERNAL>::OpenSSL_version_num` | 通过过程链接表转发对 OpenSSL\_version\_num 的调用。 | 已注释 | — |
| [0x175d4](0x175d4.c) | `<EXTERNAL>::ENGINE_load_private_key` | 通过过程链接表转发对 ENGINE\_load\_private\_key 的调用。 | 已注释 | — |
| [0x175e0](0x175e0.c) | `<EXTERNAL>::UI_method_get_closer` | 通过过程链接表转发对 UI\_method\_get\_closer 的调用。 | 已注释 | — |
| [0x175ec](0x175ec.c) | `<EXTERNAL>::DSA_get0_key` | 通过过程链接表转发对 DSA\_get0\_key 的调用。 | 已注释 | — |
| [0x175f8](0x175f8.c) | `<EXTERNAL>::BIO_s_file` | 通过过程链接表转发对 BIO\_s\_file 的调用。 | 已注释 | — |
| [0x17604](0x17604.c) | `<EXTERNAL>::X509_LOOKUP_file` | 通过过程链接表转发对 X509\_LOOKUP\_file 的调用。 | 已注释 | — |
| [0x17610](0x17610.c) | `<EXTERNAL>::UI_get_input_flags` | 通过过程链接表转发对 UI\_get\_input\_flags 的调用。 | 已注释 | — |
| [0x1761c](0x1761c.c) | `<EXTERNAL>::CRYPTO_free` | 通过过程链接表转发对 CRYPTO\_free 的调用。 | 已注释 | — |
| [0x17628](0x17628.c) | `<EXTERNAL>::X509_get_version` | 通过过程链接表转发对 X509\_get\_version 的调用。 | 已注释 | — |
| [0x17634](0x17634.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x17640](0x17640.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x1764c](0x1764c.c) | `<EXTERNAL>::i2d_X509_PUBKEY` | 通过过程链接表转发对 i2d\_X509\_PUBKEY 的调用。 | 已注释 | — |
| [0x17658](0x17658.c) | `<EXTERNAL>::SSL_new` | 通过过程链接表转发对 SSL\_new 的调用。 | 已注释 | — |
| [0x17664](0x17664.c) | `<EXTERNAL>::EVP_DigestFinal_ex` | 通过过程链接表转发对 EVP\_DigestFinal\_ex 的调用。 | 已注释 | — |
| [0x17670](0x17670.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x1767c](0x1767c.c) | `<EXTERNAL>::inet_pton` | 通过过程链接表转发对 inet\_pton 的调用。 | 已注释 | — |
| [0x17688](0x17688.c) | `<EXTERNAL>::BIO_get_data` | 通过过程链接表转发对 BIO\_get\_data 的调用。 | 已注释 | — |
| [0x17694](0x17694.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x176a0](0x176a0.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x176ac](0x176ac.c) | `curl_multi_setopt` | 通过过程链接表转发对 curl\_multi\_setopt 的调用。 | 已注释 | — |
| [0x176b8](0x176b8.c) | `<EXTERNAL>::SSL_CTX_set_cert_store` | 通过过程链接表转发对 SSL\_CTX\_set\_cert\_store 的调用。 | 已注释 | — |
| [0x176c4](0x176c4.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x176d0](0x176d0.c) | `<EXTERNAL>::ASN1_STRING_print` | 通过过程链接表转发对 ASN1\_STRING\_print 的调用。 | 已注释 | — |
| [0x176dc](0x176dc.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x176ec](0x176ec.c) | `<EXTERNAL>::MD5_Final` | 通过过程链接表转发对 MD5\_Final 的调用。 | 已注释 | — |
| [0x176f8](0x176f8.c) | `<EXTERNAL>::SSL_read` | 通过过程链接表转发对 SSL\_read 的调用。 | 已注释 | — |
| [0x17708](0x17708.c) | `<EXTERNAL>::MD5_Update` | 通过过程链接表转发对 MD5\_Update 的调用。 | 已注释 | — |
| [0x17714](0x17714.c) | `<EXTERNAL>::__xpg_strerror_r` | 通过过程链接表转发对 \_\_xpg\_strerror\_r 的调用。 | 已注释 | — |
| [0x17720](0x17720.c) | `<EXTERNAL>::BIO_new` | 通过过程链接表转发对 BIO\_new 的调用。 | 已注释 | — |
| [0x1772c](0x1772c.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x17738](0x17738.c) | `<EXTERNAL>::execl` | 通过过程链接表转发对 execl 的调用。 | 已注释 | — |
| [0x17744](0x17744.c) | `<EXTERNAL>::DES_ecb_encrypt` | 通过过程链接表转发对 DES\_ecb\_encrypt 的调用。 | 已注释 | — |
| [0x17750](0x17750.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x1775c](0x1775c.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x17768](0x17768.c) | `curl_slist_append` | 通过过程链接表转发对 curl\_slist\_append 的调用。 | 已注释 | — |
| [0x17774](0x17774.c) | `<EXTERNAL>::SSL_CTX_use_PrivateKey` | 通过过程链接表转发对 SSL\_CTX\_use\_PrivateKey 的调用。 | 已注释 | — |
| [0x17780](0x17780.c) | `curl_mvaprintf` | 通过过程链接表转发对 curl\_mvaprintf 的调用。 | 已注释 | — |
| [0x1778c](0x1778c.c) | `curl_mime_init` | 通过过程链接表转发对 curl\_mime\_init 的调用。 | 已注释 | — |
| [0x17798](0x17798.c) | `<EXTERNAL>::X509_get0_signature` | 通过过程链接表转发对 X509\_get0\_signature 的调用。 | 已注释 | — |
| [0x177a4](0x177a4.c) | `<EXTERNAL>::ENGINE_ctrl` | 通过过程链接表转发对 ENGINE\_ctrl 的调用。 | 已注释 | — |
| [0x177b0](0x177b0.c) | `<EXTERNAL>::SSL_CTX_get_cert_store` | 通过过程链接表转发对 SSL\_CTX\_get\_cert\_store 的调用。 | 已注释 | — |
| [0x177bc](0x177bc.c) | `<EXTERNAL>::BIO_meth_set_read` | 通过过程链接表转发对 BIO\_meth\_set\_read 的调用。 | 已注释 | — |
| [0x177c8](0x177c8.c) | `<EXTERNAL>::EVP_PKEY_get0_DSA` | 通过过程链接表转发对 EVP\_PKEY\_get0\_DSA 的调用。 | 已注释 | — |
| [0x177d4](0x177d4.c) | `<EXTERNAL>::X509_get0_extensions` | 通过过程链接表转发对 X509\_get0\_extensions 的调用。 | 已注释 | — |
| [0x177e0](0x177e0.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x177fc](0x177fc.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x17808](0x17808.c) | `curl_slist_free_all` | 通过过程链接表转发对 curl\_slist\_free\_all 的调用。 | 已注释 | — |
| [0x17814](0x17814.c) | `<EXTERNAL>::PEM_read_bio_PrivateKey` | 通过过程链接表转发对 PEM\_read\_bio\_PrivateKey 的调用。 | 已注释 | — |
| [0x17820](0x17820.c) | `<EXTERNAL>::DES_set_key_unchecked` | 通过过程链接表转发对 DES\_set\_key\_unchecked 的调用。 | 已注释 | — |
| [0x1782c](0x1782c.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x17838](0x17838.c) | `<EXTERNAL>::SSL_set_session` | 通过过程链接表转发对 SSL\_set\_session 的调用。 | 已注释 | — |
| [0x17844](0x17844.c) | `<EXTERNAL>::UI_method_set_opener` | 通过过程链接表转发对 UI\_method\_set\_opener 的调用。 | 已注释 | — |
| [0x17850](0x17850.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x1785c](0x1785c.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x17868](0x17868.c) | `<EXTERNAL>::X509_STORE_add_crl` | 通过过程链接表转发对 X509\_STORE\_add\_crl 的调用。 | 已注释 | — |
| [0x17874](0x17874.c) | `<EXTERNAL>::SSL_CTX_set_post_handshake_auth` | 通过过程链接表转发对 SSL\_CTX\_set\_post\_handshake\_auth 的调用。 | 已注释 | — |
| [0x17880](0x17880.c) | `<EXTERNAL>::__xpg_basename` | 通过过程链接表转发对 \_\_xpg\_basename 的调用。 | 已注释 | — |
| [0x17890](0x17890.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1789c](0x1789c.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x178a8](0x178a8.c) | `<EXTERNAL>::BIO_set_init` | 通过过程链接表转发对 BIO\_set\_init 的调用。 | 已注释 | — |
| [0x178b4](0x178b4.c) | `<EXTERNAL>::d2i_OCSP_RESPONSE` | 通过过程链接表转发对 d2i\_OCSP\_RESPONSE 的调用。 | 已注释 | — |
| [0x178c0](0x178c0.c) | `<EXTERNAL>::ASN1_STRING_to_UTF8` | 通过过程链接表转发对 ASN1\_STRING\_to\_UTF8 的调用。 | 已注释 | — |
| [0x178cc](0x178cc.c) | `<EXTERNAL>::SSL_CTX_use_certificate_chain_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_chain\_file 的调用。 | 已注释 | — |
| [0x178d8](0x178d8.c) | `<EXTERNAL>::i2t_ASN1_OBJECT` | 通过过程链接表转发对 i2t\_ASN1\_OBJECT 的调用。 | 已注释 | — |
| [0x178e4](0x178e4.c) | `<EXTERNAL>::EVP_MD_CTX_new` | 通过过程链接表转发对 EVP\_MD\_CTX\_new 的调用。 | 已注释 | — |
| [0x178f0](0x178f0.c) | `<EXTERNAL>::BIO_s_mem` | 通过过程链接表转发对 BIO\_s\_mem 的调用。 | 已注释 | — |
| [0x178fc](0x178fc.c) | `curl_multi_cleanup` | 通过过程链接表转发对 curl\_multi\_cleanup 的调用。 | 已注释 | — |
| [0x17908](0x17908.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x17914](0x17914.c) | `<EXTERNAL>::BIO_new_mem_buf` | 通过过程链接表转发对 BIO\_new\_mem\_buf 的调用。 | 已注释 | — |
| [0x17920](0x17920.c) | `curl_mvsnprintf` | 通过过程链接表转发对 curl\_mvsnprintf 的调用。 | 已注释 | — |
| [0x1792c](0x1792c.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x17938](0x17938.c) | `<EXTERNAL>::SSL_CTX_set_options` | 通过过程链接表转发对 SSL\_CTX\_set\_options 的调用。 | 已注释 | — |
| [0x17944](0x17944.c) | `<EXTERNAL>::SSL_alert_desc_string_long` | 通过过程链接表转发对 SSL\_alert\_desc\_string\_long 的调用。 | 已注释 | — |
| [0x17950](0x17950.c) | `<EXTERNAL>::OCSP_cert_status_str` | 通过过程链接表转发对 OCSP\_cert\_status\_str 的调用。 | 已注释 | — |
| [0x1795c](0x1795c.c) | `<EXTERNAL>::BIO_meth_set_ctrl` | 通过过程链接表转发对 BIO\_meth\_set\_ctrl 的调用。 | 已注释 | — |
| [0x17968](0x17968.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x17974](0x17974.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x17980](0x17980.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x1798c](0x1798c.c) | `<EXTERNAL>::OCSP_crl_reason_str` | 通过过程链接表转发对 OCSP\_crl\_reason\_str 的调用。 | 已注释 | — |
| [0x17998](0x17998.c) | `<EXTERNAL>::X509_STORE_add_cert` | 通过过程链接表转发对 X509\_STORE\_add\_cert 的调用。 | 已注释 | — |
| [0x179a4](0x179a4.c) | `<EXTERNAL>::OCSP_BASICRESP_free` | 通过过程链接表转发对 OCSP\_BASICRESP\_free 的调用。 | 已注释 | — |
| [0x179b0](0x179b0.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x179bc](0x179bc.c) | `<EXTERNAL>::SSL_connect` | 通过过程链接表转发对 SSL\_connect 的调用。 | 已注释 | — |
| [0x179c8](0x179c8.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x179d4](0x179d4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x179e0](0x179e0.c) | `curl_url` | 通过过程链接表转发对 curl\_url 的调用。 | 已注释 | — |
| [0x179ec](0x179ec.c) | `<EXTERNAL>::X509_PUBKEY_get0_param` | 通过过程链接表转发对 X509\_PUBKEY\_get0\_param 的调用。 | 已注释 | — |
| [0x179f8](0x179f8.c) | `<EXTERNAL>::EVP_sha1` | 通过过程链接表转发对 EVP\_sha1 的调用。 | 已注释 | — |
| [0x17a04](0x17a04.c) | `<EXTERNAL>::SSL_CTX_set_keylog_callback` | 通过过程链接表转发对 SSL\_CTX\_set\_keylog\_callback 的调用。 | 已注释 | — |
| [0x17a14](0x17a14.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x17a20](0x17a20.c) | `<EXTERNAL>::PKCS12_PBE_add` | 通过过程链接表转发对 PKCS12\_PBE\_add 的调用。 | 已注释 | — |
| [0x17a2c](0x17a2c.c) | `<EXTERNAL>::X509_get_serialNumber` | 通过过程链接表转发对 X509\_get\_serialNumber 的调用。 | 已注释 | — |
| [0x17a38](0x17a38.c) | `<EXTERNAL>::BIO_meth_free` | 通过过程链接表转发对 BIO\_meth\_free 的调用。 | 已注释 | — |
| [0x17a44](0x17a44.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x17a50](0x17a50.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x17a5c](0x17a5c.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x17a68](0x17a68.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x17a74](0x17a74.c) | `<EXTERNAL>::SSL_CTX_use_PrivateKey_file` | 通过过程链接表转发对 SSL\_CTX\_use\_PrivateKey\_file 的调用。 | 已注释 | — |
| [0x17a80](0x17a80.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x17a8c](0x17a8c.c) | `<EXTERNAL>::X509_STORE_set_flags` | 通过过程链接表转发对 X509\_STORE\_set\_flags 的调用。 | 已注释 | — |
| [0x17a98](0x17a98.c) | `<EXTERNAL>::X509_STORE_add_lookup` | 通过过程链接表转发对 X509\_STORE\_add\_lookup 的调用。 | 已注释 | — |
| [0x17aa4](0x17aa4.c) | `<EXTERNAL>::SSL_free` | 通过过程链接表转发对 SSL\_free 的调用。 | 已注释 | — |
| [0x17ab4](0x17ab4.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x17ac0](0x17ac0.c) | `curl_multi_info_read` | 通过过程链接表转发对 curl\_multi\_info\_read 的调用。 | 已注释 | — |
| [0x17acc](0x17acc.c) | `curl_mime_data` | 通过过程链接表转发对 curl\_mime\_data 的调用。 | 已注释 | — |
| [0x17ad8](0x17ad8.c) | `<EXTERNAL>::X509_get0_notBefore` | 通过过程链接表转发对 X509\_get0\_notBefore 的调用。 | 已注释 | — |
| [0x17ae4](0x17ae4.c) | `<EXTERNAL>::DES_set_odd_parity` | 通过过程链接表转发对 DES\_set\_odd\_parity 的调用。 | 已注释 | — |
| [0x17af0](0x17af0.c) | `<EXTERNAL>::ENGINE_finish` | 通过过程链接表转发对 ENGINE\_finish 的调用。 | 已注释 | — |
| [0x17afc](0x17afc.c) | `<EXTERNAL>::ENGINE_set_default` | 通过过程链接表转发对 ENGINE\_set\_default 的调用。 | 已注释 | — |
| [0x17b08](0x17b08.c) | `<EXTERNAL>::ERR_peek_last_error` | 通过过程链接表转发对 ERR\_peek\_last\_error 的调用。 | 已注释 | — |
| [0x17b14](0x17b14.c) | `<EXTERNAL>::ENGINE_free` | 通过过程链接表转发对 ENGINE\_free 的调用。 | 已注释 | — |
| [0x17b20](0x17b20.c) | `<EXTERNAL>::PEM_read_bio_X509_AUX` | 通过过程链接表转发对 PEM\_read\_bio\_X509\_AUX 的调用。 | 已注释 | — |
| [0x17b2c](0x17b2c.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x17b38](0x17b38.c) | `<EXTERNAL>::X509_STORE_up_ref` | 通过过程链接表转发对 X509\_STORE\_up\_ref 的调用。 | 已注释 | — |
| [0x17b44](0x17b44.c) | `<EXTERNAL>::SSL_get_peer_cert_chain` | 通过过程链接表转发对 SSL\_get\_peer\_cert\_chain 的调用。 | 已注释 | — |
| [0x17b50](0x17b50.c) | `<EXTERNAL>::ERR_peek_error` | 通过过程链接表转发对 ERR\_peek\_error 的调用。 | 已注释 | — |
| [0x17b5c](0x17b5c.c) | `<EXTERNAL>::setvbuf` | 通过过程链接表转发对 setvbuf 的调用。 | 已注释 | — |
| [0x17b68](0x17b68.c) | `<EXTERNAL>::__xstat64` | 通过过程链接表转发对 \_\_xstat64 的调用。 | 已注释 | — |
| [0x17b74](0x17b74.c) | `curl_multi_poll` | 通过过程链接表转发对 curl\_multi\_poll 的调用。 | 已注释 | — |
| [0x17b80](0x17b80.c) | `<EXTERNAL>::OCSP_check_validity` | 通过过程链接表转发对 OCSP\_check\_validity 的调用。 | 已注释 | — |
| [0x17b8c](0x17b8c.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x17b98](0x17b98.c) | `<EXTERNAL>::BIO_meth_new` | 通过过程链接表转发对 BIO\_meth\_new 的调用。 | 已注释 | — |
| [0x17ba4](0x17ba4.c) | `<EXTERNAL>::d2i_X509_bio` | 通过过程链接表转发对 d2i\_X509\_bio 的调用。 | 已注释 | — |
| [0x17bb0](0x17bb0.c) | `<EXTERNAL>::BIO_set_shutdown` | 通过过程链接表转发对 BIO\_set\_shutdown 的调用。 | 已注释 | — |
| [0x17bbc](0x17bbc.c) | `<EXTERNAL>::gethostname` | 通过过程链接表转发对 gethostname 的调用。 | 已注释 | — |
| [0x17bc8](0x17bc8.c) | `curl_msnprintf` | 通过过程链接表转发对 curl\_msnprintf 的调用。 | 已注释 | — |
| [0x17bd8](0x17bd8.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x17be4](0x17be4.c) | `<EXTERNAL>::X509_NAME_get_index_by_NID` | 通过过程链接表转发对 X509\_NAME\_get\_index\_by\_NID 的调用。 | 已注释 | — |
| [0x17bf0](0x17bf0.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x17bfc](0x17bfc.c) | `curl_url_get` | 通过过程链接表转发对 curl\_url\_get 的调用。 | 已注释 | — |
| [0x17c08](0x17c08.c) | `<EXTERNAL>::UI_method_set_writer` | 通过过程链接表转发对 UI\_method\_set\_writer 的调用。 | 已注释 | — |
| [0x17c14](0x17c14.c) | `<EXTERNAL>::X509_check_issued` | 通过过程链接表转发对 X509\_check\_issued 的调用。 | 已注释 | — |
| [0x17c20](0x17c20.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x17c2c](0x17c2c.c) | `<EXTERNAL>::BIO_clear_flags` | 通过过程链接表转发对 BIO\_clear\_flags 的调用。 | 已注释 | — |
| [0x17c38](0x17c38.c) | `<EXTERNAL>::SSL_CTX_check_private_key` | 通过过程链接表转发对 SSL\_CTX\_check\_private\_key 的调用。 | 已注释 | — |
| [0x17c44](0x17c44.c) | `<EXTERNAL>::SSL_get_peer_certificate` | 通过过程链接表转发对 SSL\_get\_peer\_certificate 的调用。 | 已注释 | — |
| [0x17c60](0x17c60.c) | `<EXTERNAL>::OCSP_RESPONSE_free` | 通过过程链接表转发对 OCSP\_RESPONSE\_free 的调用。 | 已注释 | — |
| [0x17c6c](0x17c6c.c) | `<EXTERNAL>::SSL_get_verify_result` | 通过过程链接表转发对 SSL\_get\_verify\_result 的调用。 | 已注释 | — |
| [0x17c78](0x17c78.c) | `curl_mime_headers` | 通过过程链接表转发对 curl\_mime\_headers 的调用。 | 已注释 | — |
| [0x17c84](0x17c84.c) | `<EXTERNAL>::MD4_Final` | 通过过程链接表转发对 MD4\_Final 的调用。 | 已注释 | — |
| [0x17c90](0x17c90.c) | `<EXTERNAL>::OPENSSL_init_ssl` | 通过过程链接表转发对 OPENSSL\_init\_ssl 的调用。 | 已注释 | — |
| [0x17c9c](0x17c9c.c) | `<EXTERNAL>::ENGINE_init` | 通过过程链接表转发对 ENGINE\_init 的调用。 | 已注释 | — |
| [0x17ca8](0x17ca8.c) | `<EXTERNAL>::strtok_r` | 通过过程链接表转发对 strtok\_r 的调用。 | 已注释 | — |
| [0x17cb4](0x17cb4.c) | `curl_url_set` | 通过过程链接表转发对 curl\_url\_set 的调用。 | 已注释 | — |
| [0x17cc0](0x17cc0.c) | `<EXTERNAL>::MD5_Init` | 通过过程链接表转发对 MD5\_Init 的调用。 | 已注释 | — |
| [0x17ccc](0x17ccc.c) | `<EXTERNAL>::UI_method_get_reader` | 通过过程链接表转发对 UI\_method\_get\_reader 的调用。 | 已注释 | — |
| [0x17cd8](0x17cd8.c) | `<EXTERNAL>::BN_print` | 通过过程链接表转发对 BN\_print 的调用。 | 已注释 | — |
| [0x17ce4](0x17ce4.c) | `<EXTERNAL>::OCSP_cert_to_id` | 通过过程链接表转发对 OCSP\_cert\_to\_id 的调用。 | 已注释 | — |
| [0x17cf0](0x17cf0.c) | `<EXTERNAL>::X509_STORE_load_locations` | 通过过程链接表转发对 X509\_STORE\_load\_locations 的调用。 | 已注释 | — |
| [0x17cfc](0x17cfc.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x17d08](0x17d08.c) | `<EXTERNAL>::SSL_shutdown` | 通过过程链接表转发对 SSL\_shutdown 的调用。 | 已注释 | — |
| [0x17d14](0x17d14.c) | `curl_multi_perform` | 通过过程链接表转发对 curl\_multi\_perform 的调用。 | 已注释 | — |
| [0x17d20](0x17d20.c) | `<EXTERNAL>::EVP_PKEY_get0_DH` | 通过过程链接表转发对 EVP\_PKEY\_get0\_DH 的调用。 | 已注释 | — |
| [0x17d2c](0x17d2c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x17d38](0x17d38.c) | `<EXTERNAL>::fnmatch` | 通过过程链接表转发对 fnmatch 的调用。 | 已注释 | — |
| [0x17d44](0x17d44.c) | `<EXTERNAL>::BIO_set_flags` | 通过过程链接表转发对 BIO\_set\_flags 的调用。 | 已注释 | — |
| [0x17d50](0x17d50.c) | `<EXTERNAL>::getifaddrs` | 通过过程链接表转发对 getifaddrs 的调用。 | 已注释 | — |
| [0x17d5c](0x17d5c.c) | `<EXTERNAL>::OCSP_response_status_str` | 通过过程链接表转发对 OCSP\_response\_status\_str 的调用。 | 已注释 | — |
| [0x17d68](0x17d68.c) | `<EXTERNAL>::X509_get0_notAfter` | 通过过程链接表转发对 X509\_get0\_notAfter 的调用。 | 已注释 | — |
| [0x17d74](0x17d74.c) | `curl_getenv` | 通过过程链接表转发对 curl\_getenv 的调用。 | 已注释 | — |
| [0x17d80](0x17d80.c) | `<EXTERNAL>::BIO_up_ref` | 通过过程链接表转发对 BIO\_up\_ref 的调用。 | 已注释 | — |
| [0x17d8c](0x17d8c.c) | `<EXTERNAL>::DSA_get0_pqg` | 通过过程链接表转发对 DSA\_get0\_pqg 的调用。 | 已注释 | — |
| [0x17d98](0x17d98.c) | `<EXTERNAL>::X509_verify_cert_error_string` | 通过过程链接表转发对 X509\_verify\_cert\_error\_string 的调用。 | 已注释 | — |
| [0x17da4](0x17da4.c) | `<EXTERNAL>::BIO_meth_set_destroy` | 通过过程链接表转发对 BIO\_meth\_set\_destroy 的调用。 | 已注释 | — |
| [0x17db0](0x17db0.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x17dbc](0x17dbc.c) | `curl_multi_add_handle` | 通过过程链接表转发对 curl\_multi\_add\_handle 的调用。 | 已注释 | — |
| [0x17dc8](0x17dc8.c) | `<EXTERNAL>::X509_get_subject_name` | 通过过程链接表转发对 X509\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x17dd4](0x17dd4.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x17de4](0x17de4.c) | `<EXTERNAL>::EVP_MD_CTX_free` | 通过过程链接表转发对 EVP\_MD\_CTX\_free 的调用。 | 已注释 | — |
| [0x17df0](0x17df0.c) | `<EXTERNAL>::SSL_pending` | 通过过程链接表转发对 SSL\_pending 的调用。 | 已注释 | — |
| [0x17dfc](0x17dfc.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x17e08](0x17e08.c) | `<EXTERNAL>::RAND_bytes` | 通过过程链接表转发对 RAND\_bytes 的调用。 | 已注释 | — |
| [0x17e14](0x17e14.c) | `<EXTERNAL>::SSL_CTX_set_alpn_protos` | 通过过程链接表转发对 SSL\_CTX\_set\_alpn\_protos 的调用。 | 已注释 | — |
| [0x17e20](0x17e20.c) | `<EXTERNAL>::ENGINE_by_id` | 通过过程链接表转发对 ENGINE\_by\_id 的调用。 | 已注释 | — |
| [0x17e2c](0x17e2c.c) | `<EXTERNAL>::OCSP_basic_verify` | 通过过程链接表转发对 OCSP\_basic\_verify 的调用。 | 已注释 | — |
| [0x17e38](0x17e38.c) | `<EXTERNAL>::SSL_get_certificate` | 通过过程链接表转发对 SSL\_get\_certificate 的调用。 | 已注释 | — |
| [0x17e44](0x17e44.c) | `<EXTERNAL>::SSL_CTX_set_msg_callback` | 通过过程链接表转发对 SSL\_CTX\_set\_msg\_callback 的调用。 | 已注释 | — |
| [0x17e50](0x17e50.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x17e5c](0x17e5c.c) | `<EXTERNAL>::UI_method_get_writer` | 通过过程链接表转发对 UI\_method\_get\_writer 的调用。 | 已注释 | — |
| [0x17e68](0x17e68.c) | `<EXTERNAL>::d2i_PrivateKey_bio` | 通过过程链接表转发对 d2i\_PrivateKey\_bio 的调用。 | 已注释 | — |
| [0x17e74](0x17e74.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x17e90](0x17e90.c) | `<EXTERNAL>::PEM_read_bio_X509` | 通过过程链接表转发对 PEM\_read\_bio\_X509 的调用。 | 已注释 | — |
| [0x17e9c](0x17e9c.c) | `<EXTERNAL>::SSL_ctrl` | 通过过程链接表转发对 SSL\_ctrl 的调用。 | 已注释 | — |
| [0x17ea8](0x17ea8.c) | `<EXTERNAL>::SSL_CTX_set_srp_password` | 通过过程链接表转发对 SSL\_CTX\_set\_srp\_password 的调用。 | 已注释 | — |
| [0x17eb4](0x17eb4.c) | `<EXTERNAL>::SSL_CTX_new` | 通过过程链接表转发对 SSL\_CTX\_new 的调用。 | 已注释 | — |
| [0x17ec0](0x17ec0.c) | `<EXTERNAL>::X509_STORE_free` | 通过过程链接表转发对 X509\_STORE\_free 的调用。 | 已注释 | — |
| [0x17ecc](0x17ecc.c) | `<EXTERNAL>::BIO_set_data` | 通过过程链接表转发对 BIO\_set\_data 的调用。 | 已注释 | — |
| [0x17ed8](0x17ed8.c) | `<EXTERNAL>::SSL_set_connect_state` | 通过过程链接表转发对 SSL\_set\_connect\_state 的调用。 | 已注释 | — |
| [0x17ee4](0x17ee4.c) | `<EXTERNAL>::strspn` | 通过过程链接表转发对 strspn 的调用。 | 已注释 | — |
| [0x17ef0](0x17ef0.c) | `<EXTERNAL>::UI_OpenSSL` | 通过过程链接表转发对 UI\_OpenSSL 的调用。 | 已注释 | — |
| [0x17efc](0x17efc.c) | `<EXTERNAL>::RSA_free` | 通过过程链接表转发对 RSA\_free 的调用。 | 已注释 | — |
| [0x17f08](0x17f08.c) | `<EXTERNAL>::OPENSSL_sk_pop_free` | 通过过程链接表转发对 OPENSSL\_sk\_pop\_free 的调用。 | 已注释 | — |
| [0x17f14](0x17f14.c) | `<EXTERNAL>::X509_get_ext_d2i` | 通过过程链接表转发对 X509\_get\_ext\_d2i 的调用。 | 已注释 | — |
| [0x17f20](0x17f20.c) | `<EXTERNAL>::ASN1_STRING_type` | 通过过程链接表转发对 ASN1\_STRING\_type 的调用。 | 已注释 | — |
| [0x17f2c](0x17f2c.c) | `<EXTERNAL>::BIO_ctrl` | 通过过程链接表转发对 BIO\_ctrl 的调用。 | 已注释 | — |
| [0x17f38](0x17f38.c) | `<EXTERNAL>::RSA_flags` | 通过过程链接表转发对 RSA\_flags 的调用。 | 已注释 | — |
| [0x17f44](0x17f44.c) | `<EXTERNAL>::ENGINE_get_next` | 通过过程链接表转发对 ENGINE\_get\_next 的调用。 | 已注释 | — |
| [0x17f50](0x17f50.c) | `<EXTERNAL>::BIO_free` | 通过过程链接表转发对 BIO\_free 的调用。 | 已注释 | — |
| [0x17f5c](0x17f5c.c) | `<EXTERNAL>::OPENSSL_sk_num` | 通过过程链接表转发对 OPENSSL\_sk\_num 的调用。 | 已注释 | — |
| [0x17f68](0x17f68.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x17f74](0x17f74.c) | `<EXTERNAL>::RAND_status` | 通过过程链接表转发对 RAND\_status 的调用。 | 已注释 | — |
| [0x17f80](0x17f80.c) | `<EXTERNAL>::EVP_sha256` | 通过过程链接表转发对 EVP\_sha256 的调用。 | 已注释 | — |
| [0x17f8c](0x17f8c.c) | `<EXTERNAL>::EVP_DigestInit` | 通过过程链接表转发对 EVP\_DigestInit 的调用。 | 已注释 | — |
| [0x17f98](0x17f98.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x17fa8](0x17fa8.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x17fb4](0x17fb4.c) | `<EXTERNAL>::EVP_PKEY_get1_RSA` | 通过过程链接表转发对 EVP\_PKEY\_get1\_RSA 的调用。 | 已注释 | — |
| [0x17fc0](0x17fc0.c) | `<EXTERNAL>::X509_NAME_print_ex` | 通过过程链接表转发对 X509\_NAME\_print\_ex 的调用。 | 已注释 | — |
| [0x17fcc](0x17fcc.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x17fd8](0x17fd8.c) | `<EXTERNAL>::kill` | 通过过程链接表转发对 kill 的调用。 | 已注释 | — |
| [0x17fe4](0x17fe4.c) | `<EXTERNAL>::SSL_get_ex_data` | 通过过程链接表转发对 SSL\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x17ff0](0x17ff0.c) | `<EXTERNAL>::getpeername` | 通过过程链接表转发对 getpeername 的调用。 | 已注释 | — |
| [0x17ffc](0x17ffc.c) | `<EXTERNAL>::pthread_detach` | 通过过程链接表转发对 pthread\_detach 的调用。 | 已注释 | — |
| [0x18008](0x18008.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x18014](0x18014.c) | `<EXTERNAL>::X509_free` | 通过过程链接表转发对 X509\_free 的调用。 | 已注释 | — |
| [0x18024](0x18024.c) | `curl_maprintf` | 通过过程链接表转发对 curl\_maprintf 的调用。 | 已注释 | — |
| [0x18030](0x18030.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x1803c](0x1803c.c) | `curl_mime_addpart` | 通过过程链接表转发对 curl\_mime\_addpart 的调用。 | 已注释 | — |
| [0x18048](0x18048.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x18054](0x18054.c) | `<EXTERNAL>::strpbrk` | 通过过程链接表转发对 strpbrk 的调用。 | 已注释 | — |
| [0x18060](0x18060.c) | `<EXTERNAL>::SSL_get_error` | 通过过程链接表转发对 SSL\_get\_error 的调用。 | 已注释 | — |
| [0x1806c](0x1806c.c) | `<EXTERNAL>::SSL_get_version` | 通过过程链接表转发对 SSL\_get\_version 的调用。 | 已注释 | — |
| [0x18078](0x18078.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x18084](0x18084.c) | `<EXTERNAL>::fchmod` | 通过过程链接表转发对 fchmod 的调用。 | 已注释 | — |
| [0x18090](0x18090.c) | `<EXTERNAL>::PKCS12_parse` | 通过过程链接表转发对 PKCS12\_parse 的调用。 | 已注释 | — |
| [0x1809c](0x1809c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x180a8](0x180a8.c) | `<EXTERNAL>::getpwuid_r` | 通过过程链接表转发对 getpwuid\_r 的调用。 | 已注释 | — |
| [0x180b4](0x180b4.c) | `curl_easy_strerror` | 通过过程链接表转发对 curl\_easy\_strerror 的调用。 | 已注释 | — |
| [0x180c0](0x180c0.c) | `curl_mime_subparts` | 通过过程链接表转发对 curl\_mime\_subparts 的调用。 | 已注释 | — |
| [0x180cc](0x180cc.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x180d8](0x180d8.c) | `<EXTERNAL>::d2i_PKCS12_bio` | 通过过程链接表转发对 d2i\_PKCS12\_bio 的调用。 | 已注释 | — |
| [0x180e4](0x180e4.c) | `<EXTERNAL>::SSL_set_ex_data` | 通过过程链接表转发对 SSL\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x180f0](0x180f0.c) | `curl_strnequal` | 通过过程链接表转发对 curl\_strnequal 的调用。 | 已注释 | — |
| [0x180fc](0x180fc.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x18108](0x18108.c) | `<EXTERNAL>::EVP_PKEY_copy_parameters` | 通过过程链接表转发对 EVP\_PKEY\_copy\_parameters 的调用。 | 已注释 | — |
| [0x18114](0x18114.c) | `curl_mfprintf` | 通过过程链接表转发对 curl\_mfprintf 的调用。 | 已注释 | — |
| [0x18120](0x18120.c) | `<EXTERNAL>::RSA_get0_key` | 通过过程链接表转发对 RSA\_get0\_key 的调用。 | 已注释 | — |
| [0x1812c](0x1812c.c) | `<EXTERNAL>::PKCS12_free` | 通过过程链接表转发对 PKCS12\_free 的调用。 | 已注释 | — |
| [0x18138](0x18138.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x18144](0x18144.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x18150](0x18150.c) | `<EXTERNAL>::SSL_CTX_set_verify` | 通过过程链接表转发对 SSL\_CTX\_set\_verify 的调用。 | 已注释 | — |
| [0x1815c](0x1815c.c) | `<EXTERNAL>::DH_get0_pqg` | 通过过程链接表转发对 DH\_get0\_pqg 的调用。 | 已注释 | — |
| [0x18168](0x18168.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x18174](0x18174.c) | `<EXTERNAL>::ASN1_STRING_length` | 通过过程链接表转发对 ASN1\_STRING\_length 的调用。 | 已注释 | — |
| [0x18180](0x18180.c) | `<EXTERNAL>::SSL_set0_wbio` | 通过过程链接表转发对 SSL\_set0\_wbio 的调用。 | 已注释 | — |
| [0x18190](0x18190.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x181b4](0x181b4.c) | `FUN_000181b4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181e0](0x181e0.c) | `FUN_000181e0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18214](0x18214.c) | `_FINI_0` | ELF 退出清理，0x76db8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x18138 调用 \_\_cxa\_finalize，再调用 0x181b4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x18254](0x18254.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18258](0x18258.c) | `FUN_00018258` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00050620，操作全局量 DAT\_00075880、DAT\_0007587c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18314](0x18314.c) | `FUN_00018314` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB\_00018386，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18390](0x18390.c) | `FUN_00018390` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl\_strnequal，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x183cc](0x183cc.c) | `FUN_000183cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018390、FUN\_00035148，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1843c](0x1843c.c) | `FUN_0001843c` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strequal，操作全局量 DAT\_00057ed4、DAT\_00057ed8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18480](0x18480.c) | `FUN_00018480` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、FUN\_0003caa0、FUN\_0001843c、FUN\_00018258、FUN\_000350fc，使用字符串 "%10s %512s %u %10s %512s %u "%64\[^"\]" %u %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18540](0x18540.c) | `FUN_00018540` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00057ed8、DAT\_00057edc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18574](0x18574.c) | `FUN_00018574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000350f0，操作全局量 DAT\_00075880，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x185a4](0x185a4.c) | `FUN_000185a4` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen64、fclose、FUN\_00020ca4、FUN\_00018480，操作全局量 DAT\_00075874、DAT\_0007587c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18678](0x18678.c) | `FUN_00018678` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18684](0x18684.c) | `FUN_00018684` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x186dc](0x186dc.c) | `FUN_000186dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN\_0002566c、fwrite、FUN\_0003cad0、fclose，使用字符串 "# Your alt-svc cache. https://curl.se/docs/al…"，并访问全局量 LAB\_000187fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18894](0x18894.c) | `FUN_00018894` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00018314、curl\_strequal、FUN\_000183cc、FUN\_0001843c，使用字符串 "clear"，并访问全局量 LAB\_0001891a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18ca8](0x18ca8.c) | `FUN_00018ca8` | 内部函数：作为内部辅助例程执行数据处理；调用 time、FUN\_00018390、FUN\_00035148，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18d3c](0x18d3c.c) | `FUN_00018d3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_destroy、FUN\_0002093c、close、memset，操作全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18d8c](0x18d8c.c) | `FUN_00018d8c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_msnprintf、FUN\_00020960、\_\_errno\_location、pthread\_mutex\_lock、pthread\_mutex\_unlock，使用字符串 "%d"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18e30](0x18e30.c) | `FUN_00018e30` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00022620、FUN\_00022648、FUN\_00018d3c，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18eb4](0x18eb4.c) | `FUN_00018eb4` | 直接返回常量 0。 | 已注释 | — |
| [0x18eb8](0x18eb8.c) | `FUN_00018eb8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18ebc](0x18ebc.c) | `FUN_00018ebc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18ee4](0x18ee4.c) | `<EXTERNAL>::free` | 实现 free：清理、释放相关资源或注销对象；操作全局量 DAT\_00075874。 | 已确认（静态）、重点复核 | — |
| [0x18ef8](0x18ef8.c) | `FUN_00018ef8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f20](0x18f20.c) | `FUN_00018f20` | 将调用转交给 FUN\_00018e30。 | 已注释 | — |
| [0x18f2c](0x18f2c.c) | `FUN_00018f2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018e30、FUN\_00022648，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18f70](0x18f70.c) | `FUN_00018f70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022648、FUN\_0002bc68、FUN\_0002c98c、FUN\_00018e30、FUN\_0001e740，操作全局量 LAB\_00018fa2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19170](0x19170.c) | `FUN_00019170` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002c0f0、FUN\_00049440、\_\_errno\_location、memset、close，使用字符串 "getaddrinfo() thread failed to start"，并访问全局量 LAB\_00019198，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19364](0x19364.c) | `FUN_00019364` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 DAT\_00075870，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x194b4](0x194b4.c) | `FUN_000194b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、memcpy，操作全局量 DAT\_00075870、DAT\_0005808c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x195fc](0x195fc.c) | `FUN_000195fc` | 将调用转交给 FUN\_00019364。 | 已注释 | — |
| [0x19620](0x19620.c) | `FUN_00019620` | 将调用转交给 FUN\_00019364。 | 已注释 | — |
| [0x19644](0x19644.c) | `FUN_00019644` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x196d4](0x196d4.c) | `FUN_000196d4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880、LAB\_00019750，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1978c](0x1978c.c) | `FUN_0001978c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x197f8](0x197f8.c) | `FUN_000197f8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19818](0x19818.c) | `FUN_00019818` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1985c](0x1985c.c) | `FUN_0001985c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x198c4](0x198c4.c) | `FUN_000198c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19910](0x19910.c) | `FUN_00019910` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000196d4、memcpy，操作全局量 LAB\_00019958，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19990](0x19990.c) | `FUN_00019990` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019644、memcpy，操作全局量 LAB\_000199e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19a18](0x19a18.c) | `FUN_00019a18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019644，操作全局量 LAB\_00019a2a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a94](0x19a94.c) | `FUN_00019a94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019644，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19adc](0x19adc.c) | `FUN_00019adc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019a94、memmove，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19b10](0x19b10.c) | `FUN_00019b10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019a18、FUN\_00019a94，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19c0c](0x19c0c.c) | `FUN_00019c0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000196d4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19c88](0x19c88.c) | `FUN_00019c88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019c0c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19cec](0x19cec.c) | `FUN_00019cec` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19cf8](0x19cf8.c) | `FUN_00019cf8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19d10](0x19d10.c) | `FUN_00019d10` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19d2c](0x19d2c.c) | `FUN_00019d2c` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x19d30](0x19d30.c) | `FUN_00019d30` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x19d34](0x19d34.c) | `FUN_00019d34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_00075870，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19de0](0x19de0.c) | `FUN_00019de0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023bd0，操作全局量 LAB\_00019e4e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19e58](0x19e58.c) | `FUN_00019e58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019de0、FUN\_00023bd0、FUN\_00020e30，使用字符串 "CONNECT phase completed"，并访问全局量 DAT\_00075874，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x19f18](0x19f18.c) | `FUN_00019f18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019e58，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*piVar1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00019f42） 按原厂 ELF（Thumb）反汇编至警告点：0x19f42: 0x9f40 ldr r3, \[r3, #0x14\]；0x9f42 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x19f48](0x19f48.c) | `FUN_00019f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019e58、FUN\_00023bac，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19f8c](0x19f8c.c) | `FUN_00019f8c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00020dc4、FUN\_000495e0、FUN\_00020e30、FUN\_00023ba0、FUN\_0001e740，使用字符串 "%s cannot be done over CONNECT"，并访问全局量 DAT\_00075880，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1aab8](0x1aab8.c) | `FUN_0001aab8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cbb4、FUN\_0001cc04，操作全局量 DAT\_00075654，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aae8](0x1aae8.c) | `FUN_0001aae8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023bd0，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*piVar2 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ab10） 按原厂 ELF（Thumb）反汇编至警告点：0x1ab10: 0xab0e ldr r3, \[r3, #0x14\]；0xab10 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ab14](0x1ab14.c) | `FUN_0001ab14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cf0c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ab48](0x1ab48.c) | `FUN_0001ab48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c48、thunk\_FUN\_00023ad8、FUN\_00023c74、FUN\_00023c6c、FUN\_0001cb64，使用字符串 "PROXY %s %s %s %i %i\\r "，并访问全局量 DAT\_000584e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ac70](0x1ac70.c) | `FUN_0001ac70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023bac，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ac98](0x1ac98.c) | `FUN_0001ac98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ba0、FUN\_0001cbb4、FUN\_0001cc04、FUN\_00023bac，操作全局量 DAT\_00075880、PTR\_s\_HAPROXY\_00075690，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ad5c](0x1ad5c.c) | `FUN_0001ad5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccb0，操作全局量 LAB\_0001adb2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ae10](0x1ae10.c) | `FUN_0001ae10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cca4、FUN\_0001cab0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ae38](0x1ae38.c) | `FUN_0001ae38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0001e780，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ae88](0x1ae88.c) | `FUN_0001ae88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ae10、FUN\_00020e30、FUN\_0001ceb0，使用字符串 "using HTTP/2"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1af2c](0x1af2c.c) | `FUN_0001af2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000494ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1afe8](0x1afe8.c) | `FUN_0001afe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001af2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001b010） 按原厂 ELF（Thumb）反汇编至警告点：0x1b010: 0xb006 ldr r4, \[r4, #0x38\]；0xb008 mov ip, r4；0xb010 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1b038](0x1b038.c) | `FUN_0001b038` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ae10，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b064](0x1b064.c) | `FUN_0001b064` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b038、FUN\_0001cab0，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*piVar1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x1b094](0x1b094.c) | `FUN_0001b094` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b038，操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b0b8](0x1b0b8.c) | `FUN_0001b0b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0001ae38、FUN\_00039c60、FUN\_0001cc90、FUN\_00049488，操作全局量 DAT\_00057edc、LAB\_0001b2a4，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b31c](0x1b31c.c) | `FUN_0001b31c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000573bc、FUN\_0001cbb4、FUN\_0001b038、FUN\_0001cbe8，操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b450](0x1b450.c) | `FUN_0001b450` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、FUN\_0003bd58，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b558](0x1b558.c) | `FUN_0001b558` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fe60，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b5a4](0x1b5a4.c) | `FUN_0001b5a4` | 内部函数：作为内部辅助例程执行数据处理；调用 send、\_\_errno\_location、FUN\_00046d4c、FUN\_00020dc4，使用字符串 "Send failure: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b640](0x1b640.c) | `FUN_0001b640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000198c4、FUN\_0003ff0c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b67c](0x1b67c.c) | `FUN_0001b67c` | 内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、\_\_errno\_location、FUN\_00046d4c、FUN\_00020e30，使用字符串 "Could not set TCP\_NODELAY: %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b6c0](0x1b6c0.c) | `FUN_0001b6c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strlen、setsockopt、FUN\_00033558、FUN\_00020dc4，使用字符串 "Couldn\\'t bind to interface \\'%s\\'"，并访问全局量 LAB\_0001b7d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ba5c](0x1ba5c.c) | `FUN_0001ba5c` | 内部函数：作为内部辅助例程执行数据处理；调用 getsockopt、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ba98](0x1ba98.c) | `FUN_0001ba98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039600、FUN\_0003bd58、close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1baf8](0x1baf8.c) | `FUN_0001baf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ba98、close、FUN\_0001985c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bb90](0x1bb90.c) | `FUN_0001bb90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001baf8、FUN\_00019818，操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bbc0](0x1bbc0.c) | `FUN_0001bbc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getpeername、\_\_errno\_location、FUN\_00046d4c、FUN\_00020dc4，使用字符串 "getpeername() failed with errno %d: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bc5c](0x1bc5c.c) | `FUN_0001bc5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getpeername、\_\_errno\_location、FUN\_00046d4c、FUN\_00020dc4，使用字符串 "getpeername() failed with errno %d: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bcf4](0x1bcf4.c) | `FUN_0001bcf4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getsockname、\_\_errno\_location、FUN\_00046d4c、FUN\_00020dc4，使用字符串 "getsockname() failed with errno %d: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1be30](0x1be30.c) | `FUN_0001be30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0001b450、FUN\_0001e650、\_\_errno\_location、FUN\_00046d4c，使用字符串 "sa\_addr inet\_ntop() failed with errno %d: %s"，并访问全局量 LAB\_0001be60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c0a0](0x1c0a0.c) | `FUN_0001c0a0` | 内部函数：作为内部辅助例程执行数据处理；调用 recv、\_\_errno\_location、FUN\_00046d4c、FUN\_00020dc4，使用字符串 "Recv failure: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c114](0x1c114.c) | `FUN_0001c114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000198c4、FUN\_00019c88、FUN\_00019990、FUN\_0001c0a0、FUN\_00049440，操作全局量 LAB\_0001c14e、LAB\_0001c168，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c200](0x1c200.c) | `FUN_0001c200` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046d4c、FUN\_00020e30，使用字符串 "Immediate connect fail for %s: %s"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c314](0x1c314.c) | `FUN_0001c314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001be30、setsockopt、FUN\_00020e30、connect、\_\_errno\_location，使用字符串 "Failed to enable TCP Fast Open on fd %d"，并访问全局量 LAB\_0001c3a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c4dc](0x1c4dc.c) | `FUN_0001c4dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c518](0x1c518.c) | `FUN_0001c518` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0001c4dc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c554](0x1c554.c) | `FUN_0001c554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c4dc、FUN\_0001b450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c578](0x1c578.c) | `FUN_0001c578` | 将调用转交给 FUN\_0001ba98。 | 已注释 | — |
| [0x1c580](0x1c580.c) | `FUN_0001c580` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c518、FUN\_0001cbb4，操作全局量 DAT\_00075880、DAT\_00075708，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c604](0x1c604.c) | `FUN_0001c604` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c518、FUN\_0001cbb4，操作全局量 DAT\_00075880、DAT\_00075744，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c688](0x1c688.c) | `FUN_0001c688` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c518、FUN\_0001cbb4，操作全局量 DAT\_00075880、DAT\_00075780，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c70c](0x1c70c.c) | `FUN_0001c70c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001caf0、FUN\_0001cbb4、FUN\_0001cbe8、FUN\_0001bcf4、FUN\_00049440，操作全局量 DAT\_00075880、DAT\_000757bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c7ec](0x1c7ec.c) | `FUN_0001c7ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ba98、FUN\_0001bc5c、FUN\_0001bcf4、FUN\_00049440，操作全局量 DAT\_000757bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c918](0x1c918.c) | `FUN_0001c918` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e354，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_2 + 0x38 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x1c988](0x1c988.c) | `FUN_0001c988` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001c914\_1，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cab0](0x1cab0.c) | `FUN_0001cab0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1caf0](0x1caf0.c) | `FUN_0001caf0` | 将调用转交给 FUN\_0001cab0。 | 已注释 | — |
| [0x1cafc](0x1cafc.c) | `FUN_0001cafc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001cb0e，反编译提示：通过 \*piVar1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001cb0e） 按原厂 ELF（Thumb）反汇编至警告点：0x1cb0e: 0xcb0c ldr r3, \[r2, #0x14\]；0xcb0e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1cb14](0x1cb14.c) | `FUN_0001cb14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4，使用字符串 "\[CONN-%ld-%d\] recv: no filter connected"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001cb42） 按原厂 ELF（Thumb）反汇编至警告点：0x1cb42: 0xcb3a ldr r4, \[r4, #0x28\]；0xcb3c mov ip, r4；0xcb42 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1cb64](0x1cb64.c) | `FUN_0001cb64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4，使用字符串 "\[CONN-%ld-%d\] send: no filter connected"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001cb92） 按原厂 ELF（Thumb）反汇编至警告点：0x1cb92: 0xcb8a ldr r4, \[r4, #0x24\]；0xcb8c mov ip, r4；0xcb92 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1cbb4](0x1cbb4.c) | `FUN_0001cbb4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cbe8](0x1cbe8.c) | `FUN_0001cbe8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x120。 | 已确认（静态）、重点复核 | — |
| [0x1cc04](0x1cc04.c) | `FUN_0001cc04` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cc20](0x1cc20.c) | `FUN_0001cc20` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001cc5c、DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cc90](0x1cc90.c) | `FUN_0001cc90` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001cc9e，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001cc9e） 按原厂 ELF（Thumb）反汇编至警告点：0x1cc9e: 0xcc96 ldr r4, \[r4, #0x10\]；0xcc98 mov ip, r4；0xcc9e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1cca4](0x1cca4.c) | `FUN_0001cca4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001ccaa，反编译提示：通过 \*param\_1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ccaa） 按原厂 ELF（Thumb）反汇编至警告点：0x1ccaa: 0xcca8 ldr r3, \[r3, #0x14\]；0xccaa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ccb0](0x1ccb0.c) | `FUN_0001ccb0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001ccb6，反编译提示：通过 \*param\_1 + 0x1c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ccb6） 按原厂 ELF（Thumb）反汇编至警告点：0x1ccb6: 0xccb4 ldr r3, \[r3, #0x1c\]；0xccb6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ccbc](0x1ccbc.c) | `FUN_0001ccbc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x0001ccca，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ccca） 按原厂 ELF（Thumb）反汇编至警告点：0x1ccca: 0xccc4 ldr r4, \[r4, #0x24\]；0xccc6 mov ip, r4；0xccca bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ccd8](0x1ccd8.c) | `FUN_0001ccd8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x0001cce6，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001cce6） 按原厂 ELF（Thumb）反汇编至警告点：0x1cce6: 0xcce0 ldr r4, \[r4, #0x28\]；0xcce2 mov ip, r4；0xcce6 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ccf4](0x1ccf4.c) | `FUN_0001ccf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c918、FUN\_0001c988、FUN\_00049440，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cd7c](0x1cd7c.c) | `FUN_0001cd7c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cd8c](0x1cd8c.c) | `FUN_0001cd8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cdb8](0x1cdb8.c) | `FUN_0001cdb8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cdd8](0x1cdd8.c) | `FUN_0001cdd8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ce00](0x1ce00.c) | `FUN_0001ce00` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ce28](0x1ce28.c) | `FUN_0001ce28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x0001ce46。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ce46） 按原厂 ELF（Thumb）反汇编至警告点：0x1ce46: 0xce44 ldr r3, \[r3, #0x20\]；0xce46 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ce78](0x1ce78.c) | `FUN_0001ce78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x300、0x0001ce94，反编译提示：通过 \*piVar1 + 0x18 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ce94） 按原厂 ELF（Thumb）反汇编至警告点：0x1ce94: 0xce8e ldr r4, \[r5, #0x18\]；0xce90 mov ip, r4；0xce94 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ceb0](0x1ceb0.c) | `FUN_0001ceb0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001c914\_1，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cf0c](0x1cf0c.c) | `FUN_0001cf0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cf34](0x1cf34.c) | `FUN_0001cf34` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x120、0x108，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cf90](0x1cf90.c) | `FUN_0001cf90` | 将调用转交给 FUN\_0001c988。 | 已注释 | — |
| [0x1cfa8](0x1cfa8.c) | `FUN_0001cfa8` | 将调用转交给 FUN\_0001c988。 | 已注释 | — |
| [0x1cfc0](0x1cfc0.c) | `FUN_0001cfc0` | 将调用转交给 FUN\_0001c988。 | 已注释 | — |
| [0x1cfd8](0x1cfd8.c) | `FUN_0001cfd8` | 将调用转交给 FUN\_0001c988。 | 已注释 | — |
| [0x1cff4](0x1cff4.c) | `FUN_0001cff4` | 将调用转交给 FUN\_0001c988。 | 已注释 | — |
| [0x1d00c](0x1d00c.c) | `FUN_0001d00c` | 将调用转交给 FUN\_0001c988。 | 已注释 | — |
| [0x1d024](0x1d024.c) | `FUN_0001d024` | 将调用转交给 FUN\_0001c988。 | 已注释 | — |
| [0x1d044](0x1d044.c) | `FUN_0001d044` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x120、0x1b0、0x0001d062，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d062） 按原厂 ELF（Thumb）反汇编至警告点：0x1d062: 0xd05c ldr r3, \[r4, #0x30\]；0xd062 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d068](0x1d068.c) | `FUN_0001d068` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001d078，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d078） 按原厂 ELF（Thumb）反汇编至警告点：0x1d078: 0xd076 ldr r3, \[r2, #0x34\]；0xd078 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d0c8](0x1d0c8.c) | `FUN_0001d0c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d0fc](0x1d0fc.c) | `FUN_0001d0fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b628、FUN\_0002b634，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d128](0x1d128.c) | `FUN_0001d128` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1d158](0x1d158.c) | `FUN_0001d158` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_msnprintf、FUN\_0004659c，使用字符串 "%u/%ld/%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d1b0](0x1d1b0.c) | `FUN_0001d1b0` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_easy\_init、FUN\_0002b3e0，操作全局量 LAB\_0002b5d4\_1、LAB\_0002b608\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d1fc](0x1d1fc.c) | `FUN_0001d1fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b574，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d204](0x1d204.c) | `FUN_0001d204` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_00042e2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d234](0x1d234.c) | `FUN_0001d234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_0001d158、strlen、FUN\_0002b530，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d26c](0x1d26c.c) | `FUN_0001d26c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d234、FUN\_000350f0、FUN\_0001d158、strlen、FUN\_0002b3f8，操作全局量 DAT\_00075870、LAB\_0001d290，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d32c](0x1d32c.c) | `FUN_0001d32c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_0001d0c8、FUN\_0002b628、FUN\_0002b634、FUN\_0002b4d8，操作全局量 LAB\_0001d36a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d3c0](0x1d3c0.c) | `FUN_0001d3c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_0002b628、FUN\_0002b634、FUN\_00042e2c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d448](0x1d448.c) | `FUN_0001d448` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_00049488、SBORROW4、FUN\_0001d0c8，操作全局量 LAB\_0001d49e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d4c4](0x1d4c4.c) | `FUN_0001d4c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_00042e04、FUN\_0002b628、FUN\_0002b634、FUN\_00049488，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d5a0](0x1d5a0.c) | `FUN_0001d5a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0001d204、FUN\_00020e30、FUN\_0001d4c4、FUN\_0004bbcc，使用字符串 "Connection cache is full, closing the oldest …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d608](0x1d608.c) | `FUN_0001d608` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d0fc、FUN\_0001d128、FUN\_0001e740、FUN\_0001d32c、FUN\_0004bbcc，操作全局量 LAB\_0001d68a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d6e8](0x1d6e8.c) | `FUN_0001d6e8` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT\_00075880、DAT\_0005894c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d81c](0x1d81c.c) | `FUN_0001d81c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cab0，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d848](0x1d848.c) | `FUN_0001d848` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cab0，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*piVar1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x1d87c](0x1d87c.c) | `FUN_0001d87c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_00049440、FUN\_0001cab0、FUN\_00039c60，操作全局量 LAB\_0001d8f6、LAB\_0001d996，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d9e4](0x1d9e4.c) | `FUN_0001d9e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000494ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da70](0x1da70.c) | `FUN_0001da70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d9e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db34](0x1db34.c) | `FUN_0001db34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d81c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db5c](0x1db5c.c) | `FUN_0001db5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001db34，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db84](0x1db84.c) | `FUN_0001db84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001db34、FUN\_0001cab0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dbb8](0x1dbb8.c) | `FUN_0001dbb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cc90、FUN\_0001cbb4、FUN\_0001cc04、FUN\_00046138、FUN\_0001cdd8，使用字符串 "haproxy protocol not support with SSL encrypt…"，并访问全局量 LAB\_0001dbde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1de44](0x1de44.c) | `FUN_0001de44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cbb4，操作全局量 DAT\_00075880、DAT\_00075834，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1debc](0x1debc.c) | `FUN_0001debc` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_00049440、FUN\_00049488、SBORROW4，操作全局量 LAB\_0001dedc、DAT\_000493e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dff4](0x1dff4.c) | `FUN_0001dff4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001debc、FUN\_00020dc4、FUN\_00049440、FUN\_0001d6e8、FUN\_00039c60，使用字符串 "Connection time-out"，并访问全局量 LAB\_0001e3aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e588](0x1e588.c) | `FUN_0001e588` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xbe8、0xc20、0x300。 | 已确认（静态）、重点复核 | — |
| [0x1e650](0x1e650.c) | `FUN_0001e650` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 inet\_ntop、curl\_msnprintf、\_\_errno\_location，使用字符串 "%s"，并访问全局量 LAB\_0001e666，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e6c8](0x1e6c8.c) | `FUN_0001e6c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d3c0，操作全局量 LAB\_0001e6ee、LAB\_0001d6d8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e740](0x1e740.c) | `FUN_0001e740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ce00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e780](0x1e780.c) | `FUN_0001e780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001de44、FUN\_0001cc04，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e7a4](0x1e7a4.c) | `FUN_0001e7a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b31c、FUN\_0001de44、FUN\_0001cbe8，操作全局量 LAB\_0001e7b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e824](0x1e824.c) | `FUN_0001e824` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e8c4](0x1e8c4.c) | `FUN_0001e8c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_strequal、builtin\_strncpy，使用字符串 "identity"，并访问全局量 DAT\_0007587c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e930](0x1e930.c) | `FUN_0001e930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e8c4、FUN\_00020dc4，使用字符串 "Unrecognized content encoding type. libcurl u…"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e96c](0x1e96c.c) | `FUN_0001e96c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001e978，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001e978） 按原厂 ELF（Thumb）反汇编至警告点：0x1e978: 0xe972 ldr r4, \[r4, #0xc\]；0xe974 mov ip, r4；0xe978 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1e980](0x1e980.c) | `FUN_0001e980` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，包含循环遍历，读写参数对象字段，反编译提示：通过 iVar1 + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x1e9bc](0x1e9bc.c) | `FUN_0001e9bc` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal、FUN\_0001e824、FUN\_00020dc4、FUN\_00031f60，使用字符串 "identity"，并访问全局量 LAB\_0001eb12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1eba0](0x1eba0.c) | `FUN_0001eba0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ec04](0x1ec04.c) | `FUN_0001ec04` | 内部函数：作为内部辅助例程执行数据处理；调用 time、SBORROW4、FUN\_0001eba0，操作全局量 LAB\_0001ec88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ecb8](0x1ecb8.c) | `FUN_0001ecb8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB\_0001ecd0、LAB\_0001ecd8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed50](0x1ed50.c) | `FUN_0001ed50` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl\_strnequal，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ed90](0x1ed90.c) | `FUN_0001ed90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046638，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1edc0](0x1edc0.c) | `FUN_0001edc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmove、FUN\_0001ed90，操作全局量 DAT\_0007587c、LAB\_0001ee0a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ee58](0x1ee58.c) | `FUN_0001ee58` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf，使用字符串 "FALSE"，并访问全局量 LAB\_0001eeaa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ef58](0x1ef58.c) | `FUN_0001ef58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c138、strlen、FUN\_00020e90、FUN\_00046470，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1efbc](0x1efbc.c) | `FUN_0001efbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、strlen、strcspn、strncmp、strchr，使用字符串 ";\\t\\r ="，并访问全局量 DAT\_00075880，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1fed4](0x1fed4.c) | `FUN_0001fed4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ef58、FUN\_0001ec04、FUN\_0002c138、strlen、FUN\_0001ed50，使用字符串 "Included max number of cookies (%zu) in reque…"，并访问全局量 LAB\_0001ffb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2020c](0x2020c.c) | `FUN_0002020c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eba0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20240](0x20240.c) | `FUN_00020240` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eba0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20258](0x20258.c) | `FUN_00020258` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eba0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x202b0](0x202b0.c) | `FUN_000202b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eba0，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20300](0x20300.c) | `FUN_00020300` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000202b0、fclose、FUN\_00020ca4、curl\_strnequal、FUN\_0001efbc，使用字符串 "none"，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x204bc](0x204bc.c) | `FUN_000204bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_00020300、FUN\_00020e30、FUN\_00042e2c，使用字符串 "ignoring failed cookie\_init for %s"，并访问全局量 LAB\_00020504，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20518](0x20518.c) | `FUN_00020518` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00042e04、FUN\_00042e2c、FUN\_0001ee58、curl\_slist\_free\_all、FUN\_00042e54，操作全局量 LAB\_00020576、LAB\_00020594，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x205c0](0x205c0.c) | `FUN_000205c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00042e04、FUN\_0001ec04、fwrite、qsort、FUN\_0001ee58，使用字符串 "# Netscape HTTP Cookie File # https://curl.se…"，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20814](0x20814.c) | `FUN_00020814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2093c](0x2093c.c) | `FUN_0002093c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20960](0x20960.c) | `FUN_00020960` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getaddrinfo、strlen、freeaddrinfo、memcpy，操作全局量 LAB\_00020998、LAB\_000209ae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20ab0](0x20ab0.c) | `FUN_00020ab0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020814，操作全局量 DAT\_00075870、DAT\_0007587c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20b78](0x20b78.c) | `FUN_00020b78` | 内部函数：作为内部辅助例程执行数据处理；调用 inet\_pton、FUN\_00020ab0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20bc8](0x20bc8.c) | `FUN_00020bc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20c60](0x20c60.c) | `FUN_00020c60` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x20c6c](0x20c6c.c) | `FUN_00020c6c` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x20c70](0x20c70.c) | `FUN_00020c70` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20ca4](0x20ca4.c) | `FUN_00020ca4` | 内部函数：作为内部辅助例程执行数据处理；调用 fgets、strlen、feof，操作全局量 LAB\_00020cee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20d18](0x20d18.c) | `FUN_00020d18` | 内部函数：作为内部辅助例程执行数据处理；调用 gethostname、strchr，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20d40](0x20d40.c) | `FUN_00020d40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bd74、FUN\_0003bd58、fwrite，操作全局量 UNK\_00058e40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20dc4](0x20dc4.c) | `FUN_00020dc4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_mvsnprintf、strcpy、FUN\_00020d40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20e30](0x20e30.c) | `FUN_00020e30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_mvsnprintf、FUN\_00020d40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20e8c](0x20e8c.c) | `FUN_00020e8c` | 直接返回常量 0。 | 已注释 | — |
| [0x20e90](0x20e90.c) | `FUN_00020e90` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20ec0](0x20ec0.c) | `FUN_00020ec0` | 内部函数：作为内部辅助例程执行数据处理；调用 DES\_set\_odd\_parity、DES\_set\_key\_unchecked。 | 已确认（静态）、重点复核 | — |
| [0x20f34](0x20f34.c) | `FUN_00020f34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020ec0、DES\_ecb\_encrypt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f84](0x20f84.c) | `FUN_00020f84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0004656c、memset、FUN\_00020ec0、DES\_ecb\_encrypt，使用字符串 "KGS!@#$%NTLMUSER"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20ff8](0x20ff8.c) | `FUN_00020ff8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000351bc，操作全局量 DAT\_0007587c、DAT\_00061b48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2109c](0x2109c.c) | `FUN_0002109c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046470、FUN\_0002bc28，操作全局量 DAT\_00075870、PTR\_LAB\_000351f4\_1\_00074728，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2117c](0x2117c.c) | `FUN_0002117c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、CARRY4、curl\_msnprintf、memcpy、FUN\_0002bc28，使用字符串 "%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c"，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x212e8](0x212e8.c) | `FUN_000212e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bc28，操作全局量 PTR\_LAB\_000351f4\_1\_00074728，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21340](0x21340.c) | `FUN_00021340` | 内部函数：作为内部辅助例程执行数据处理；调用 close、waitpid、\_\_errno\_location、FUN\_0003fe04、kill，操作全局量 LAB\_000213aa、DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x213d8](0x213d8.c) | `FUN_000213d8` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、geteuid、getpwuid\_r、strpbrk、access，使用字符串 "NTLMUSER"，并访问全局量 LAB\_0002140c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21750](0x21750.c) | `FUN_00021750` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00023ba0、send、\_\_errno\_location、recv，操作全局量 LAB\_00021830、LAB\_00021802，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21884](0x21884.c) | `FUN_00021884` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal、FUN\_00020e30、FUN\_00021340、failure，使用字符串 "NTLM auth restarted"，并访问全局量 DAT\_00058fd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2197c](0x2197c.c) | `FUN_0002197c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf、FUN\_00021750、FUN\_00021340、FUN\_000213d8，使用字符串 "TT %s "，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21b7c](0x21b7c.c) | `FUN_00021b7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046dd0、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21c74](0x21c74.c) | `FUN_00021c74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019d2c、FUN\_00019d10、FUN\_00019d30、FUN\_000195fc，操作全局量 DAT\_00061b48、DAT\_00058c88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21d00](0x21d00.c) | `FUN_00021d00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019d2c、FUN\_00019d10、FUN\_000194b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21d7c](0x21d7c.c) | `FUN_00021d7c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，使用字符串 "LOGIN"，并访问全局量 UNK\_000742d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21e10](0x21e10.c) | `FUN_00021e10` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN\_00021d7c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21e70](0x21e70.c) | `FUN_00021e70` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x134、0x180。 | 已确认（静态）、重点复核 | — |
| [0x21ee0](0x21ee0.c) | `FUN_00021ee0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xb84，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21ef8](0x21ef8.c) | `FUN_00021ef8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ce78、FUN\_00019cec、thunk\_FUN\_00050744、FUN\_00019cf8、FUN\_00050dd8，使用字符串 "EXTERNAL"，并访问全局量 LAB\_00021f7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x222a4](0x222a4.c) | `FUN_000222a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ce78、FUN\_00019cec、FUN\_00050674、FUN\_00050744、thunk\_FUN\_00050744，使用字符串 "Unsupported SASL authentication mechanism"，并访问全局量 LAB\_00022358，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x225a8](0x225a8.c) | `FUN_000225a8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_create，操作全局量 DAT\_00075870、LAB\_00022584\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22620](0x22620.c) | `FUN_00022620` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_detach，操作全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22648](0x22648.c) | `FUN_00022648` | 调用 pthread\_join 等待线程结束。 | 已注释 | — |
| [0x2267c](0x2267c.c) | `FUN_0002267c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ba0、FUN\_00023c6c、thunk\_FUN\_00023ad8，操作全局量 DAT\_00059100，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22ae4](0x22ae4.c) | `FUN_00022ae4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22b20](0x22b20.c) | `FUN_00022b20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e30、curl\_easy\_strerror、curl\_slist\_free\_all、FUN\_00039c60，使用字符串 "a DoH request is completed, %u to go"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22bac](0x22bac.c) | `FUN_00022bac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00020dc4、FUN\_00023ba0、FUN\_0001debc、FUN\_0004bb24，使用字符串 "Failed to encode DoH packet \[%d\]"，并访问全局量 LAB\_00022fb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2304c](0x2304c.c) | `FUN_0002304c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_slist\_append、FUN\_00022bac、FUN\_0002c0f0、curl\_slist\_free\_all、FUN\_0004bd54，使用字符串 "Content-Type: application/dns-message"，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23ad8](0x23ad8.c) | `FUN_00023ad8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_00075874、LAB\_00023b10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23ba0](0x23ba0.c) | `FUN_00023ba0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23bac](0x23bac.c) | `FUN_00023bac` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23bd0](0x23bd0.c) | `FUN_00023bd0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23be0](0x23be0.c) | `FUN_00023be0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23c1c](0x23c1c.c) | `thunk_FUN_00023ad8` | 实现 thunk\_FUN\_00023ad8：处理相关业务逻辑；调用 memcpy，操作全局量 DAT\_00075874、LAB\_00023b10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23c20](0x23c20.c) | `FUN_00023c20` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x23c38](0x23c38.c) | `FUN_00023c38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037f34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23c48](0x23c48.c) | `FUN_00023c48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037f34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23c6c](0x23c6c.c) | `FUN_00023c6c` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x23c70](0x23c70.c) | `FUN_00023c70` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x23c74](0x23c74.c) | `FUN_00023c74` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x23c78](0x23c78.c) | `FUN_00023c78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23c90](0x23c90.c) | `FUN_00023c90` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ca4](0x23ca4.c) | `FUN_00023ca4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23cec](0x23cec.c) | `FUN_00023cec` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23d28](0x23d28.c) | `FUN_00023d28` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x23d2c](0x23d2c.c) | `FUN_00023d2c` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x23d30](0x23d30.c) | `FUN_00023d30` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23d40](0x23d40.c) | `FUN_00023d40` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23d8c](0x23d8c.c) | `FUN_00023d8c` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x23da4](0x23da4.c) | `FUN_00023da4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_0004659c，操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ffc](0x23ffc.c) | `FUN_00023ffc` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2402c](0x2402c.c) | `FUN_0002402c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memchr、FUN\_00023da4，操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2403c](0x2403c.c) | `FUN_0002403c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、memchr、FUN\_00023da4，操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2405c](0x2405c.c) | `FUN_0002405c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e8c、FUN\_00056578、FUN\_00018eb4，操作全局量 DAT\_00076dbc、DAT\_00075870，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x240dc](0x240dc.c) | `FUN_000240dc` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x2410c](0x2410c.c) | `FUN_0002410c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4、FUN\_0001e6c8，使用字符串 "CONNECT\_ONLY is required"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x241b4](0x241b4.c) | `curl_global_init` | 实现 curl\_global\_init：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、sched\_yield、FUN\_0002405c，操作全局量 DAT\_00076dc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24204](0x24204.c) | `curl_global_init_mem` | 实现 curl\_global\_init\_mem：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、sched\_yield、FUN\_0002405c，操作全局量 DAT\_00076dc0、DAT\_00076dbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x242c0](0x242c0.c) | `curl_global_cleanup` | 实现 curl\_global\_cleanup：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、sched\_yield、FUN\_000565a0，操作全局量 DAT\_00076dc0、DAT\_00076dbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24320](0x24320.c) | `curl_global_sslset` | 实现 curl\_global\_sslset：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、sched\_yield、FUN\_00056ed8，操作全局量 DAT\_00076dc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24380](0x24380.c) | `curl_easy_init` | 实现 curl\_easy\_init：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、sched\_yield、FUN\_0002405c，操作全局量 DAT\_00076dc0、DAT\_00076dbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x243f4](0x243f4.c) | `curl_easy_perform` | 实现 curl\_easy\_perform：解析输入并执行相应处理流程；调用 FUN\_00020dc4、FUN\_00039270、curl\_multi\_setopt、curl\_multi\_add\_handle、curl\_multi\_cleanup，使用字符串 "easy handle already used in multi handle"，并访问全局量 LAB\_000244c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2450c](0x2450c.c) | `curl_easy_cleanup` | 实现 curl\_easy\_cleanup：清理、释放相关资源或注销对象；调用 FUN\_000240dc、FUN\_0004bd54、sigaction，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24558](0x24558.c) | `curl_easy_getinfo` | 将调用转交给 FUN\_0002a9cc。 | 已注释 | — |
| [0x24578](0x24578.c) | `curl_easy_duphandle` | 实现 curl\_easy\_duphandle：处理相关业务逻辑；调用 memcpy、FUN\_00036100、memset、FUN\_00040554、FUN\_000405a8，操作全局量 DAT\_00075880、LAB\_000245ea，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24804](0x24804.c) | `curl_easy_reset` | 实现 curl\_easy\_reset：清理、释放相关资源或注销对象；调用 FUN\_0004bd08、FUN\_0004b8e8、memset、FUN\_0004b98c、FUN\_0002a908，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24878](0x24878.c) | `curl_easy_pause` | 实现 curl\_easy\_pause：处理相关业务逻辑；调用 FUN\_00036d64、FUN\_0001d00c、FUN\_00023ba0、FUN\_00023c6c、FUN\_00023c74，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x249ec](0x249ec.c) | `curl_easy_recv` | 实现 curl\_easy\_recv：查询、读取或获取所需数据；调用 FUN\_0003bd74、FUN\_0002410c、FUN\_000393e4、FUN\_000403f0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24a3c](0x24a3c.c) | `FUN_00024a3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002410c、FUN\_000393e4、FUN\_000240dc、FUN\_00040090、sigaction，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24ac4](0x24ac4.c) | `curl_easy_send` | 实现 curl\_easy\_send：设置、写入或发送数据；调用 FUN\_0003bd74、FUN\_00024a3c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24af4](0x24af4.c) | `curl_easy_upkeep` | 实现 curl\_easy\_upkeep：处理相关业务逻辑；调用 FUN\_00049440、FUN\_0001d3c0，操作全局量 LAB\_00024154\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24b3c](0x24b3c.c) | `curl_easy_option_by_name` | 实现 curl\_easy\_option\_by\_name：处理相关业务逻辑；调用 curl\_strequal，操作全局量 DAT\_00075884，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24b7c](0x24b7c.c) | `curl_easy_option_by_id` | 实现 curl\_easy\_option\_by\_id：处理相关业务逻辑；操作全局量 DAT\_00075884，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24bac](0x24bac.c) | `curl_easy_option_next` | 实现 curl\_easy\_option\_next：处理相关业务逻辑；操作全局量 DAT\_00075884，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24bd0](0x24bd0.c) | `FUN_00024bd0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24c14](0x24c14.c) | `curl_easy_escape` | 实现 curl\_easy\_escape：处理相关业务逻辑；调用 FUN\_00023ba0、strlen、builtin\_strncpy、thunk\_FUN\_00023ad8、FUN\_00023c6c，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT\_0007587c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24d2c](0x24d2c.c) | `curl_escape` | 将调用转交给 curl\_easy\_escape。 | 已注释 | — |
| [0x24d38](0x24d38.c) | `FUN_00024d38` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，使用字符串 "XFERINFOFUNCTION"，并访问全局量 DAT\_00075870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24e68](0x24e68.c) | `curl_easy_unescape` | 实现 curl\_easy\_unescape：处理相关业务逻辑；调用 FUN\_00024d38、FUN\_0005062c，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24ec8](0x24ec8.c) | `curl_unescape` | 实现 curl\_unescape：处理相关业务逻辑；操作全局量 LAB\_000177f0。 | 已确认（静态）、重点复核 | — |
| [0x24ed4](0x24ed4.c) | `curl_free` | 实现 curl\_free：清理、释放相关资源或注销对象；操作全局量 DAT\_00075874，反编译提示：间接跳转在伪代码中表示为通过 DAT\_00075874 的调用。 | 已确认（静态）、重点复核 | — |
| [0x24f14](0x24f14.c) | `FUN_00024f14` | 内部函数：作为内部辅助例程执行数据处理；调用 close，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24f58](0x24f58.c) | `FUN_00024f58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024d38、memchr、open64、FUN\_00020dc4、FUN\_00024f14，使用字符串 "Couldn\\'t open file %s"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2501c](0x2501c.c) | `FUN_0002501c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003e5c0、strchr、open64、FUN\_00020dc4、FUN\_0003e694，使用字符串 "Can\\'t open %s for writing"，并访问全局量 LAB\_0002549c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25624](0x25624.c) | `FUN_00025624` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880，反编译提示：间接跳转在伪代码中表示为通过 DAT\_00075880 的调用。 | 已确认（静态）、重点复核 | — |
| [0x2563c](0x2563c.c) | `FUN_0002563c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023bac，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2566c](0x2566c.c) | `FUN_0002566c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xstat64、fopen64、FUN\_0003f028、curl\_maprintf、open64，使用字符串 "%s.%s.tmp"，并访问全局量 LAB\_000256ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25768](0x25768.c) | `FUN_00025768` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_mime\_name、memcpy，操作全局量 DAT\_00075870、DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x257dc](0x257dc.c) | `FUN_000257dc` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_mime\_init、curl\_mime\_subparts、curl\_mime\_addpart、FUN\_00025768、curl\_mime\_headers，操作全局量 LAB\_0002587a、LAB\_0002586c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x259d0](0x259d0.c) | `curl_formadd` | 实现 curl\_formadd：处理相关业务逻辑；调用 FUN\_000368b0、strlen、FUN\_00046638，使用字符串 "application/octet-stream"，并访问全局量 DAT\_00075880，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x26038](0x26038.c) | `curl_formget` | 实现 curl\_formget：处理相关业务逻辑；调用 FUN\_00036100、FUN\_00035f90、FUN\_000257dc、FUN\_00036914、FUN\_00036718，使用字符串 "multipart/form-data"，并访问全局量 LAB\_000260a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x260d0](0x260d0.c) | `curl_formfree` | 实现 curl\_formfree：处理相关业务逻辑；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26124](0x26124.c) | `FUN_00026124` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035f90、FUN\_000257dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26150](0x26150.c) | `FUN_00026150` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x261b8](0x261b8.c) | `FUN_000261b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0，使用字符串 "USER %s"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x261f8](0x261f8.c) | `FUN_000261f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0，使用字符串 "PBSZ %d"，并访问全局量 DAT\_0005a5f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26248](0x26248.c) | `FUN_00026248` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0、FUN\_000261f8、FUN\_00020dc4，使用字符串 "PASS %s"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2645c](0x2645c.c) | `FUN_0002645c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e740、FUN\_0001ccf4、FUN\_0003ccdc、FUN\_0003ccb0、FUN\_0003cb74，操作全局量 LAB\_000278d8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x264f4](0x264f4.c) | `FUN_000264f4` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_00020dc4、FUN\_0003cdc0、FUN\_00020e30、Offset，使用字符串 "Maximum file size exceeded"，并访问全局量 LAB\_00026568，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26668](0x26668.c) | `FUN_00026668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0、FUN\_00020e30，使用字符串 "%s"，并访问全局量 UNK\_0005b554，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x266d8](0x266d8.c) | `FUN_000266d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4、FUN\_00020e30、FUN\_0001cafc、FUN\_0001caf0、FUN\_0003cdc0，使用字符串 "Failed EPSV attempt, exiting"，并访问全局量 DAT\_0005a9a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26764](0x26764.c) | `FUN_00026764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0、FUN\_0003bd58、FUN\_00020dc4、SBORROW4、FUN\_00050654，使用字符串 "APPE %s"，并访问全局量 LAB\_00026824，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26924](0x26924.c) | `FUN_00026924` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getsockname、inet\_ntop、\_\_errno\_location、FUN\_00046d4c、FUN\_00020dc4，使用字符串 "getsockname() failed: %s"，并访问全局量 LAB\_00026bc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26ee8](0x26ee8.c) | `FUN_00026ee8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00020dc4、strtoul、FUN\_00020e30、curl\_maprintf、strchr，使用字符串 "Bad PASV/EPSV response: %03d"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27298](0x27298.c) | `FUN_00027298` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0001debc、FUN\_00049488，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27328](0x27328.c) | `FUN_00027328` | 内部函数：作为内部辅助例程执行数据处理；调用 getsockname、accept、FUN\_00020dc4、FUN\_00020e30、FUN\_0003c1f0，使用字符串 "Error accept()ing server connect"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x273fc](0x273fc.c) | `FUN_000273fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cdd8、FUN\_00056f80、FUN\_0001ccf4、FUN\_0003e694、FUN\_0004afa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x274a4](0x274a4.c) | `FUN_000274a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029e80，操作全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x274cc](0x274cc.c) | `FUN_000274cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024d38、FUN\_00020dc4、strrchr、strncpy、strchr，使用字符串 "path contains control characters"，并访问全局量 LAB\_00027644，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27768](0x27768.c) | `FUN_00027768` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN\_00046470，使用字符串 ";type="，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2791c](0x2791c.c) | `FUN_0002791c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027bd0、FUN\_0003cdc0，使用字符串 "REST %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27954](0x27954.c) | `FUN_00027954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002791c、FUN\_0003cdc0，使用字符串 "SIZE %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2798c](0x2798c.c) | `FUN_0002798c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027954、FUN\_00027e7c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x279d0](0x279d0.c) | `FUN_000279d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0、FUN\_0002798c，使用字符串 "MDTM %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a10](0x27a10.c) | `FUN_00027a10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0、FUN\_00026764、FUN\_0003e650、FUN\_000264f4、FUN\_000279d0，使用字符串 "%s"，并访问全局量 LAB\_00027a66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27bd0](0x27bd0.c) | `FUN_00027bd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027a10、FUN\_00026924、FUN\_00026668、FUN\_0003cdc0，使用字符串 "PRET %s"，并访问全局量 DAT\_0005ad50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27c78](0x27c78.c) | `FUN_00027c78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00020dc4、FUN\_00020e30、FUN\_00027954、FUN\_00027a10、FUN\_00024d38，使用字符串 "Couldn\\'t set desired mode"，并访问全局量 DAT\_0005ad50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27e7c](0x27e7c.c) | `FUN_00027e7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027c78、FUN\_0003cdc0，使用字符串 "TYPE %c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ec4](0x27ec4.c) | `FUN_00027ec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003caec、FUN\_00020dc4、FUN\_0001ce28、FUN\_0003ff0c、\_\_errno\_location，使用字符串 "FTP response timeout"，并访问全局量 LAB\_00027f5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2800c](0x2800c.c) | `FUN_0002800c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027298、FUN\_00020e30、FUN\_00020dc4、FUN\_0003ff0c、FUN\_00027ec4，使用字符串 "Checking for server connect"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28100](0x28100.c) | `FUN_00028100` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、FUN\_0003e428、FUN\_00027298、FUN\_00020dc4、FUN\_0002800c，使用字符串 "Preparing for accepting server on data port"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28190](0x28190.c) | `FUN_00028190` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccf4、FUN\_000266d8、FUN\_0001cd8c、FUN\_0003cb74、FUN\_0004afa8，操作全局量 LAB\_000282b6、LAB\_00028318，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28364](0x28364.c) | `FUN_00028364` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028190、FUN\_0001cafc、FUN\_0001caf0、FUN\_0004afa8，操作全局量 LAB\_0002838e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28408](0x28408.c) | `FUN_00028408` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d024、FUN\_0003cddc、FUN\_00020e30、FUN\_00026248、FUN\_00020dc4，使用字符串 "We got a 421 - timeout"，并访问全局量 LAB\_000288ea，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x292d0](0x292d0.c) | `FUN_000292d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strrchr、FUN\_00029e68、FUN\_00029e80、FUN\_000274cc、FUN\_00020e30，使用字符串 "Wildcard - Parsing started"，并访问全局量 DAT\_0007587c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2978c](0x2978c.c) | `FUN_0002978c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024d38、FUN\_00020e30、strlen、FUN\_00026150、FUN\_0003cdc0，使用字符串 "Remembering we are in dir "%s""，并访问全局量 LAB\_00029956，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x29d20](0x29d20.c) | `FUN_00029d20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c6c、FUN\_0003bd58、strstr、FUN\_000350fc、FUN\_0002563c，使用字符串 "-&gt;"，并访问全局量 LAB\_00020c7c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29df8](0x29df8.c) | `FUN_00029df8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000350f0，操作全局量 LAB\_00029d18\_1，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29e14](0x29e14.c) | `FUN_00029e14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035198，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29e68](0x29e68.c) | `FUN_00029e68` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880，反编译提示：间接跳转在伪代码中表示为通过 DAT\_00075880 的调用。 | 已确认（静态）、重点复核 | — |
| [0x29e80](0x29e80.c) | `FUN_00029e80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002563c，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29eac](0x29eac.c) | `FUN_00029eac` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x29eb0](0x29eb0.c) | `FUN_00029eb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025624、FUN\_00023ba0、thunk\_FUN\_00023ad8、FUN\_00023c74、FUN\_00023c6c，使用字符串 "0123456789-"，并访问全局量 LAB\_00029f36，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2a8dc](0x2a8dc.c) | `curl_getenv` | 实现 curl\_getenv：处理相关业务逻辑；调用 getenv，操作全局量 DAT\_0007587c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a908](0x2a908.c) | `FUN_0002a908` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056a50，操作全局量 DAT\_00075874，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a9cc](0x2a9cc.c) | `FUN_0002a9cc` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_00052448、FUN\_00020518、FUN\_0001e6c8、FUN\_00057c04、FUN\_0005654c，使用字符串 "HEAD"，并访问全局量 LAB\_0002aba6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2b168](0x2b168.c) | `FUN_0002b168` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf、strlen、FUN\_00024d38、FUN\_0005064c、FUN\_00040090，使用字符串 "%s?%s"，并访问全局量 DAT\_0007587c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b32c](0x2b32c.c) | `FUN_0002b32c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccf4、FUN\_0001e740，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b3e0](0x2b3e0.c) | `FUN_0002b3e0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b3f8](0x2b3f8.c) | `FUN_0002b3f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000350f0、memcpy、FUN\_000350fc、FUN\_00035148，操作全局量 DAT\_00075870、LAB\_0002b358\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b4d8](0x2b4d8.c) | `FUN_0002b4d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035148，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b530](0x2b530.c) | `FUN_0002b530` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b574](0x2b574.c) | `FUN_0002b574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035198，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b5b8](0x2b5b8.c) | `FUN_0002b5b8` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b5c8](0x2b5c8.c) | `FUN_0002b5c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b628](0x2b628.c) | `FUN_0002b628` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b634](0x2b634.c) | `FUN_0002b634` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002b646，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b674](0x2b674.c) | `curl_easy_header` | 实现 curl\_easy\_header：处理相关业务逻辑；调用 FUN\_000351b8、curl\_strequal，操作全局量 LAB\_0002b766，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b7b0](0x2b7b0.c) | `curl_easy_nextheader` | 实现 curl\_easy\_nextheader：处理相关业务逻辑；调用 curl\_strequal，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b87c](0x2b87c.c) | `FUN_0002b87c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、memcpy、FUN\_000350fc、FUN\_00035148，操作全局量 LAB\_0002b928、LAB\_0002b938，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bab0](0x2bab0.c) | `FUN_0002bab0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000350f0，操作全局量 DAT\_00075874，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bae8](0x2bae8.c) | `FUN_0002bae8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075870、DAT\_0005b603，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bbd0](0x2bbd0.c) | `FUN_0002bbd0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2bbe0](0x2bbe0.c) | `FUN_0002bbe0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc28](0x2bc28.c) | `FUN_0002bc28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00050638、FUN\_0002bae8、FUN\_0002bbe0，根据条件分支处理，反编译提示：通过 \*piVar2 + 4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2bc68](0x2bc68.c) | `FUN_0002bc68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_0002bf5c、FUN\_00042e2c、FUN\_0002093c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bcd4](0x2bcd4.c) | `thunk_FUN_00019170` | 实现 thunk\_FUN\_00019170：处理相关业务逻辑；调用 FUN\_0002c0f0、FUN\_00049440、\_\_errno\_location、memset、close，使用字符串 "getaddrinfo() thread failed to start"，并访问全局量 LAB\_00019198，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bcfc](0x2bcfc.c) | `FUN_0002bcfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002093c，操作全局量 DAT\_00075874。 | 已确认（静态）、重点复核 | — |
| [0x2bd2c](0x2bd2c.c) | `FUN_0002bd2c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN\_0004647c、curl\_msnprintf，操作全局量 LAB\_0002bd5c、DAT\_0005b608，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bd84](0x2bd84.c) | `FUN_0002bd84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bd2c、FUN\_0002b530、time、FUN\_00020e30、FUN\_0002b4d8，使用字符串 "Hostname in DNS cache was stale, zapped"，并访问全局量 DAT\_0005906c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2be68](0x2be68.c) | `FUN_0002be68` | 内部函数：作为内部辅助例程执行数据处理；调用 inet\_ntop，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bea0](0x2bea0.c) | `FUN_0002bea0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、time、FUN\_0002b5c8、FUN\_00042e2c，操作全局量 LAB\_0002bcd8\_1、LAB\_0002bf0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bf24](0x2bf24.c) | `FUN_0002bf24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_0002bd84、FUN\_00042e2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bf5c](0x2bf5c.c) | `FUN_0002bf5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、FUN\_0003ef70、FUN\_0005761c、FUN\_0002bd2c、time，使用字符串 "Shuffling %i addresses"，并访问全局量 DAT\_00075870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c0f0](0x2c0f0.c) | `FUN_0002c0f0` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c138](0x2c138.c) | `FUN_0002c138` | 内部函数：作为内部辅助例程执行数据处理；调用 inet\_pton，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c168](0x2c168.c) | `FUN_0002c168` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bcfc、FUN\_00042e04、FUN\_00042e2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c1b4](0x2c1b4.c) | `FUN_0002c1b4` | 将调用转交给 FUN\_0002b3e0。 | 已注释 | — |
| [0x2c1e4](0x2c1e4.c) | `FUN_0002c1e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b5b8、FUN\_00042e04、FUN\_00042e2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c21c](0x2c21c.c) | `FUN_0002c21c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN\_00020dc4、FUN\_0002093c、strtoul、strlen，使用字符串 "(non-permanent)"，并访问全局量 LAB\_0002c244，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c540](0x2c540.c) | `FUN_0002c540` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00049440、FUN\_00049488、SBORROW4，使用字符串 "Could not DoH-resolve: %s"，并访问全局量 LAB\_0002321e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c554](0x2c554.c) | `FUN_0002c554` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、curl\_strequal、FUN\_00020dc4、address、FUN\_00042e04，使用字符串 ".onion"，并访问全局量 LAB\_0002c5c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c914](0x2c914.c) | `FUN_0002c914` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c554，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c94c](0x2c94c.c) | `FUN_0002c94c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004c250、FUN\_000393c0、FUN\_0001d32c、FUN\_0004bbcc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c98c](0x2c98c.c) | `FUN_0002c98c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4，使用字符串 "proxy"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c9c4](0x2c9c4.c) | `FUN_0002c9c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c0f0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c9d8](0x2c9d8.c) | `FUN_0002c9d8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000350fc，操作全局量 DAT\_00075880、DAT\_0007587c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cae4](0x2cae4.c) | `FUN_0002cae4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000350f0，操作全局量 DAT\_00075880，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cb0c](0x2cb0c.c) | `FUN_0002cb0c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cb5c](0x2cb5c.c) | `FUN_0002cb5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、strlen、memcpy、SBORROW4、curl\_strequal，操作全局量 LAB\_0002cc12、DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2cc5c](0x2cc5c.c) | `FUN_0002cc5c` | 内部函数：作为内部辅助例程执行数据处理；调用 time、FUN\_0002c138、curl\_strnequal、FUN\_00046dd0、FUN\_0002cb5c，使用字符串 "max-age="，并访问全局量 LAB\_0002ccfc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ce48](0x2ce48.c) | `FUN_0002ce48` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、FUN\_0003caa0、FUN\_0002cb5c、FUN\_0002c9d8、SBORROW4，使用字符串 "%256s "%64\[^"\]""，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cef4](0x2cef4.c) | `FUN_0002cef4` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen64、fclose、FUN\_00020ca4、FUN\_0002ce48，操作全局量 DAT\_00075874、DAT\_0007587c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2cfc0](0x2cfc0.c) | `FUN_0002cfc0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN\_0002566c、fwrite、FUN\_0003cad0、fclose，使用字符串 "# Your HSTS cache. https://curl.se/docs/hsts.…"，并访问全局量 LAB\_0002d00a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d22c](0x2d22c.c) | `FUN_0002d22c` | 将调用转交给 FUN\_0002cef4。 | 已注释 | — |
| [0x2d234](0x2d234.c) | `FUN_0002d234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003caa0、FUN\_0002c9d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d23c](0x2d23c.c) | `FUN_0002d23c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04、FUN\_0002cef4、FUN\_00042e2c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d270](0x2d270.c) | `FUN_0002d270` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x40000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d2e0](0x2d2e0.c) | `FUN_0002d2e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x675、0xa88、0xa8c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d448](0x2d448.c) | `FUN_0002d448` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_00075870，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d478](0x2d478.c) | `FUN_0002d478` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_00020e30、FUN\_0001e740，使用字符串 "Rewind stream before next send"，并访问全局量 LAB\_0002d4d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d5f4](0x2d5f4.c) | `FUN_0002d5f4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl\_strnequal，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d618](0x2d618.c) | `FUN_0002d618` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e740、FUN\_0001ccf4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d638](0x2d638.c) | `FUN_0002d638` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e980、FUN\_00023bac、FUN\_00035f90、FUN\_00023bd0、CARRY4，使用字符串 "Empty reply from server"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d6dc](0x2d6dc.c) | `FUN_0002d6dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d744](0x2d744.c) | `FUN_0002d744` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d5f4，使用字符串 "HTTP/"，并访问全局量 LAB\_0002d778，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d7a0](0x2d7a0.c) | `FUN_0002d7a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d744、FUN\_0002d5f4，使用字符串 "RTSP/"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d7d4](0x2d7d4.c) | `FUN_0002d7d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003cad0、FUN\_00020dc4、FUN\_000495b4、curl\_msnprintf、FUN\_00023c20，使用字符串 "Invalid TIMEVALUE"，并访问全局量 DAT\_00074860，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d8c4](0x2d8c4.c) | `FUN_0002d8c4` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d908](0x2d908.c) | `FUN_0002d908` | 内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN\_00032990、FUN\_000495b4、FUN\_0003240c、FUN\_0002197c、FUN\_00032294，使用字符串 "AWS\_SIGV4"，并访问全局量 LAB\_0002d95c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dbec](0x2dbec.c) | `FUN_0002dbec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、memcpy，操作全局量 LAB\_0002dc1e、DAT\_00075870，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2dc9c](0x2dc9c.c) | `FUN_0002dc9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d270、FUN\_00020e30、FUN\_0001e740、FUN\_0002d478、FUN\_0002d2e0，使用字符串 "Forcing HTTP/1.1 for NTLM"，并访问全局量 LAB\_0002dcf2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2de64](0x2de64.c) | `FUN_0002de64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d908、FUN\_00051e60，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2df74](0x2df74.c) | `FUN_0002df74` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal、FUN\_0002d6dc、FUN\_00020e30、FUN\_00050dd8、FUN\_00032248，使用字符串 "Digest"，并访问全局量 DAT\_00058fd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e1c0](0x2e1c0.c) | `FUN_0002e1c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cf34、FUN\_00023c6c、FUN\_00023c74、SBORROW4、FUN\_000495e0，操作全局量 LAB\_0002d378\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e3c0](0x2e3c0.c) | `FUN_0002e3c0` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal、strchr、strlen，操作全局量 LAB\_0002e3e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e440](0x2e440.c) | `FUN_0002e440` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000495b4、thunk\_FUN\_00023ad8、FUN\_0002e3c0，使用字符串 "Expect"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e51c](0x2e51c.c) | `FUN_0002e51c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c20、strchr、FUN\_00020e30，使用字符串 " "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e5b4](0x2e5b4.c) | `FUN_0002e5b4` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、curl\_strnequal、FUN\_00023da4、FUN\_00051e60、strlen，使用字符串 "Content-Type:"，并访问全局量 LAB\_0002e5de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e828](0x2e828.c) | `FUN_0002e828` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN\_00023bac、curl\_strnequal、FUN\_00051e60、FUN\_00023c48，使用字符串 "Host:"，并访问全局量 LAB\_0002e856，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2eab8](0x2eab8.c) | `FUN_0002eab8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d7d4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eac8](0x2eac8.c) | `FUN_0002eac8` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "PUT"，并访问全局量 DAT\_0005b5c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eb74](0x2eb74.c) | `FUN_0002eb74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000495b4，使用字符串 "User-Agent"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ebac](0x2ebac.c) | `FUN_0002ebac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000495b4、curl\_strequal、curl\_maprintf、FUN\_0002dbec、strlen，使用字符串 "Host: %s%s%s\\r "，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ed4c](0x2ed4c.c) | `FUN_0002ed4c` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_url\_dup、curl\_url\_set、curl\_strequal、curl\_url\_get、curl\_url\_cleanup，使用字符串 ";type="，并访问全局量 DAT\_0005bc3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2eee8](0x2eee8.c) | `FUN_0002eee8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035f90、FUN\_00026124、FUN\_000495b4、curl\_mime\_headers、FUN\_00036914，使用字符串 "Content-Type"，并访问全局量 LAB\_0002ef70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f0b8](0x2f0b8.c) | `FUN_0002f0b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 thunk\_FUN\_00023ad8、FUN\_0002e1c0、FUN\_00020dc4、FUN\_0004afa8、FUN\_00023c48，使用字符串 "\\r "，并访问全局量 LAB\_0002f2bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f7b8](0x2f7b8.c) | `FUN_0002f7b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000495b4、thunk\_FUN\_00023ad8、FUN\_00023c48、curl\_strequal、strcmp，使用字符串 "Cookie"，并访问全局量 LAB\_0002f7f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fa14](0x2fa14.c) | `FUN_0002fa14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000495b4、curl\_maprintf、CARRY4，使用字符串 "Range"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fb34](0x2fb34.c) | `FUN_0002fb34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bd58、FUN\_00020dc4、SBORROW4、FUN\_00050654、CARRY4，使用字符串 "Could not seek stream"，并访问全局量 LAB\_0002fc20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fb40](0x2fb40.c) | `FUN_0002fb40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bd58、FUN\_00020dc4、SBORROW4、FUN\_00050654、CARRY4，使用字符串 "Could not seek stream"，并访问全局量 LAB\_0002fc20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fc74](0x2fc74.c) | `FUN_0002fc74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002ebac、FUN\_0002eb74、FUN\_0002eac8、FUN\_0002de64、FUN\_000495b4，使用字符串 "Referer"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3024c](0x3024c.c) | `FUN_0003024c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、FUN\_000498e8、FUN\_0001e740、FUN\_00020dc4，使用字符串 "Ignoring the response-body"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30348](0x30348.c) | `FUN_00030348` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal、FUN\_00046dd0、FUN\_00020dc4、FUN\_0001e740、FUN\_00020e30，使用字符串 "Content-Length:"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x309fc](0x309fc.c) | `FUN_000309fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、FUN\_0001e740，使用字符串 "HTTP 1.0, assume close after body"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30adc](0x30adc.c) | `FUN_00030adc` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_0003e650、FUN\_00020dc4，使用字符串 "Maximum file size exceeded"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30b50](0x30b50.c) | `FUN_00030b50` | 内部函数：作为内部辅助例程执行数据处理；调用 memchr、thunk\_FUN\_00023ad8、FUN\_00023c6c、FUN\_00023c74、FUN\_0002d7a0，使用字符串 "Received HTTP/0.9 when not allowed"，并访问全局量 LAB\_000312ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x314b8](0x314b8.c) | `FUN_000314b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ca4，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x314fc](0x314fc.c) | `FUN_000314fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_0002d448、FUN\_00023c90、FUN\_000314b8，操作全局量 DAT\_00075880、LAB\_0003157a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31598](0x31598.c) | `FUN_00031598` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、curl\_url\_get、FUN\_00023ba0、FUN\_00023c20、FUN\_00023c48，使用字符串 ":%s"，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31858](0x31858.c) | `FUN_00031858` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000495b4、FUN\_00020e30、FUN\_00023d40、FUN\_00023cec，使用字符串 "CONNECT"，并访问全局量 LAB\_0003186a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31bbc](0x31bbc.c) | `FUN_00031bbc` | 内部函数：作为内部辅助例程执行数据处理；调用 memchr，操作全局量 LAB\_00031c0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31c2c](0x31c2c.c) | `FUN_00031c2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memchr、strncmp、memcpy、FUN\_0004ef00、curl\_url，使用字符串 "CONNECT"，并访问全局量 LAB\_00031d4a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31ddc](0x31ddc.c) | `FUN_00031ddc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019adc、FUN\_000198c4、FUN\_00019a18、memchr、FUN\_00019910，操作全局量 LAB\_00031ec4、LAB\_00031e4a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31f58](0x31f58.c) | `curl_pushheader_bynum` | 直接返回常量 0。 | 已注释 | — |
| [0x31f5c](0x31f5c.c) | `curl_pushheader_byname` | 直接返回常量 0。 | 已注释 | — |
| [0x31f60](0x31f60.c) | `FUN_00031f60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ba0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31f74](0x31f74.c) | `FUN_00031f74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000400e4、SBORROW4、FUN\_00050654、FUN\_0001e96c、FUN\_00023ba0，使用字符串 "\\r "，并访问全局量 LAB\_0003219a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x321f0](0x321f0.c) | `FUN_000321f0` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "Too long hexadecimal number"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32248](0x32248.c) | `FUN_00032248` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal、FUN\_000512ec、FUN\_00050d34、curl\_strequal、strtok\_r，使用字符串 "Digest"，并访问全局量 LAB\_0005137e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32294](0x32294.c) | `FUN_00032294` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、curl\_maprintf、FUN\_0005129c，使用字符串 "Proxy-"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x323f4](0x323f4.c) | `FUN_000323f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000512ec，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3240c](0x3240c.c) | `FUN_0003240c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00019cec、FUN\_00019cf8、FUN\_00051904、FUN\_00019d30、FUN\_00019d2c，使用字符串 "Proxy-"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32650](0x32650.c) | `FUN_00032650` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00051d08、FUN\_00021340，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32670](0x32670.c) | `FUN_00032670` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_strnequal、FUN\_000194b4、FUN\_00019cec、FUN\_00019d10、FUN\_0005173c，使用字符串 "NTLM auth restarted"，并访问全局量 DAT\_00058fd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32798](0x32798.c) | `FUN_00032798` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cc20，操作全局量 LAB\_000327c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000327d2） 按原厂 ELF（Thumb）反汇编至警告点：0x327d2: 0x227d0 ldr r3, \[r3, #0x14\]；0x227d2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x327ec](0x327ec.c) | `FUN_000327ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cdb8、FUN\_00020e30、ALPN、FUN\_0001aab8，使用字符串 "CONNECT tunnel: unsupported ALPN(%d) negotiat…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x328c0](0x328c0.c) | `FUN_000328c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cbb4、FUN\_0001cc04，操作全局量 DAT\_00075880、DAT\_00076c54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32918](0x32918.c) | `FUN_00032918` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_msnprintf，操作全局量 DAT\_0005c578，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32940](0x32940.c) | `FUN_00032940` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042b64、strlen、FUN\_00032918，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32990](0x32990.c) | `FUN_00032990` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN\_000495b4、FUN\_00023ba0、\_\_isoc99\_sscanf、FUN\_00020dc4，使用字符串 "Authorization"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3349c](0x3349c.c) | `FUN_0003349c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x334b8](0x334b8.c) | `FUN_000334b8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x334c4](0x334c4.c) | `FUN_000334c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc0、0xfe80、0xfec0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3354c](0x3354c.c) | `FUN_0003354c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000334c4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33558](0x33558.c) | `FUN_00033558` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getifaddrs、freeifaddrs、curl\_strequal、inet\_ntop、curl\_msnprintf，使用字符串 "%s%s"，并访问全局量 LAB\_0003361e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33698](0x33698.c) | `FUN_00033698` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0005063c、curl\_msnprintf、FUN\_00023bd0、FUN\_00023c48、FUN\_00023c6c，使用字符串 "%c%03d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x337dc](0x337dc.c) | `FUN_000337dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccf4、FUN\_0003cb74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33848](0x33848.c) | `FUN_00033848` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy、strlen，使用字符串 "(){ %\*\]"，并访问全局量 LAB\_00033880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33954](0x33954.c) | `FUN_00033954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033848、FUN\_00033698，使用字符串 "LIST "%s" \*"，并访问全局量 DAT\_0007587c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33a90](0x33a90.c) | `FUN_00033a90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e740、FUN\_0003cb74、FUN\_0003cdc0，使用字符串 "%s"，并访问全局量 LAB\_00033ab8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33bd8](0x33bd8.c) | `FUN_00033bd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4、FUN\_00033698，使用字符串 "Cannot SEARCH without a query string."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33c0c](0x33c0c.c) | `FUN_00033c0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4、FUN\_00033698，使用字符串 "Cannot FETCH without a UID."，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33cbc](0x33cbc.c) | `FUN_00033cbc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl\_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33d24](0x33d24.c) | `FUN_00033d24` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、FUN\_00020dc4、FUN\_00033cbc、curl\_strequal，使用字符串 "PREAUTH"，并访问全局量 LAB\_00033e0a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x33fb0](0x33fb0.c) | `FUN_00033fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e740、FUN\_00021e70、FUN\_00023ba0、FUN\_0003ccdc、FUN\_0003ccb0，使用字符串 "AUTH="，并访问全局量 PTR\_DAT\_00074650，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x340f0](0x340f0.c) | `FUN_000340f0` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0xffffffdf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3414c](0x3414c.c) | `FUN_0003414c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033848、FUN\_00033698，使用字符串 "LOGIN %s %s"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x341c4](0x341c4.c) | `FUN_000341c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019d2c、FUN\_00033698，使用字符串 "AUTHENTICATE %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x341fc](0x341fc.c) | `FUN_000341fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cdd8、FUN\_00056f80、FUN\_0001ccf4、FUN\_00033698，使用字符串 "CAPABILITY"，并访问全局量 PTR\_s\_IMAPS\_00074674，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x342a4](0x342a4.c) | `FUN_000342a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021ee0、FUN\_00021ef8、FUN\_00020e30、FUN\_0003414c，使用字符串 "No known authentication mechanisms supported"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34338](0x34338.c) | `FUN_00034338` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000341fc、FUN\_0003d024、FUN\_0003cddc、FUN\_00020e30、FUN\_00020dc4，使用字符串 "PREAUTH connection, already authenticated"，并访问全局量 LAB\_00034948，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x350b4](0x350b4.c) | `FUN_000350b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337dc、FUN\_0004afa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x350f0](0x350f0.c) | `FUN_000350f0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x350fc](0x350fc.c) | `FUN_000350fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35148](0x35148.c) | `FUN_00035148` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00035168，根据条件分支处理，读写参数对象字段，使用常量 0x00035180。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00035180） 按原厂 ELF（Thumb）反汇编至警告点：0x35180: 0x2517a mov r3, r7；0x25180 bx r3；目标寄存器 r3 经寄存器传递自 r7，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x35198](0x35198.c) | `FUN_00035198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x351b8](0x351b8.c) | `FUN_000351b8` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x351bc](0x351bc.c) | `FUN_000351bc` | 内部函数：作为内部辅助例程执行数据处理；调用 MD4\_Init、FUN\_00050638、MD4\_Update、MD4\_Final。 | 已确认（静态）、重点复核 | — |
| [0x3523c](0x3523c.c) | `FUN_0003523c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075870、DAT\_00075874，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3529c](0x3529c.c) | `FUN_0003529c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x352ac](0x352ac.c) | `FUN_000352ac` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x35330](0x35330.c) | `FUN_00035330` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB\_000353f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35554](0x35554.c) | `FUN_00035554` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003559e，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x168。 | 已确认（静态）、重点复核 | — |
| [0x355b4](0x355b4.c) | `FUN_000355b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffb、0x168。 | 已确认（静态）、重点复核 | — |
| [0x355ec](0x355ec.c) | `FUN_000355ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT\_0005ce38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x357b4](0x357b4.c) | `FUN_000357b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x357e8](0x357e8.c) | `FUN_000357e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00050654、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35844](0x35844.c) | `FUN_00035844` | 内部函数：作为内部辅助例程执行数据处理；调用 fclose，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35870](0x35870.c) | `FUN_00035870` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ba0、thunk\_FUN\_00023ad8、FUN\_00023c6c、FUN\_00023c20，操作全局量 DAT\_00074750、PTR\_DAT\_00074740，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35968](0x35968.c) | `FUN_00035968` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00050654、memcpy、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35a14](0x35a14.c) | `FUN_00035a14` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35a44](0x35a44.c) | `FUN_00035a44` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ae4](0x35ae4.c) | `FUN_00035ae4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00035a14、strlen、FUN\_00035968、FUN\_00035d98、fclose，使用字符串 "Content-Type"，并访问全局量 LAB\_00035b0c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x35d98](0x35d98.c) | `FUN_00035d98` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_00035968、FUN\_00035ae4、CARRY4、feof，使用字符串 "\\r "，并访问全局量 LAB\_00035e22，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x35f90](0x35f90.c) | `FUN_00035f90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_slist\_free\_all、memset，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3601c](0x3601c.c) | `curl_mime_free` | 实现 curl\_mime\_free：清理、释放相关资源或注销对象；调用 FUN\_000355b4、FUN\_00035f90，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36094](0x36094.c) | `curl_mime_init` | 实现 curl\_mime\_init：初始化、分配或创建对象并建立所需关联；调用 SUB168、FUN\_0003f028，操作全局量 DAT\_00075870、DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36100](0x36100.c) | `FUN_00036100` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x36118](0x36118.c) | `curl_mime_addpart` | 实现 curl\_mime\_addpart：处理相关业务逻辑；调用 memset，操作全局量 DAT\_00075870，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36170](0x36170.c) | `curl_mime_name` | 实现 curl\_mime\_name：处理相关业务逻辑；操作全局量 DAT\_00075874、DAT\_0007587c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x361bc](0x361bc.c) | `curl_mime_filename` | 实现 curl\_mime\_filename：处理相关业务逻辑；操作全局量 DAT\_00075874、DAT\_0007587c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36200](0x36200.c) | `curl_mime_data` | 实现 curl\_mime\_data：处理相关业务逻辑；调用 strlen、memcpy，操作全局量 DAT\_00075870、LAB\_000354f0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x362bc](0x362bc.c) | `curl_mime_filedata` | 实现 curl\_mime\_filedata：处理相关业务逻辑；调用 \_\_xstat64、access、\_\_xpg\_basename、curl\_mime\_filename，操作全局量 DAT\_0007587c、LAB\_000359c0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3640c](0x3640c.c) | `curl_mime_type` | 实现 curl\_mime\_type：处理相关业务逻辑；操作全局量 DAT\_00075874、DAT\_0007587c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36450](0x36450.c) | `curl_mime_encoder` | 实现 curl\_mime\_encoder：处理相关业务逻辑；调用 curl\_strequal，使用字符串 "binary"，并访问全局量 PTR\_s\_binary\_0007475c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36494](0x36494.c) | `curl_mime_headers` | 实现 curl\_mime\_headers：处理相关业务逻辑；调用 curl\_slist\_free\_all，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x364d8](0x364d8.c) | `curl_mime_data_cb` | 实现 curl\_mime\_data\_cb：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffb、0x168。 | 已确认（静态）、重点复核 | — |
| [0x36540](0x36540.c) | `FUN_00036540` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00035910\_1、LAB\_0003605c\_1，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x365ec](0x365ec.c) | `curl_mime_subparts` | 将调用转交给 FUN\_00036540。 | 已注释 | — |
| [0x365f0](0x365f0.c) | `FUN_000365f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_mime\_data、curl\_mime\_filedata、curl\_mime\_data\_cb、curl\_mime\_init、curl\_mime\_subparts，操作全局量 LAB\_00036668、LAB\_00036666，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36718](0x36718.c) | `FUN_00036718` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035ae4，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36744](0x36744.c) | `FUN_00036744` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035554，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36754](0x36754.c) | `FUN_00036754` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00035a14，使用字符串 "Content-Type"，并访问全局量 LAB\_00036764，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36850](0x36850.c) | `FUN_00036850` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_mvaprintf、FUN\_00042e54，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x368b0](0x368b0.c) | `FUN_000368b0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl\_strequal，使用字符串 ".gif"，并访问全局量 UNK\_000747a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36914](0x36914.c) | `FUN_00036914` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_slist\_free\_all、FUN\_000368b0、FUN\_00035a44、FUN\_00035a14、FUN\_00036850，使用字符串 "application/octet-stream"，并访问全局量 LAB\_00036abc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36d64](0x36d64.c) | `FUN_00036d64` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x168、0x10000001。 | 已确认（静态）、重点复核 | — |
| [0x36dd0](0x36dd0.c) | `FUN_00036dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_00023ad8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36dfc](0x36dfc.c) | `curl_msnprintf` | 将调用转交给 curl\_mvsnprintf。 | 已注释 | — |
| [0x36e18](0x36e18.c) | `FUN_00036e18` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、VectorShiftRight、FUN\_00057d00、curl\_msnprintf、SBORROW4，使用字符串 "(nil)"，并访问全局量 LAB\_00036e4a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x37efc](0x37efc.c) | `curl_mvsnprintf` | 实现 curl\_mvsnprintf：处理相关业务逻辑；调用 FUN\_00036e18，操作全局量 LAB\_00036d9c\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37f34](0x37f34.c) | `FUN_00037f34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00036e18、FUN\_00023bac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37f6c](0x37f6c.c) | `curl_mvaprintf` | 实现 curl\_mvaprintf：处理相关业务逻辑；调用 FUN\_00023ba0、FUN\_00036e18、FUN\_00023bac、FUN\_00023c74、FUN\_00023c6c，操作全局量 DAT\_0007587c、DAT\_00061b48，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37fe0](0x37fe0.c) | `curl_maprintf` | 将调用转交给 curl\_mvaprintf。 | 已注释 | — |
| [0x37ffc](0x37ffc.c) | `curl_msprintf` | 实现 curl\_msprintf：处理相关业务逻辑；调用 FUN\_00036e18，操作全局量 LAB\_00036dc0\_1。 | 已确认（静态）、重点复核 | — |
| [0x3802c](0x3802c.c) | `curl_mprintf` | 将调用转交给 FUN\_00036e18。 | 已注释 | — |
| [0x38064](0x38064.c) | `curl_mfprintf` | 将调用转交给 FUN\_00036e18。 | 已注释 | — |
| [0x38090](0x38090.c) | `curl_mvsprintf` | 实现 curl\_mvsprintf：处理相关业务逻辑；调用 FUN\_00036e18，操作全局量 LAB\_00036dc0\_1。 | 已确认（静态）、重点复核 | — |
| [0x380b4](0x380b4.c) | `curl_mvprintf` | 将调用转交给 FUN\_00036e18。 | 已注释 | — |
| [0x380dc](0x380dc.c) | `curl_mvfprintf` | 将调用转交给 FUN\_00036e18。 | 已注释 | — |
| [0x38158](0x38158.c) | `FUN_00038158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040090、FUN\_00020d40、FUN\_00046638，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c10](0x38c10.c) | `FUN_00038c10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b628、FUN\_0002b634、FUN\_0002b574，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38c40](0x38c40.c) | `FUN_00038c40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e428，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38c60](0x38c60.c) | `FUN_00038c60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38c84](0x38c84.c) | `FUN_00038c84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_00049488、FUN\_00057c60、FUN\_00039c60，操作全局量 LAB\_0001ce4c、LAB\_00038cbc，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x0001ce76、0x0004a65a） 警告地址 0x1ce76, 0x4a65a 不在本函数范围 \[0x38c84, 0x38cd4) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x38cd4](0x38cd4.c) | `FUN_00038cd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00038c84、FUN\_0002b3e0、FUN\_0002b3f8、FUN\_0002b574、FUN\_0002b530，操作全局量 LAB\_00038f26、DAT\_00075880，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3907c](0x3907c.c) | `FUN_0003907c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0004622c、FUN\_00049488，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x390e4](0x390e4.c) | `FUN_000390e4` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x39114](0x39114.c) | `FUN_00039114` | 将调用转交给 sigaction。 | 已注释 | — |
| [0x39120](0x39120.c) | `FUN_00039120` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049488、FUN\_00035148、FUN\_000462d4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x391a8](0x391a8.c) | `FUN_000391a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003907c，操作全局量 LAB\_00039248，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39270](0x39270.c) | `FUN_00039270` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c1b4、FUN\_0002b3e0、FUN\_0001d1b0、FUN\_00038c10、FUN\_0002b574，操作全局量 DAT\_00075880、LAB\_00038c00\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x393a8](0x393a8.c) | `curl_multi_init` | 将调用转交给 FUN\_00039270。 | 已注释 | — |
| [0x393b4](0x393b4.c) | `FUN_000393b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x393c0](0x393c0.c) | `FUN_000393c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cf90、FUN\_00035148，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x393e4](0x393e4.c) | `FUN_000393e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000350fc、FUN\_0001c988，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3941c](0x3941c.c) | `curl_multi_fdset` | 实现 curl\_multi\_fdset：处理相关业务逻辑；调用 FUN\_00038c84，操作全局量 LAB\_0003948e、LAB\_0003949c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x394fc](0x394fc.c) | `curl_multi_wakeup` | 实现 curl\_multi\_wakeup：处理相关业务逻辑；调用 send、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39560](0x39560.c) | `FUN_00039560` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075870，根据条件分支处理，读写参数对象字段，使用常量 0x7d8、0x470。 | 已确认（静态）、重点复核 | — |
| [0x39598](0x39598.c) | `curl_multi_info_read` | 实现 curl\_multi\_info\_read：查询、读取或获取所需数据；调用 FUN\_000351b8、FUN\_00035148、FUN\_0005062c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x395ec](0x395ec.c) | `FUN_000395ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038cd4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39600](0x39600.c) | `FUN_00039600` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b530、FUN\_0002b574、FUN\_0002b4d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3969c](0x3969c.c) | `curl_multi_setopt` | 实现 curl\_multi\_setopt：处理相关业务逻辑；调用 FUN\_00050644，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39820](0x39820.c) | `curl_multi_timeout` | 实现 curl\_multi\_timeout：执行同步、等待或加解锁操作；调用 FUN\_0003907c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3986c](0x3986c.c) | `FUN_0003986c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038c84、FUN\_0003907c、FUN\_0003fe60、recv、\_\_errno\_location，操作全局量 LAB\_000398c0、LAB\_000398fa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x39bc0](0x39bc0.c) | `curl_multi_poll` | 实现 curl\_multi\_poll：执行同步、等待或加解锁操作；调用 FUN\_0003986c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39c04](0x39c04.c) | `curl_multi_wait` | 实现 curl\_multi\_wait：执行同步、等待或加解锁操作；调用 FUN\_0003986c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39c48](0x39c48.c) | `FUN_00039c48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000391a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39c60](0x39c60.c) | `FUN_00039c60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_00057c60、FUN\_00038c60、FUN\_000351b8、FUN\_00049488，使用字符串 "Internal error removing splay node = %d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x39dbc](0x39dbc.c) | `curl_multi_add_handle` | 实现 curl\_multi\_add\_handle：解析输入并执行相应处理流程；调用 FUN\_000350f0、FUN\_00039c60、FUN\_000391a8、FUN\_00042e04、FUN\_00042e2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f88](0x39f88.c) | `FUN_00039f88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a6b4、FUN\_00035148、FUN\_00039c60，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39fe8](0x39fe8.c) | `FUN_00039fe8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00018f2c、FUN\_0003ef30、FUN\_0001cff4、FUN\_00039f88、FUN\_00023bac，使用字符串 "Connection #%ld to host %s left intact"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a208](0x3a208.c) | `FUN_0003a208` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001debc、FUN\_00049488、FUN\_00020dc4、FUN\_0001e740、FUN\_00039fe8，使用字符串 "Resolving timed out after %lld milliseconds"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a30c](0x3a30c.c) | `curl_multi_cleanup` | 实现 curl\_multi\_cleanup：清理、释放相关资源或注销对象；调用 FUN\_00039f88、FUN\_00039fe8、FUN\_0002c1e4、FUN\_0001d608、FUN\_00038c10，操作全局量 LAB\_0003a392、DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a3e4](0x3a3e4.c) | `thunk_FUN_00038c60` | 实现 thunk\_FUN\_00038c60：处理相关业务逻辑；调用 FUN\_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a3e8](0x3a3e8.c) | `FUN_0003a3e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000463dc、FUN\_00020e30、FUN\_00035148，使用字符串 "Internal error clearing splay node = %d"，并访问全局量 LAB\_0003a42e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a448](0x3a448.c) | `FUN_0003a448` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000393c0、FUN\_0003a3e8。 | 已确认（静态）、重点复核 | — |
| [0x3a458](0x3a458.c) | `FUN_0003a458` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004aa18、FUN\_00039fe8、FUN\_0003a448、FUN\_0003a208、FUN\_0004a6e8，使用字符串 "Transfer was pending, now try another"，并访问全局量 LAB\_0003a4b6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3b780](0x3b780.c) | `curl_multi_perform` | 实现 curl\_multi\_perform：解析输入并执行相应处理流程；调用 FUN\_00049440、FUN\_000390e4、FUN\_00039114、FUN\_0003a458、FUN\_0004635c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b8bc](0x3b8bc.c) | `FUN_0003b8bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0002b530、FUN\_0002b628、FUN\_0002b634、FUN\_00039c60，操作全局量 LAB\_0003b98a、LAB\_0003b9fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ba88](0x3ba88.c) | `curl_multi_socket` | 实现 curl\_multi\_socket：处理相关业务逻辑；调用 FUN\_0003b8bc、FUN\_000391a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bad4](0x3bad4.c) | `curl_multi_socket_action` | 实现 curl\_multi\_socket\_action：处理相关业务逻辑；调用 FUN\_0003b8bc、FUN\_000391a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bb20](0x3bb20.c) | `curl_multi_socket_all` | 实现 curl\_multi\_socket\_all：处理相关业务逻辑；调用 FUN\_0003b8bc、FUN\_000391a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bb6c](0x3bb6c.c) | `curl_multi_remove_handle` | 实现 curl\_multi\_remove\_handle：清理、释放相关资源或注销对象；调用 FUN\_0001e740、FUN\_00039fe8、FUN\_0003a3e8、FUN\_00035148、FUN\_00029e14，操作全局量 LAB\_00039054\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3bd10](0x3bd10.c) | `curl_multi_assign` | 实现 curl\_multi\_assign：设置、写入或发送数据；调用 FUN\_0002b530，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bd38](0x3bd38.c) | `FUN_0003bd38` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bd40](0x3bd40.c) | `FUN_0003bd40` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bd48](0x3bd48.c) | `FUN_0003bd48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039f88，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bd58](0x3bd58.c) | `FUN_0003bd58` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bd74](0x3bd74.c) | `FUN_0003bd74` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bd9c](0x3bd9c.c) | `FUN_0003bd9c` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen64、FUN\_00020ca4、fclose、curl\_strequal、FUN\_000465f4，使用字符串 "macdef"，并访问全局量 LAB\_0003be0e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3c128](0x3c128.c) | `FUN_0003c128` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_getenv、geteuid、getpwuid\_r、curl\_maprintf、FUN\_0003bd9c，使用字符串 "%s%s.netrc"，并访问全局量 DAT\_0005d418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c1f0](0x3c1f0.c) | `FUN_0003c1f0` | 内部函数：作为内部辅助例程执行数据处理；调用 fcntl64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c220](0x3c220.c) | `FUN_0003c220` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、inet\_pton、strchr、memcpy、memcmp，操作全局量 LAB\_0003c388、LAB\_0003c336，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c53c](0x3c53c.c) | `FUN_0003c53c` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal、strlen、\_\_errno\_location、strtol、FUN\_0005063c，使用字符串 "Mon"，并访问全局量 LAB\_0003c77a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ca7c](0x3ca7c.c) | `curl_getdate` | 实现 curl\_getdate：处理相关业务逻辑；调用 FUN\_0003c53c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3caa0](0x3caa0.c) | `FUN_0003caa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c53c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cad0](0x3cad0.c) | `FUN_0003cad0` | 内部函数：作为内部辅助例程执行数据处理；调用 gmtime\_r，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3caec](0x3caec.c) | `FUN_0003caec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_00049488、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cb74](0x3cb74.c) | `FUN_0003cb74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003caec、FUN\_00020dc4、FUN\_0001ce28、FUN\_0003ff0c、FUN\_0003e6d8，使用字符串 "server response timeout"，并访问全局量 LAB\_0003cc00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003cc0e） 按原厂 ELF（Thumb）反汇编至警告点：0x3cc0e: 0x2cc00 ldr.w r3, \[r8, #0x40\]；0x2cc0e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3ccb0](0x3ccb0.c) | `FUN_0003ccb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ccdc](0x3ccdc.c) | `FUN_0003ccdc` | 将调用转交给 FUN\_00023ba0。 | 已注释 | — |
| [0x3cce8](0x3cce8.c) | `FUN_0003cce8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023bd0、FUN\_00023c38、thunk\_FUN\_00023ad8、FUN\_00023c74、FUN\_00023c6c，使用字符串 "\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cdc0](0x3cdc0.c) | `FUN_0003cdc0` | 将调用转交给 FUN\_0003cce8。 | 已注释 | — |
| [0x3cddc](0x3cddc.c) | `FUN_0003cddc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000403f0、FUN\_00020dc4、memcpy、\_\_errno\_location、failed，使用字符串 "cached response data too big to handle"，并访问全局量 LAB\_0003ce20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d024](0x3d024.c) | `FUN_0003d024` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040090、FUN\_00049440，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d078](0x3d078.c) | `FUN_0003d078` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023bac，操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d0a0](0x3d0a0.c) | `FUN_0003d0a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d0bc](0x3d0bc.c) | `FUN_0003d0bc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880，根据条件分支处理，读写参数对象字段，使用常量 0x628、0x10c、0x1b3。 | 已确认（静态）、重点复核 | — |
| [0x3d108](0x3d108.c) | `FUN_0003d108` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0，使用字符串 "USER %s"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d1e8](0x3d1e8.c) | `FUN_0003d1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccf4、FUN\_0003cb74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d330](0x3d330.c) | `FUN_0003d330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019d2c、FUN\_0003cdc0，使用字符串 "%s"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d358](0x3d358.c) | `FUN_0003d358` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019d2c、FUN\_0003cdc0，使用字符串 "AUTH %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d430](0x3d430.c) | `FUN_0003d430` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cdd8、FUN\_00056f80、FUN\_0001ccf4、FUN\_0003cdc0，使用字符串 "%s"，并访问全局量 PTR\_s\_POP3S\_000748ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d4e4](0x3d4e4.c) | `FUN_0003d4e4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003523c、strlen、FUN\_00050638、FUN\_0003529c、FUN\_000352ac，使用字符串 "APOP %s %s"，并访问全局量 PTR\_LAB\_000351f4\_1\_00074714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d59c](0x3d59c.c) | `FUN_0003d59c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021ee0、FUN\_00021ef8、FUN\_0003d4e4、FUN\_0003d108、FUN\_00020e30，使用字符串 "No known authentication mechanisms supported"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d640](0x3d640.c) | `FUN_0003d640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e740、FUN\_00021e70、FUN\_0003ccdc、FUN\_0003ccb0、curl\_strnequal，使用字符串 "AUTH="，并访问全局量 LAB\_0003d3a0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d8e4](0x3d8e4.c) | `FUN_0003d8e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000400e4，操作全局量 LAB\_0003da4a、LAB\_0003d9c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e048](0x3e048.c) | `FUN_0003e048` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、FUN\_00057c60、CARRY4、curl\_msnprintf，使用字符串 "%2lld:%02lld:%02lld"，并访问全局量 DAT\_0005d9c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e1a8](0x3e1a8.c) | `FUN_0003e1a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、curl\_msnprintf、FUN\_00057c60，使用字符串 "%5lld"，并访问全局量 LAB\_0003e284，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e330](0x3e330.c) | `FUN_0003e330` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x698、0x6a0、0x6c4。 | 已确认（静态）、重点复核 | — |
| [0x3e354](0x3e354.c) | `FUN_0003e354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000494ec，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e428](0x3e428.c) | `FUN_0003e428` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0003e354，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e444](0x3e444.c) | `FUN_0003e444` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_00057c60、CARRY4、FUN\_00049488，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e518](0x3e518.c) | `FUN_0003e518` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x6a8、0x6ac。 | 已确认（静态）、重点复核 | — |
| [0x3e524](0x3e524.c) | `FUN_0003e524` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049488、SBORROW4，操作全局量 LAB\_0003e586，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e5c0](0x3e5c0.c) | `FUN_0003e5c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_0003e524，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e644](0x3e644.c) | `FUN_0003e644` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x6b0、0x6b4。 | 已确认（静态）、重点复核 | — |
| [0x3e650](0x3e650.c) | `FUN_0003e650` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x698、0x6c4、0xffffffbf。 | 已确认（静态）、重点复核 | — |
| [0x3e694](0x3e694.c) | `FUN_0003e694` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6a0、0x6c4、0xffffffdf。 | 已确认（静态）、重点复核 | — |
| [0x3e6d8](0x3e6d8.c) | `FUN_0003e6d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00049440、FUN\_000494ec、SBORROW4、FUN\_00057c60、CARRY4，使用字符串 "Callback aborted"，并访问全局量 LAB\_0003e978，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ef30](0x3ef30.c) | `FUN_0003ef30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003e6d8、curl\_mfprintf，使用字符串 " "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ef70](0x3ef70.c) | `FUN_0003ef70` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_00052db0、FUN\_00049440、FUN\_00020e30，使用字符串 "WARNING: using weak random seed"，并访问全局量 DAT\_00076dc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f028](0x3f028.c) | `FUN_0003f028` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ef70，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f08c](0x3f08c.c) | `FUN_0003f08c` | 内部函数：作为内部辅助例程执行数据处理；调用 rename，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f0b8](0x3f0b8.c) | `FUN_0003f0b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c74、thunk\_FUN\_00023ad8、FUN\_00023c6c、FUN\_00023be0、FUN\_00023bac，使用字符串 "RTSP/"，并访问全局量 LAB\_0003f26c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f280](0x3f280.c) | `FUN_0003f280` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d618，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f360](0x3f360.c) | `FUN_0003f360` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_000495b4、FUN\_00020dc4、FUN\_0004afa8、curl\_maprintf、FUN\_0002de64，使用字符串 "OPTIONS"，并访问全局量 DAT\_0007587c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x3fbb2](0x3fbb2.c) | `FUN_0003fbb2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d044，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fbcc](0x3fbcc.c) | `FUN_0003fbcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_strnequal、strtol、FUN\_00020dc4、strchr、FUN\_00020e30，使用字符串 "CSeq:"，并访问全局量 DAT\_00075870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fe04](0x3fe04.c) | `FUN_0003fe04` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、SBORROW4、poll，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fe60](0x3fe60.c) | `FUN_0003fe60` | 内部函数：作为内部辅助例程执行数据处理；调用 poll、\_\_errno\_location、FUN\_0003fe04，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ff0c](0x3ff0c.c) | `FUN_0003ff0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fe04、FUN\_0003fe60，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40090](0x40090.c) | `FUN_00040090` | 内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x400e4](0x400e4.c) | `FUN_000400e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、memchr、FUN\_0003bd58、FUN\_00020dc4、FUN\_0002b87c，使用字符串 "Write callback asked for PAUSE when not suppo…"，并访问全局量 LAB\_0004010a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x403f0](0x403f0.c) | `FUN_000403f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4043c](0x4043c.c) | `FUN_0004043c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0004bfcc，操作全局量 DAT\_0007587c、DAT\_00061b48，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x404d4](0x404d4.c) | `FUN_000404d4` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strequal、strchr、FUN\_0004bca8、strlen，操作全局量 DAT\_0005dfdc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x40554](0x40554.c) | `FUN_00040554` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 DAT\_00075874、DAT\_0007587c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x405a8](0x405a8.c) | `FUN_000405a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_00075874、DAT\_00075870，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4061c](0x4061c.c) | `FUN_0004061c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00057050、FUN\_000405a8、SBORROW4、FUN\_00040554、FUN\_0004043c，使用字符串 "SESS"，并访问全局量 LAB\_0004166e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x42b00](0x42b00.c) | `curl_easy_setopt` | 实现 curl\_easy\_setopt：处理相关业务逻辑；调用 FUN\_0004061c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42b20](0x42b20.c) | `FUN_00042b20` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_sha256、EVP\_DigestInit\_ex，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42b4c](0x42b4c.c) | `FUN_00042b4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_free。 | 已确认（静态）、重点复核 | — |
| [0x42b64](0x42b64.c) | `FUN_00042b64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042b20、FUN\_00050638、EVP\_DigestUpdate、EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42ba4](0x42ba4.c) | `curl_share_init` | 实现 curl\_share\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_0002c1b4，操作全局量 DAT\_00075880，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42be0](0x42be0.c) | `curl_share_setopt` | 实现 curl\_share\_setopt：处理相关业务逻辑；调用 FUN\_00020300、FUN\_0001d1b0、FUN\_0002cae4、FUN\_000202b0、FUN\_0002cb0c，操作全局量 DAT\_00075880、DAT\_00075874，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42d38](0x42d38.c) | `curl_share_cleanup` | 实现 curl\_share\_cleanup：清理、释放相关资源或注销对象；调用 FUN\_0001d608、FUN\_0001d1fc、FUN\_0002b574、FUN\_000202b0、FUN\_0002cb0c，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42e04](0x42e04.c) | `FUN_00042e04` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x42e2c](0x42e2c.c) | `FUN_00042e2c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42e54](0x42e54.c) | `FUN_00042e54` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075870，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42e8c](0x42e8c.c) | `curl_slist_append` | 实现 curl\_slist\_append：设置、写入或发送数据；操作全局量 DAT\_0007587c、DAT\_00075870，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42eec](0x42eec.c) | `curl_slist_free_all` | 实现 curl\_slist\_free\_all：清理、释放相关资源或注销对象；操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f20](0x42f20.c) | `FUN_00042f20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_slist\_append、curl\_slist\_free\_all，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42fb0](0x42fb0.c) | `FUN_00042fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040090，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42fe0](0x42fe0.c) | `FUN_00042fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000495ec、FUN\_000403f0、FUN\_00020c70、FUN\_00020c60、FUN\_00040090，操作全局量 LAB\_00042ff6、LAB\_00043018，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x432b0](0x432b0.c) | `FUN_000432b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000495e0、getpid、memcpy、FUN\_00042fb0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4334c](0x4334c.c) | `FUN_0004334c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、strcpy、builtin\_strncpy、FUN\_000432b0，使用字符串 "?????"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4341c](0x4341c.c) | `FUN_0004341c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、strcpy、FUN\_000432b0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x434a0](0x434a0.c) | `FUN_000434a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020dc4、FUN\_0004334c、FUN\_00042fe0、FUN\_0004341c、FUN\_0003e694，使用字符串 "SMB upload needs to know the size up front"，并访问全局量 LAB\_000435ba，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x439b4](0x439b4.c) | `FUN_000439b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00020f84、FUN\_00020f34、FUN\_00020ff8、memset，使用字符串 "arm-unknown-linux-gnu"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43b48](0x43b48.c) | `FUN_00043b48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccf4、FUN\_000432b0、FUN\_00042fe0、FUN\_0001e740、FUN\_000439b4，操作全局量 DAT\_0005e09c、LAB\_00043c00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43cbc](0x43cbc.c) | `FUN_00043cbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0，使用字符串 "EHLO %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43d94](0x43d94.c) | `FUN_00043d94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccf4、FUN\_0003cb74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43dfc](0x43dfc.c) | `FUN_00043dfc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00019d10，操作全局量 DAT\_00061b48、LAB\_00043e5e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43e94](0x43e94.c) | `FUN_00043e94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019d2c、FUN\_0003cdc0，使用字符串 "%s"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43ebc](0x43ebc.c) | `FUN_00043ebc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019d2c、FUN\_0003cdc0，使用字符串 "AUTH %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43f04](0x43f04.c) | `FUN_00043f04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cdd8、FUN\_00056f80、FUN\_0001ccf4、FUN\_00043cbc，操作全局量 PTR\_s\_SMTPS\_00074a78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43f84](0x43f84.c) | `FUN_00043f84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021ee0、FUN\_00021ef8、FUN\_00020e30，使用字符串 "No known authentication mechanisms supported"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x441bc](0x441bc.c) | `FUN_000441bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d18、FUN\_00024d38，使用字符串 "localhost"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x441fc](0x441fc.c) | `FUN_000441fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e740、FUN\_00021e70、FUN\_0003ccdc、FUN\_0003ccb0、curl\_strnequal，使用字符串 "AUTH="，并访问全局量 LAB\_0004458c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44308](0x44308.c) | `FUN_00044308` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strchr、FUN\_000334b8，操作全局量 DAT\_0007587c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44368](0x44368.c) | `FUN_00044368` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044308、FUN\_0003cdc0，使用字符串 "RCPT TO:&lt;%s&gt;"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x443f0](0x443f0.c) | `FUN_000443f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cdc0、strcmp、FUN\_00044308、FUN\_0003349c，使用字符串 "HELP"，并访问全局量 LAB\_000444a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45048](0x45048.c) | `FUN_00045048` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043d94、FUN\_0004afa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45084](0x45084.c) | `FUN_00045084` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020dc4、memcpy，使用字符串 "Failed to alloc scratch buffer"，并访问全局量 DAT\_00075870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4521c](0x4521c.c) | `FUN_0004521c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段，使用常量 0x0004524a。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004524a） 按原厂 ELF（Thumb）反汇编至警告点：0x4524a: 0x35248 ldr r3, \[r3, #0x14\]；0x3524a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x45254](0x45254.c) | `FUN_00045254` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45300](0x45300.c) | `FUN_00045300` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccbc、FUN\_00020dc4、curl\_easy\_strerror，使用字符串 "connection to proxy closed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4536c](0x4536c.c) | `FUN_0004536c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ccd8、FUN\_00020dc4、curl\_easy\_strerror，使用字符串 "connection to proxy closed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x453d8](0x453d8.c) | `FUN_000453d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin\_strncpy、memset、strlen、FUN\_00020e30、FUN\_00045300，使用字符串 "unknown"，并访问全局量 LAB\_00045854，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x45b74](0x45b74.c) | `FUN_00045b74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000453d8、FUN\_00020dc4、FUN\_00020e30、strlen、FUN\_0002c554，使用字符串 "unknown proxytype option given"，并访问全局量 DAT\_00075880，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x46138](0x46138.c) | `FUN_00046138` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cbb4、FUN\_0001cc04，操作全局量 DAT\_00076c90，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46168](0x46168.c) | `FUN_00046168` | 将 0 写入 param\_1 偏移 0x7bc 处的字段。 | 已注释 | — |
| [0x46178](0x46178.c) | `FUN_00046178` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_00049488、FUN\_00020dc4、FUN\_00039c60，使用字符串 "Operation too slow. Less than %ld bytes/sec t…"，并访问全局量 LAB\_000461c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4622c](0x4622c.c) | `FUN_0004622c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0004625a、LAB\_000462ae，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x462d4](0x462d4.c) | `FUN_000462d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004622c、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4635c](0x4635c.c) | `FUN_0004635c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004622c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x463dc](0x463dc.c) | `FUN_000463dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004622c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46470](0x46470.c) | `FUN_00046470` | 返回表达式 (&amp;DAT\_0005ecb0)\[param\_1\] 的值。 | 已注释 | — |
| [0x4647c](0x4647c.c) | `FUN_0004647c` | 返回表达式 (&amp;DAT\_0005edb0)\[param\_1\] 的值。 | 已注释 | — |
| [0x4648c](0x4648c.c) | `curl_strequal` | 实现 curl\_strequal：处理相关业务逻辑；操作全局量 LAB\_000464cc、DAT\_0005ecb0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x464fc](0x464fc.c) | `curl_strnequal` | 实现 curl\_strnequal：处理相关业务逻辑；操作全局量 LAB\_0004655a、DAT\_0005ecb0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4656c](0x4656c.c) | `FUN_0004656c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005ecb0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4659c](0x4659c.c) | `FUN_0004659c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005edb0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x465d0](0x465d0.c) | `FUN_000465d0` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x465f4](0x465f4.c) | `FUN_000465f4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46638](0x46638.c) | `FUN_00046638` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_00075870，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46664](0x46664.c) | `FUN_00046664` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075878、DAT\_00075874，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x466a0](0x466a0.c) | `curl_easy_strerror` | 实现 curl\_easy\_strerror：处理相关业务逻辑；调用 retrieve、failed、nothing、cert、file，使用字符串 "No error"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46ae0](0x46ae0.c) | `curl_multi_strerror` | 实现 curl\_multi\_strerror：处理相关业务逻辑；调用 curl\_multi\_perform，使用字符串 "No error"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46b90](0x46b90.c) | `curl_share_strerror` | 实现 curl\_share\_strerror：处理相关业务逻辑；使用字符串 "No error"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46be4](0x46be4.c) | `curl_url_strerror` | 实现 curl\_url\_strerror：处理相关业务逻辑；使用字符串 "No error"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46d4c](0x46d4c.c) | `FUN_00046d4c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、\_\_xpg\_strerror\_r、curl\_msnprintf、strrchr，使用字符串 "Unknown error %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46dd0](0x46dd0.c) | `FUN_00046dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、strtoll，操作全局量 LAB\_00046e1a、LAB\_00046e12，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46e48](0x46e48.c) | `FUN_00046e48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_slist\_free\_all，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46e64](0x46e64.c) | `FUN_00046e64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fe60、FUN\_00040090，操作全局量 DAT\_00075870、DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48238](0x48238.c) | `FUN_00048238` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001debc、FUN\_00020dc4、FUN\_00057638、FUN\_00020e30、time，使用字符串 "Connection time-out"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48568](0x48568.c) | `FUN_00048568` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、FUN\_00048238、sendto、time、\_\_errno\_location，使用字符串 "%s"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48848](0x48848.c) | `FUN_00048848` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、FUN\_00048238、FUN\_00020dc4、sendto、\_\_errno\_location，使用字符串 "%s"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4887c](0x4887c.c) | `FUN_0004887c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e740、FUN\_00048238、bind、\_\_errno\_location、FUN\_00046d4c，使用字符串 "bind() failed; %s"，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x489b4](0x489b4.c) | `FUN_000489b4` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN\_00046470，使用字符串 ";mode="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48a68](0x48a68.c) | `FUN_00048a68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ef30，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48a94](0x48a94.c) | `FUN_00048a94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48ad0](0x48ad0.c) | `FUN_00048ad0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003e694、FUN\_00024d38、strlen、curl\_msnprintf、FUN\_00048a94，使用字符串 "netascii"，并访问全局量 LAB\_00048c44，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x48e30](0x48e30.c) | `FUN_00048e30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048ad0、FUN\_00020e30、FUN\_00020dc4、sendto、\_\_errno\_location，使用字符串 "Received ACK for block %d, expecting %d"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48e8c](0x48e8c.c) | `FUN_00048e8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001debc、time、FUN\_00048e30、FUN\_0003ff0c、\_\_errno\_location，使用字符串 "%s"，并访问全局量 LAB\_000491fe，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x49348](0x49348.c) | `FUN_00049348` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048e8c、FUN\_0003e6d8、FUN\_00049440、FUN\_00046178，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49440](0x49440.c) | `FUN_00049440` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_gettime、gettimeofday，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49488](0x49488.c) | `FUN_00049488` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x494ec](0x494ec.c) | `FUN_000494ec` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49534](0x49534.c) | `FUN_00049534` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023c74、FUN\_00023c6c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49588](0x49588.c) | `FUN_00049588` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075870，根据条件分支处理，读写参数对象字段，使用常量 0x474、0x7dc。 | 已确认（静态）、重点复核 | — |
| [0x495b4](0x495b4.c) | `FUN_000495b4` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x495e0](0x495e0.c) | `FUN_000495e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049588，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x495ec](0x495ec.c) | `FUN_000495ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00020e30、FUN\_00023ba0、FUN\_0003bd58、FUN\_00020dc4、FUN\_00023bac，使用字符串 "Moving trailers state machine from initialize…"，并访问全局量 LAB\_00049732，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x498e8](0x498e8.c) | `FUN_000498e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30，使用字符串 "The requested document is not old enough"，并访问全局量 LAB\_0004990c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49934](0x49934.c) | `FUN_00049934` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfd8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49948](0x49948.c) | `FUN_00049948` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003ff0c、FUN\_00020dc4、FUN\_000403f0、FUN\_0003e428、FUN\_00049440，使用字符串 "select/poll returned error"，并访问全局量 LAB\_00049ef2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a6b4](0x4a6b4.c) | `FUN_0004a6b4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xac8、0x160、0xacc。 | 已确认（静态）、重点复核 | — |
| [0x4a6e8](0x4a6e8.c) | `FUN_0004a6e8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_url\_get、FUN\_00020dc4、FUN\_000569fc、FUN\_000204bc、FUN\_0002d23c，使用字符串 "No URL set"，并访问全局量 LAB\_0004a892，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4aa18](0x4aa18.c) | `FUN_0004aa18` | 直接返回常量 0。 | 已注释 | — |
| [0x4aa1c](0x4aa1c.c) | `FUN_0004aa1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ef00、curl\_url\_set、curl\_url、curl\_url\_cleanup、curl\_url\_get，使用字符串 "The redirect target URL could not be parsed: …"，并访问全局量 LAB\_0004ac34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ae90](0x4ae90.c) | `FUN_0004ae90` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_00020e30、FUN\_00020dc4、connect、FUN\_0001e740，使用字符串 "REFUSED\_STREAM, retrying a fresh connect"，并访问全局量 DAT\_0007587c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4afa8](0x4afa8.c) | `FUN_0004afa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e650、FUN\_00049440、FUN\_00039c60，操作全局量 LAB\_0004afe8、LAB\_0004b044，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b104](0x4b104.c) | `FUN_0004b104` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_url\_cleanup，操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b188](0x4b188.c) | `FUN_0004b188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001caf0、FUN\_000564c4、FUN\_00023bac，操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b28c](0x4b28c.c) | `FUN_0004b28c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf，使用字符串 "%lld-"，并访问全局量 LAB\_0004b2f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b340](0x4b340.c) | `FUN_0004b340` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_url\_get、strtoul、\_\_errno\_location、FUN\_00046d4c、FUN\_00020e30，使用字符串 "Invalid zoneid: %s; %s"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b3d0](0x4b3d0.c) | `FUN_0004b3d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_url、curl\_url\_set、curl\_url\_strerror、FUN\_00020dc4、curl\_url\_get，使用字符串 "Unsupported proxy syntax in \\'%s\\': %s"，并访问全局量 LAB\_0004b472，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b7c0](0x4b7c0.c) | `FUN_0004b7c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049440、FUN\_00049488、FUN\_00057c60、SBORROW4、FUN\_00020e30，使用字符串 "Too old connection (%ld seconds since creatio…"，并访问全局量 LAB\_0004b854，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b8e8](0x4b8e8.c) | `FUN_0004b8e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00035f90、curl\_slist\_free\_all，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b98c](0x4b98c.c) | `FUN_0004b98c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00036100、memcpy、FUN\_0005654c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bb24](0x4bb24.c) | `FUN_0004bb24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00018ebc、FUN\_0004b98c、FUN\_00023ba0、FUN\_0002a908、free，操作全局量 DAT\_00075880、DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bbcc](0x4bbcc.c) | `FUN_0004bbcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c168、FUN\_00032650、FUN\_000393e4、FUN\_00020e30、FUN\_00018f20，使用字符串 "Closing connection %ld"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bc58](0x4bc58.c) | `FUN_0004bc58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、s、u，使用字符串 "Connected to %s (%s) port %u (#%ld)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bca8](0x4bca8.c) | `FUN_0004bca8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl\_strnequal，操作全局量 PTR\_s\_HTTPS\_000745b0、PTR\_PTR\_00074e30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4bcf0](0x4bcf0.c) | `FUN_0004bcf0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000614a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bd08](0x4bd08.c) | `FUN_0004bd08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004bd54，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bd54](0x4bd54.c) | `FUN_0004bd54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003a3e8、FUN\_000393c0、curl\_multi\_remove\_handle、curl\_multi\_cleanup、FUN\_0004bd08，操作全局量 DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bfcc](0x4bfcc.c) | `FUN_0004bfcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memchr、memcpy，操作全局量 LAB\_0004c158、DAT\_00075870，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c250](0x4c250.c) | `FUN_0004c250` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e428、FUN\_00049440、FUN\_0001e7a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c2d8](0x4c2d8.c) | `FUN_0004c2d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039560、FUN\_00049440、FUN\_00046168、FUN\_0003e644、FUN\_0003e518，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c37c](0x4c37c.c) | `FUN_0004c37c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0004bd08、memset、FUN\_0003bd38、FUN\_0003bd40、FUN\_0001e740，使用字符串 "%s://%s"，并访问全局量 DAT\_00075880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e834](0x4e834.c) | `FUN_0004e834` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874。 | 已确认（静态）、重点复核 | — |
| [0x4e888](0x4e888.c) | `FUN_0004e888` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、strchr、strlen、thunk\_FUN\_00023ad8，使用字符串 "//"，并访问全局量 LAB\_0004e93e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e9b0](0x4e9b0.c) | `FUN_0004e9b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strspn、inet\_pton、inet\_ntop、strlen、memcpy，使用字符串 "0123456789abcdefABCDEF:."，并访问全局量 LAB\_0004ea4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ead8](0x4ead8.c) | `FUN_0004ead8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e9b0、strcspn，使用字符串 "\\r \\t/:#?!@{}\[\]\\\\$\\'"^\`\*&lt;&gt;=;,+&amp;()%"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eb0c](0x4eb0c.c) | `FUN_0004eb0c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memchr、FUN\_0004bca8、FUN\_0004bfcc、thunk\_FUN\_00023ad8、FUN\_00023c6c，使用字符串 "%ld"，并访问全局量 LAB\_0004ecc0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4ef00](0x4ef00.c) | `FUN_0004ef00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004647c，操作全局量 LAB\_0004ef4e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ef8c](0x4ef8c.c) | `FUN_0004ef8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ba0、strlen、strcspn、strchr、FUN\_00023bac，使用字符串 "\\x01\\x02\\x03\\x04\\x05\\x06\\a\\b\\t \\v\\f\\r\\x0e\\x0f…"，并访问全局量 LAB\_0004f26c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f748](0x4f748.c) | `FUN_0004f748` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ba0、strlen、FUN\_0004eb0c、FUN\_00023c6c、FUN\_00023bac，操作全局量 DAT\_00075874，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f7bc](0x4f7bc.c) | `curl_url` | 实现 curl\_url：处理相关业务逻辑；操作全局量 DAT\_00075880，反编译提示：间接跳转在伪代码中表示为通过 DAT\_00075880 的调用。 | 已确认（静态）、重点复核 | — |
| [0x4f7d4](0x4f7d4.c) | `curl_url_cleanup` | 实现 curl\_url\_cleanup：清理、释放相关资源或注销对象；调用 FUN\_0004e834，操作全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f7fc](0x4f7fc.c) | `curl_url_dup` | 实现 curl\_url\_dup：处理相关业务逻辑；调用 curl\_url\_cleanup，操作全局量 DAT\_00075880、DAT\_0007587c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f8d0](0x4f8d0.c) | `curl_url_get` | 实现 curl\_url\_get：查询、读取或获取所需数据；调用 curl\_strequal、curl\_maprintf、FUN\_0004bca8、curl\_msnprintf、strlen，使用字符串 "https"，并访问全局量 LAB\_0004fb38，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4fe64](0x4fe64.c) | `curl_url_set` | 实现 curl\_url\_set：设置、写入或发送数据；调用 FUN\_0004e834、FUN\_0004ef00、curl\_url\_get、FUN\_0004ef8c、strstr，使用字符串 "//"，并访问全局量 LAB\_00050044，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x50548](0x50548.c) | `curl_version` | 实现 curl\_version：处理相关业务逻辑；调用 thunk\_FUN\_000522f8、strlen、memcpy，操作全局量 DAT\_00076dcc、DAT\_00076dd0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50594](0x50594.c) | `curl_version_info` | 实现 curl\_version\_info：处理相关业务逻辑；调用 thunk\_FUN\_000522f8，操作全局量 DAT\_00076ef8、DAT\_00076ce0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50620](0x50620.c) | `FUN_00050620` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5062c](0x5062c.c) | `FUN_0005062c` | 返回表达式 param\_1 &amp; 0x7fffffff 的值。 | 已注释 | — |
| [0x50638](0x50638.c) | `FUN_00050638` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5063c](0x5063c.c) | `FUN_0005063c` | 返回表达式 param\_1 &amp; 0x7fffffff 的值。 | 已注释 | — |
| [0x50644](0x50644.c) | `FUN_00050644` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50648](0x50648.c) | `FUN_00050648` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5064c](0x5064c.c) | `FUN_0005064c` | 返回表达式 param\_1 &amp; 0x7fffffff 的值。 | 已注释 | — |
| [0x50654](0x50654.c) | `FUN_00050654` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50660](0x50660.c) | `FUN_00050660` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x50668](0x50668.c) | `curl_ws_recv` | 直接返回常量 4。 | 已注释 | — |
| [0x5066c](0x5066c.c) | `curl_ws_send` | 直接返回常量 4。 | 已注释 | — |
| [0x50670](0x50670.c) | `curl_ws_meta` | 直接返回常量 0。 | 已注释 | — |
| [0x50674](0x50674.c) | `FUN_00050674` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、FUN\_00019d10，操作全局量 DAT\_00075870，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50744](0x50744.c) | `FUN_00050744` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x50760](0x50760.c) | `thunk_FUN_00050744` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x50764](0x50764.c) | `FUN_00050764` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN\_00050638、FUN\_0002bae8、FUN\_00019d30、FUN\_00019d2c，使用字符串 "%s %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%0…"，并访问全局量 PTR\_LAB\_000351f4\_1\_00074728，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50860](0x50860.c) | `FUN_00050860` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075870，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50924](0x50924.c) | `FUN_00050924` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50980](0x50980.c) | `FUN_00050980` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003f028、strlen、FUN\_000195fc、curl\_maprintf、curl\_strequal，使用字符串 "%s:%s"，并访问全局量 DAT\_00061b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50d34](0x50d34.c) | `FUN_00050d34` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00050db0、LAB\_00050d9e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50dd8](0x50dd8.c) | `FUN_00050dd8` | 直接返回常量 1。 | 已注释 | — |
| [0x50ddc](0x50ddc.c) | `FUN_00050ddc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin\_strncpy、FUN\_00019d2c、FUN\_00019d30、FUN\_00050924、strtok\_r，使用字符串 "00000001"，并访问全局量 DAT\_00061814，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5129c](0x5129c.c) | `FUN_0005129c` | 将调用转交给 FUN\_00050980，不传入参数。 | 已注释 | — |
| [0x512ec](0x512ec.c) | `FUN_000512ec` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，读写参数对象字段，使用常量 0xfc00。 | 已确认（静态）、重点复核 | — |
| [0x51738](0x51738.c) | `FUN_00051738` | 直接返回常量 1。 | 已注释 | — |
| [0x5173c](0x5173c.c) | `FUN_0005173c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019d2c、FUN\_00019d30、memcmp、FUN\_00020e30、failure，使用字符串 "NTLMSSP"，并访问全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51874](0x51874.c) | `FUN_00051874` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf、FUN\_00019d10，操作全局量 DAT\_00075874、DAT\_000619d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51904](0x51904.c) | `FUN_00051904` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strchr、strlen、curl\_msnprintf、FUN\_0003ef70，使用字符串 "%s"，并访问全局量 DAT\_00061a1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51d08](0x51d08.c) | `FUN_00051d08` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51d2c](0x51d2c.c) | `FUN_00051d2c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf、strlen、FUN\_00019d10，操作全局量 DAT\_00061ae0、DAT\_00061b04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51d8c](0x51d8c.c) | `FUN_00051d8c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf、strlen、FUN\_00019d10，操作全局量 DAT\_00061b30，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51dcc](0x51dcc.c) | `FUN_00051dcc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_maprintf，使用字符串 "%s@%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51e60](0x51e60.c) | `FUN_00051e60` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strequal，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51eac](0x51eac.c) | `FUN_00051eac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c138、memchr、FUN\_00020e90、curl\_strnequal，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51f68](0x51f68.c) | `FUN_00051f68` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_getenv、fopen64、setvbuf、fclose，使用字符串 "SSLKEYLOGFILE"，并访问全局量 DAT\_00076f7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51fd0](0x51fd0.c) | `FUN_00051fd0` | 内部函数：作为内部辅助例程执行数据处理；调用 fclose，操作全局量 DAT\_00076f7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51fe8](0x51fe8.c) | `FUN_00051fe8` | 返回表达式 DAT\_00076f7c != 0 的值。 | 已注释 | — |
| [0x52070](0x52070.c) | `FUN_00052070` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、fputs，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT\_00076f7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52168](0x52168.c) | `FUN_00052168` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；使用字符串 "SSL\_ERROR\_NONE"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x521f4](0x521f4.c) | `FUN_000521f4` | 直接返回常量 1。 | 已注释 | — |
| [0x521f8](0x521f8.c) | `FUN_000521f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x40002b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5220c](0x5220c.c) | `FUN_0005220c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 curl\_msnprintf、s、BN\_print、BIO\_ctrl、FUN\_00056a98，使用字符串 "%s(%s)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5226c](0x5226c.c) | `FUN_0005226c` | 内部函数：作为内部辅助例程执行数据处理；调用 UI\_get\_string\_type、UI\_get0\_user\_data、UI\_get\_input\_flags、UI\_OpenSSL、UI\_method\_get\_writer，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052290） 按原厂 ELF（Thumb）反汇编至警告点：0x52290: 0x42278 subs r0, #1；0x42288 mov r3, r0；0x42290 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x522ac](0x522ac.c) | `FUN_000522ac` | 内部函数：作为内部辅助例程执行数据处理；调用 UI\_get\_string\_type、UI\_get0\_user\_data、UI\_get\_input\_flags、UI\_set\_result、UI\_OpenSSL，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000522d0） 按原厂 ELF（Thumb）反汇编至警告点：0x522d0: 0x422b8 subs r0, #1；0x422c8 mov r3, r0；0x422d0 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x522f8](0x522f8.c) | `FUN_000522f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OpenSSL\_version\_num、curl\_msnprintf，使用字符串 "%s/%lx.%lx.%lx%s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x523cc](0x523cc.c) | `FUN_000523cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_STORE\_free，操作全局量 DAT\_00075874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x523f8](0x523f8.c) | `FUN_000523f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_sha256、EVP\_DigestInit、EVP\_DigestUpdate、EVP\_DigestFinal\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52448](0x52448.c) | `FUN_00052448` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE\_get\_first、ENGINE\_get\_id、curl\_slist\_append、curl\_slist\_free\_all、ENGINE\_get\_next，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52484](0x52484.c) | `<EXTERNAL>::SSL_SESSION_free` | 将调用转发给外部函数 SSL\_SESSION\_free。 | 已注释 | — |
| [0x52488](0x52488.c) | `FUN_00052488` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_read、SSL\_shutdown、SSL\_set\_connect\_state、SSL\_free、SSL\_CTX\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x524e0](0x524e0.c) | `FUN_000524e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_ex\_data、FUN\_00057108、FUN\_00057120、FUN\_000565c8、FUN\_000565f0，使用字符串 "old SSL session ID is stale, removing"，并访问全局量 LAB\_0005253e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52598](0x52598.c) | `FUN_00052598` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 curl\_msnprintf、SSL\_alert\_desc\_string\_long、s、FUN\_00020d40，使用字符串 "TLSv1.0"，并访问全局量 LAB\_0005261c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x528d0](0x528d0.c) | `FUN_000528d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_get\_shutdown、BIO\_set\_shutdown，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52924](0x52924.c) | `FUN_00052924` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、FUN\_0001ccbc、BIO\_clear\_flags、BIO\_set\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52978](0x52978.c) | `FUN_00052978` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_pending，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52990](0x52990.c) | `thunk_FUN_00051fd0` | 实现 thunk\_FUN\_00051fd0：处理相关业务逻辑；调用 fclose，操作全局量 DAT\_00076f7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x529d8](0x529d8.c) | `FUN_000529d8` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strequal，使用字符串 "DER"，并访问全局量 DAT\_00061ed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52a3c](0x52a3c.c) | `FUN_00052a3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、inet\_pton、X509\_get\_ext\_d2i、OPENSSL\_sk\_num、GENERAL\_NAMES\_free，使用字符串 "subjectAltName: host "%s" matched cert\\'s "%s…"，并访问全局量 LAB\_00052ae4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52d24](0x52d24.c) | `FUN_00052d24` | 内部函数：作为内部辅助例程执行数据处理；调用 ENGINE\_set\_default、ENGINE\_get\_id、FUN\_00020dc4、FUN\_00020e30，使用字符串 "set default crypto engine \\'%s\\' failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52d70](0x52d70.c) | `FUN_00052d70` | 内部函数：作为内部辅助例程执行数据处理；调用 RAND\_status、FUN\_00020dc4，使用字符串 "Insufficient randomness"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52db0](0x52db0.c) | `FUN_00052db0` | 内部函数：作为内部辅助例程执行数据处理；调用 RAND\_status、FUN\_00052d70、FUN\_0005062c、RAND\_bytes，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52de4](0x52de4.c) | `FUN_00052de4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_s\_mem、BIO\_new、X509\_NAME\_print\_ex、BIO\_ctrl、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52e44](0x52e44.c) | `FUN_00052e44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000522f8、ERR\_error\_string\_n、strncpy，使用字符串 "No error"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52eac](0x52eac.c) | `FUN_00052eac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_shutdown、FUN\_0001cf0c、FUN\_0003ff0c、FUN\_00020dc4、\_\_errno\_location，使用字符串 "SSL shutdown timeout"，并访问全局量 LAB\_00052edc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x53028](0x53028.c) | `FUN_00053028` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_clear\_error、SSL\_read、SSL\_get\_error、FUN\_0001e740、ERR\_get\_error，使用字符串 "OpenSSL SSL\_read: %s, errno %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5312c](0x5312c.c) | `FUN_0005312c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_clear\_error、SSL\_write、SSL\_get\_error、FUN\_000571d0、ERR\_get\_error，使用字符串 "Error: %s does not support double SSL tunneli…"，并访问全局量 LAB\_00053204，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53290](0x53290.c) | `FUN_00053290` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE\_by\_id、FUN\_00020dc4、ENGINE\_finish、ENGINE\_free、ENGINE\_init，使用字符串 "SSL Engine \\'%s\\' not found"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53308](0x53308.c) | `FUN_00053308` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000529d8、SSL\_CTX\_set\_default\_passwd\_cb\_userdata、SSL\_CTX\_set\_default\_passwd\_cb、FUN\_00020dc4、curl\_strnequal，使用字符串 "crypto engine not set, can\\'t load certificat…"，并访问全局量 LAB\_000529ac\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53c14](0x53c14.c) | `FUN_00053c14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000571b4、FUN\_00057120、FUN\_00052d70、FUN\_00020dc4、TLS\_client\_method，使用字符串 "No SSLv2 support"，并访问全局量 DAT\_00063168，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x54258](0x54258.c) | `FUN_00054258` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_peer\_cert\_chain、OPENSSL\_sk\_num、FUN\_00056a5c、BIO\_s\_mem、BIO\_new，使用字符串 "Subject"，并访问全局量 DAT\_0005d9d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54824](0x54824.c) | `FUN_00054824` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00057120、FUN\_000571b4、memset、BIO\_s\_mem、BIO\_new，使用字符串 "BIO\_new return NULL, OpenSSL error %s"，并访问全局量 LAB\_00054c0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54f44](0x54f44.c) | `FUN_00054f44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053308，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54f6c](0x54f6c.c) | `FUN_00054f6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ce78、FUN\_00052a3c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54f9c](0x54f9c.c) | `FUN_00054f9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000571b4、FUN\_00057120、FUN\_00049440、FUN\_00049488、SBORROW4，使用字符串 "successfully imported CA certificate blob"，并访问全局量 LAB\_00054fd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55414](0x55414.c) | `FUN_00055414` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、FUN\_0001ccd8、BIO\_clear\_flags、BIO\_set\_flags、FUN\_00054f9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x554a8](0x554a8.c) | `FUN_000554a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00057120、ERR\_clear\_error、SSL\_connect、FUN\_00054f9c、SSL\_get\_version，使用字符串 "SSL connection using %s / %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x556a8](0x556a8.c) | `FUN_000556a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cf0c、FUN\_0001debc、FUN\_00020dc4、FUN\_00053c14、FUN\_000554a8，使用字符串 "SSL connection timeout"，并访问全局量 LAB\_000556ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x557d0](0x557d0.c) | `FUN_000557d0` | 将调用转交给 FUN\_000556a8。 | 已注释 | — |
| [0x557d8](0x557d8.c) | `FUN_000557d8` | 将调用转交给 FUN\_000556a8，不传入参数。 | 已注释 | — |
| [0x557f8](0x557f8.c) | `FUN_000557f8` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x5581c](0x5581c.c) | `FUN_0005581c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d34、DAT\_00075874，根据条件分支处理，读写参数对象字段，反编译提示：通过 DAT\_00076d34 + 0x40 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x558f0](0x558f0.c) | `FUN_000558f0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d34，读写参数对象字段，反编译提示：通过 iVar1 + 0x70 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x55924](0x55924.c) | `FUN_00055924` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d34，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x6c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x5597c](0x5597c.c) | `FUN_0005597c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_00075870，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x559bc](0x559bc.c) | `FUN_000559bc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl\_msnprintf、strncpy、strcpy，使用字符串 "%s%s%s%s"，并访问全局量 DAT\_00076d34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55af0](0x55af0.c) | `FUN_00055af0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020dc4，使用字符串 "Unrecognized parameter value passed via CURLO…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55b30](0x55b30.c) | `FUN_00055b30` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00055af0、FUN\_00049440，操作全局量 LAB\_00055c32、DAT\_00076d40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55d18](0x55d18.c) | `FUN_00055d18` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880、DAT\_00076d34，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55db4](0x55db4.c) | `FUN_00055db4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d34，根据条件分支处理，读写参数对象字段，使用常量 0x00055df6。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055df6） 按原厂 ELF（Thumb）反汇编至警告点：0x55df6: 0x45df4 ldr r3, \[r3, #0x30\]；0x45df6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55e00](0x55e00.c) | `FUN_00055e00` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55e3c](0x55e3c.c) | `FUN_00055e3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 curl\_getenv、curl\_strequal，使用字符串 "CURL\_SSL\_BACKEND"，并访问全局量 DAT\_00076d38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55ed8](0x55ed8.c) | `FUN_00055ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55f34](0x55f34.c) | `FUN_00055f34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055f84） 按原厂 ELF（Thumb）反汇编至警告点：0x55f84: 0x45f7c ldr r4, \[r4, #0x6c\]；0x45f7e mov ip, r4；0x45f84 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55fcc](0x55fcc.c) | `FUN_00055fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056006） 按原厂 ELF（Thumb）反汇编至警告点：0x56006: 0x45ffe ldr r3, \[r3, #0x3c\]；0x46006 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x56010](0x56010.c) | `FUN_00056010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56058](0x56058.c) | `FUN_00056058` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5609c](0x5609c.c) | `FUN_0005609c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000560ce） 按原厂 ELF（Thumb）反汇编至警告点：0x560ce: 0x460cc ldr r3, \[r3, #0x30\]；0x460ce bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x560d8](0x560d8.c) | `FUN_000560d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056102） 按原厂 ELF（Thumb）反汇编至警告点：0x56102: 0x46100 ldr r3, \[r3, #0x10\]；0x46102 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5610c](0x5610c.c) | `FUN_0005610c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055d18、FUN\_0001cbb4，使用字符串 "http/1.0"，并访问全局量 DAT\_00076d7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5618c](0x5618c.c) | `FUN_0005618c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl\_slist\_free\_all，操作全局量 DAT\_00075874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56230](0x56230.c) | `FUN_00056230` | 直接返回常量 0。 | 已注释 | — |
| [0x56238](0x56238.c) | `FUN_00056238` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e00、FUN\_000465d0、FUN\_000465f4、curl\_strequal，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5631c](0x5631c.c) | `FUN_0005631c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005597c，操作全局量 DAT\_0007587c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x564c4](0x564c4.c) | `FUN_000564c4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075874，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5654c](0x5654c.c) | `FUN_0005654c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055e3c，操作全局量 DAT\_00076d34、DAT\_00074dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56578](0x56578.c) | `FUN_00056578` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00077050、DAT\_00076d34，根据条件分支处理，使用常量 0x00056590，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056590） 按原厂 ELF（Thumb）反汇编至警告点：0x56590: 0x4658e ldr r3, \[r3, #0x10\]；0x46590 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x565a0](0x565a0.c) | `FUN_000565a0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00077050、DAT\_00076d34，根据条件分支处理，反编译提示：通过 DAT\_00076d34 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x565c8](0x565c8.c) | `FUN_000565c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x565dc](0x565dc.c) | `FUN_000565dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042e2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x565f0](0x565f0.c) | `FUN_000565f0` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strequal、FUN\_00056238，操作全局量 DAT\_00076d40、LAB\_0005668c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56728](0x56728.c) | `FUN_00056728` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000564c4，操作全局量 DAT\_00076d34、DAT\_00075874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56770](0x56770.c) | `FUN_00056770` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056728，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5679c](0x5679c.c) | `FUN_0005679c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056728、FUN\_0005631c、FUN\_000564c4，操作全局量 DAT\_00076d40、DAT\_0007587c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56920](0x56920.c) | `FUN_00056920` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d34，根据条件分支处理，读写参数对象字段，使用常量 0x00056932。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056932） 按原厂 ELF（Thumb）反汇编至警告点：0x56932: 0x46926 ldr r3, \[r3, #0x68\]；0x46932 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x56938](0x56938.c) | `FUN_00056938` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056728，操作全局量 DAT\_00075874、DAT\_00076d34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005698e） 按原厂 ELF（Thumb）反汇编至警告点：0x5698e: 0x4698c ldr r3, \[r3, #0x44\]；0x4698e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5699c](0x5699c.c) | `FUN_0005699c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cf0c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x569cc](0x569cc.c) | `thunk_FUN_00053290` | 通过表中偏移 0x4c 处的函数指针转发调用。 | 已注释 | — |
| [0x569dc](0x569dc.c) | `thunk_FUN_00052d24` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x569ec](0x569ec.c) | `thunk_FUN_00052448` | 通过表中偏移 0x54 处的函数指针转发调用。 | 已注释 | — |
| [0x569fc](0x569fc.c) | `FUN_000569fc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075880，根据条件分支处理，读写参数对象字段，使用常量 0x7f8、0x464、0x7fc。 | 已确认（静态）、重点复核 | — |
| [0x56a40](0x56a40.c) | `thunk_FUN_000522f8` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x56a50](0x56a50.c) | `FUN_00056a50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005618c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56a5c](0x56a5c.c) | `FUN_00056a5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005618c，操作全局量 DAT\_00075880，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56a98](0x56a98.c) | `FUN_00056a98` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、curl\_msnprintf、memcpy、FUN\_00042e54、curl\_slist\_free\_all，操作全局量 DAT\_00075870、DAT\_00063210，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56b48](0x56b48.c) | `thunk_FUN_00052db0` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x56b58](0x56b58.c) | `FUN_00056b58` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0004659c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56ba0](0x56ba0.c) | `FUN_00056ba0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncmp、FUN\_000195fc、FUN\_00020e30、strlen、memcpy，使用字符串 "sha256//"，并访问全局量 DAT\_00076d34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56eb4](0x56eb4.c) | `thunk_FUN_000521f4` | 通过表中偏移 0x2c 处的函数指针转发调用。 | 已注释 | — |
| [0x56ec4](0x56ec4.c) | `thunk_FUN_00056230` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | — |
| [0x56ed8](0x56ed8.c) | `FUN_00056ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 curl\_strequal、FUN\_00055e3c，操作全局量 DAT\_00076d38、DAT\_00076d34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56f80](0x56f80.c) | `FUN_00056f80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005610c、FUN\_0001cbe8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56fb4](0x56fb4.c) | `FUN_00056fb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005610c、FUN\_0001cc04，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56fe0](0x56fe0.c) | `FUN_00056fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055d18、FUN\_0001cbb4、FUN\_0001cc04，使用字符串 "http/1.1"，并访问全局量 DAT\_00076d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57050](0x57050.c) | `FUN_00057050` | 返回表达式 (param\_2 &amp; \*(uint \*)(DAT\_00076d34 + 8)) != 0 的值。 | 已注释 | — |
| [0x57068](0x57068.c) | `FUN_00057068` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d7c、DAT\_00076d40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x570b4](0x570b4.c) | `FUN_000570b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cc20，操作全局量 DAT\_00076d7c、DAT\_00076d34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57108](0x57108.c) | `FUN_00057108` | 返回表达式 (undefined \*)\*param\_1 == &amp;DAT\_00076d40 的值。 | 已注释 | — |
| [0x57120](0x57120.c) | `FUN_00057120` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d40，根据条件分支处理，读写参数对象字段，使用常量 0x3f4、0x38c。 | 已确认（静态）、重点复核 | — |
| [0x571b4](0x571b4.c) | `FUN_000571b4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d40，根据条件分支处理，读写参数对象字段，使用常量 0x16c、0x128。 | 已确认（静态）、重点复核 | — |
| [0x571d0](0x571d0.c) | `FUN_000571d0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00076d40、DAT\_00076d7c，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x571f4](0x571f4.c) | `FUN_000571f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5726c](0x5726c.c) | `FUN_0005726c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x572e4](0x572e4.c) | `FUN_000572e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e30、memcmp、FUN\_00020dc4、FUN\_0003bd48，使用字符串 "ALPN: server did not agree on a protocol. Use…"，并访问全局量 DAT\_00076d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x573bc](0x573bc.c) | `FUN_000573bc` | 直接返回常量 4。 | 已注释 | — |
| [0x573c0](0x573c0.c) | `FUN_000573c0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000573f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000573f0） 按原厂 ELF（Thumb）由 0x573e6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x573f8+k\*0x10（k=0..31，首 0x573f8、末 0x575e8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x5761c](0x5761c.c) | `FUN_0005761c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000573c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57638](0x57638.c) | `FUN_00057638` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00057680，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00057678） 按原厂 ELF（Thumb）由 0x5766e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x57680+k\*0x10（k=0..31，首 0x57680、末 0x57870）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x57c04](0x57c04.c) | `FUN_00057c04` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_00057a00、LAB\_00057a78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57c60](0x57c60.c) | `FUN_00057c60` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00057db8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57d00](0x57d00.c) | `FUN_00057d00` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00057db8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57d3c](0x57d3c.c) | `FUN_00057d3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00057d70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57d70](0x57d70.c) | `FUN_00057d70` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57db8](0x57db8.c) | `FUN_00057db8` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00057e64，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57ecc](0x57ecc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
