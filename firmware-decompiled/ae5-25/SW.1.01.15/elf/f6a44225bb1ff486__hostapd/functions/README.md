<!-- index_readmes.py -->

# hostapd · ARM:LE:32:v8 · f6a44225bb1f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,371 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 51 · 已判定 3 · 待运行验证 48

建议从 0x18f80 → 0x27dcc → 0x283c8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x16fbc–0x335c2](#range-0) · [0x33606–0x74078](#range-1000) · [0x743ea–0x8506c](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x16fbc](0x16fbc.c) | `_DT_INIT` | 将调用转交给 FUN\_00018fb0，不传入参数。 | 已注释 | — |
| [0x16fdc](0x16fdc.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x16fe8](0x16fe8.c) | `<EXTERNAL>::EVP_EncryptFinal_ex` | 通过过程链接表转发对 EVP\_EncryptFinal\_ex 的调用。 | 已注释 | — |
| [0x16ff4](0x16ff4.c) | `<EXTERNAL>::X509_REQ_get_subject_name` | 通过过程链接表转发对 X509\_REQ\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x17000](0x17000.c) | `<EXTERNAL>::POLICYINFO_free` | 通过过程链接表转发对 POLICYINFO\_free 的调用。 | 已注释 | — |
| [0x1700c](0x1700c.c) | `<EXTERNAL>::HMAC_Final` | 通过过程链接表转发对 HMAC\_Final 的调用。 | 已注释 | — |
| [0x17018](0x17018.c) | `<EXTERNAL>::SSL_get_peer_finished` | 通过过程链接表转发对 SSL\_get\_peer\_finished 的调用。 | 已注释 | — |
| [0x17030](0x17030.c) | `<EXTERNAL>::SSL_set_accept_state` | 通过过程链接表转发对 SSL\_set\_accept\_state 的调用。 | 已注释 | — |
| [0x1704c](0x1704c.c) | `<EXTERNAL>::OPENSSL_cleanse` | 通过过程链接表转发对 OPENSSL\_cleanse 的调用。 | 已注释 | — |
| [0x1705c](0x1705c.c) | `<EXTERNAL>::BN_bin2bn` | 通过过程链接表转发对 BN\_bin2bn 的调用。 | 已注释 | — |
| [0x17068](0x17068.c) | `<EXTERNAL>::PKCS7_free` | 通过过程链接表转发对 PKCS7\_free 的调用。 | 已注释 | — |
| [0x17074](0x17074.c) | `<EXTERNAL>::SSL_shutdown` | 通过过程链接表转发对 SSL\_shutdown 的调用。 | 已注释 | — |
| [0x17080](0x17080.c) | `<EXTERNAL>::if_indextoname` | 通过过程链接表转发对 if\_indextoname 的调用。 | 已注释 | — |
| [0x1708c](0x1708c.c) | `<EXTERNAL>::EVP_PKEY_cmp` | 通过过程链接表转发对 EVP\_PKEY\_cmp 的调用。 | 已注释 | — |
| [0x17098](0x17098.c) | `<EXTERNAL>::EC_GROUP_get_curve_GFp` | 通过过程链接表转发对 EC\_GROUP\_get\_curve\_GFp 的调用。 | 已注释 | — |
| [0x170a4](0x170a4.c) | `<EXTERNAL>::BIO_read` | 通过过程链接表转发对 BIO\_read 的调用。 | 已注释 | — |
| [0x170b0](0x170b0.c) | `<EXTERNAL>::nl_cb_set` | 通过过程链接表转发对 nl\_cb\_set 的调用。 | 已注释 | — |
| [0x170bc](0x170bc.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x170c8](0x170c8.c) | `<EXTERNAL>::d2i_PKCS12_fp` | 通过过程链接表转发对 d2i\_PKCS12\_fp 的调用。 | 已注释 | — |
| [0x170d4](0x170d4.c) | `<EXTERNAL>::SSL_set_quiet_shutdown` | 通过过程链接表转发对 SSL\_set\_quiet\_shutdown 的调用。 | 已注释 | — |
| [0x170e0](0x170e0.c) | `<EXTERNAL>::X509_REQ_get_pubkey` | 通过过程链接表转发对 X509\_REQ\_get\_pubkey 的调用。 | 已注释 | — |
| [0x170f0](0x170f0.c) | `<EXTERNAL>::BIO_free` | 通过过程链接表转发对 BIO\_free 的调用。 | 已注释 | — |
| [0x17100](0x17100.c) | `<EXTERNAL>::SSL_SESSION_get_ex_data` | 通过过程链接表转发对 SSL\_SESSION\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x1710c](0x1710c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x17118](0x17118.c) | `<EXTERNAL>::BN_mod_inverse` | 通过过程链接表转发对 BN\_mod\_inverse 的调用。 | 已注释 | — |
| [0x17124](0x17124.c) | `<EXTERNAL>::PKCS12_parse` | 通过过程链接表转发对 PKCS12\_parse 的调用。 | 已注释 | — |
| [0x17130](0x17130.c) | `<EXTERNAL>::BN_mod_add_quick` | 通过过程链接表转发对 BN\_mod\_add\_quick 的调用。 | 已注释 | — |
| [0x1713c](0x1713c.c) | `<EXTERNAL>::SSL_use_RSAPrivateKey_ASN1` | 通过过程链接表转发对 SSL\_use\_RSAPrivateKey\_ASN1 的调用。 | 已注释 | — |
| [0x17148](0x17148.c) | `<EXTERNAL>::SSL_get_ex_data_X509_STORE_CTX_idx` | 通过过程链接表转发对 SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx 的调用。 | 已注释 | — |
| [0x17154](0x17154.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x17160](0x17160.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x1716c](0x1716c.c) | `<EXTERNAL>::ERR_clear_error` | 通过过程链接表转发对 ERR\_clear\_error 的调用。 | 已注释 | — |
| [0x17178](0x17178.c) | `<EXTERNAL>::SSL_get_cipher_list` | 通过过程链接表转发对 SSL\_get\_cipher\_list 的调用。 | 已注释 | — |
| [0x17184](0x17184.c) | `<EXTERNAL>::X509_REQ_set_pubkey` | 通过过程链接表转发对 X509\_REQ\_set\_pubkey 的调用。 | 已注释 | — |
| [0x1719c](0x1719c.c) | `<EXTERNAL>::d2i_PKCS7` | 通过过程链接表转发对 d2i\_PKCS7 的调用。 | 已注释 | — |
| [0x171a8](0x171a8.c) | `<EXTERNAL>::DH_get0_key` | 通过过程链接表转发对 DH\_get0\_key 的调用。 | 已注释 | — |
| [0x171b8](0x171b8.c) | `<EXTERNAL>::SSL_is_init_finished` | 通过过程链接表转发对 SSL\_is\_init\_finished 的调用。 | 已注释 | — |
| [0x171c4](0x171c4.c) | `<EXTERNAL>::BN_value_one` | 通过过程链接表转发对 BN\_value\_one 的调用。 | 已注释 | — |
| [0x171d0](0x171d0.c) | `<EXTERNAL>::BIO_new_mem_buf` | 通过过程链接表转发对 BIO\_new\_mem\_buf 的调用。 | 已注释 | — |
| [0x171dc](0x171dc.c) | `<EXTERNAL>::nlmsg_alloc_size` | 通过过程链接表转发对 nlmsg\_alloc\_size 的调用。 | 已注释 | — |
| [0x171e8](0x171e8.c) | `<EXTERNAL>::EC_POINT_is_on_curve` | 通过过程链接表转发对 EC\_POINT\_is\_on\_curve 的调用。 | 已注释 | — |
| [0x171f4](0x171f4.c) | `<EXTERNAL>::PKCS12_free` | 通过过程链接表转发对 PKCS12\_free 的调用。 | 已注释 | — |
| [0x17200](0x17200.c) | `<EXTERNAL>::EC_KEY_set_conv_form` | 通过过程链接表转发对 EC\_KEY\_set\_conv\_form 的调用。 | 已注释 | — |
| [0x1720c](0x1720c.c) | `<EXTERNAL>::EVP_des_ecb` | 通过过程链接表转发对 EVP\_des\_ecb 的调用。 | 已注释 | — |
| [0x17218](0x17218.c) | `<EXTERNAL>::nla_put` | 通过过程链接表转发对 nla\_put 的调用。 | 已注释 | — |
| [0x17228](0x17228.c) | `<EXTERNAL>::SSL_SESSION_set_ex_data` | 通过过程链接表转发对 SSL\_SESSION\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x17234](0x17234.c) | `<EXTERNAL>::EC_POINT_set_compressed_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_set\_compressed\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x17240](0x17240.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x1724c](0x1724c.c) | `<EXTERNAL>::strnlen` | 通过过程链接表转发对 strnlen 的调用。 | 已注释 | — |
| [0x17258](0x17258.c) | `<EXTERNAL>::EVP_PKEY_assign` | 通过过程链接表转发对 EVP\_PKEY\_assign 的调用。 | 已注释 | — |
| [0x17264](0x17264.c) | `<EXTERNAL>::nl_cb_clone` | 通过过程链接表转发对 nl\_cb\_clone 的调用。 | 已注释 | — |
| [0x17270](0x17270.c) | `<EXTERNAL>::BIO_new` | 通过过程链接表转发对 BIO\_new 的调用。 | 已注释 | — |
| [0x1727c](0x1727c.c) | `<EXTERNAL>::X509_STORE_free` | 通过过程链接表转发对 X509\_STORE\_free 的调用。 | 已注释 | — |
| [0x17288](0x17288.c) | `<EXTERNAL>::X509_REQ_get_attr` | 通过过程链接表转发对 X509\_REQ\_get\_attr 的调用。 | 已注释 | — |
| [0x17298](0x17298.c) | `<EXTERNAL>::EC_POINT_clear_free` | 通过过程链接表转发对 EC\_POINT\_clear\_free 的调用。 | 已注释 | — |
| [0x172a4](0x172a4.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x172b0](0x172b0.c) | `<EXTERNAL>::nlmsg_append` | 通过过程链接表转发对 nlmsg\_append 的调用。 | 已注释 | — |
| [0x172bc](0x172bc.c) | `<EXTERNAL>::SSL_CTX_set_client_CA_list` | 通过过程链接表转发对 SSL\_CTX\_set\_client\_CA\_list 的调用。 | 已注释 | — |
| [0x172c8](0x172c8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x172cc](0x172cc.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x172d8](0x172d8.c) | `<EXTERNAL>::EVP_PKEY_type` | 通过过程链接表转发对 EVP\_PKEY\_type 的调用。 | 已注释 | — |
| [0x172e4](0x172e4.c) | `<EXTERNAL>::SSL_CTX_set_options` | 通过过程链接表转发对 SSL\_CTX\_set\_options 的调用。 | 已注释 | — |
| [0x172f0](0x172f0.c) | `<EXTERNAL>::inet_pton` | 通过过程链接表转发对 inet\_pton 的调用。 | 已注释 | — |
| [0x172fc](0x172fc.c) | `<EXTERNAL>::nla_put_u16` | 通过过程链接表转发对 nla\_put\_u16 的调用。 | 已注释 | — |
| [0x17308](0x17308.c) | `<EXTERNAL>::EVP_des_cbc` | 通过过程链接表转发对 EVP\_des\_cbc 的调用。 | 已注释 | — |
| [0x17314](0x17314.c) | `<EXTERNAL>::nla_data` | 通过过程链接表转发对 nla\_data 的调用。 | 已注释 | — |
| [0x17320](0x17320.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x17330](0x17330.c) | `<EXTERNAL>::EC_POINT_free` | 通过过程链接表转发对 EC\_POINT\_free 的调用。 | 已注释 | — |
| [0x1733c](0x1733c.c) | `<EXTERNAL>::BN_sub` | 通过过程链接表转发对 BN\_sub 的调用。 | 已注释 | — |
| [0x17348](0x17348.c) | `<EXTERNAL>::SSL_export_keying_material` | 通过过程链接表转发对 SSL\_export\_keying\_material 的调用。 | 已注释 | — |
| [0x17354](0x17354.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x17360](0x17360.c) | `<EXTERNAL>::EVP_PKEY_set1_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_set1\_EC\_KEY 的调用。 | 已注释 | — |
| [0x1736c](0x1736c.c) | `<EXTERNAL>::ASN1_STRING_length` | 通过过程链接表转发对 ASN1\_STRING\_length 的调用。 | 已注释 | — |
| [0x17378](0x17378.c) | `<EXTERNAL>::X509_free` | 通过过程链接表转发对 X509\_free 的调用。 | 已注释 | — |
| [0x17384](0x17384.c) | `<EXTERNAL>::EVP_PKEY_sign_init` | 通过过程链接表转发对 EVP\_PKEY\_sign\_init 的调用。 | 已注释 | — |
| [0x17390](0x17390.c) | `<EXTERNAL>::BIO_ctrl_pending` | 通过过程链接表转发对 BIO\_ctrl\_pending 的调用。 | 已注释 | — |
| [0x1739c](0x1739c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x173a8](0x173a8.c) | `<EXTERNAL>::nlmsg_data` | 通过过程链接表转发对 nlmsg\_data 的调用。 | 已注释 | — |
| [0x173b4](0x173b4.c) | `<EXTERNAL>::i2o_ECPublicKey` | 通过过程链接表转发对 i2o\_ECPublicKey 的调用。 | 已注释 | — |
| [0x173c0](0x173c0.c) | `<EXTERNAL>::SSL_set_ex_data` | 通过过程链接表转发对 SSL\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x173cc](0x173cc.c) | `<EXTERNAL>::SSL_new` | 通过过程链接表转发对 SSL\_new 的调用。 | 已注释 | — |
| [0x173d8](0x173d8.c) | `<EXTERNAL>::nl_socket_get_fd` | 通过过程链接表转发对 nl\_socket\_get\_fd 的调用。 | 已注释 | — |
| [0x173e4](0x173e4.c) | `<EXTERNAL>::nla_put_u8` | 通过过程链接表转发对 nla\_put\_u8 的调用。 | 已注释 | — |
| [0x173f0](0x173f0.c) | `<EXTERNAL>::SSL_CTX_remove_session` | 通过过程链接表转发对 SSL\_CTX\_remove\_session 的调用。 | 已注释 | — |
| [0x173fc](0x173fc.c) | `<EXTERNAL>::EVP_PKEY_CTX_new` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_new 的调用。 | 已注释 | — |
| [0x17408](0x17408.c) | `<EXTERNAL>::i2d_ECDSA_SIG` | 通过过程链接表转发对 i2d\_ECDSA\_SIG 的调用。 | 已注释 | — |
| [0x17414](0x17414.c) | `<EXTERNAL>::X509_REQ_sign` | 通过过程链接表转发对 X509\_REQ\_sign 的调用。 | 已注释 | — |
| [0x17448](0x17448.c) | `<EXTERNAL>::EVP_PKEY_derive` | 通过过程链接表转发对 EVP\_PKEY\_derive 的调用。 | 已注释 | — |
| [0x17454](0x17454.c) | `<EXTERNAL>::ECDSA_SIG_set0` | 通过过程链接表转发对 ECDSA\_SIG\_set0 的调用。 | 已注释 | — |
| [0x17460](0x17460.c) | `<EXTERNAL>::OCSP_CERTID_free` | 通过过程链接表转发对 OCSP\_CERTID\_free 的调用。 | 已注释 | — |
| [0x1746c](0x1746c.c) | `<EXTERNAL>::EVP_sha1` | 通过过程链接表转发对 EVP\_sha1 的调用。 | 已注释 | — |
| [0x17478](0x17478.c) | `<EXTERNAL>::RAND_bytes` | 通过过程链接表转发对 RAND\_bytes 的调用。 | 已注释 | — |
| [0x17484](0x17484.c) | `<EXTERNAL>::EC_GROUP_get_order` | 通过过程链接表转发对 EC\_GROUP\_get\_order 的调用。 | 已注释 | — |
| [0x17490](0x17490.c) | `<EXTERNAL>::CRYPTO_get_ex_new_index` | 通过过程链接表转发对 CRYPTO\_get\_ex\_new\_index 的调用。 | 已注释 | — |
| [0x1749c](0x1749c.c) | `<EXTERNAL>::X509_dup` | 通过过程链接表转发对 X509\_dup 的调用。 | 已注释 | — |
| [0x174a8](0x174a8.c) | `<EXTERNAL>::d2i_OCSP_RESPONSE` | 通过过程链接表转发对 d2i\_OCSP\_RESPONSE 的调用。 | 已注释 | — |
| [0x174b4](0x174b4.c) | `<EXTERNAL>::nl_socket_set_nonblocking` | 通过过程链接表转发对 nl\_socket\_set\_nonblocking 的调用。 | 已注释 | — |
| [0x174c0](0x174c0.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x174cc](0x174cc.c) | `<EXTERNAL>::SSL_use_certificate_file` | 通过过程链接表转发对 SSL\_use\_certificate\_file 的调用。 | 已注释 | — |
| [0x174d8](0x174d8.c) | `<EXTERNAL>::inet_aton` | 通过过程链接表转发对 inet\_aton 的调用。 | 已注释 | — |
| [0x174e4](0x174e4.c) | `<EXTERNAL>::OCSP_response_status` | 通过过程链接表转发对 OCSP\_response\_status 的调用。 | 已注释 | — |
| [0x174f0](0x174f0.c) | `<EXTERNAL>::nla_total_size` | 通过过程链接表转发对 nla\_total\_size 的调用。 | 已注释 | — |
| [0x174fc](0x174fc.c) | `<EXTERNAL>::SSL_CTX_set_info_callback` | 通过过程链接表转发对 SSL\_CTX\_set\_info\_callback 的调用。 | 已注释 | — |
| [0x17508](0x17508.c) | `<EXTERNAL>::EC_GROUP_new_by_curve_name` | 通过过程链接表转发对 EC\_GROUP\_new\_by\_curve\_name 的调用。 | 已注释 | — |
| [0x17514](0x17514.c) | `<EXTERNAL>::X509_REQ_add1_attr_by_NID` | 通过过程链接表转发对 X509\_REQ\_add1\_attr\_by\_NID 的调用。 | 已注释 | — |
| [0x17520](0x17520.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x1752c](0x1752c.c) | `<EXTERNAL>::X509_get_ext_d2i` | 通过过程链接表转发对 X509\_get\_ext\_d2i 的调用。 | 已注释 | — |
| [0x1753c](0x1753c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x17548](0x17548.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x17554](0x17554.c) | `<EXTERNAL>::EVP_aes_128_cbc` | 通过过程链接表转发对 EVP\_aes\_128\_cbc 的调用。 | 已注释 | — |
| [0x17560](0x17560.c) | `<EXTERNAL>::EVP_DigestInit_ex` | 通过过程链接表转发对 EVP\_DigestInit\_ex 的调用。 | 已注释 | — |
| [0x1756c](0x1756c.c) | `<EXTERNAL>::vprintf` | 通过过程链接表转发对 vprintf 的调用。 | 已注释 | — |
| [0x17578](0x17578.c) | `<EXTERNAL>::OPENSSL_sk_new_null` | 通过过程链接表转发对 OPENSSL\_sk\_new\_null 的调用。 | 已注释 | — |
| [0x17584](0x17584.c) | `<EXTERNAL>::X509_NAME_get_index_by_NID` | 通过过程链接表转发对 X509\_NAME\_get\_index\_by\_NID 的调用。 | 已注释 | — |
| [0x175a0](0x175a0.c) | `<EXTERNAL>::SSL_use_PrivateKey` | 通过过程链接表转发对 SSL\_use\_PrivateKey 的调用。 | 已注释 | — |
| [0x175ac](0x175ac.c) | `<EXTERNAL>::X509_LOOKUP_ctrl` | 通过过程链接表转发对 X509\_LOOKUP\_ctrl 的调用。 | 已注释 | — |
| [0x175b8](0x175b8.c) | `<EXTERNAL>::OPENSSL_sk_value` | 通过过程链接表转发对 OPENSSL\_sk\_value 的调用。 | 已注释 | — |
| [0x175c4](0x175c4.c) | `<EXTERNAL>::EVP_PKEY_keygen_init` | 通过过程链接表转发对 EVP\_PKEY\_keygen\_init 的调用。 | 已注释 | — |
| [0x175d0](0x175d0.c) | `<EXTERNAL>::BN_mod_exp_mont_consttime` | 通过过程链接表转发对 BN\_mod\_exp\_mont\_consttime 的调用。 | 已注释 | — |
| [0x175dc](0x175dc.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x175e8](0x175e8.c) | `<EXTERNAL>::realpath` | 通过过程链接表转发对 realpath 的调用。 | 已注释 | — |
| [0x175f4](0x175f4.c) | `<EXTERNAL>::BN_rshift` | 通过过程链接表转发对 BN\_rshift 的调用。 | 已注释 | — |
| [0x17600](0x17600.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x1760c](0x1760c.c) | `<EXTERNAL>::X509_ATTRIBUTE_get0_data` | 通过过程链接表转发对 X509\_ATTRIBUTE\_get0\_data 的调用。 | 已注释 | — |
| [0x17618](0x17618.c) | `<EXTERNAL>::nl_socket_free` | 通过过程链接表转发对 nl\_socket\_free 的调用。 | 已注释 | — |
| [0x17624](0x17624.c) | `<EXTERNAL>::PEM_read_bio_X509` | 通过过程链接表转发对 PEM\_read\_bio\_X509 的调用。 | 已注释 | — |
| [0x17630](0x17630.c) | `<EXTERNAL>::SSL_get_error` | 通过过程链接表转发对 SSL\_get\_error 的调用。 | 已注释 | — |
| [0x1763c](0x1763c.c) | `<EXTERNAL>::BN_set_flags` | 通过过程链接表转发对 BN\_set\_flags 的调用。 | 已注释 | — |
| [0x17648](0x17648.c) | `<EXTERNAL>::SSL_CTX_callback_ctrl` | 通过过程链接表转发对 SSL\_CTX\_callback\_ctrl 的调用。 | 已注释 | — |
| [0x17654](0x17654.c) | `<EXTERNAL>::d2i_PKCS12` | 通过过程链接表转发对 d2i\_PKCS12 的调用。 | 已注释 | — |
| [0x17660](0x17660.c) | `<EXTERNAL>::i2d_X509` | 通过过程链接表转发对 i2d\_X509 的调用。 | 已注释 | — |
| [0x1766c](0x1766c.c) | `<EXTERNAL>::EVP_PKEY_verify` | 通过过程链接表转发对 EVP\_PKEY\_verify 的调用。 | 已注释 | — |
| [0x17678](0x17678.c) | `<EXTERNAL>::SSL_CTX_set_quiet_shutdown` | 通过过程链接表转发对 SSL\_CTX\_set\_quiet\_shutdown 的调用。 | 已注释 | — |
| [0x17684](0x17684.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x17690](0x17690.c) | `<EXTERNAL>::nla_len` | 通过过程链接表转发对 nla\_len 的调用。 | 已注释 | — |
| [0x1769c](0x1769c.c) | `<EXTERNAL>::X509_get_pubkey` | 通过过程链接表转发对 X509\_get\_pubkey 的调用。 | 已注释 | — |
| [0x176a8](0x176a8.c) | `<EXTERNAL>::ERR_get_error` | 通过过程链接表转发对 ERR\_get\_error 的调用。 | 已注释 | — |
| [0x176b4](0x176b4.c) | `<EXTERNAL>::lchown` | 通过过程链接表转发对 lchown 的调用。 | 已注释 | — |
| [0x176c0](0x176c0.c) | `<EXTERNAL>::BN_is_one` | 通过过程链接表转发对 BN\_is\_one 的调用。 | 已注释 | — |
| [0x176c4](0x176c4.c) | `<EXTERNAL>::BN_is_one` | 通过过程链接表转发对 BN\_is\_one 的调用。 | 已注释 | — |
| [0x176d0](0x176d0.c) | `<EXTERNAL>::d2i_ECDSA_SIG` | 通过过程链接表转发对 d2i\_ECDSA\_SIG 的调用。 | 已注释 | — |
| [0x176dc](0x176dc.c) | `<EXTERNAL>::TLS_method` | 通过过程链接表转发对 TLS\_method 的调用。 | 已注释 | — |
| [0x176e8](0x176e8.c) | `<EXTERNAL>::DH_new` | 通过过程链接表转发对 DH\_new 的调用。 | 已注释 | — |
| [0x176f8](0x176f8.c) | `<EXTERNAL>::EC_POINT_new` | 通过过程链接表转发对 EC\_POINT\_new 的调用。 | 已注释 | — |
| [0x17704](0x17704.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x17710](0x17710.c) | `<EXTERNAL>::nl_recvmsgs` | 通过过程链接表转发对 nl\_recvmsgs 的调用。 | 已注释 | — |
| [0x1771c](0x1771c.c) | `<EXTERNAL>::EC_POINT_get_affine_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_get\_affine\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x17728](0x17728.c) | `<EXTERNAL>::syslog` | 通过过程链接表转发对 syslog 的调用。 | 已注释 | — |
| [0x17734](0x17734.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x17740](0x17740.c) | `<EXTERNAL>::HMAC_CTX_free` | 通过过程链接表转发对 HMAC\_CTX\_free 的调用。 | 已注释 | — |
| [0x1774c](0x1774c.c) | `<EXTERNAL>::AES_unwrap_key` | 通过过程链接表转发对 AES\_unwrap\_key 的调用。 | 已注释 | — |
| [0x17758](0x17758.c) | `<EXTERNAL>::nla_get_flag` | 通过过程链接表转发对 nla\_get\_flag 的调用。 | 已注释 | — |
| [0x17764](0x17764.c) | `<EXTERNAL>::OPENSSL_sk_num` | 通过过程链接表转发对 OPENSSL\_sk\_num 的调用。 | 已注释 | — |
| [0x17770](0x17770.c) | `<EXTERNAL>::EVP_CipherInit_ex` | 通过过程链接表转发对 EVP\_CipherInit\_ex 的调用。 | 已注释 | — |
| [0x1777c](0x1777c.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x17788](0x17788.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x17798](0x17798.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x177a8](0x177a8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x177b4](0x177b4.c) | `<EXTERNAL>::genl_ctrl_resolve` | 通过过程链接表转发对 genl\_ctrl\_resolve 的调用。 | 已注释 | — |
| [0x177c0](0x177c0.c) | `<EXTERNAL>::closelog` | 通过过程链接表转发对 closelog 的调用。 | 已注释 | — |
| [0x177cc](0x177cc.c) | `<EXTERNAL>::ENGINE_finish` | 通过过程链接表转发对 ENGINE\_finish 的调用。 | 已注释 | — |
| [0x177d8](0x177d8.c) | `<EXTERNAL>::BN_add` | 通过过程链接表转发对 BN\_add 的调用。 | 已注释 | — |
| [0x177e4](0x177e4.c) | `<EXTERNAL>::srandom` | 通过过程链接表转发对 srandom 的调用。 | 已注释 | — |
| [0x177f0](0x177f0.c) | `<EXTERNAL>::BN_mod_add` | 通过过程链接表转发对 BN\_mod\_add 的调用。 | 已注释 | — |
| [0x177fc](0x177fc.c) | `<EXTERNAL>::nla_nest_start` | 通过过程链接表转发对 nla\_nest\_start 的调用。 | 已注释 | — |
| [0x17808](0x17808.c) | `<EXTERNAL>::SSL_CIPHER_get_name` | 通过过程链接表转发对 SSL\_CIPHER\_get\_name 的调用。 | 已注释 | — |
| [0x17814](0x17814.c) | `<EXTERNAL>::SSL_get_session` | 通过过程链接表转发对 SSL\_get\_session 的调用。 | 已注释 | — |
| [0x17820](0x17820.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x1782c](0x1782c.c) | `<EXTERNAL>::OCSP_resp_find_status` | 通过过程链接表转发对 OCSP\_resp\_find\_status 的调用。 | 已注释 | — |
| [0x17838](0x17838.c) | `<EXTERNAL>::BN_mod_mul` | 通过过程链接表转发对 BN\_mod\_mul 的调用。 | 已注释 | — |
| [0x17844](0x17844.c) | `<EXTERNAL>::BN_set_word` | 通过过程链接表转发对 BN\_set\_word 的调用。 | 已注释 | — |
| [0x17850](0x17850.c) | `<EXTERNAL>::nla_get_u64` | 通过过程链接表转发对 nla\_get\_u64 的调用。 | 已注释 | — |
| [0x1785c](0x1785c.c) | `<EXTERNAL>::EC_POINT_set_affine_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_set\_affine\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x17868](0x17868.c) | `<EXTERNAL>::nl_send_auto_complete` | 通过过程链接表转发对 nl\_send\_auto\_complete 的调用。 | 已注释 | — |
| [0x17874](0x17874.c) | `<EXTERNAL>::SSL_use_PrivateKey_ASN1` | 通过过程链接表转发对 SSL\_use\_PrivateKey\_ASN1 的调用。 | 已注释 | — |
| [0x17880](0x17880.c) | `<EXTERNAL>::nl_cb_err` | 通过过程链接表转发对 nl\_cb\_err 的调用。 | 已注释 | — |
| [0x1788c](0x1788c.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x17898](0x17898.c) | `<EXTERNAL>::__cmsg_nxthdr` | 通过过程链接表转发对 \_\_cmsg\_nxthdr 的调用。 | 已注释 | — |
| [0x178a4](0x178a4.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x178b0](0x178b0.c) | `<EXTERNAL>::OCSP_check_validity` | 通过过程链接表转发对 OCSP\_check\_validity 的调用。 | 已注释 | — |
| [0x178bc](0x178bc.c) | `<EXTERNAL>::OPENSSL_sk_free` | 通过过程链接表转发对 OPENSSL\_sk\_free 的调用。 | 已注释 | — |
| [0x178c8](0x178c8.c) | `<EXTERNAL>::genlmsg_attrdata` | 通过过程链接表转发对 genlmsg\_attrdata 的调用。 | 已注释 | — |
| [0x178d4](0x178d4.c) | `<EXTERNAL>::EC_KEY_set_public_key` | 通过过程链接表转发对 EC\_KEY\_set\_public\_key 的调用。 | 已注释 | — |
| [0x178e0](0x178e0.c) | `<EXTERNAL>::OBJ_obj2txt` | 通过过程链接表转发对 OBJ\_obj2txt 的调用。 | 已注释 | — |
| [0x178ec](0x178ec.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x178f8](0x178f8.c) | `<EXTERNAL>::gmtime` | 通过过程链接表转发对 gmtime 的调用。 | 已注释 | — |
| [0x17904](0x17904.c) | `<EXTERNAL>::SSL_set_cipher_list` | 通过过程链接表转发对 SSL\_set\_cipher\_list 的调用。 | 已注释 | — |
| [0x17910](0x17910.c) | `<EXTERNAL>::EVP_PKEY_new` | 通过过程链接表转发对 EVP\_PKEY\_new 的调用。 | 已注释 | — |
| [0x1791c](0x1791c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x17928](0x17928.c) | `<EXTERNAL>::OCSP_BASICRESP_free` | 通过过程链接表转发对 OCSP\_BASICRESP\_free 的调用。 | 已注释 | — |
| [0x17934](0x17934.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x17940](0x17940.c) | `<EXTERNAL>::X509_STORE_CTX_get_ex_data` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x1794c](0x1794c.c) | `<EXTERNAL>::d2i_X509_REQ` | 通过过程链接表转发对 d2i\_X509\_REQ 的调用。 | 已注释 | — |
| [0x17958](0x17958.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x17964](0x17964.c) | `<EXTERNAL>::nla_parse_nested` | 通过过程链接表转发对 nla\_parse\_nested 的调用。 | 已注释 | — |
| [0x17970](0x17970.c) | `<EXTERNAL>::ENGINE_by_id` | 通过过程链接表转发对 ENGINE\_by\_id 的调用。 | 已注释 | — |
| [0x1797c](0x1797c.c) | `<EXTERNAL>::HMAC_CTX_new` | 通过过程链接表转发对 HMAC\_CTX\_new 的调用。 | 已注释 | — |
| [0x17988](0x17988.c) | `<EXTERNAL>::X509_LOOKUP_file` | 通过过程链接表转发对 X509\_LOOKUP\_file 的调用。 | 已注释 | — |
| [0x17994](0x17994.c) | `<EXTERNAL>::X509_NAME_add_entry_by_NID` | 通过过程链接表转发对 X509\_NAME\_add\_entry\_by\_NID 的调用。 | 已注释 | — |
| [0x179a0](0x179a0.c) | `<EXTERNAL>::EC_KEY_free` | 通过过程链接表转发对 EC\_KEY\_free 的调用。 | 已注释 | — |
| [0x179ac](0x179ac.c) | `<EXTERNAL>::EVP_PKEY_derive_set_peer` | 通过过程链接表转发对 EVP\_PKEY\_derive\_set\_peer 的调用。 | 已注释 | — |
| [0x179b8](0x179b8.c) | `<EXTERNAL>::X509_REQ_get_attr_by_NID` | 通过过程链接表转发对 X509\_REQ\_get\_attr\_by\_NID 的调用。 | 已注释 | — |
| [0x179c4](0x179c4.c) | `<EXTERNAL>::nla_get_u16` | 通过过程链接表转发对 nla\_get\_u16 的调用。 | 已注释 | — |
| [0x179d0](0x179d0.c) | `<EXTERNAL>::SSL_set_security_level` | 通过过程链接表转发对 SSL\_set\_security\_level 的调用。 | 已注释 | — |
| [0x179dc](0x179dc.c) | `<EXTERNAL>::BIO_ctrl` | 通过过程链接表转发对 BIO\_ctrl 的调用。 | 已注释 | — |
| [0x179e8](0x179e8.c) | `<EXTERNAL>::recvmsg` | 通过过程链接表转发对 recvmsg 的调用。 | 已注释 | — |
| [0x179f4](0x179f4.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x17a00](0x17a00.c) | `<EXTERNAL>::SSL_set_session_id_context` | 通过过程链接表转发对 SSL\_set\_session\_id\_context 的调用。 | 已注释 | — |
| [0x17a10](0x17a10.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x17a20](0x17a20.c) | `<EXTERNAL>::EC_POINT_is_at_infinity` | 通过过程链接表转发对 EC\_POINT\_is\_at\_infinity 的调用。 | 已注释 | — |
| [0x17a2c](0x17a2c.c) | `<EXTERNAL>::SSL_CTX_get_ex_data` | 通过过程链接表转发对 SSL\_CTX\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x17a38](0x17a38.c) | `<EXTERNAL>::rmdir` | 通过过程链接表转发对 rmdir 的调用。 | 已注释 | — |
| [0x17a48](0x17a48.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x17a54](0x17a54.c) | `<EXTERNAL>::nl_cb_alloc` | 通过过程链接表转发对 nl\_cb\_alloc 的调用。 | 已注释 | — |
| [0x17a6c](0x17a6c.c) | `<EXTERNAL>::BN_is_word` | 通过过程链接表转发对 BN\_is\_word 的调用。 | 已注释 | — |
| [0x17a78](0x17a78.c) | `<EXTERNAL>::PKCS5_PBKDF2_HMAC_SHA1` | 通过过程链接表转发对 PKCS5\_PBKDF2\_HMAC\_SHA1 的调用。 | 已注释 | — |
| [0x17a84](0x17a84.c) | `<EXTERNAL>::nla_ok` | 通过过程链接表转发对 nla\_ok 的调用。 | 已注释 | — |
| [0x17a90](0x17a90.c) | `<EXTERNAL>::X509_REQ_free` | 通过过程链接表转发对 X509\_REQ\_free 的调用。 | 已注释 | — |
| [0x17a94](0x17a94.c) | `<EXTERNAL>::X509_REQ_free` | 通过过程链接表转发对 X509\_REQ\_free 的调用。 | 已注释 | — |
| [0x17aa0](0x17aa0.c) | `<EXTERNAL>::d2i_ECPrivateKey` | 通过过程链接表转发对 d2i\_ECPrivateKey 的调用。 | 已注释 | — |
| [0x17aac](0x17aac.c) | `<EXTERNAL>::OBJ_obj2nid` | 通过过程链接表转发对 OBJ\_obj2nid 的调用。 | 已注释 | — |
| [0x17ab8](0x17ab8.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x17ac4](0x17ac4.c) | `<EXTERNAL>::X509_STORE_new` | 通过过程链接表转发对 X509\_STORE\_new 的调用。 | 已注释 | — |
| [0x17ae0](0x17ae0.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x17aec](0x17aec.c) | `<EXTERNAL>::EC_POINT_add` | 通过过程链接表转发对 EC\_POINT\_add 的调用。 | 已注释 | — |
| [0x17af8](0x17af8.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x17b04](0x17b04.c) | `<EXTERNAL>::SSL_state_string_long` | 通过过程链接表转发对 SSL\_state\_string\_long 的调用。 | 已注释 | — |
| [0x17b10](0x17b10.c) | `<EXTERNAL>::inet_ntoa` | 通过过程链接表转发对 inet\_ntoa 的调用。 | 已注释 | — |
| [0x17b20](0x17b20.c) | `<EXTERNAL>::nlmsg_free` | 通过过程链接表转发对 nlmsg\_free 的调用。 | 已注释 | — |
| [0x17b30](0x17b30.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x17b3c](0x17b3c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x17b48](0x17b48.c) | `<EXTERNAL>::nlmsg_hdr` | 通过过程链接表转发对 nlmsg\_hdr 的调用。 | 已注释 | — |
| [0x17b58](0x17b58.c) | `<EXTERNAL>::HMAC_Update` | 通过过程链接表转发对 HMAC\_Update 的调用。 | 已注释 | — |
| [0x17b64](0x17b64.c) | `<EXTERNAL>::SSL_clear` | 通过过程链接表转发对 SSL\_clear 的调用。 | 已注释 | — |
| [0x17b7c](0x17b7c.c) | `<EXTERNAL>::ECDSA_SIG_new` | 通过过程链接表转发对 ECDSA\_SIG\_new 的调用。 | 已注释 | — |
| [0x17b88](0x17b88.c) | `<EXTERNAL>::EVP_DecryptFinal_ex` | 通过过程链接表转发对 EVP\_DecryptFinal\_ex 的调用。 | 已注释 | — |
| [0x17ba0](0x17ba0.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x17bac](0x17bac.c) | `<EXTERNAL>::d2i_PUBKEY` | 通过过程链接表转发对 d2i\_PUBKEY 的调用。 | 已注释 | — |
| [0x17bb8](0x17bb8.c) | `<EXTERNAL>::X509_NAME_ENTRY_get_data` | 通过过程链接表转发对 X509\_NAME\_ENTRY\_get\_data 的调用。 | 已注释 | — |
| [0x17bc4](0x17bc4.c) | `<EXTERNAL>::SSL_get_certificate` | 通过过程链接表转发对 SSL\_get\_certificate 的调用。 | 已注释 | — |
| [0x17bd0](0x17bd0.c) | `<EXTERNAL>::getopt` | 通过过程链接表转发对 getopt 的调用。 | 已注释 | — |
| [0x17bdc](0x17bdc.c) | `<EXTERNAL>::EC_GROUP_get_curve_name` | 通过过程链接表转发对 EC\_GROUP\_get\_curve\_name 的调用。 | 已注释 | — |
| [0x17be8](0x17be8.c) | `<EXTERNAL>::genlmsg_attrlen` | 通过过程链接表转发对 genlmsg\_attrlen 的调用。 | 已注释 | — |
| [0x17bf4](0x17bf4.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x17c00](0x17c00.c) | `<EXTERNAL>::PEM_read_bio_DHparams` | 通过过程链接表转发对 PEM\_read\_bio\_DHparams 的调用。 | 已注释 | — |
| [0x17c0c](0x17c0c.c) | `<EXTERNAL>::PEM_read_bio_PrivateKey` | 通过过程链接表转发对 PEM\_read\_bio\_PrivateKey 的调用。 | 已注释 | — |
| [0x17c18](0x17c18.c) | `<EXTERNAL>::nla_get_u32` | 通过过程链接表转发对 nla\_get\_u32 的调用。 | 已注释 | — |
| [0x17c24](0x17c24.c) | `<EXTERNAL>::d2i_X509` | 通过过程链接表转发对 d2i\_X509 的调用。 | 已注释 | — |
| [0x17c30](0x17c30.c) | `<EXTERNAL>::SSL_ctrl` | 通过过程链接表转发对 SSL\_ctrl 的调用。 | 已注释 | — |
| [0x17c3c](0x17c3c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x17c48](0x17c48.c) | `<EXTERNAL>::AES_set_decrypt_key` | 通过过程链接表转发对 AES\_set\_decrypt\_key 的调用。 | 已注释 | — |
| [0x17c54](0x17c54.c) | `<EXTERNAL>::EVP_PKEY_verify_init` | 通过过程链接表转发对 EVP\_PKEY\_verify\_init 的调用。 | 已注释 | — |
| [0x17c60](0x17c60.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x17c6c](0x17c6c.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x17c78](0x17c78.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x17c84](0x17c84.c) | `<EXTERNAL>::OCSP_RESPONSE_free` | 通过过程链接表转发对 OCSP\_RESPONSE\_free 的调用。 | 已注释 | — |
| [0x17c90](0x17c90.c) | `<EXTERNAL>::DH_set0_pqg` | 通过过程链接表转发对 DH\_set0\_pqg 的调用。 | 已注释 | — |
| [0x17c9c](0x17c9c.c) | `<EXTERNAL>::X509_get_serialNumber` | 通过过程链接表转发对 X509\_get\_serialNumber 的调用。 | 已注释 | — |
| [0x17ca8](0x17ca8.c) | `<EXTERNAL>::SSL_get_client_random` | 通过过程链接表转发对 SSL\_get\_client\_random 的调用。 | 已注释 | — |
| [0x17cb4](0x17cb4.c) | `<EXTERNAL>::nla_put_string` | 通过过程链接表转发对 nla\_put\_string 的调用。 | 已注释 | — |
| [0x17cc0](0x17cc0.c) | `<EXTERNAL>::SSL_CTX_flush_sessions` | 通过过程链接表转发对 SSL\_CTX\_flush\_sessions 的调用。 | 已注释 | — |
| [0x17ccc](0x17ccc.c) | `<EXTERNAL>::i2d_X509_REQ` | 通过过程链接表转发对 i2d\_X509\_REQ 的调用。 | 已注释 | — |
| [0x17cd8](0x17cd8.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x17ce4](0x17ce4.c) | `<EXTERNAL>::X509_NAME_get_entry` | 通过过程链接表转发对 X509\_NAME\_get\_entry 的调用。 | 已注释 | — |
| [0x17cf4](0x17cf4.c) | `<EXTERNAL>::BN_clear_free` | 通过过程链接表转发对 BN\_clear\_free 的调用。 | 已注释 | — |
| [0x17d00](0x17d00.c) | `<EXTERNAL>::ERR_peek_error` | 通过过程链接表转发对 ERR\_peek\_error 的调用。 | 已注释 | — |
| [0x17d18](0x17d18.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x17d1c](0x17d1c.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x17d28](0x17d28.c) | `<EXTERNAL>::EC_KEY_new` | 通过过程链接表转发对 EC\_KEY\_new 的调用。 | 已注释 | — |
| [0x17d34](0x17d34.c) | `<EXTERNAL>::X509_STORE_add_lookup` | 通过过程链接表转发对 X509\_STORE\_add\_lookup 的调用。 | 已注释 | — |
| [0x17d40](0x17d40.c) | `<EXTERNAL>::SSL_CTX_new` | 通过过程链接表转发对 SSL\_CTX\_new 的调用。 | 已注释 | — |
| [0x17d4c](0x17d4c.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x17d64](0x17d64.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x17d70](0x17d70.c) | `<EXTERNAL>::BN_get_rfc3526_prime_1536` | 通过过程链接表转发对 BN\_get\_rfc3526\_prime\_1536 的调用。 | 已注释 | — |
| [0x17d7c](0x17d7c.c) | `<EXTERNAL>::BN_mod_sqr` | 通过过程链接表转发对 BN\_mod\_sqr 的调用。 | 已注释 | — |
| [0x17d88](0x17d88.c) | `<EXTERNAL>::ECDSA_SIG_free` | 通过过程链接表转发对 ECDSA\_SIG\_free 的调用。 | 已注释 | — |
| [0x17da4](0x17da4.c) | `<EXTERNAL>::EVP_md5` | 通过过程链接表转发对 EVP\_md5 的调用。 | 已注释 | — |
| [0x17db0](0x17db0.c) | `<EXTERNAL>::nl_socket_alloc_cb` | 通过过程链接表转发对 nl\_socket\_alloc\_cb 的调用。 | 已注释 | — |
| [0x17dbc](0x17dbc.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x17dc8](0x17dc8.c) | `<EXTERNAL>::ENGINE_free` | 通过过程链接表转发对 ENGINE\_free 的调用。 | 已注释 | — |
| [0x17dd4](0x17dd4.c) | `<EXTERNAL>::nla_get_u8` | 通过过程链接表转发对 nla\_get\_u8 的调用。 | 已注释 | — |
| [0x17df0](0x17df0.c) | `<EXTERNAL>::BN_bn2hex` | 通过过程链接表转发对 BN\_bn2hex 的调用。 | 已注释 | — |
| [0x17dfc](0x17dfc.c) | `<EXTERNAL>::SSL_use_certificate` | 通过过程链接表转发对 SSL\_use\_certificate 的调用。 | 已注释 | — |
| [0x17e08](0x17e08.c) | `<EXTERNAL>::SSL_load_client_CA_file` | 通过过程链接表转发对 SSL\_load\_client\_CA\_file 的调用。 | 已注释 | — |
| [0x17e14](0x17e14.c) | `<EXTERNAL>::EVP_PKEY_size` | 通过过程链接表转发对 EVP\_PKEY\_size 的调用。 | 已注释 | — |
| [0x17e20](0x17e20.c) | `<EXTERNAL>::EC_KEY_set_group` | 通过过程链接表转发对 EC\_KEY\_set\_group 的调用。 | 已注释 | — |
| [0x17e2c](0x17e2c.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x17e38](0x17e38.c) | `<EXTERNAL>::SSL_connect` | 通过过程链接表转发对 SSL\_connect 的调用。 | 已注释 | — |
| [0x17e44](0x17e44.c) | `<EXTERNAL>::ENGINE_load_builtin_engines` | 通过过程链接表转发对 ENGINE\_load\_builtin\_engines 的调用。 | 已注释 | — |
| [0x17e50](0x17e50.c) | `<EXTERNAL>::EC_KEY_get_enc_flags` | 通过过程链接表转发对 EC\_KEY\_get\_enc\_flags 的调用。 | 已注释 | — |
| [0x17e5c](0x17e5c.c) | `<EXTERNAL>::SSL_CTX_set_cert_store` | 通过过程链接表转发对 SSL\_CTX\_set\_cert\_store 的调用。 | 已注释 | — |
| [0x17e68](0x17e68.c) | `<EXTERNAL>::BN_mod_exp` | 通过过程链接表转发对 BN\_mod\_exp 的调用。 | 已注释 | — |
| [0x17e74](0x17e74.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x17e80](0x17e80.c) | `<EXTERNAL>::EVP_CipherUpdate` | 通过过程链接表转发对 EVP\_CipherUpdate 的调用。 | 已注释 | — |
| [0x17e8c](0x17e8c.c) | `<EXTERNAL>::EVP_des_ede3_cbc` | 通过过程链接表转发对 EVP\_des\_ede3\_cbc 的调用。 | 已注释 | — |
| [0x17e98](0x17e98.c) | `<EXTERNAL>::SSL_CTX_set_cipher_list` | 通过过程链接表转发对 SSL\_CTX\_set\_cipher\_list 的调用。 | 已注释 | — |
| [0x17ea4](0x17ea4.c) | `<EXTERNAL>::ENGINE_remove` | 通过过程链接表转发对 ENGINE\_remove 的调用。 | 已注释 | — |
| [0x17eb0](0x17eb0.c) | `<EXTERNAL>::EC_POINT_mul` | 通过过程链接表转发对 EC\_POINT\_mul 的调用。 | 已注释 | — |
| [0x17ebc](0x17ebc.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x17ec8](0x17ec8.c) | `<EXTERNAL>::BN_cmp` | 通过过程链接表转发对 BN\_cmp 的调用。 | 已注释 | — |
| [0x17ecc](0x17ecc.c) | `<EXTERNAL>::BN_cmp` | 通过过程链接表转发对 BN\_cmp 的调用。 | 已注释 | — |
| [0x17ed8](0x17ed8.c) | `<EXTERNAL>::SSL_read` | 通过过程链接表转发对 SSL\_read 的调用。 | 已注释 | — |
| [0x17ee4](0x17ee4.c) | `<EXTERNAL>::X509_get_subject_name` | 通过过程链接表转发对 X509\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x17ef0](0x17ef0.c) | `<EXTERNAL>::DSA_dup_DH` | 通过过程链接表转发对 DSA\_dup\_DH 的调用。 | 已注释 | — |
| [0x17efc](0x17efc.c) | `<EXTERNAL>::ASN1_TYPE_get` | 通过过程链接表转发对 ASN1\_TYPE\_get 的调用。 | 已注释 | — |
| [0x17f08](0x17f08.c) | `<EXTERNAL>::EVP_MD_CTX_new` | 通过过程链接表转发对 EVP\_MD\_CTX\_new 的调用。 | 已注释 | — |
| [0x17f14](0x17f14.c) | `<EXTERNAL>::BN_CTX_free` | 通过过程链接表转发对 BN\_CTX\_free 的调用。 | 已注释 | — |
| [0x17f20](0x17f20.c) | `<EXTERNAL>::SSL_set_msg_callback` | 通过过程链接表转发对 SSL\_set\_msg\_callback 的调用。 | 已注释 | — |
| [0x17f2c](0x17f2c.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x17f38](0x17f38.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x17f44](0x17f44.c) | `<EXTERNAL>::BN_rand_range` | 通过过程链接表转发对 BN\_rand\_range 的调用。 | 已注释 | — |
| [0x17f50](0x17f50.c) | `<EXTERNAL>::X509_STORE_CTX_get1_chain` | 通过过程链接表转发对 X509\_STORE\_CTX\_get1\_chain 的调用。 | 已注释 | — |
| [0x17f5c](0x17f5c.c) | `<EXTERNAL>::X509_print` | 通过过程链接表转发对 X509\_print 的调用。 | 已注释 | — |
| [0x17f68](0x17f68.c) | `<EXTERNAL>::GENERAL_NAME_free` | 通过过程链接表转发对 GENERAL\_NAME\_free 的调用。 | 已注释 | — |
| [0x17f74](0x17f74.c) | `<EXTERNAL>::CRYPTO_malloc` | 通过过程链接表转发对 CRYPTO\_malloc 的调用。 | 已注释 | — |
| [0x17f80](0x17f80.c) | `<EXTERNAL>::SSL_CTX_use_certificate_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_file 的调用。 | 已注释 | — |
| [0x17f8c](0x17f8c.c) | `<EXTERNAL>::nl_socket_set_buffer_size` | 通过过程链接表转发对 nl\_socket\_set\_buffer\_size 的调用。 | 已注释 | — |
| [0x17f98](0x17f98.c) | `<EXTERNAL>::drand48` | 通过过程链接表转发对 drand48 的调用。 | 已注释 | — |
| [0x17fa4](0x17fa4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x17fb0](0x17fb0.c) | `<EXTERNAL>::EVP_sha256` | 通过过程链接表转发对 EVP\_sha256 的调用。 | 已注释 | — |
| [0x17fbc](0x17fbc.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x17fcc](0x17fcc.c) | `<EXTERNAL>::BN_free` | 通过过程链接表转发对 BN\_free 的调用。 | 已注释 | — |
| [0x17fd8](0x17fd8.c) | `<EXTERNAL>::nla_put_flag` | 通过过程链接表转发对 nla\_put\_flag 的调用。 | 已注释 | — |
| [0x17fe4](0x17fe4.c) | `<EXTERNAL>::OCSP_basic_verify` | 通过过程链接表转发对 OCSP\_basic\_verify 的调用。 | 已注释 | — |
| [0x17ff0](0x17ff0.c) | `<EXTERNAL>::X509_STORE_CTX_get_current_cert` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_current\_cert 的调用。 | 已注释 | — |
| [0x17ffc](0x17ffc.c) | `<EXTERNAL>::if_nametoindex` | 通过过程链接表转发对 if\_nametoindex 的调用。 | 已注释 | — |
| [0x18000](0x18000.c) | `<EXTERNAL>::if_nametoindex` | 通过过程链接表转发对 if\_nametoindex 的调用。 | 已注释 | — |
| [0x1800c](0x1800c.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x18018](0x18018.c) | `<EXTERNAL>::BN_is_odd` | 通过过程链接表转发对 BN\_is\_odd 的调用。 | 已注释 | — |
| [0x1801c](0x1801c.c) | `<EXTERNAL>::BN_is_odd` | 通过过程链接表转发对 BN\_is\_odd 的调用。 | 已注释 | — |
| [0x18028](0x18028.c) | `<EXTERNAL>::EC_KEY_set_enc_flags` | 通过过程链接表转发对 EC\_KEY\_set\_enc\_flags 的调用。 | 已注释 | — |
| [0x18034](0x18034.c) | `<EXTERNAL>::X509_NAME_oneline` | 通过过程链接表转发对 X509\_NAME\_oneline 的调用。 | 已注释 | — |
| [0x18040](0x18040.c) | `<EXTERNAL>::BN_rshift1` | 通过过程链接表转发对 BN\_rshift1 的调用。 | 已注释 | — |
| [0x1804c](0x1804c.c) | `<EXTERNAL>::X509_STORE_CTX_get_error_depth` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_error\_depth 的调用。 | 已注释 | — |
| [0x18058](0x18058.c) | `<EXTERNAL>::genlmsg_put` | 通过过程链接表转发对 genlmsg\_put 的调用。 | 已注释 | — |
| [0x18064](0x18064.c) | `<EXTERNAL>::BN_bn2bin` | 通过过程链接表转发对 BN\_bn2bin 的调用。 | 已注释 | — |
| [0x18070](0x18070.c) | `<EXTERNAL>::ENGINE_ctrl_cmd` | 通过过程链接表转发对 ENGINE\_ctrl\_cmd 的调用。 | 已注释 | — |
| [0x1809c](0x1809c.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x180a8](0x180a8.c) | `<EXTERNAL>::SSL_clear_options` | 通过过程链接表转发对 SSL\_clear\_options 的调用。 | 已注释 | — |
| [0x180b4](0x180b4.c) | `<EXTERNAL>::SSL_CTX_sess_set_remove_cb` | 通过过程链接表转发对 SSL\_CTX\_sess\_set\_remove\_cb 的调用。 | 已注释 | — |
| [0x180d0](0x180d0.c) | `<EXTERNAL>::AES_wrap_key` | 通过过程链接表转发对 AES\_wrap\_key 的调用。 | 已注释 | — |
| [0x180dc](0x180dc.c) | `<EXTERNAL>::OPENSSL_sk_pop_free` | 通过过程链接表转发对 OPENSSL\_sk\_pop\_free 的调用。 | 已注释 | — |
| [0x180e8](0x180e8.c) | `<EXTERNAL>::OCSP_RESPONSE_print` | 通过过程链接表转发对 OCSP\_RESPONSE\_print 的调用。 | 已注释 | — |
| [0x180f4](0x180f4.c) | `<EXTERNAL>::BIO_free_all` | 通过过程链接表转发对 BIO\_free\_all 的调用。 | 已注释 | — |
| [0x18100](0x18100.c) | `<EXTERNAL>::nla_put_u32` | 通过过程链接表转发对 nla\_put\_u32 的调用。 | 已注释 | — |
| [0x1810c](0x1810c.c) | `<EXTERNAL>::daemon` | 通过过程链接表转发对 daemon 的调用。 | 已注释 | — |
| [0x18118](0x18118.c) | `<EXTERNAL>::EVP_DecryptInit_ex` | 通过过程链接表转发对 EVP\_DecryptInit\_ex 的调用。 | 已注释 | — |
| [0x18124](0x18124.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x18130](0x18130.c) | `<EXTERNAL>::PEM_read_bio_DSAparams` | 通过过程链接表转发对 PEM\_read\_bio\_DSAparams 的调用。 | 已注释 | — |
| [0x1813c](0x1813c.c) | `<EXTERNAL>::EVP_PKEY_print_private` | 通过过程链接表转发对 EVP\_PKEY\_print\_private 的调用。 | 已注释 | — |
| [0x18148](0x18148.c) | `<EXTERNAL>::genl_connect` | 通过过程链接表转发对 genl\_connect 的调用。 | 已注释 | — |
| [0x18154](0x18154.c) | `<EXTERNAL>::SSL_use_certificate_ASN1` | 通过过程链接表转发对 SSL\_use\_certificate\_ASN1 的调用。 | 已注释 | — |
| [0x18170](0x18170.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x1817c](0x1817c.c) | `<EXTERNAL>::SSL_get_ex_data` | 通过过程链接表转发对 SSL\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x18198](0x18198.c) | `<EXTERNAL>::BIO_write` | 通过过程链接表转发对 BIO\_write 的调用。 | 已注释 | — |
| [0x181a8](0x181a8.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x181b4](0x181b4.c) | `<EXTERNAL>::EVP_sha512` | 通过过程链接表转发对 EVP\_sha512 的调用。 | 已注释 | — |
| [0x181c0](0x181c0.c) | `<EXTERNAL>::EVP_PKEY_get1_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 已注释 | — |
| [0x181cc](0x181cc.c) | `<EXTERNAL>::OCSP_response_status_str` | 通过过程链接表转发对 OCSP\_response\_status\_str 的调用。 | 已注释 | — |
| [0x181d8](0x181d8.c) | `<EXTERNAL>::EVP_DecryptUpdate` | 通过过程链接表转发对 EVP\_DecryptUpdate 的调用。 | 已注释 | — |
| [0x181e4](0x181e4.c) | `<EXTERNAL>::EVP_CIPHER_CTX_set_padding` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_set\_padding 的调用。 | 已注释 | — |
| [0x181f0](0x181f0.c) | `<EXTERNAL>::SSL_get_server_random` | 通过过程链接表转发对 SSL\_get\_server\_random 的调用。 | 已注释 | — |
| [0x181fc](0x181fc.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x18208](0x18208.c) | `<EXTERNAL>::SSL_CTX_check_private_key` | 通过过程链接表转发对 SSL\_CTX\_check\_private\_key 的调用。 | 已注释 | — |
| [0x18218](0x18218.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x18224](0x18224.c) | `<EXTERNAL>::OCSP_cert_to_id` | 通过过程链接表转发对 OCSP\_cert\_to\_id 的调用。 | 已注释 | — |
| [0x18230](0x18230.c) | `<EXTERNAL>::getcwd` | 通过过程链接表转发对 getcwd 的调用。 | 已注释 | — |
| [0x1823c](0x1823c.c) | `<EXTERNAL>::OpenSSL_version` | 通过过程链接表转发对 OpenSSL\_version 的调用。 | 已注释 | — |
| [0x18248](0x18248.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x18254](0x18254.c) | `<EXTERNAL>::EC_POINT_invert` | 通过过程链接表转发对 EC\_POINT\_invert 的调用。 | 已注释 | — |
| [0x18260](0x18260.c) | `<EXTERNAL>::SSL_alert_desc_string_long` | 通过过程链接表转发对 SSL\_alert\_desc\_string\_long 的调用。 | 已注释 | — |
| [0x1826c](0x1826c.c) | `<EXTERNAL>::nla_parse` | 通过过程链接表转发对 nla\_parse 的调用。 | 已注释 | — |
| [0x18278](0x18278.c) | `<EXTERNAL>::DSA_free` | 通过过程链接表转发对 DSA\_free 的调用。 | 已注释 | — |
| [0x18288](0x18288.c) | `<EXTERNAL>::SSL_session_reused` | 通过过程链接表转发对 SSL\_session\_reused 的调用。 | 已注释 | — |
| [0x18294](0x18294.c) | `<EXTERNAL>::BIO_new_file` | 通过过程链接表转发对 BIO\_new\_file 的调用。 | 已注释 | — |
| [0x182a0](0x182a0.c) | `<EXTERNAL>::nla_put_nested` | 通过过程链接表转发对 nla\_put\_nested 的调用。 | 已注释 | — |
| [0x182ac](0x182ac.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x182b8](0x182b8.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x182c4](0x182c4.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x182d0](0x182d0.c) | `<EXTERNAL>::SSL_get_current_cipher` | 通过过程链接表转发对 SSL\_get\_current\_cipher 的调用。 | 已注释 | — |
| [0x182dc](0x182dc.c) | `<EXTERNAL>::SSL_CTX_ctrl` | 通过过程链接表转发对 SSL\_CTX\_ctrl 的调用。 | 已注释 | — |
| [0x182e8](0x182e8.c) | `<EXTERNAL>::EVP_CIPHER_CTX_free` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_free 的调用。 | 已注释 | — |
| [0x182f4](0x182f4.c) | `<EXTERNAL>::OCSP_response_get1_basic` | 通过过程链接表转发对 OCSP\_response\_get1\_basic 的调用。 | 已注释 | — |
| [0x18300](0x18300.c) | `<EXTERNAL>::EVP_rc4` | 通过过程链接表转发对 EVP\_rc4 的调用。 | 已注释 | — |
| [0x1830c](0x1830c.c) | `<EXTERNAL>::nla_nest_end` | 通过过程链接表转发对 nla\_nest\_end 的调用。 | 已注释 | — |
| [0x18318](0x18318.c) | `<EXTERNAL>::X509_STORE_load_locations` | 通过过程链接表转发对 X509\_STORE\_load\_locations 的调用。 | 已注释 | — |
| [0x18334](0x18334.c) | `<EXTERNAL>::EVP_rc2_ecb` | 通过过程链接表转发对 EVP\_rc2\_ecb 的调用。 | 已注释 | — |
| [0x18340](0x18340.c) | `<EXTERNAL>::X509_STORE_CTX_get_error` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_error 的调用。 | 已注释 | — |
| [0x1834c](0x1834c.c) | `<EXTERNAL>::EVP_PKEY_id` | 通过过程链接表转发对 EVP\_PKEY\_id 的调用。 | 已注释 | — |
| [0x18358](0x18358.c) | `<EXTERNAL>::X509_REQ_verify` | 通过过程链接表转发对 X509\_REQ\_verify 的调用。 | 已注释 | — |
| [0x18364](0x18364.c) | `<EXTERNAL>::random` | 通过过程链接表转发对 random 的调用。 | 已注释 | — |
| [0x18368](0x18368.c) | `<EXTERNAL>::random` | 通过过程链接表转发对 random 的调用。 | 已注释 | — |
| [0x18374](0x18374.c) | `<EXTERNAL>::EC_GROUP_free` | 通过过程链接表转发对 EC\_GROUP\_free 的调用。 | 已注释 | — |
| [0x18380](0x18380.c) | `<EXTERNAL>::SSL_write` | 通过过程链接表转发对 SSL\_write 的调用。 | 已注释 | — |
| [0x1838c](0x1838c.c) | `<EXTERNAL>::execv` | 通过过程链接表转发对 execv 的调用。 | 已注释 | — |
| [0x1839c](0x1839c.c) | `<EXTERNAL>::BN_num_bits` | 通过过程链接表转发对 BN\_num\_bits 的调用。 | 已注释 | — |
| [0x183a8](0x183a8.c) | `<EXTERNAL>::HMAC_Init_ex` | 通过过程链接表转发对 HMAC\_Init\_ex 的调用。 | 已注释 | — |
| [0x183b4](0x183b4.c) | `<EXTERNAL>::SSL_CTX_set_ex_data` | 通过过程链接表转发对 SSL\_CTX\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x183c0](0x183c0.c) | `<EXTERNAL>::SSL_CTX_load_verify_locations` | 通过过程链接表转发对 SSL\_CTX\_load\_verify\_locations 的调用。 | 已注释 | — |
| [0x183cc](0x183cc.c) | `<EXTERNAL>::nlmsg_total_size` | 通过过程链接表转发对 nlmsg\_total\_size 的调用。 | 已注释 | — |
| [0x183d8](0x183d8.c) | `<EXTERNAL>::SSL_CTX_get0_certificate` | 通过过程链接表转发对 SSL\_CTX\_get0\_certificate 的调用。 | 已注释 | — |
| [0x183e4](0x183e4.c) | `<EXTERNAL>::nla_get_string` | 通过过程链接表转发对 nla\_get\_string 的调用。 | 已注释 | — |
| [0x183f0](0x183f0.c) | `<EXTERNAL>::ECDSA_SIG_get0` | 通过过程链接表转发对 ECDSA\_SIG\_get0 的调用。 | 已注释 | — |
| [0x183fc](0x183fc.c) | `<EXTERNAL>::nl_socket_add_membership` | 通过过程链接表转发对 nl\_socket\_add\_membership 的调用。 | 已注释 | — |
| [0x18408](0x18408.c) | `<EXTERNAL>::EVP_sha384` | 通过过程链接表转发对 EVP\_sha384 的调用。 | 已注释 | — |
| [0x18414](0x18414.c) | `<EXTERNAL>::EVP_PKEY_derive_init` | 通过过程链接表转发对 EVP\_PKEY\_derive\_init 的调用。 | 已注释 | — |
| [0x18420](0x18420.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x18430](0x18430.c) | `<EXTERNAL>::DH_free` | 通过过程链接表转发对 DH\_free 的调用。 | 已注释 | — |
| [0x1843c](0x1843c.c) | `<EXTERNAL>::SSL_set_options` | 通过过程链接表转发对 SSL\_set\_options 的调用。 | 已注释 | — |
| [0x18448](0x18448.c) | `<EXTERNAL>::EVP_CIPHER_CTX_new` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_new 的调用。 | 已注释 | — |
| [0x18454](0x18454.c) | `<EXTERNAL>::X509_REQ_new` | 通过过程链接表转发对 X509\_REQ\_new 的调用。 | 已注释 | — |
| [0x18458](0x18458.c) | `<EXTERNAL>::X509_REQ_new` | 通过过程链接表转发对 X509\_REQ\_new 的调用。 | 已注释 | — |
| [0x18464](0x18464.c) | `<EXTERNAL>::EC_KEY_set_asn1_flag` | 通过过程链接表转发对 EC\_KEY\_set\_asn1\_flag 的调用。 | 已注释 | — |
| [0x18470](0x18470.c) | `<EXTERNAL>::strtok_r` | 通过过程链接表转发对 strtok\_r 的调用。 | 已注释 | — |
| [0x1847c](0x1847c.c) | `<EXTERNAL>::X509_ATTRIBUTE_get0_type` | 通过过程链接表转发对 X509\_ATTRIBUTE\_get0\_type 的调用。 | 已注释 | — |
| [0x18488](0x18488.c) | `<EXTERNAL>::SSL_set_bio` | 通过过程链接表转发对 SSL\_set\_bio 的调用。 | 已注释 | — |
| [0x18494](0x18494.c) | `<EXTERNAL>::nlmsg_alloc` | 通过过程链接表转发对 nlmsg\_alloc 的调用。 | 已注释 | — |
| [0x184a0](0x184a0.c) | `<EXTERNAL>::EVP_aes_192_cbc` | 通过过程链接表转发对 EVP\_aes\_192\_cbc 的调用。 | 已注释 | — |
| [0x184ac](0x184ac.c) | `<EXTERNAL>::EVP_PKEY_get0_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_get0\_EC\_KEY 的调用。 | 已注释 | — |
| [0x184b8](0x184b8.c) | `<EXTERNAL>::EVP_MD_CTX_free` | 通过过程链接表转发对 EVP\_MD\_CTX\_free 的调用。 | 已注释 | — |
| [0x184c4](0x184c4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x184d0](0x184d0.c) | `<EXTERNAL>::X509_STORE_set_flags` | 通过过程链接表转发对 X509\_STORE\_set\_flags 的调用。 | 已注释 | — |
| [0x184dc](0x184dc.c) | `<EXTERNAL>::SSL_set_verify` | 通过过程链接表转发对 SSL\_set\_verify 的调用。 | 已注释 | — |
| [0x184e8](0x184e8.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x184f4](0x184f4.c) | `<EXTERNAL>::SSL_get_shared_ciphers` | 通过过程链接表转发对 SSL\_get\_shared\_ciphers 的调用。 | 已注释 | — |
| [0x18500](0x18500.c) | `<EXTERNAL>::nla_type` | 通过过程链接表转发对 nla\_type 的调用。 | 已注释 | — |
| [0x1850c](0x1850c.c) | `<EXTERNAL>::SSL_CTX_get_cert_store` | 通过过程链接表转发对 SSL\_CTX\_get\_cert\_store 的调用。 | 已注释 | — |
| [0x18518](0x18518.c) | `<EXTERNAL>::i2d_ECPrivateKey` | 通过过程链接表转发对 i2d\_ECPrivateKey 的调用。 | 已注释 | — |
| [0x18524](0x18524.c) | `<EXTERNAL>::EVP_CIPHER_CTX_set_key_length` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_set\_key\_length 的调用。 | 已注释 | — |
| [0x18530](0x18530.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x1853c](0x1853c.c) | `<EXTERNAL>::SSL_get_version` | 通过过程链接表转发对 SSL\_get\_version 的调用。 | 已注释 | — |
| [0x1854c](0x1854c.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x18558](0x18558.c) | `<EXTERNAL>::nla_put_u64` | 通过过程链接表转发对 nla\_put\_u64 的调用。 | 已注释 | — |
| [0x18564](0x18564.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x18570](0x18570.c) | `<EXTERNAL>::nla_next` | 通过过程链接表转发对 nla\_next 的调用。 | 已注释 | — |
| [0x1857c](0x1857c.c) | `<EXTERNAL>::EVP_DigestFinal` | 通过过程链接表转发对 EVP\_DigestFinal 的调用。 | 已注释 | — |
| [0x18588](0x18588.c) | `<EXTERNAL>::SSL_CTX_use_certificate` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate 的调用。 | 已注释 | — |
| [0x18594](0x18594.c) | `<EXTERNAL>::sendmsg` | 通过过程链接表转发对 sendmsg 的调用。 | 已注释 | — |
| [0x185a0](0x185a0.c) | `<EXTERNAL>::SSL_CTX_use_PrivateKey` | 通过过程链接表转发对 SSL\_CTX\_use\_PrivateKey 的调用。 | 已注释 | — |
| [0x185ac](0x185ac.c) | `<EXTERNAL>::BN_CTX_new` | 通过过程链接表转发对 BN\_CTX\_new 的调用。 | 已注释 | — |
| [0x185bc](0x185bc.c) | `<EXTERNAL>::ASN1_STRING_get0_data` | 通过过程链接表转发对 ASN1\_STRING\_get0\_data 的调用。 | 已注释 | — |
| [0x185c8](0x185c8.c) | `<EXTERNAL>::SSL_CTX_clear_options` | 通过过程链接表转发对 SSL\_CTX\_clear\_options 的调用。 | 已注释 | — |
| [0x185d4](0x185d4.c) | `<EXTERNAL>::SSL_accept` | 通过过程链接表转发对 SSL\_accept 的调用。 | 已注释 | — |
| [0x185e0](0x185e0.c) | `<EXTERNAL>::OCSP_cert_status_str` | 通过过程链接表转发对 OCSP\_cert\_status\_str 的调用。 | 已注释 | — |
| [0x185ec](0x185ec.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x185f8](0x185f8.c) | `<EXTERNAL>::ENGINE_init` | 通过过程链接表转发对 ENGINE\_init 的调用。 | 已注释 | — |
| [0x18604](0x18604.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x18608](0x18608.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x18614](0x18614.c) | `<EXTERNAL>::CRYPTO_free` | 通过过程链接表转发对 CRYPTO\_free 的调用。 | 已注释 | — |
| [0x18630](0x18630.c) | `<EXTERNAL>::X509_verify_cert_error_string` | 通过过程链接表转发对 X509\_verify\_cert\_error\_string 的调用。 | 已注释 | — |
| [0x18640](0x18640.c) | `<EXTERNAL>::EC_KEY_get0_public_key` | 通过过程链接表转发对 EC\_KEY\_get0\_public\_key 的调用。 | 已注释 | — |
| [0x1864c](0x1864c.c) | `<EXTERNAL>::alarm` | 通过过程链接表转发对 alarm 的调用。 | 已注释 | — |
| [0x18658](0x18658.c) | `<EXTERNAL>::EC_KEY_get0_group` | 通过过程链接表转发对 EC\_KEY\_get0\_group 的调用。 | 已注释 | — |
| [0x18664](0x18664.c) | `<EXTERNAL>::OPENSSL_sk_push` | 通过过程链接表转发对 OPENSSL\_sk\_push 的调用。 | 已注释 | — |
| [0x18670](0x18670.c) | `<EXTERNAL>::getsockname` | 通过过程链接表转发对 getsockname 的调用。 | 已注释 | — |
| [0x1867c](0x1867c.c) | `<EXTERNAL>::AES_set_encrypt_key` | 通过过程链接表转发对 AES\_set\_encrypt\_key 的调用。 | 已注释 | — |
| [0x18688](0x18688.c) | `<EXTERNAL>::EVP_PKEY_CTX_free` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_free 的调用。 | 已注释 | — |
| [0x18694](0x18694.c) | `<EXTERNAL>::SSL_alert_type_string_long` | 通过过程链接表转发对 SSL\_alert\_type\_string\_long 的调用。 | 已注释 | — |
| [0x186a0](0x186a0.c) | `<EXTERNAL>::EC_KEY_new_by_curve_name` | 通过过程链接表转发对 EC\_KEY\_new\_by\_curve\_name 的调用。 | 已注释 | — |
| [0x186ac](0x186ac.c) | `<EXTERNAL>::BN_is_zero` | 通过过程链接表转发对 BN\_is\_zero 的调用。 | 已注释 | — |
| [0x186b0](0x186b0.c) | `<EXTERNAL>::BN_is_zero` | 通过过程链接表转发对 BN\_is\_zero 的调用。 | 已注释 | — |
| [0x186bc](0x186bc.c) | `<EXTERNAL>::mktime` | 通过过程链接表转发对 mktime 的调用。 | 已注释 | — |
| [0x186c8](0x186c8.c) | `<EXTERNAL>::openlog` | 通过过程链接表转发对 openlog 的调用。 | 已注释 | — |
| [0x186d4](0x186d4.c) | `<EXTERNAL>::SSL_get_finished` | 通过过程链接表转发对 SSL\_get\_finished 的调用。 | 已注释 | — |
| [0x186e0](0x186e0.c) | `<EXTERNAL>::EVP_PKEY_keygen` | 通过过程链接表转发对 EVP\_PKEY\_keygen 的调用。 | 已注释 | — |
| [0x186ec](0x186ec.c) | `<EXTERNAL>::ERR_error_string` | 通过过程链接表转发对 ERR\_error\_string 的调用。 | 已注释 | — |
| [0x186f8](0x186f8.c) | `<EXTERNAL>::OPENSSL_sk_pop` | 通过过程链接表转发对 OPENSSL\_sk\_pop 的调用。 | 已注释 | — |
| [0x18704](0x18704.c) | `<EXTERNAL>::DH_set0_key` | 通过过程链接表转发对 DH\_set0\_key 的调用。 | 已注释 | — |
| [0x18710](0x18710.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x1871c](0x1871c.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x18728](0x18728.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x18734](0x18734.c) | `<EXTERNAL>::nl_cb_put` | 通过过程链接表转发对 nl\_cb\_put 的调用。 | 已注释 | — |
| [0x18740](0x18740.c) | `<EXTERNAL>::EVP_EncryptUpdate` | 通过过程链接表转发对 EVP\_EncryptUpdate 的调用。 | 已注释 | — |
| [0x1874c](0x1874c.c) | `<EXTERNAL>::SSL_free` | 通过过程链接表转发对 SSL\_free 的调用。 | 已注释 | — |
| [0x18764](0x18764.c) | `<EXTERNAL>::BN_div` | 通过过程链接表转发对 BN\_div 的调用。 | 已注释 | — |
| [0x18770](0x18770.c) | `<EXTERNAL>::d2i_PrivateKey_bio` | 通过过程链接表转发对 d2i\_PrivateKey\_bio 的调用。 | 已注释 | — |
| [0x1877c](0x1877c.c) | `<EXTERNAL>::ENGINE_ctrl_cmd_string` | 通过过程链接表转发对 ENGINE\_ctrl\_cmd\_string 的调用。 | 已注释 | — |
| [0x18788](0x18788.c) | `<EXTERNAL>::getgrnam` | 通过过程链接表转发对 getgrnam 的调用。 | 已注释 | — |
| [0x18794](0x18794.c) | `<EXTERNAL>::PEM_write_bio_X509` | 通过过程链接表转发对 PEM\_write\_bio\_X509 的调用。 | 已注释 | — |
| [0x187a0](0x187a0.c) | `<EXTERNAL>::X509_STORE_add_cert` | 通过过程链接表转发对 X509\_STORE\_add\_cert 的调用。 | 已注释 | — |
| [0x187ac](0x187ac.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x187b8](0x187b8.c) | `<EXTERNAL>::setbuffer` | 通过过程链接表转发对 setbuffer 的调用。 | 已注释 | — |
| [0x187c4](0x187c4.c) | `<EXTERNAL>::SSL_CTX_use_certificate_chain_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_chain\_file 的调用。 | 已注释 | — |
| [0x187d0](0x187d0.c) | `<EXTERNAL>::SSL_get_security_level` | 通过过程链接表转发对 SSL\_get\_security\_level 的调用。 | 已注释 | — |
| [0x187dc](0x187dc.c) | `<EXTERNAL>::DH_generate_key` | 通过过程链接表转发对 DH\_generate\_key 的调用。 | 已注释 | — |
| [0x187e8](0x187e8.c) | `<EXTERNAL>::EVP_EncryptInit_ex` | 通过过程链接表转发对 EVP\_EncryptInit\_ex 的调用。 | 已注释 | — |
| [0x187f4](0x187f4.c) | `<EXTERNAL>::i2d_PUBKEY` | 通过过程链接表转发对 i2d\_PUBKEY 的调用。 | 已注释 | — |
| [0x18800](0x18800.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x1880c](0x1880c.c) | `<EXTERNAL>::BIO_s_mem` | 通过过程链接表转发对 BIO\_s\_mem 的调用。 | 已注释 | — |
| [0x1881c](0x1881c.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x18828](0x18828.c) | `<EXTERNAL>::SSL_CTX_set_session_id_context` | 通过过程链接表转发对 SSL\_CTX\_set\_session\_id\_context 的调用。 | 已注释 | — |
| [0x18834](0x18834.c) | `<EXTERNAL>::EVP_PKEY_sign` | 通过过程链接表转发对 EVP\_PKEY\_sign 的调用。 | 已注释 | — |
| [0x18840](0x18840.c) | `<EXTERNAL>::SSL_CTX_free` | 通过过程链接表转发对 SSL\_CTX\_free 的调用。 | 已注释 | — |
| [0x1884c](0x1884c.c) | `<EXTERNAL>::DH_size` | 通过过程链接表转发对 DH\_size 的调用。 | 已注释 | — |
| [0x18858](0x18858.c) | `<EXTERNAL>::SSL_CTX_set_timeout` | 通过过程链接表转发对 SSL\_CTX\_set\_timeout 的调用。 | 已注释 | — |
| [0x18864](0x18864.c) | `<EXTERNAL>::EVP_DigestUpdate` | 通过过程链接表转发对 EVP\_DigestUpdate 的调用。 | 已注释 | — |
| [0x18870](0x18870.c) | `<EXTERNAL>::EVP_md4` | 通过过程链接表转发对 EVP\_md4 的调用。 | 已注释 | — |
| [0x18880](0x18880.c) | `FUN_00018880` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00034208、FUN\_0006007c、getopt、FUN\_00019540、free，使用字符串 "b:Bde:f:hi:KP:sSTtu:vg:G:"，并访问全局量 LAB\_0001f3cc\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x18f80](0x18f80.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x18fb0](0x18fb0.c) | `FUN_00018fb0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x18fd4](0x18fd4.c) | `FUN_00018fd4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18ff8](0x18ff8.c) | `FUN_00018ff8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19024](0x19024.c) | `_FINI_0` | ELF 退出清理，0xd01f0 标记非零时直接返回，否则调用 0x18fd4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1903c](0x1903c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190bc](0x190bc.c) | `FUN_000190bc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf、FUN\_00033698、FUN\_000337a0、syslog，使用字符串 "DRIVER"，并访问全局量 LAB\_000192d6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x19358](0x19358.c) | `FUN_00019358` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_000342d6、free、FUN\_00023b40、FUN\_00084080，使用字符串 "No hostapd driver wrapper available"，并访问全局量 DAT\_000d01f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19540](0x19540.c) | `FUN_00019540` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x19572](0x19572.c) | `FUN_00019572` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19582](0x19582.c) | `FUN_00019582` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033088、strchr、strlen、FUN\_00019572、memcpy，操作全局量 LAB\_000195bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1963c](0x1963c.c) | `FUN_0001963c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019572、memset、FUN\_0003444c，操作全局量 DAT\_000cf800，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19690](0x19690.c) | `FUN_00019690` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、malloc、FUN\_00032c2a，使用字符串 "Invalid salted %s hash on line %d in \\'%s\\'"，并访问全局量 LAB\_000196f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19770](0x19770.c) | `FUN_00019770` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、strchr、atoi，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x197e4](0x197e4.c) | `FUN_000197e4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00032c2a、FUN\_000337a0，使用字符串 "Line %d: Invalid %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19864](0x19864.c) | `FUN_00019864` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033f3c、FUN\_00033dac、FUN\_000337a0，使用字符串 "Line %d: Invalid %s \\'%s\\'"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x198a8](0x198a8.c) | `FUN_000198a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncmp、FUN\_000337a0、fopen、fgets、FUN\_000342d6，使用字符串 "sqlite:"，并访问全局量 LAB\_000198f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19de8](0x19de8.c) | `FUN_00019de8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037970、FUN\_000337a0，使用字符串 "Line %d: invalid cipher \\'%s\\'."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19e20](0x19e20.c) | `FUN_00019e20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019572、FUN\_000337a0、memset，使用字符串 "MAC list reallocation failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19e98](0x19e98.c) | `FUN_00019e98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19ef4](0x19ef4.c) | `FUN_00019ef4` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen、FUN\_000337a0、fgets、fclose、qsort，使用字符串 "MAC list file \\'%s\\' not found."，并访问全局量 LAB\_00019f86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a004](0x1a004.c) | `FUN_0001a004` | 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、FUN\_000342de、FUN\_000337a0、free、strdup，使用字符串 "interface"，并访问全局量 DAT\_00091b74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e2d4](0x1e2d4.c) | `FUN_0001e2d4` | 内部函数：作为内部辅助例程执行数据处理；调用 block、fopen、FUN\_000337a0、FUN\_00026548、fclose，使用字符串 "Could not open configuration file \\'%s\\' for …"，并访问全局量 PTR\_s\_nl80211\_000a18d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e404](0x1e404.c) | `FUN_0001e404` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001a004、FUN\_00027018、FUN\_00026d98、FUN\_000337a0，使用字符串 "Configuration check failed"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e460](0x1e460.c) | `FUN_0001e460` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e498](0x1e498.c) | `FUN_0001e498` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1e4d0](0x1e4d0.c) | `FUN_0001e4d0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、p、FUN\_0001e460、FUN\_00026694，使用字符串 "%s(hapd=%p (%s), first=%d)"，并访问全局量 LAB\_0001e574，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e8f8](0x1e8f8.c) | `FUN_0001e8f8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00027d9a、FUN\_000337a0、snprintf、memcmp、FUN\_00025fd4，使用字符串 "RADIUS DAS: No Calling-Station-Id match"，并访问全局量 LAB\_0001e91a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1eb8c](0x1eb8c.c) | `FUN_0001eb8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ebf4](0x1ebf4.c) | `FUN_0001ebf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fb0e、FUN\_0007fb04、FUN\_00038a1c、FUN\_000352e4，操作全局量 LAB\_0001ec18、LAB\_0001ec32，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed36](0x1ed36.c) | `FUN_0001ed36` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030a1c、FUN\_0002313a、FUN\_00034330、FUN\_0001e498、FUN\_000232ae，操作全局量 LAB\_0001edf2、LAB\_0001ee04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ee0a](0x1ee0a.c) | `FUN_0001ee0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "Failed to setup control interface for %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ee4c](0x1ee4c.c) | `FUN_0001ee4c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0，使用字符串 "%s: driver=%p drv\_priv=%p -&gt; hapd\_deinit"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1eed0](0x1eed0.c) | `FUN_0001eed0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002381e、FUN\_000338a0、FUN\_00023656、FUN\_00023920、FUN\_0002905c，使用字符串 "Flushing old station entries"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ef58](0x1ef58.c) | `FUN_0001ef58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eed0、FUN\_0003bf14，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ef86](0x1ef86.c) | `FUN_0001ef86` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0003cd2c、FUN\_000267d6、FUN\_000271b4、FUN\_000337a0、FUN\_000235c2，使用字符串 "Failed to re-configure WPA PSK after reloadin…"，并访问全局量 LAB\_0001f026，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f0bc](0x1f0bc.c) | `FUN_0001f0bc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、FUN\_000337a0，使用字符串 "RADIUS DAS: NAS-IPv6-Address mismatch"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f13c](0x1f13c.c) | `FUN_0001f13c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f0bc、FUN\_0001e8f8、FUN\_000337a0、FUN\_00081878，使用字符串 "RADIUS DAS: No matching session found"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f1d4](0x1f1d4.c) | `FUN_0001f1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f0bc、FUN\_0001e8f8、FUN\_000337a0、FUN\_0002d33c、FUN\_0002bee8，使用字符串 "RADIUS DAS: Multiple sessions match - not sup…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f284](0x1f284.c) | `FUN_0001f284` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00023920、FUN\_00023e1c、FUN\_00028b0c、FUN\_00028508、FUN\_00033fae，使用字符串 "%s: %s: reschedule ap\_handle\_timer timeout fo…"，并访问全局量 LAB\_000290ac\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f3f6](0x1f3f6.c) | `FUN_0001f3f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000234d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f402](0x1f402.c) | `FUN_0001f402` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 free、FUN\_000337a0、s、FUN\_0003dc64、FUN\_00021c92，使用字符串 "%s: Interface %s wasn\\'t started"，并访问全局量 DAT\_000889a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f530](0x1f530.c) | `FUN_0001f530` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、p、FUN\_000338a0、FUN\_0001f402，使用字符串 "%s(hapd=%p (%s))"，并访问全局量 DAT\_000889a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f588](0x1f588.c) | `FUN_0001f588` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、FUN\_0007f6c0、FUN\_0007f394、free，使用字符串 "%s(%p)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f60c](0x1f60c.c) | `FUN_0001f60c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、FUN\_00032538、FUN\_0001f588、FUN\_00026b8a，使用字符串 "%s(%p)"，并访问全局量 LAB\_0001ff7c\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f678](0x1f678.c) | `FUN_0001f678` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002905c、FUN\_0001eed0。 | 已确认（静态）、重点复核 | — |
| [0x1f68a](0x1f68a.c) | `FUN_0001f68a` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0001f678、FUN\_000338a0、FUN\_0001f530，使用字符串 "%s: deinit bss %s"，并访问全局量 DAT\_000889a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f6d0](0x1f6d0.c) | `FUN_0001f6d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f780](0x1f780.c) | `FUN_0001f780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f79a](0x1f79a.c) | `FUN_0001f79a` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001f780、strdup、FUN\_000342d6、FUN\_0001f6d0、FUN\_000337a0，使用字符串 "Failed to set up interface with %s"，并访问全局量 LAB\_0001f7d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f858](0x1f858.c) | `FUN_0001f858` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00027018、FUN\_00026d98、FUN\_0001ef58、FUN\_0001ef86，使用字符串 "Reload interface %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f8c4](0x1f8c4.c) | `FUN_0001f8c4` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT\_00089670，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f8e0](0x1f8e0.c) | `FUN_0001f8e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "UNKNOWN"，并访问全局量 DAT\_000889a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f934](0x1f934.c) | `FUN_0001f934` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0007f554、FUN\_00033bd0、FUN\_000236d2、FUN\_000236e8，使用字符串 "Completing interface initialization"，并访问全局量 LAB\_0001f9f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fc70](0x1fc70.c) | `FUN_0001fc70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f934、FUN\_000337a0、FUN\_0001f8e0、FUN\_000338a0、FUN\_00032964，使用字符串 "%s: Last interface to sync - starting all int…"，并访问全局量 LAB\_0001fc7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fd94](0x1fd94.c) | `FUN_0001fd94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f3c6、FUN\_0001fc70、FUN\_00035bc4、FUN\_000337a0、FUN\_00035340，使用字符串 "Could not determine operating frequency"，并访问全局量 LAB\_0001ff1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff48](0x1ff48.c) | `FUN_0001ff48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00032538、FUN\_0001fd94，使用字符串 "Channel list updated - continue setup"，并访问全局量 LAB\_0001ff7c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ffac](0x1ffac.c) | `FUN_0001ffac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000342de、FUN\_0002381e、FUN\_0001e460、mask，使用字符串 "phy: %s"，并访问全局量 LAB\_0002007e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x202d8](0x202d8.c) | `FUN_000202d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00027018、FUN\_00026d98、FUN\_0001ffac、FUN\_0001ee4c，使用字符串 "Enable interface %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000202ee） 按原厂 ELF（Thumb）反汇编至警告点：0x202ee: 0x202e4 ldr.w r3, \[r0, #0x54c\]；0x202ee bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2037c](0x2037c.c) | `FUN_0002037c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、FUN\_0001f8e0、FUN\_00032538、FUN\_0001f68a，使用字符串 "%s(%p)"，并访问全局量 LAB\_0001ff7c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x203ec](0x203ec.c) | `FUN_000203ec` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、FUN\_0002037c、free、FUN\_0001f60c，使用字符串 "%s(%p)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20468](0x20468.c) | `FUN_00020468` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_000337a0、s、FUN\_0001f79a、FUN\_000342de，使用字符串 "--&gt; new PHY"，并访问全局量 LAB\_00020496，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20670](0x20670.c) | `FUN_00020670` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、strncmp、strchr、FUN\_00020468、FUN\_0001e4d0，使用字符串 "bss\_config="，并访问全局量 LAB\_000207a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20a8c](0x20a8c.c) | `FUN_00020a8c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、FUN\_000337a0、FUN\_000203ec、FUN\_0001f68a、p，使用字符串 "Remove interface \\'%s\\'"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20c08](0x20c08.c) | `FUN_00020c08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ef58、FUN\_0001ef86、strcmp、FUN\_00026b8a、FUN\_000337a0，使用字符串 "Configuration changes include interface/BSS m…"，并访问全局量 LAB\_00020c24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20d74](0x20d74.c) | `FUN_00020d74` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x634。 | 已确认（静态）、重点复核 | — |
| [0x20d94](0x20d94.c) | `FUN_00020d94` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5f4、0x5f8、0x5fc。 | 已确认（静态）、重点复核 | — |
| [0x20dd0](0x20dd0.c) | `FUN_00020dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_00020d94、FUN\_0001f678、FUN\_0001f402、FUN\_0001ee4c，使用字符串 "AP-DISABLED"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00020de4） 按原厂 ELF（Thumb）反汇编至警告点：0x20de4: 0x20dd8 ldr.w r5, \[r0, #0x550\]；0x20dde mov r3, r5；0x20de4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x20ea0](0x20ea0.c) | `FUN_00020ea0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0，使用字符串 "CHAN\_SWITCH HE config 0x%x VHT config 0x%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20ef4](0x20ef4.c) | `FUN_00020ef4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00035054、FUN\_0001ebf4、FUN\_0001ed36、FUN\_0001e498，使用字符串 "CSA is not supported"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21080](0x21080.c) | `FUN_00021080` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00020dd0、FUN\_000202d8，使用字符串 "Restarting all CSA-related BSSes"，并访问全局量 LAB\_000210f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21144](0x21144.c) | `FUN_00021144` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x211d4](0x211d4.c) | `FUN_000211d4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x54c。 | 已确认（静态）、重点复核 | — |
| [0x21278](0x21278.c) | `FUN_00021278` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2137c](0x2137c.c) | `FUN_0002137c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00032dd8、FUN\_000338a0、free、memcpy，使用字符串 "EAPOL-TX %02x:%02x:%02x:%02x:%02x:%02x %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21466](0x21466.c) | `FUN_00021466` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00026c9c、memcpy、FUN\_00027d9a、FUN\_000238a6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x215a2](0x215a2.c) | `FUN_000215a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_00026cae、FUN\_000752ca、FUN\_0002c180、FUN\_000337a0，使用字符串 "No PSK for STA trying to use SAE with PMKSA c…"，并访问全局量 LAB\_000215fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2166c](0x2166c.c) | `FUN_0002166c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00027d9a、FUN\_00026118、FUN\_000394f4、FUN\_00028508、FUN\_00023722，使用字符串 "unauthorizing port"，并访问全局量 LAB\_00024ee6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x21710](0x21710.c) | `FUN_00021710` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00028738，使用字符串 "%s: WPA authenticator requests disconnect: ST…"。 | 已确认（静态）、重点复核 | — |
| [0x21780](0x21780.c) | `FUN_00021780` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00032dd8、FUN\_000338a0、free、FUN\_00027d9a，使用字符串 "EAPOL-TX %02x:%02x:%02x:%02x:%02x:%02x %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21828](0x21828.c) | `FUN_00021828` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN\_000270e8，操作全局量 LAB\_00021a4a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21a7a](0x21a7a.c) | `FUN_00021a7a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_00025fdc、memcpy，使用字符串 "AUTH\_GET\_MSK: Cannot find STA"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21ad4](0x21ad4.c) | `FUN_00021ad4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00021828、FUN\_000338a0、FUN\_0002aa10、FUN\_000234d0、FUN\_000337a0，使用字符串 "Disable PTK0 rekey support - replaced with di…"，并访问全局量 PTR\_LAB\_00021758\_1\_00089a9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21c6c](0x21c6c.c) | `FUN_00021c6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021828、FUN\_0002ab54，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21c92](0x21c92.c) | `FUN_00021c92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d744、FUN\_0006d89c、FUN\_0002e870、FUN\_0002ab0c、FUN\_000234d0，使用字符串 "Could not disable PrivacyInvoked for interfac…"，并访问全局量 DAT\_0009d9c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21d08](0x21d08.c) | `FUN_00021d08` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21d68](0x21d68.c) | `FUN_00021d68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fb64，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21dbc](0x21dbc.c) | `FUN_00021dbc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、FUN\_000337a0、FUN\_00077ed8、FUN\_00033bd0、FUN\_00034542，使用字符串 "hostapd\_notif\_assoc: Skip event with no addre…"，并访问全局量 LAB\_00021dd2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x22324](0x22324.c) | `FUN_00022324` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00033bd0、FUN\_00027d9a、FUN\_00028508、FUN\_00023754，使用字符串 "hostapd\_notif\_disassoc: Skip event with no ad…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x223bc](0x223bc.c) | `FUN_000223bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_00033bd0、FUN\_0002394a、FUN\_00028530，使用字符串 "disconnected due to excessive missing ACKs"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2240c](0x2240c.c) | `FUN_0002240c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000338a0，使用字符串 "STA-OPMODE-SMPS-MODE-CHANGED %02x:%02x:%02x:%…"，并访问全局量 PTR\_s\_automatic\_0008a428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x224c8](0x224c8.c) | `FUN_000224c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084020、FUN\_00033bd0、d、FUN\_0007fb0e、FUN\_000352e4，使用字符串 "starting"，并访问全局量 LAB\_00022544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x227e8](0x227e8.c) | `FUN_000227e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0，使用字符串 "AP-REJECTED-MAX-STA %02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2283c](0x2283c.c) | `FUN_0002283c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077ed8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2289e](0x2289e.c) | `FUN_0002289e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00021d68、FUN\_00084ed8，使用字符串 "No survey data received"，并访问全局量 LAB\_0002299e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x229e0](0x229e0.c) | `FUN_000229e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008400a、FUN\_000338a0、s、FUN\_00021dbc、FUN\_00022324，使用字符串 "Event %s (%d) received"，并访问全局量 LAB\_00022aac，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2304c](0x2304c.c) | `FUN_0002304c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021144、FUN\_000338a0、mismatch、FUN\_000229e0，使用字符串 "interface status ifindex %d mismatch (%d)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x230a0](0x230a0.c) | `FUN_000230a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033d12、FUN\_00033de6、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x230d2](0x230d2.c) | `FUN_000230d2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033d12、FUN\_00033de6、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2310a](0x2310a.c) | `FUN_0002310a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2313a](0x2313a.c) | `FUN_0002313a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002faa4、FUN\_000230a0、FUN\_0002f9d2、FUN\_0002f618、FUN\_0002f842，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x232ae](0x232ae.c) | `FUN_000232ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033dac。 | 已确认（静态）、重点复核 | — |
| [0x232f2](0x232f2.c) | `FUN_000232f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002313a、FUN\_000232ae，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23340](0x23340.c) | `FUN_00023340` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x110、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x2339a](0x2339a.c) | `FUN_0002339a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x233e8](0x233e8.c) | `FUN_000233e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520。 | 已确认（静态）、重点复核 | — |
| [0x2341a](0x2341a.c) | `FUN_0002341a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0002310a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x234d0](0x234d0.c) | `FUN_000234d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000234e0、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000234e0） 按原厂 ELF（Thumb）反汇编至警告点：0x234e0: 0x234d6 ldr.w r3, \[r3, #0x98\]；0x234e0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x234e6](0x234e6.c) | `FUN_000234e6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000234f6、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000234f6） 按原厂 ELF（Thumb）反汇编至警告点：0x234f6: 0x234ec ldr.w r3, \[r3, #0xa4\]；0x234f6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x234fc](0x234fc.c) | `FUN_000234fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x0002350c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002350c） 按原厂 ELF（Thumb）反汇编至警告点：0x2350c: 0x23502 ldr.w r3, \[r3, #0xc0\]；0x2350c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23512](0x23512.c) | `FUN_00023512` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00023522、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023522） 按原厂 ELF（Thumb）反汇编至警告点：0x23522: 0x23518 ldr.w r3, \[r3, #0xc4\]；0x23522 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23528](0x23528.c) | `FUN_00023528` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0xffffffff、0x520，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23564](0x23564.c) | `FUN_00023564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023528，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2358a](0x2358a.c) | `FUN_0002358a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002359c） 按原厂 ELF（Thumb）反汇编至警告点：0x2359c: 0x23596 ldr.w r3, \[r3, #0xf4\]；0x2359c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x235a4](0x235a4.c) | `FUN_000235a4` | 将调用转交给 FUN\_0002358a。 | 已注释 | — |
| [0x235ac](0x235ac.c) | `FUN_000235ac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000235bc、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000235bc） 按原厂 ELF（Thumb）反汇编至警告点：0x235bc: 0x235b2 ldr.w r3, \[r3, #0x94\]；0x235bc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x235c2](0x235c2.c) | `FUN_000235c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000235ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23634](0x23634.c) | `FUN_00023634` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x0002364c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002364c） 按原厂 ELF（Thumb）反汇编至警告点：0x2364c: 0x2363c ldr.w r4, \[r4, #0x9c\]；0x23642 mov ip, r4；0x2364c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23656](0x23656.c) | `FUN_00023656` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00023666、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023666） 按原厂 ELF（Thumb）反汇编至警告点：0x23666: 0x2365c ldr.w r3, \[r3, #0xa0\]；0x23666 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2366c](0x2366c.c) | `FUN_0002366c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038a1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x236d2](0x236d2.c) | `FUN_000236d2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000236e2、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000236e2） 按原厂 ELF（Thumb）反汇编至警告点：0x236e2: 0x236d8 ldr.w r3, \[r3, #0xdc\]；0x236e2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x236e8](0x236e8.c) | `FUN_000236e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000236f8、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000236f8） 按原厂 ELF（Thumb）反汇编至警告点：0x236f8: 0x236ee ldr.w r3, \[r3, #0xe0\]；0x236f8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x236fe](0x236fe.c) | `FUN_000236fe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00023718，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023718） 按原厂 ELF（Thumb）反汇编至警告点：0x23718: 0x2370c ldr.w r4, \[r4, #0xe4\]；0x23712 mov ip, r4；0x23718 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23722](0x23722.c) | `FUN_00023722` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002310a、FUN\_000236fe，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23754](0x23754.c) | `FUN_00023754` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002310a、FUN\_000236fe，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x237b2](0x237b2.c) | `FUN_000237b2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000237c0、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000237c0） 按原厂 ELF（Thumb）反汇编至警告点：0x237c0: 0x237b8 ldr r3, \[r3, #0x64\]；0x237c0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x237c6](0x237c6.c) | `FUN_000237c6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000237de、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000237de） 按原厂 ELF（Thumb）反汇编至警告点：0x237de: 0x237ce ldr.w r4, \[r4, #0xec\]；0x237d4 mov ip, r4；0x237de bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x237e8](0x237e8.c) | `FUN_000237e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000237fe、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000237fe） 按原厂 ELF（Thumb）反汇编至警告点：0x237fe: 0x237f0 ldr r4, \[r4, #0x54\]；0x237f4 mov ip, r4；0x237fe bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23808](0x23808.c) | `FUN_00023808` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00023818、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023818） 按原厂 ELF（Thumb）反汇编至警告点：0x23818: 0x2380e ldr.w r3, \[r3, #0xfc\]；0x23818 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2381e](0x2381e.c) | `FUN_0002381e` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "none"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23858](0x23858.c) | `FUN_00023858` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0xffffffff、0x00023866，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023866） 按原厂 ELF（Thumb）反汇编至警告点：0x23866: 0x2385e ldr r3, \[r3, #0x7c\]；0x23866 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2386e](0x2386e.c) | `FUN_0002386e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x0002387c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002387c） 按原厂 ELF（Thumb）反汇编至警告点：0x2387c: 0x23874 ldr r3, \[r3, #0x60\]；0x2387c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23882](0x23882.c) | `FUN_00023882` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x140、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002389a） 按原厂 ELF（Thumb）反汇编至警告点：0x2389a: 0x2388a ldr.w r4, \[r4, #0x140\]；0x23890 mov ip, r4；0x2389a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x238a6](0x238a6.c) | `FUN_000238a6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520。 | 已确认（静态）、重点复核 | — |
| [0x238ee](0x238ee.c) | `FUN_000238ee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23920](0x23920.c) | `FUN_00023920` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00023942，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023942） 按原厂 ELF（Thumb）反汇编至警告点：0x23942: 0x2392a ldr.w r5, \[r3, #0xb4\]；0x23938 mov ip, r5；0x23942 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2394a](0x2394a.c) | `FUN_0002394a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x0002396c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002396c） 按原厂 ELF（Thumb）反汇编至警告点：0x2396c: 0x23954 ldr.w r5, \[r3, #0xb8\]；0x23962 mov ip, r5；0x2396c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23974](0x23974.c) | `FUN_00023974` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x158、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002398c） 按原厂 ELF（Thumb）反汇编至警告点：0x2398c: 0x2397c ldr.w r4, \[r4, #0x158\]；0x23982 mov ip, r4；0x2398c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23998](0x23998.c) | `FUN_00023998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a，操作全局量 LAB\_000239f2、LAB\_000239f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23a54](0x23a54.c) | `FUN_00023a54` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x114、0x520，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23a86](0x23a86.c) | `FUN_00023a86` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038a1c、FUN\_00033fae、FUN\_000337a0，使用字符串 "Can\\'t start DFS CAC, DFS functionality is no…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23b28](0x23b28.c) | `FUN_00023b28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x15c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023b3a） 按原厂 ELF（Thumb）反汇编至警告点：0x23b3a: 0x23b2e ldr.w r3, \[r3, #0x15c\]；0x23b3a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23b40](0x23b40.c) | `FUN_00023b40` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x208、0x520。 | 已确认（静态）、重点复核 | — |
| [0x23b6c](0x23b6c.c) | `FUN_00023b6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000331d0、FUN\_00035bc4、FUN\_00035c16、FUN\_00033358、FUN\_00035ec4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23d50](0x23d50.c) | `FUN_00023d50` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x238、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023d62） 按原厂 ELF（Thumb）反汇编至警告点：0x23d62: 0x23d56 ldr.w r3, \[r3, #0x238\]；0x23d62 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23d68](0x23d68.c) | `FUN_00023d68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_00028530，使用字符串 "%s: Prune association for %02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23e1c](0x23e1c.c) | `FUN_00023e1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x23d69，反编译提示：通过 iVar1 + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x23ec0](0x23ec0.c) | `FUN_00023ec0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00072618、FUN\_0006f88c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ee4](0x23ee4.c) | `FUN_00023ee4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00072678、memset、FUN\_00074078、FUN\_00072e0c，使用字符串 "Cannot enable CRL reload functionality - it d…"，并访问全局量 LAB\_00023e3c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2417c](0x2417c.c) | `FUN_0002417c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003add0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24278](0x24278.c) | `FUN_00024278` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b6a2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2429c](0x2429c.c) | `FUN_0002429c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x242c4](0x242c4.c) | `FUN_000242c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002749c、FUN\_000337a0、memset、FUN\_00034330，使用字符串 "%s: Failed to find user"，并访问全局量 LAB\_00024358，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24370](0x24370.c) | `FUN_00024370` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_000337a0、malloc、s、memcpy，使用字符串 "malloc() failed for %s(len=%lu)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x244a4](0x244a4.c) | `FUN_000244a4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0003a9e8、FUN\_00027d78、FUN\_000337a0、FUN\_0003b6a2、FUN\_0003b278，使用字符串 "IEEE 802.1X: Could not find matching station …"，并访问全局量 LAB\_00024120\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x24f64](0x24f64.c) | `FUN_00024f64` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "802.11b"，并访问全局量 DAT\_0008c094，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24f84](0x24f84.c) | `FUN_00024f84` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24fb0](0x24fb0.c) | `FUN_00024fb0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0002669a、FUN\_0003add0、strlen、snprintf、memcpy，使用字符串 "Could not add NAS-IP-Address"，并访问全局量 LAB\_00024fe2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x253f4](0x253f4.c) | `FUN_000253f4` | 直接返回常量 0。 | 已注释 | — |
| [0x253f8](0x253f8.c) | `FUN_000253f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006e8b4、FUN\_0006e886、free、FUN\_00033062、FUN\_00033bd0，使用字符串 "STA identity \\'%s\\'"，并访问全局量 LAB\_0002544e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25694](0x25694.c) | `FUN_00025694` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bd04、FUN\_00039d08，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x256e2](0x256e2.c) | `FUN_000256e2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_00027d9a、malloc、FUN\_00033dac、FUN\_00033e54，使用字符串 "IEEE 802.1X: %lu bytes from %02x:%02x:%02x:%0…"，并访问全局量 LAB\_000257ca，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x25b34](0x25b34.c) | `FUN_00025b34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032538、FUN\_00033dac、free、FUN\_0003a9f0、FUN\_0003ba3e，操作全局量 LAB\_000241aa\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25b80](0x25b80.c) | `FUN_00025b80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bca4、FUN\_00033bd0、FUN\_00025694、FUN\_0002bd04、FUN\_000394f4，使用字符串 "IEEE 802.1X: Ignore STA - 802.1X not enabled …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25d28](0x25d28.c) | `FUN_00025d28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a158、FUN\_000235c2、FUN\_0003be58，操作全局量 LAB\_00025690\_1、LAB\_00024198\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25e14](0x25e14.c) | `FUN_00025e14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033632，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25f9c](0x25f9c.c) | `FUN_00025f9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25fb0](0x25fb0.c) | `FUN_00025fb0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25fd4](0x25fd4.c) | `FUN_00025fd4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x108，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25fdc](0x25fdc.c) | `FUN_00025fdc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25fee](0x25fee.c) | `FUN_00025fee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002e968、free、strdup、FUN\_000337a0、FUN\_00032538，使用字符串 "HS 2.0: Schedule WNM-Notification to %02x:%02…"，并访问全局量 LAB\_00026032，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26118](0x26118.c) | `FUN_00026118` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000394f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26132](0x26132.c) | `FUN_00026132` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x2614a](0x2614a.c) | `FUN_0002614a` | 直接返回常量 0。 | 已注释 | — |
| [0x2614e](0x2614e.c) | `FUN_0002614e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN\_00033fae、FUN\_0006e886、FUN\_00033062、FUN\_0002bca4，使用字符串 "dot1xPaePortNumber=%d dot1xPaePortProtocolVer…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26424](0x26424.c) | `FUN_00026424` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26442](0x26442.c) | `FUN_00026442` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x26470](0x26470.c) | `FUN_00026470` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x148、0xe10、0x1a8。 | 已确认（静态）、重点复核 | — |
| [0x26548](0x26548.c) | `FUN_00026548` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_000337a0、free、FUN\_00026470，使用字符串 "Failed to allocate memory for configuration d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26694](0x26694.c) | `FUN_00026694` | 逐字节比较两段内存（memcmp）。 | 已注释 | — |
| [0x2669a](0x2669a.c) | `FUN_0002669a` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x266a8](0x266a8.c) | `FUN_000266a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、atoi、strchr、FUN\_00033cfc、FUN\_00033de6，操作全局量 LAB\_000266d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26782](0x26782.c) | `FUN_00026782` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033dac、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2679c](0x2679c.c) | `FUN_0002679c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x267c6](0x267c6.c) | `FUN_000267c6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002679c，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x267d6](0x267d6.c) | `FUN_000267d6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033632，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x267ee](0x267ee.c) | `FUN_000267ee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000267d6、FUN\_00033614、free、FUN\_00044d88、FUN\_000267c6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26b8a](0x26b8a.c) | `FUN_00026b8a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000267ee、free、FUN\_00033dac，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26be4](0x26be4.c) | `FUN_00026be4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26c32](0x26c32.c) | `FUN_00026c32` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26c4a](0x26c4a.c) | `FUN_00026c4a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e060，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26c9c](0x26c9c.c) | `FUN_00026c9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26cae](0x26cae.c) | `FUN_00026cae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026424、FUN\_000337a0、memcmp，使用字符串 "Searching a PSK for %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_00026d2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26d98](0x26d98.c) | `FUN_00026d98` | 内部函数：作为内部辅助例程执行数据处理；调用 cwMin、cwMax、FUN\_000337a0、FUN\_00035c08、configuration，使用字符串 "Invalid TX queue cwMin/cwMax values. cwMin(%d…"，并访问全局量 LAB\_00026df0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27018](0x27018.c) | `FUN_00027018` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037c70，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270e8](0x270e8.c) | `FUN_000270e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000270fc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2711a](0x2711a.c) | `FUN_0002711a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000270e8、FUN\_00044d88、strlen、FUN\_00044db2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x271b4](0x271b4.c) | `FUN_000271b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002711a、FUN\_000337a0、FUN\_000342d6、FUN\_00033848、strlen，使用字符串 "Deriving WPA PSK based on passphrase"，并访问全局量 LAB\_00027430，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2749c](0x2749c.c) | `FUN_0002749c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB\_000274d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x274e8](0x274e8.c) | `FUN_000274e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27500](0x27500.c) | `FUN_00027500` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27532](0x27532.c) | `FUN_00027532` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003a9e8、FUN\_000337a0、message、FUN\_0003b278、FUN\_000342d6，使用字符串 "Found matching Access-Request for RADIUS mess…"，并访问全局量 DAT\_0008a832，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27804](0x27804.c) | `FUN_00027804` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026be4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27848](0x27848.c) | `FUN_00027848` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN\_00027804、FUN\_00033fae、memcmp、FUN\_00027500，使用字符串 "malloc for query data failed"，并访问全局量 LAB\_0002795a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27aa4](0x27aa4.c) | `FUN_00027aa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003be58，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ac4](0x27ac4.c) | `FUN_00027ac4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ad2](0x27ad2.c) | `FUN_00027ad2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27af0](0x27af0.c) | `FUN_00027af0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x27b16](0x27b16.c) | `FUN_00027b16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_00027500、FUN\_000337a0、FUN\_00027af0、FUN\_000274e8，使用字符串 "Cached ACL entry for %02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27be8](0x27be8.c) | `FUN_00027be8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027af0、FUN\_000274e8，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27c18](0x27c18.c) | `FUN_00027c18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00027c2a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00027c2a） 按原厂 ELF（Thumb）反汇编至警告点：0x27c2a: 0x27c1e ldr.w r3, \[r3, #0xbc\]；0x27c2a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x27c32](0x27c32.c) | `FUN_00027c32` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x164，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00027c48） 按原厂 ELF（Thumb）反汇编至警告点：0x27c48: 0x27c40 ldr.w r3, \[r3, #0x164\]；0x27c48 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x27c50](0x27c50.c) | `FUN_00027c50` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00026118、FUN\_00027c32、FUN\_00083f44、FUN\_000337a0、FUN\_00027c18，使用字符串 "%s: Removing STA %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27d78](0x27d78.c) | `FUN_00027d78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27d9a](0x27d9a.c) | `FUN_00027d9a` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27dcc](0x27dcc.c) | `thunk_FUN_00083f44` | 实现 thunk\_FUN\_00083f44：处理相关业务逻辑；调用 FUN\_00083db8、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27dd0](0x27dd0.c) | `FUN_00027dd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00075e04、FUN\_00033dac、FUN\_000447b4、FUN\_00033632，使用字符串 "PASN: Free PASN context: %02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e3c](0x27e3c.c) | `FUN_00027e3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000326a0、FUN\_00033bd0，使用字符串 "setting session timeout to %d seconds"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e78](0x27e78.c) | `FUN_00027e78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、FUN\_00032538、FUN\_0003247e，使用字符串 "setting session timeout to %d seconds"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27eb8](0x27eb8.c) | `FUN_00027eb8` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x27ec8](0x27ec8.c) | `FUN_00027ec8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032538、FUN\_0003247e，操作全局量 DAT\_00027c31。 | 已确认（静态）、重点复核 | — |
| [0x27ef4](0x27ef4.c) | `FUN_00027ef4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e060、FUN\_00033bd0、FUN\_0003de3c、FUN\_0003df0c，使用字符串 "missing vlan and wildcard for vlan=%d%s"，并访问全局量 LAB\_00027f4a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x280cc](0x280cc.c) | `FUN_000280cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033bd0、to、FUN\_0002c084、FUN\_0003df0c，使用字符串 "Do not override WDS VLAN assignment for STA %…"，并访问全局量 LAB\_0002819a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28230](0x28230.c) | `FUN_00028230` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033fae、FUN\_00033bd0、free、FUN\_00032538，使用字符串 "association SA Query timed out"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x282c0](0x282c0.c) | `FUN_000282c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00028230、realloc、FUN\_00033fae、FUN\_00034118，使用字符串 "%s: SA Query timer for STA %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x283c8](0x283c8.c) | `thunk_FUN_000282c0` | 实现 thunk\_FUN\_000282c0：处理相关业务逻辑；调用 FUN\_000337a0、FUN\_00028230、realloc、FUN\_00033fae、FUN\_00034118，使用字符串 "%s: SA Query timer for STA %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x283f0](0x283f0.c) | `FUN_000283f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bc98、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28508](0x28508.c) | `FUN_00028508` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000338a0、FUN\_00033abc、FUN\_000283f0，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28530](0x28530.c) | `FUN_00028530` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00028508、FUN\_00023754、FUN\_00032538、FUN\_0003247e，使用字符串 "%s: disassociate STA %02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB\_000290ac\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2863c](0x2863c.c) | `FUN_0002863c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00028508、FUN\_00023754、FUN\_00032538、FUN\_0003247e，使用字符串 "%s: deauthenticate STA %02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB\_000290ac\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28738](0x28738.c) | `FUN_00028738` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00027d9a、FUN\_00023920、FUN\_00028508、FUN\_00023754，使用字符串 "%s: %s addr %02x:%02x:%02x:%02x:%02x:%02x rea…"，并访问全局量 LAB\_00028772，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x288a4](0x288a4.c) | `FUN_000288a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_000342d6、FUN\_0003dbf8、free，使用字符串 "New STA"，并访问全局量 LAB\_000290ac\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28a4c](0x28a4c.c) | `FUN_00028a4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_00028738，使用字符串 "IEEE 802.1X: Scheduled disconnection of %02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b0c](0x28b0c.c) | `FUN_00028b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032538、FUN\_000337a0，使用字符串 "%s: Removed ap\_sta\_deauth\_cb\_timeout timeout …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28bbc](0x28bbc.c) | `FUN_00028bbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003dbb0、FUN\_00028508、FUN\_00023754、FUN\_00023340、FUN\_00027c32，使用字符串 "AP: could not remove STA %02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_00028c58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28fc0](0x28fc0.c) | `FUN_00028fc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00023920、FUN\_0002d9ac、FUN\_00033bd0、FUN\_00028bbc，使用字符串 "%s: Session timer for STA %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2905c](0x2905c.c) | `FUN_0002905c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d9ac、FUN\_000337a0、FUN\_00028bbc，使用字符串 "Removing station %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29464](0x29464.c) | `FUN_00029464` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "\[ASSOC\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x295ec](0x295ec.c) | `FUN_000295ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_00032538、FUN\_0003247e，使用字符串 "IEEE 802.1X: Force disconnection of %02x:%02x…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29650](0x29650.c) | `FUN_00029650` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00028508、FUN\_00027c18、FUN\_0002341a、FUN\_00033bd0，使用字符串 "Could not add STA to kernel driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x296cc](0x296cc.c) | `FUN_000296cc` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x296d6](0x296d6.c) | `FUN_000296d6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x000296ea、0x60c，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000296ea） 按原厂 ELF（Thumb）反汇编至警告点：0x296ea: 0x296dc ldr r4, \[r4, #0x10\]；0x296e0 mov ip, r4；0x296ea bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x296f2](0x296f2.c) | `FUN_000296f2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x00029706、0x60c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00029706） 按原厂 ELF（Thumb）反汇编至警告点：0x29706: 0x296f8 ldr r4, \[r4, #0x18\]；0x296fc mov ip, r4；0x29706 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x29710](0x29710.c) | `FUN_00029710` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0xffffffff、0x00029724，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00029724） 按原厂 ELF（Thumb）反汇编至警告点：0x29724: 0x29716 ldr r4, \[r4, #0x20\]；0x2971a mov ip, r4；0x29724 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x29742](0x29742.c) | `FUN_00029742` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077f5c、FUN\_0003380c、FUN\_00032d1c、FUN\_00076f76，使用字符串 "Init Counter"，并访问全局量 DAT\_0008da4f，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x297cc](0x297cc.c) | `FUN_000297cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00036c98，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2980a](0x2980a.c) | `FUN_0002980a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032d1c、FUN\_00077f5c、FUN\_00077436、FUN\_00033606，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29890](0x29890.c) | `FUN_00029890` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032cdc、FUN\_0002980a、FUN\_0003380c、FUN\_00036c98，使用字符串 "Group key expansion"，并访问全局量 LAB\_00098eea\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x299e8](0x299e8.c) | `FUN_000299e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、GTK\_INIT、memset、FUN\_00029890，使用字符串 "WPA: group state machine entering state GTK\_I…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29a30](0x29a30.c) | `FUN_00029a30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000372d4、FUN\_00029710、FUN\_00036c98，操作全局量 DAT\_0008a460，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29ae4](0x29ae4.c) | `FUN_00029ae4` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29b0c](0x29b0c.c) | `FUN_00029b0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00036092、memcpy、memset、FUN\_00036138、FUN\_00034316，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29b92](0x29b92.c) | `FUN_00029b92` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_000337d8、malloc、memcpy、FUN\_000359d0，使用字符串 "TESTING: %s EAPOL override"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29c28](0x29c28.c) | `FUN_00029c28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "WPA: PTK0 rekey not allowed, disconnect %02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29c84](0x29c84.c) | `FUN_00029c84` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0，使用字符串 "wpa\_sta\_disconnect STA %02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00029cc8） 按原厂 ELF（Thumb）反汇编至警告点：0x29cc8: 0x29cc0 ldr r3, \[r3, #4\]；0x29cc8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x29d0c](0x29d0c.c) | `FUN_00029d0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、free，使用字符串 "WPA: Remove group state machine for VLAN-ID %…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29d4c](0x29d4c.c) | `FUN_00029d4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00029d0c、FUN\_00033dca、FUN\_00033632，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29d9c](0x29d9c.c) | `FUN_00029d9c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK\_GR…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29dec](0x29dec.c) | `FUN_00029dec` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29e2c](0x29e2c.c) | `FUN_00029e2c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00078188、FUN\_00029742、FUN\_00029890、FUN\_00029a30，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29f1c](0x29f1c.c) | `FUN_00029f1c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、machine、memcpy、enough、PMK，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_00029f7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a040](0x2a040.c) | `FUN_0002a040` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035e34、FUN\_00036ce4，使用字符串 "Pairwise key expansion"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a0c8](0x2a0c8.c) | `FUN_0002a0c8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00029c84，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a120](0x2a120.c) | `FUN_0002a120` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000296cc、FUN\_000337a0，使用字符串 "TESTING: Override GTK RSC %016llx --&gt; %016llx"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a1ac](0x2a1ac.c) | `FUN_0002a1ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00036c98、FUN\_0002a120、memcpy、FUN\_00077f5c、FUN\_0002e05c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a2e0](0x2a2e0.c) | `FUN_0002a2e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a2ec、0x60c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002a2ec） 按原厂 ELF（Thumb）反汇编至警告点：0x2a2ec: 0x2a2e4 ldr r3, \[r3, #0x2c\]；0x2a2ec bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2a2f2](0x2a2f2.c) | `FUN_0002a2f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、SETKEYSDONE、FUN\_00029a30、FUN\_0002a2e0，使用字符串 "WPA: group state machine entering state SETKE…"，并访问全局量 LAB\_00029cd4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a3bc](0x2a3bc.c) | `FUN_0002a3bc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000299e8、FUN\_0002a2f2、FUN\_000337a0、SETKEYS、FUN\_00029890，使用字符串 "WPA: group state machine entering state SETKE…"，并访问全局量 LAB\_0002a3dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a40a](0x2a40a.c) | `FUN_0002a40a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_00036c98、FUN\_00078188、FUN\_000337a0、FUN\_00029742，使用字符串 "WPA: Not enough entropy in random pool for se…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a490](0x2a490.c) | `FUN_0002a490` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0002a40a，使用字符串 "WPA: Add group state machine for VLAN-ID %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a4d0](0x2a4d0.c) | `FUN_0002a4d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a4dc、0x60c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002a4dc） 按原厂 ELF（Thumb）反汇编至警告点：0x2a4dc: 0x2a4d4 ldr r3, \[r3, #0x30\]；0x2a4dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2a4e2](0x2a4e2.c) | `FUN_0002a4e2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a4f6、0x60c，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002a4f6） 按原厂 ELF（Thumb）反汇编至警告点：0x2a4f6: 0x2a4e8 ldr r4, \[r4, #0x48\]；0x2a4ec mov ip, r4；0x2a4f6 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2a4fe](0x2a4fe.c) | `FUN_0002a4fe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a50a、0x60c，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002a50a） 按原厂 ELF（Thumb）反汇编至警告点：0x2a50a: 0x2a502 ldr r3, \[r3, #0x4c\]；0x2a50a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2a50e](0x2a50e.c) | `FUN_0002a50e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a522、0x60c。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002a522） 按原厂 ELF（Thumb）反汇编至警告点：0x2a522: 0x2a514 ldr r4, \[r4\]；0x2a518 mov ip, r4；0x2a522 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2a52a](0x2a52a.c) | `FUN_0002a52a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a50e、FUN\_0002a3bc、FUN\_00029d0c、FUN\_0003247e，使用字符串 "rekeying GTK"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a5f0](0x2a5f0.c) | `FUN_0002a5f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、vsnprintf、FUN\_0002a50e、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a644](0x2a644.c) | `FUN_0002a644` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、memset、FUN\_00036092、FUN\_000296f2、FUN\_0002a50e，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_0002a7b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a9c0](0x2a9c0.c) | `FUN_0002a9c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00032538、FUN\_0003247e，使用字符串 "WPA: Start PTK rekeying timer for %02x:%02x:%…"，并访问全局量 LAB\_0002c8d8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2aa10](0x2aa10.c) | `FUN_0002aa10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、memcpy、FUN\_0002de6e、FUN\_0002a40a、FUN\_0002f124，使用字符串 "PMKSA cache initialization failed."，并访问全局量 LAB\_0002a4c0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2aad8](0x2aad8.c) | `FUN_0002aad8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0002a3bc，使用字符串 "WPA: Start group state machine to set initial…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ab0c](0x2ab0c.c) | `FUN_0002ab0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032538、FUN\_0002f038、free，操作全局量 LAB\_0002a598\_1，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ab54](0x2ab54.c) | `FUN_0002ab54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_0002de6e、FUN\_00036c98、FUN\_000299e8、FUN\_0002a3bc，使用字符串 "Could not generate WPA IE."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aba8](0x2aba8.c) | `FUN_0002aba8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2abf4](0x2abf4.c) | `FUN_0002abf4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c。 | 已确认（静态）、重点复核 | — |
| [0x2abfe](0x2abfe.c) | `FUN_0002abfe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a50e、FUN\_00032620、FUN\_0003247e、FUN\_00032538、FUN\_00029d4c，使用字符串 "strict rekeying - force GTK rekey since STA i…"，并访问全局量 LAB\_0002c8f8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2acc0](0x2acc0.c) | `FUN_0002acc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00036092、FUN\_000360de、FUN\_0003610c、FUN\_000337a0、EAPOL，使用字符串 "WPA: Send EAPOL(version=%d secure=%d mic=%d a…"，并访问全局量 LAB\_0002af36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b114](0x2b114.c) | `FUN_0002b114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002acc0、FUN\_000337a0、ms、FUN\_00084ebc、FUN\_0003247e，使用字符串 "WPA: Use EAPOL-Key timeout of %u ms (retry co…"，并访问全局量 LAB\_0002b194，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b1e0](0x2b1e0.c) | `FUN_0002b1e0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0002a120、FUN\_0002a50e、FUN\_00077f5c、FUN\_000297cc，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK\_GR…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b350](0x2b350.c) | `FUN_0002b350` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0002a50e、FUN\_000366fa、FUN\_000337d8、FUN\_0002b114，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_0002b3d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b4e4](0x2b4e4.c) | `FUN_0002b4e4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0002a120、FUN\_00029b92、FUN\_0002a50e、FUN\_000372d4，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_0002b5c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b854](0x2b854.c) | `FUN_0002b854` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0002a4fe、FUN\_00029710、FUN\_000337a0、FUN\_00032538，使用字符串 "RSN: PTK removal from the driver failed"，并访问全局量 LAB\_0002c8d8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b8e4](0x2b8e4.c) | `FUN_0002b8e4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_000296d6、FUN\_0002b854，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b9c8](0x2b9c8.c) | `FUN_0002b9c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029890、FUN\_00029a30，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ba04](0x2ba04.c) | `FUN_0002ba04` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN\_00032dd8、FUN\_00036c98，使用字符串 "FALSE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bb9c](0x2bb9c.c) | `FUN_0002bb9c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00037744、snprintf、FUN\_000369fc，使用字符串 "dot11RSNAStatsSTAAddress=%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bc80](0x2bc80.c) | `FUN_0002bc80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bc8a](0x2bc8a.c) | `FUN_0002bc8a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x213，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc92](0x2bc92.c) | `FUN_0002bc92` | 读取并返回 param\_1 偏移 0x298 处的字段。 | 已注释 | — |
| [0x2bc98](0x2bc98.c) | `FUN_0002bc98` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bca4](0x2bca4.c) | `FUN_0002bca4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x29c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bcb2](0x2bcb2.c) | `FUN_0002bcb2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x294，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bcba](0x2bcba.c) | `FUN_0002bcba` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x1300860、0x214，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bcd4](0x2bcd4.c) | `FUN_0002bcd4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x3c0000、0x214，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bcea](0x2bcea.c) | `FUN_0002bcea` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bd04](0x2bd04.c) | `FUN_0002bd04` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bd0c](0x2bd0c.c) | `FUN_0002bd0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a4。 | 已确认（静态）、重点复核 | — |
| [0x2bd1a](0x2bd1a.c) | `FUN_0002bd1a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x610、0x614，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bd28](0x2bd28.c) | `FUN_0002bd28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003380c、FUN\_0002ef34，使用字符串 "RSN: Cache PMK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bdb4](0x2bdb4.c) | `FUN_0002bdb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003380c、FUN\_0002ef34，使用字符串 "RSN: Cache PMK from preauth"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2be0c](0x2be0c.c) | `FUN_0002be0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003380c、FUN\_0002ef34，使用字符串 "RSN: Cache PMK from SAE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2be68](0x2be68.c) | `FUN_0002be68` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x275。 | 已确认（静态）、重点复核 | — |
| [0x2be8c](0x2be8c.c) | `FUN_0002be8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003380c、PMK、FUN\_0002ef34，使用字符串 "RSN: Cache PMK (2)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bee8](0x2bee8.c) | `FUN_0002bee8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f078、FUN\_000337a0、FUN\_0002ebe2，使用字符串 "WPA: Remove PMKSA cache entry for %02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bf52](0x2bf52.c) | `FUN_0002bf52` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f078，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bf62](0x2bf62.c) | `FUN_0002bf62` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2a0。 | 已确认（静态）、重点复核 | — |
| [0x2bfa6](0x2bfa6.c) | `FUN_0002bfa6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a490、FUN\_000337a0，使用字符串 "WPA: Ensure group state machine running for V…"，并访问全局量 LAB\_0002bfce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c004](0x2c004.c) | `FUN_0002c004` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00029d0c，使用字符串 "WPA: Try stopping group state machine for VLA…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c084](0x2c084.c) | `FUN_0002c084` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a490、FUN\_000337a0、FUN\_00029d0c，使用字符串 "WPA: Moving STA %02x:%02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB\_0002c0a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c104](0x2c104.c) | `FUN_0002c104` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00032538、FUN\_0003247e，使用字符串 "WPA: EAPOL-Key TX status for STA %02x:%02x:%0…"，并访问全局量 LAB\_0002c8f8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c180](0x2c180.c) | `FUN_0002c180` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0xc00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c192](0x2c192.c) | `FUN_0002c192` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、wpa\_sm\_step、FUN\_0002b8e4、FUN\_0002a50e、FUN\_0002a0c8，使用字符串 "WPA: wpa\_sm\_step() called recursively"，并访问全局量 LAB\_0002c230，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2c91c](0x2c91c.c) | `FUN_0002c91c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a50e、FUN\_0002c192，使用字符串 "GUpdateStationKeys was already set when marki…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c980](0x2c980.c) | `FUN_0002c980` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a50e、FUN\_0002c192，使用字符串 "start authentication"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d1f8](0x2d1f8.c) | `FUN_0002d1f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002a5f0、FUN\_000337a0、FUN\_0002c192、memset、FUN\_0002b854，使用字符串 "event %d notification"，并访问全局量 LAB\_0002d224，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d32c](0x2d32c.c) | `FUN_0002d32c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d33c](0x2d33c.c) | `FUN_0002d33c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、memcmp、FUN\_0002ebe2，使用字符串 "%016llX"，并访问全局量 LAB\_0002f176，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d344](0x2d344.c) | `FUN_0002d344` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029a30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d35c](0x2d35c.c) | `FUN_0002d35c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d362](0x2d362.c) | `FUN_0002d362` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033dca、FUN\_00033e2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d382](0x2d382.c) | `FUN_0002d382` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5f8。 | 已确认（静态）、重点复核 | — |
| [0x2d38a](0x2d38a.c) | `FUN_0002d38a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077f5c、FUN\_0002a50e、Handshake、FUN\_0002b114，使用字符串 "sending 1/4 msg of 4-Way Handshake (TESTING)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d3dc](0x2d3dc.c) | `FUN_0002d3dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002a50e、Handshake、FUN\_000297cc、malloc、memcpy，使用字符串 "sending 3/4 msg of 4-Way Handshake (TESTING)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d57c](0x2d57c.c) | `FUN_0002d57c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002a50e、Handshake、FUN\_000297cc、malloc、FUN\_0002e05c，使用字符串 "sending 1/2 msg of Group Key Handshake (TESTI…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d67c](0x2d67c.c) | `FUN_0002d67c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032538、FUN\_0003247e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d6a8](0x2d6a8.c) | `FUN_0002d6a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a50e、FUN\_00029c28、FUN\_0002c192，使用字符串 "rekeying PTK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d6d4](0x2d6d4.c) | `FUN_0002d6d4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5d8。 | 已确认（静态）、重点复核 | — |
| [0x2d6dc](0x2d6dc.c) | `FUN_0002d6dc` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x5dc、0x5e0、0x5e4。 | 已确认（静态）、重点复核 | — |
| [0x2d704](0x2d704.c) | `FUN_0002d704` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x0002d714、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002d714） 按原厂 ELF（Thumb）反汇编至警告点：0x2d714: 0x2d70a ldr.w r3, \[r3, #0xc8\]；0x2d714 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2d71a](0x2d71a.c) | `FUN_0002d71a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d704、FUN\_00033bd0，使用字符串 "TKIP countermeasures ended"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d744](0x2d744.c) | `FUN_0002d744` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x2d754](0x2d754.c) | `FUN_0002d754` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、FUN\_00027d9a、FUN\_000337a0、STA、FUN\_0002bd0c，使用字符串 "(local)"，并访问全局量 LAB\_0002d85c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d8b0](0x2d8b0.c) | `FUN_0002d8b0` | 将调用转交给 FUN\_00033bd0。 | 已注释 | — |
| [0x2d8e4](0x2d8e4.c) | `FUN_0002d8e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、request、FUN\_0002b854，使用字符串 "MLME-DELETEKEYS.request(%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d928](0x2d928.c) | `FUN_0002d928` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、indication、FUN\_0002d8e4、FUN\_00028b0c，使用字符串 "unknown"，并访问全局量 PTR\_s\_OPEN\_SYSTEM\_000901c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d9ac](0x2d9ac.c) | `FUN_0002d9ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、indication、FUN\_0002d8e4，使用字符串 "MLME-DEAUTHENTICATE.indication(%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d9fc](0x2d9fc.c) | `FUN_0002d9fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、indication、FUN\_0002d8e4、FUN\_00028b0c，使用字符串 "MLME-ASSOCIATE.indication(%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2da54](0x2da54.c) | `FUN_0002da54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、indication、FUN\_0002d8e4、FUN\_00028b0c，使用字符串 "MLME-REASSOCIATE.indication(%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2daac](0x2daac.c) | `FUN_0002daac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、indication、FUN\_0002d8e4，使用字符串 "MLME-DISASSOCIATE.indication(%02x:%02x:%02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2db0c](0x2db0c.c) | `FUN_0002db0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037744、cipher、FUN\_000377e8、type、FUN\_000337a0，使用字符串 "Invalid group cipher (%d)."，并访问全局量 LAB\_0002db32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ddf0](0x2ddf0.c) | `FUN_0002ddf0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002de40，根据条件分支处理，读写参数对象字段，使用常量 0xc00、0x5b4、0x5b8。 | 已确认（静态）、重点复核 | — |
| [0x2de6e](0x2de6e.c) | `FUN_0002de6e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337d8、IE、free、malloc、memcpy，使用字符串 "WPA: Forced own IE(s) for testing"，并访问全局量 LAB\_0002df4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e05c](0x2e05c.c) | `FUN_0002e05c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e09e](0x2e09e.c) | `FUN_0002e09e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、proto、FUN\_0003736e、FUN\_000366ec、AKM，使用字符串 "Invalid WPA proto (%d) from %02x:%02x:%02x:%0…"，并访问全局量 LAB\_0002e324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e6c0](0x2e6c0.c) | `FUN_0002e6c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy，操作全局量 LAB\_0002e6ca，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e726](0x2e726.c) | `FUN_0002e726` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x274，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e734](0x2e734.c) | `FUN_0002e734` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00028bbc，使用字符串 "RSN: Removing pre-authentication STA entry fo…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e76c](0x2e76c.c) | `FUN_0002e76c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、packet、memcmp、FUN\_00027d9a、FUN\_000288a4，使用字符串 "RSN: receive pre-auth packet from interface \\…"，并访问全局量 LAB\_0002e7ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e870](0x2e870.c) | `FUN_0002e870` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00058578、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e898](0x2e898.c) | `FUN_0002e898` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strchr、FUN\_000337a0、FUN\_000342d6、FUN\_0002e870，使用字符串 "RSN pre-auth interface \\'%s\\'"，并访问全局量 LAB\_0002e92c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e968](0x2e968.c) | `FUN_0002e968` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、FUN\_00025fdc、FUN\_0002bdb4、entry、FUN\_0003247e，使用字符串 "succeeded"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e9fc](0x2e9fc.c) | `FUN_0002e9fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、malloc、memcpy、FUN\_00058266、free，使用字符串 "RSN: Could not find pre-authentication interf…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2eab0](0x2eab0.c) | `FUN_0002eab0` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x2eac0](0x2eac0.c) | `FUN_0002eac0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00033dac、FUN\_0003ba3e、FUN\_00033632，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eaec](0x2eaec.c) | `FUN_0002eaec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032538、FUN\_00033fae、FUN\_0003247e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eb2c](0x2eb2c.c) | `FUN_0002eb2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002eaec、FUN\_000337a0、FUN\_000337d8，使用字符串 "RSN: added PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ebbc](0x2ebbc.c) | `FUN_0002ebbc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ebe2](0x2ebe2.c) | `FUN_0002ebe2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002eac0，操作全局量 LAB\_0002ec24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ec44](0x2ec44.c) | `FUN_0002ec44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_000337a0、FUN\_0002ebe2、FUN\_0002eaec，使用字符串 "RSN: expired PMKSA cache entry for %02x:%02x:…"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ecf0](0x2ecf0.c) | `FUN_0002ecf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy、FUN\_00033848、FUN\_00033dac，使用字符串 "STA identity from PMKSA"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eda0](0x2eda0.c) | `FUN_0002eda0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、memcpy、FUN\_000366fa、FUN\_00033fae、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eebe](0x2eebe.c) | `FUN_0002eebe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ebbc、FUN\_0002ebe2、FUN\_000337a0、entry、FUN\_0002eb2c，使用字符串 "RSN: removed the oldest PMKSA cache entry (fo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef34](0x2ef34.c) | `FUN_0002ef34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002eda0、FUN\_0002eebe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ef74](0x2ef74.c) | `FUN_0002ef74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、memcpy、malloc、FUN\_00033e2c、FUN\_0003ba66，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f038](0x2f038.c) | `FUN_0002f038` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002eac0、FUN\_00032538、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f078](0x2f078.c) | `FUN_0002f078` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ebbc、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f0ba](0x2f0ba.c) | `FUN_0002f0ba` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000366fa，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f124](0x2f124.c) | `FUN_0002f124` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f2c4](0x2f2c4.c) | `FUN_0002f2c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f33c](0x2f33c.c) | `FUN_0002f33c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_000337d8、FUN\_000342d6、FUN\_000238ee、free，使用字符串 "IEEE 802.11: Sending SA Query Request to %02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f3f0](0x2f3f0.c) | `FUN_0002f3f0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 frame、FUN\_000337a0、FUN\_00027d9a、FUN\_000337d8、FUN\_000342d6，使用字符串 "IEEE 802.11: Too short SA Query Action frame …"，并访问全局量 LAB\_0002f404，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f618](0x2f618.c) | `FUN_0002f618` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000270e8，操作全局量 LAB\_0002f6a8、LAB\_0002f6fc，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f818](0x2f818.c) | `FUN_0002f818` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f842](0x2f842.c) | `FUN_0002f842` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2e4、0x2e8、0x2ec，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f8fe](0x2f8fe.c) | `FUN_0002f8fe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2e4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f924](0x2f924.c) | `FUN_0002f924` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f9d2](0x2f9d2.c) | `FUN_0002f9d2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fa0c](0x2fa0c.c) | `FUN_0002fa0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033f96、FUN\_00034084、FUN\_00033cfc、FUN\_00033de6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2faa4](0x2faa4.c) | `FUN_0002faa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002fa0c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fae2](0x2fae2.c) | `FUN_0002fae2` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x2fae6](0x2fae6.c) | `FUN_0002fae6` | 直接返回常量 0。 | 已注释 | — |
| [0x2faea](0x2faea.c) | `FUN_0002faea` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x2faee](0x2faee.c) | `FUN_0002faee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x510，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fafe](0x2fafe.c) | `FUN_0002fafe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x510，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb34](0x2fb34.c) | `FUN_0002fb34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fb64](0x2fb64.c) | `FUN_0002fb64` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x2fb68](0x2fb68.c) | `FUN_0002fb68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000270e8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fc28](0x2fc28.c) | `FUN_0002fc28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x464、0x488、0x47c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fc66](0x2fc66.c) | `FUN_0002fc66` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fcc0](0x2fcc0.c) | `FUN_0002fcc0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4d0、0x170、0x17f。 | 已确认（静态）、重点复核 | — |
| [0x2fcfe](0x2fcfe.c) | `FUN_0002fcfe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x461、0x4c0、0x45c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fd52](0x2fd52.c) | `FUN_0002fd52` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080aa8、FUN\_000337a0，使用字符串 "Failed to check if DFS is required; ret=%d"，并访问全局量 LAB\_0002fd9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fdd4](0x2fdd4.c) | `FUN_0002fdd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bd1a、FUN\_00035a20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fdf2](0x2fdf2.c) | `FUN_0002fdf2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002fdd4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fe24](0x2fe24.c) | `FUN_0002fe24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002fdd4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fe58](0x2fe58.c) | `FUN_0002fe58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084c28，操作全局量 LAB\_0002fe64、LAB\_0002ff64，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ff68](0x2ff68.c) | `FUN_0002ff68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bd1a、FUN\_000359d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ff8a](0x2ff8a.c) | `FUN_0002ff8a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002ff68、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ffb4](0x2ffb4.c) | `FUN_0002ffb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002ff68、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ffde](0x2ffde.c) | `FUN_0002ffde` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002ff68、memcpy、FUN\_000337a0，使用字符串 "TESTING: Do not add RSNXE into Beacon"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30020](0x30020.c) | `FUN_00030020` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007eaba、FUN\_0002fae6、FUN\_0002faee、FUN\_000342d6、FUN\_0007aa22，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30284](0x30284.c) | `FUN_00030284` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033fae、FUN\_000337a0、free，使用字符串 "%s: Expire STA tracking entry for %02x:%02x:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30320](0x30320.c) | `FUN_00030320` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00033fae、FUN\_00030284、FUN\_000337a0、memcmp，使用字符串 "%s: Add STA tracking entry for %02x:%02x:%02x…"，并访问全局量 LAB\_00030338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x303f0](0x303f0.c) | `FUN_000303f0` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、memcmp，操作全局量 LAB\_00030446、LAB\_0003041a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30462](0x30462.c) | `FUN_00030462` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00030320、FUN\_00027848、FUN\_000338a0、FUN\_00034542、FUN\_000337a0，使用字符串 "Ignore Probe Request frame from %02x:%02x:%02…"，并访问全局量 LAB\_00030774，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30a18](0x30a18.c) | `<EXTERNAL>::free` | 将调用转发给外部函数 free，用于释放堆内存。 | 已注释 | — |
| [0x30a1c](0x30a1c.c) | `FUN_00030a1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_0007eaba、FUN\_0002fae6、FUN\_0002faee、malloc，使用字符串 "Failed to set beacon data"，并访问全局量 LAB\_00030af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30ed8](0x30ed8.c) | `FUN_00030ed8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x30ef8](0x30ef8.c) | `FUN_00030ef8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00030a1c、FUN\_0002313a、FUN\_00038a1c、FUN\_000232ae，使用字符串 "Interface is disabled"，并访问全局量 LAB\_00030f10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31010](0x31010.c) | `FUN_00031010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030ef8、FUN\_00035c08，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31086](0x31086.c) | `FUN_00031086` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00031010，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x310b4](0x310b4.c) | `FUN_000310b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00031010，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x310e8](0x310e8.c) | `FUN_000310e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、configuration，使用字符串 "BSS Load: Invalid BSS load update configurati…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x311dc](0x311dc.c) | `FUN_000311dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000310e8、FUN\_0003247e，操作全局量 LAB\_00031134\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31210](0x31210.c) | `FUN_00031210` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x31220](0x31220.c) | `FUN_00031220` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033dac，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3125e](0x3125e.c) | `FUN_0003125e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x3126c](0x3126c.c) | `FUN_0003126c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x312b0](0x312b0.c) | `FUN_000312b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00032dd8、snprintf，使用字符串 "nr="，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x313e0](0x313e0.c) | `FUN_000313e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003126c、FUN\_00031220、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31406](0x31406.c) | `FUN_00031406` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003126c、FUN\_000342d6、FUN\_00031220、FUN\_00034480、FUN\_00033e2c，操作全局量 LAB\_000314b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x314d6](0x314d6.c) | `FUN_000314d6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00031220、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31502](0x31502.c) | `FUN_00031502` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007aa22、FUN\_00035054、FUN\_000352e4、memcpy、FUN\_00033cfc，操作全局量 LAB\_000315e2、LAB\_000315fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31724](0x31724.c) | `FUN_00031724` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、request，使用字符串 "RRM: LCI request (token %u) timed out"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31748](0x31748.c) | `FUN_00031748` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、request，使用字符串 "RRM: Range request (token %u) timed out"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3176c](0x3176c.c) | `FUN_0003176c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x3177a](0x3177a.c) | `FUN_0003177a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31796](0x31796.c) | `FUN_00031796` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x317a8](0x317a8.c) | `FUN_000317a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00032dd8、FUN\_000338a0，使用字符串 "Beacon report token %u len %zu from %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3183c](0x3183c.c) | `FUN_0003183c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_000359d0、FUN\_00032538、FUN\_000317a8、memcpy，使用字符串 "Radio measurement frame, action %u from %02x:…"，并访问全局量 LAB\_00031902，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31c54](0x31c54.c) | `FUN_00031c54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_00032538、FUN\_00033cfc、FUN\_0003176c，使用字符串 "Request LCI: Destination address is not conne…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31d80](0x31d80.c) | `FUN_00031d80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00027d9a、FUN\_00032538、FUN\_00033cfc、FUN\_0003176c，使用字符串 "Request range: dest addr %02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_00031ecc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31f84](0x31f84.c) | `FUN_00031f84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000314d6、FUN\_00032538，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31fc4](0x31fc4.c) | `FUN_00031fc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_00033cfc、FUN\_0003176c、FUN\_00031796，使用字符串 "Beacon request: Too short request data"，并访问全局量 LAB\_00032088，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32180](0x32180.c) | `FUN_00032180` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x321a0](0x321a0.c) | `FUN_000321a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x321c6](0x321c6.c) | `FUN_000321c6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3221a](0x3221a.c) | `FUN_0003221a` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x32290](0x32290.c) | `FUN_00032290` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x322ec](0x322ec.c) | `FUN_000322ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、free，使用字符串 "ELOOP: remaining socket: sock=%d eloop\_data=%…"，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3232c](0x3232c.c) | `FUN_0003232c` | 内部函数：作为内部辅助例程执行数据处理；调用 alarm，操作全局量 DAT\_000d0244、DAT\_000d0248，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3236c](0x3236c.c) | `FUN_0003236c` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x3238c](0x3238c.c) | `FUN_0003238c` | 直接返回常量 0。 | 已注释 | — |
| [0x32390](0x32390.c) | `FUN_00032390` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，操作全局量 PTR\_DAT\_00091d18、DAT\_000d01fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32408](0x32408.c) | `FUN_00032408` | 将调用转交给 FUN\_00032390。 | 已注释 | — |
| [0x3241c](0x3241c.c) | `FUN_0003241c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 PTR\_DAT\_00091d18、DAT\_000d0200，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32478](0x32478.c) | `FUN_00032478` | 将调用转交给 FUN\_0003241c。 | 已注释 | — |
| [0x3247e](0x3247e.c) | `FUN_0003247e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_00033fae、free、FUN\_00032180、FUN\_000337a0，使用字符串 "ELOOP: Too long timeout (secs=%u usecs=%u) to…"，并访问全局量 DAT\_000d0234，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32538](0x32538.c) | `FUN_00032538` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003221a，操作全局量 DAT\_000d0234，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32584](0x32584.c) | `FUN_00032584` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_00032180、FUN\_000321a0、FUN\_0003221a，操作全局量 DAT\_000d0234，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x325f0](0x325f0.c) | `FUN_000325f0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000d0234，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32620](0x32620.c) | `FUN_00032620` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_000321a0、FUN\_00032180、FUN\_00032538、FUN\_0003247e，操作全局量 DAT\_000d0234，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x326a0](0x326a0.c) | `FUN_000326a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_000321a0、FUN\_00032180、FUN\_00032538、FUN\_0003247e，操作全局量 DAT\_000d0234，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32720](0x32720.c) | `FUN_00032720` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、signal，操作全局量 DAT\_000d023c、DAT\_000d0240，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32770](0x32770.c) | `FUN_00032770` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032720，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3279c](0x3279c.c) | `FUN_0003279c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_0003232c、FUN\_00033fae、FUN\_00032180、FUN\_000321a0，使用字符串 "eloop: %s: %s"，并访问全局量 DAT\_000d024c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32964](0x32964.c) | `FUN_00032964` | 将 1 写入 DAT\_000d024c。 | 已注释 | — |
| [0x32970](0x32970.c) | `FUN_00032970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033fae、FUN\_000337a0、FUN\_0003221a、FUN\_000322ec、free，使用字符串 "ELOOP: remaining timeout: %d.%06d eloop\_data=…"，并访问全局量 DAT\_000d0234，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32a00](0x32a00.c) | `FUN_00032a00` | 返回表达式 DAT\_000d0248 != 0 \|\| DAT\_000d024c != 0 的值。 | 已注释 | — |
| [0x32a6e](0x32a6e.c) | `FUN_00032a6e` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32ac8](0x32ac8.c) | `FUN_00032ac8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32af4](0x32af4.c) | `FUN_00032af4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032ac8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32b18](0x32b18.c) | `FUN_00032b18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032af4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32b4c](0x32b4c.c) | `FUN_00032b4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032b18，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32b5c](0x32b5c.c) | `FUN_00032b5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032b18、\_\_ctype\_b\_loc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32bde](0x32bde.c) | `FUN_00032bde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032ac8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32c2a](0x32c2a.c) | `FUN_00032c2a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032af4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32c52](0x32c52.c) | `FUN_00032c52` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:…"，并访问全局量 LAB\_00032cc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32cdc](0x32cdc.c) | `FUN_00032cdc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32cf4](0x32cf4.c) | `FUN_00032cf4` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32d1c](0x32d1c.c) | `FUN_00032d1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033f96，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32d78](0x32d78.c) | `FUN_00032d78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x%c"，并访问全局量 LAB\_00032dc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32dd8](0x32dd8.c) | `FUN_00032dd8` | 将调用转交给 FUN\_00032a6e，不传入参数。 | 已注释 | — |
| [0x32de6](0x32de6.c) | `FUN_00032de6` | 将调用转交给 FUN\_00032a6e，不传入参数。 | 已注释 | — |
| [0x32df4](0x32df4.c) | `FUN_00032df4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "\\\\x%02x"，并访问全局量 LAB\_00032e0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32ea0](0x32ea0.c) | `FUN_00032ea0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032af4、FUN\_00032ac8，操作全局量 LAB\_00032eb4、LAB\_00032f3c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32f98](0x32f98.c) | `FUN_00032f98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032df4，操作全局量 DAT\_000d0250，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32fb8](0x32fb8.c) | `FUN_00032fb8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x32fd2](0x32fd2.c) | `FUN_00032fd2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33002](0x33002.c) | `FUN_00033002` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，操作全局量 LAB\_00033026，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33062](0x33062.c) | `FUN_00033062` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33088](0x33088.c) | `FUN_00033088` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strrchr、FUN\_00033062、malloc、FUN\_00032ea0、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3313c](0x3313c.c) | `FUN_0003313c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、realloc、atoi、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x331d0](0x331d0.c) | `FUN_000331d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x332a4](0x332a4.c) | `FUN_000332a4` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x332b6](0x332b6.c) | `FUN_000332b6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000332a4、realloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33358](0x33358.c) | `FUN_00033358` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x333e2](0x333e2.c) | `FUN_000333e2` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33434](0x33434.c) | `FUN_00033434` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000333e2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3344e](0x3344e.c) | `FUN_0003344e` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB\_0003347c、LAB\_00033480，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33516](0x33516.c) | `FUN_00033516` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strchr、free、FUN\_00033088、memcpy，操作全局量 LAB\_0003357a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33584](0x33584.c) | `FUN_00033584` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x335c2](0x335c2.c) | `FUN_000335c2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、strlen、strchr、malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x33606](0x33606.c) | `FUN_00033606` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000cf804，使用常量 0x0003360e，反编译提示：间接跳转在伪代码中表示为通过 DAT\_000cf804 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003360e） 按原厂 ELF（Thumb）反汇编至警告点：0x3360e: 0x3360c ldr r3, \[r3\]；0x3360e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x33614](0x33614.c) | `FUN_00033614` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00033606、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33632](0x33632.c) | `FUN_00033632` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033606、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33698](0x33698.c) | `FUN_00033698` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00033f96、printf，使用字符串 "%ld.%06u:"，并访问全局量 DAT\_000d02d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x336c0](0x336c0.c) | `FUN_000336c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00033698、hexdump\_ascii、printf、\_\_ctype\_b\_loc、putchar，使用字符串 "%s - hexdump\_ascii(len=%lu): \[REMOVED\] "，并访问全局量 DAT\_000cf808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x337a0](0x337a0.c) | `FUN_000337a0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00033698、vprintf、putchar，操作全局量 DAT\_000cf808、DAT\_000d02d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x337d8](0x337d8.c) | `FUN_000337d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN\_00033698、printf、hexdump、putchar，使用字符串 "%s - hexdump(len=%lu):"，并访问全局量 DAT\_000cf808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3380c](0x3380c.c) | `FUN_0003380c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00033698、printf、hexdump、putchar，使用字符串 "%s - hexdump(len=%lu):"，并访问全局量 DAT\_000d02dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33848](0x33848.c) | `FUN_00033848` | 将调用转交给 FUN\_000336c0，不传入参数。 | 已注释 | — |
| [0x33856](0x33856.c) | `FUN_00033856` | 将调用转交给 FUN\_000336c0，不传入参数。 | 已注释 | — |
| [0x3386c](0x3386c.c) | `FUN_0003386c` | 直接返回常量 0。 | 已注释 | — |
| [0x33870](0x33870.c) | `FUN_00033870` | 直接返回常量 0。 | 已注释 | — |
| [0x33874](0x33874.c) | `FUN_00033874` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x33876](0x33876.c) | `FUN_00033876` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00018164。 | 已确认（静态）、重点复核 | — |
| [0x33888](0x33888.c) | `FUN_00033888` | 将 param\_1 写入 DAT\_000d02e0。 | 已注释 | — |
| [0x33894](0x33894.c) | `FUN_00033894` | 将 param\_1 写入 DAT\_000d02e4。 | 已注释 | — |
| [0x338a0](0x338a0.c) | `FUN_000338a0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000337a0、snprintf、FUN\_00033632，使用字符串 "wpa\_msg: Failed to allocate message buffer"，并访问全局量 DAT\_000d02e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33950](0x33950.c) | `FUN_00033950` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000337a0、FUN\_00033632，使用字符串 "wpa\_msg\_ctrl: Failed to allocate message buff…"，并访问全局量 DAT\_000d02e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33abc](0x33abc.c) | `FUN_00033abc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000337a0、FUN\_00033632，使用字符串 "wpa\_msg\_no\_global: Failed to allocate message…"，并访问全局量 DAT\_000d02e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33bc4](0x33bc4.c) | `FUN_00033bc4` | 将 param\_1 写入 DAT\_000d02e8。 | 已注释 | — |
| [0x33bd0](0x33bd0.c) | `FUN_00033bd0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000337a0、FUN\_00033632，使用字符串 "hostapd\_logger: Failed to allocate message bu…"，并访问全局量 DAT\_000d02e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33c74](0x33c74.c) | `FUN_00033c74` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_s\_EXCESSIVE\_00091ff4、DAT\_0009d144，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33c8c](0x33c8c.c) | `FUN_00033c8c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，使用字符串 "EXCESSIVE"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33cfc](0x33cfc.c) | `FUN_00033cfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33d12](0x33d12.c) | `FUN_00033d12` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033cfc、realloc、memset，操作全局量 LAB\_00033d5e、LAB\_00033d64，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33d8e](0x33d8e.c) | `FUN_00033d8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33dac](0x33dac.c) | `FUN_00033dac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33dca](0x33dca.c) | `FUN_00033dca` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00033dac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33de6](0x33de6.c) | `FUN_00033de6` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_000337a0、p、abort，使用字符串 "wpabuf %p (size=%lu used=%lu) overflow len=%l…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33e14](0x33e14.c) | `FUN_00033e14` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x33e2c](0x33e2c.c) | `FUN_00033e2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00033e14，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33e48](0x33e48.c) | `FUN_00033e48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033e14，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33e54](0x33e54.c) | `FUN_00033e54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00033e14，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33e72](0x33e72.c) | `FUN_00033e72` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00033e48、FUN\_00033dac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33eb0](0x33eb0.c) | `FUN_00033eb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033cfc、FUN\_00033de6、memset、FUN\_00033e48、FUN\_00033dac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33eec](0x33eec.c) | `FUN_00033eec` | 内部函数：中止执行流程或报告断言失败；调用 vsnprintf、FUN\_000337a0、p、abort，使用字符串 "wpabuf %p (size=%lu used=%lu) overflow len=%l…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33f3c](0x33f3c.c) | `FUN_00033f3c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00033cfc、FUN\_00033de6、FUN\_00032c2a、FUN\_00033dac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33f7c](0x33f7c.c) | `FUN_00033f7c` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x33f96](0x33f96.c) | `FUN_00033f96` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33fae](0x33fae.c) | `FUN_00033fae` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_gettime，操作全局量 DAT\_000cf80c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34000](0x34000.c) | `FUN_00034000` | 内部函数：作为内部辅助例程执行数据处理；调用 mktime、localtime、gmtime，操作全局量 LAB\_00034058，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34084](0x34084.c) | `FUN_00034084` | 内部函数：作为内部辅助例程执行数据处理；调用 gmtime，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x340bc](0x340bc.c) | `FUN_000340bc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 daemon、fopen、getpid、fprintf、fclose，使用字符串 "%u "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34110](0x34110.c) | `FUN_00034110` | 内部函数：作为内部辅助例程执行数据处理；调用 unlink，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34118](0x34118.c) | `FUN_00034118` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen、puts、fread、fclose，使用字符串 "/dev/urandom"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34160](0x34160.c) | `<EXTERNAL>::random` | 将调用转发给外部函数 random。 | 已注释 | — |
| [0x34164](0x34164.c) | `FUN_00034164` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、malloc、getcwd、strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34208](0x34208.c) | `FUN_00034208` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034118、srandom，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34224](0x34224.c) | `FUN_00034224` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3422e](0x3422e.c) | `FUN_0003422e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、fseek、ftell、malloc、fread，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x342d6](0x342d6.c) | `FUN_000342d6` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00018080。 | 已确认（静态）、重点复核 | — |
| [0x342de](0x342de.c) | `FUN_000342de` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003430c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34316](0x34316.c) | `FUN_00034316` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34330](0x34330.c) | `FUN_00034330` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3434e](0x3434e.c) | `FUN_0003434e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 perror、strdup、strchr、execv、free，使用字符串 "fork"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34404](0x34404.c) | `FUN_00034404` | 内部函数：作为内部辅助例程执行数据处理；调用 inet\_ntoa、FUN\_000342de、inet\_ntop，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3444c](0x3444c.c) | `FUN_0003444c` | 内部函数：作为内部辅助例程执行数据处理；调用 inet\_aton、inet\_pton，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34480](0x34480.c) | `FUN_00034480` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00092070，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x344a8](0x344a8.c) | `FUN_000344a8` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x344ae](0x344ae.c) | `FUN_000344ae` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffd、0xfffffff7、0xffffffdf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34504](0x34504.c) | `FUN_00034504` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3452a](0x3452a.c) | `FUN_0003452a` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x34542](0x34542.c) | `FUN_00034542` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000337a0、element、ignored、IE，使用字符串 "Ignored duplicated SSID element"，并访问全局量 LAB\_00034744，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x34d60](0x34d60.c) | `FUN_00034d60` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00034d8e，根据条件分支处理，读写参数对象字段，使用常量 0x300、0x200、0x100。 | 已确认（静态）、重点复核 | — |
| [0x34da8](0x34da8.c) | `FUN_00034da8` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strcmp、atoi、FUN\_000337a0，使用字符串 "be\_"，并访问全局量 LAB\_00034e26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34f04](0x34f04.c) | `FUN_00034f04` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strcmp、atoi、FUN\_000344ae、strchr，使用字符串 "data"，并访问全局量 LAB\_00034f6a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35054](0x35054.c) | `FUN_00035054` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084c0c、FUN\_00084c28，操作全局量 LAB\_000350e4、LAB\_00035122，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x352e4](0x352e4.c) | `FUN_000352e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035054。 | 已确认（静态）、重点复核 | — |
| [0x35340](0x35340.c) | `FUN_00035340` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034504，操作全局量 DAT\_00093c34、LAB\_0003538c，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35638](0x35638.c) | `FUN_00035638` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00035692，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x356a2](0x356a2.c) | `FUN_000356a2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x115、0x117。 | 已确认（静态）、重点复核 | — |
| [0x35714](0x35714.c) | `FUN_00035714` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "WLAN\_FC\_STYPE\_DATA"，并访问全局量 DAT\_00093d08，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35870](0x35870.c) | `FUN_00035870` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 PTR\_s\_SUCCESS\_000b21e3\_0x26\_00093e28，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x359a0](0x359a0.c) | `FUN_000359a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000352e4，操作全局量 DAT\_00094028，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x359d0](0x359d0.c) | `FUN_000359d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35a20](0x35a20.c) | `FUN_00035a20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000344a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35aa8](0x35aa8.c) | `FUN_00035aa8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ad6](0x35ad6.c) | `FUN_00035ad6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034504，操作全局量 DAT\_00093c34、DAT\_00093c40，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35b8c](0x35b8c.c) | `FUN_00035b8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35bc4](0x35bc4.c) | `FUN_00035bc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035b8c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35c08](0x35c08.c) | `FUN_00035c08` | 返回表达式 (byte)(param\_1 + 0x7dU) &lt; 6 的值。 | 已注释 | — |
| [0x35c16](0x35c16.c) | `FUN_00035c16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035bc4、FUN\_00084ebc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35c84](0x35c84.c) | `FUN_00035c84` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN\_00032b4c、strtol、atoi、strchr，使用字符串 "neighbor="，并访问全局量 LAB\_00035cb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35dec](0x35dec.c) | `FUN_00035dec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35e34](0x35e34.c) | `FUN_00035e34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035dec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35e44](0x35e44.c) | `FUN_00035e44` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00035e46、LAB\_00035e4a，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35e88](0x35e88.c) | `FUN_00035e88` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ec4](0x35ec4.c) | `FUN_00035ec4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000942ac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ee0](0x35ee0.c) | `FUN_00035ee0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00094376，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ef8](0x35ef8.c) | `FUN_00035ef8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033e54、FUN\_00033d12、FUN\_00033dac、FUN\_0003452a，操作全局量 LAB\_00035f4c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35f70](0x35f70.c) | `FUN_00035f70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035ef8、FUN\_000337a0，使用字符串 "Defragmentation not supported. eid\_ext=%u"，并访问全局量 LAB\_00035f82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35fbc](0x35fbc.c) | `FUN_00035fbc` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35fc2](0x35fc2.c) | `FUN_00035fc2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2000000、0x200、0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35fe4](0x35fe4.c) | `FUN_00035fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035fbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3606c](0x3606c.c) | `FUN_0003606c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x3607a](0x3607a.c) | `FUN_0003607a` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x36092](0x36092.c) | `FUN_00036092` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400000、0x400001、0x80000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x360de](0x360de.c) | `FUN_000360de` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3610c](0x3610c.c) | `FUN_0003610c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36134](0x36134.c) | `thunk_FUN_0003610c` | 实现 thunk\_FUN\_0003610c：处理相关业务逻辑；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36138](0x36138.c) | `FUN_00036138` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、CMAC、u、FUN\_00075370、memcpy，使用字符串 "WPA: KCK not set - cannot calculate MIC"，并访问全局量 LAB\_000361c6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x36298](0x36298.c) | `FUN_00036298` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035fc2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x362a8](0x362a8.c) | `FUN_000362a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_000342d6、FUN\_0003380c、memcpy、FUN\_00035fc2，使用字符串 "PASN: No KCK for MIC calculation"，并访问全局量 LAB\_000362ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36420](0x36420.c) | `FUN_00036420` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035fc2、FUN\_000337a0、FUN\_00074856、FUN\_00074874，使用字符串 "PASN: Frame hash using SHA-256"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36464](0x36464.c) | `FUN_00036464` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x4000、0x800、0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36488](0x36488.c) | `FUN_00036488` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00035fbc、botch、FUN\_000337d8，使用字符串 "%s: ie len too short %lu"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x366ec](0x366ec.c) | `FUN_000366ec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xdb61，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x366fa](0x366fa.c) | `FUN_000366fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000752fc、FUN\_00075344、FUN\_0007538c、FUN\_000337d8，使用字符串 "PMK Name"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x367bc](0x367bc.c) | `FUN_000367bc` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "GCMP-256"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x369fc](0x369fc.c) | `FUN_000369fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfac0d、0xfac03、0xfac04，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36ae4](0x36ae4.c) | `FUN_00036ae4` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36b08](0x36b08.c) | `FUN_00036b08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_000337d8、memmove、PMKID、modification，使用字符串 "RSN: Could not find RSNE in IEs data"，并访问全局量 LAB\_00036b1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36c98](0x36c98.c) | `FUN_00036c98` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x100、0x101、0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36ce4](0x36ce4.c) | `FUN_00036ce4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、memcmp、memcpy、FUN\_00036092、FUN\_00036c98，使用字符串 "WPA: No PMK set for PTK derivation"，并访问全局量 LAB\_00036e6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x370ac](0x370ac.c) | `FUN_000370ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_000342d6、memcpy、FUN\_00036c98、cipher，使用字符串 "PASN: No PMK set for PTK derivation"，并访问全局量 LAB\_000370c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x372d4](0x372d4.c) | `FUN_000372d4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x100、0x1000、0x2000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37334](0x37334.c) | `FUN_00037334` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37356](0x37356.c) | `FUN_00037356` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037334，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3736e](0x3736e.c) | `FUN_0003736e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00035fbc、FUN\_00035fe4、FUN\_00037356、x，使用字符串 "%s: ie len too short %lu"，并访问全局量 LAB\_0003744a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37744](0x37744.c) | `FUN_00037744` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfac0a、0xfac09、0xfac04，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x377e8](0x377e8.c) | `FUN_000377e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37896](0x37896.c) | `FUN_00037896` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x378f2](0x378f2.c) | `FUN_000378f2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x100、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37970](0x37970.c) | `FUN_00037970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strcmp、free，使用字符串 "CCMP-256"，并访问全局量 LAB\_00037a88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37abc](0x37abc.c) | `FUN_00037abc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%sCCMP-256"，并访问全局量 DAT\_0009d9c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37c70](0x37c70.c) | `FUN_00037c70` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x150、0x100、0x250，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37caa](0x37caa.c) | `FUN_00037caa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000337a0、underflow、FUN\_0003380c、FUN\_000337d8，使用字符串 "WPA: EAPOL-Key Key Data underflow (ie=%d len=…"，并访问全局量 LAB\_00037d8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38134](0x38134.c) | `FUN_00038134` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033de6，使用字符串 "PASN: Add authentication header. trans\_seq=%u"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38198](0x38198.c) | `FUN_00038198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033de6、FUN\_00037744，使用字符串 "PASN: Add RSNE"，并访问全局量 LAB\_00038292，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x382ac](0x382ac.c) | `FUN_000382ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033de6、FUN\_0003606c、FUN\_0003607a，使用字符串 "PASN: Add PASN Parameters element"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x383b0](0x383b0.c) | `FUN_000383b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0003606c、FUN\_0003607a，使用字符串 "PASN: Add wrapped data"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38464](0x38464.c) | `FUN_00038464` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "PASN: Invalid group data cipher"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x384f0](0x384f0.c) | `FUN_000384f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "PASN: Invalid params"，并访问全局量 LAB\_000384fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38638](0x38638.c) | `FUN_00038638` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38672](0x38672.c) | `FUN_00038672` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3869e](0x3869e.c) | `FUN_0003869e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038672，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x386dc](0x386dc.c) | `FUN_000386dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038638，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x386ec](0x386ec.c) | `FUN_000386ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003869e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38700](0x38700.c) | `FUN_00038700` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034542，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38740](0x38740.c) | `FUN_00038740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00038700，使用字符串 "Switch own primary and secondary channel to g…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38830](0x38830.c) | `FUN_00038830` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000386dc、FUN\_000337a0、FUN\_00034542、FUN\_00038700，使用字符串 "40 MHz affected channel range: \[%d,%d\] MHz"，并访问全局量 LAB\_000388f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38a1c](0x38a1c.c) | `FUN_00038a1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035e44、FUN\_00035bc4、FUN\_00035b8c、FUN\_00035340、FUN\_000337a0，使用字符串 "Can\\'t set 6 GHz mode - HE isn\\'t enabled"，并访问全局量 LAB\_00038aa4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x38d80](0x38d80.c) | `FUN_00038d80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d9a](0x38d9a.c) | `FUN_00038d9a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38dd6](0x38dd6.c) | `FUN_00038dd6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38de6](0x38de6.c) | `FUN_00038de6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038dd6、FUN\_000337a0、d、pair，使用字符串 "Channel %d is not allowed as primary"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38ebc](0x38ebc.c) | `FUN_00038ebc` | 通过表中偏移 0x34 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00038ec0） 按原厂 ELF（Thumb）反汇编至警告点：0x38ec0: 0x38ebc ldr r3, \[r0, #0x34\]；0x38ec0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x38f16](0x38f16.c) | `FUN_00038f16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x CT…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38f68](0x38f68.c) | `FUN_00038f68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38ffc](0x38ffc.c) | `FUN_00038ffc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3906c](0x3906c.c) | `FUN_0003906c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x390b0](0x390b0.c) | `FUN_000390b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39108](0x39108.c) | `FUN_00039108` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3914c](0x3914c.c) | `FUN_0003914c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、vsnprintf、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3919e](0x3919e.c) | `FUN_0003919e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003914c、s，使用字符串 "FAILURE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39214](0x39214.c) | `FUN_00039214` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0003919e，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39280](0x39280.c) | `FUN_00039280` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0003919e，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x392ec](0x392ec.c) | `FUN_000392ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f9f4、FUN\_0003914c、Packet、FUN\_0006fa02、FUN\_000337a0，使用字符串 "TxReq called, but there is no EAP request fro…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00039318） 按原厂 ELF（Thumb）反汇编至警告点：0x39318: 0x39306 ldr r5, \[r6, #0x38\]；0x39310 mov ip, r5；0x39318 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x393c4](0x393c4.c) | `FUN_000393c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000392ec，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3940c](0x3940c.c) | `FUN_0003940c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000392ec，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39458](0x39458.c) | `FUN_00039458` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000392ec，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x394ac](0x394ac.c) | `FUN_000394ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032538、FUN\_0006e7bc、FUN\_00033dac、free，操作全局量 LAB\_00039e60\_1、LAB\_00039f68\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x394f4](0x394f4.c) | `FUN_000394f4` | 将调用转交给 FUN\_0003247e。 | 已注释 | — |
| [0x39510](0x39510.c) | `FUN_00039510` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00038ffc、FUN\_0006fbbc、FUN\_0003914c、d，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，并访问全局量 LAB\_00039706，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x39d08](0x39d08.c) | `FUN_00039d08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_000337a0、FUN\_0006e758、FUN\_0006e924、FUN\_00039510，使用字符串 "IEEE 802.1X state machine allocation failed"，并访问全局量 DAT\_00096680，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39f6c](0x39f6c.c) | `FUN_00039f6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006e854、FUN\_000394f4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f90](0x39f90.c) | `FUN_00039f90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000394f4，使用字符串 "EAPOL: External reauthentication trigger for …"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39fd4](0x39fd4.c) | `FUN_00039fd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、strcasecmp、strcmp、atoi、FUN\_000394f4，使用字符串 "EAPOL: External configuration operation for %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a158](0x3a158.c) | `FUN_0003a158` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、free、strdup、FUN\_00034330，操作全局量 LAB\_0003a192、LAB\_0003a1b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a1fa](0x3a1fa.c) | `FUN_0003a1fa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a218](0x3a218.c) | `FUN_0003a218` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf，使用字符串 "aWhile=%d quietWhile=%d reAuthWhen=%d "，并访问全局量 PTR\_s\_ForceUnauthorized\_00096b78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a67c](0x3a67c.c) | `FUN_0003a67c` | 返回表达式 \*(int \*)(\*param\_1 + 8) + \*(int \*)(param\_1\[2\] + param\_2 \* 4) 的值。 | 已注释 | — |
| [0x3a692](0x3a692.c) | `FUN_0003a692` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、d、FUN\_00032dd8、FUN\_00032df4、inet\_ntoa，使用字符串 "?Unknown?"，并访问全局量 DAT\_00097220，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3a784](0x3a784.c) | `FUN_0003a784` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN\_0007481a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a830](0x3a830.c) | `FUN_0003a830` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、malloc、FUN\_0007481a、FUN\_00034330、free，使用字符串 "RADIUS: %s: Len is too small: %d"，并访问全局量 LAB\_0003a8b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a934](0x3a934.c) | `FUN_0003a934` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a67c、FUN\_00034330，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a9a6](0x3a9a6.c) | `FUN_0003a9a6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a9e8](0x3a9e8.c) | `FUN_0003a9e8` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x3a9ec](0x3a9ec.c) | `FUN_0003a9ec` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x3a9f0](0x3a9f0.c) | `FUN_0003a9f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033dac、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3aa0e](0x3aa0e.c) | `FUN_0003aa0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00033cfc、FUN\_00033de6、FUN\_0003a9f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3aa58](0x3aa58.c) | `FUN_0003aa58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、d、FUN\_0003a67c、FUN\_0003a692，使用字符串 "Access-Request"，并访问全局量 LAB\_0003aa6c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3ab8c](0x3ab8c.c) | `FUN_0003ab8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007481a、FUN\_000337a0、messages，使用字符串 "RADIUS: Too long messages (%lu)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ac84](0x3ac84.c) | `FUN_0003ac84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007481a、FUN\_00034316、FUN\_0003a67c、FUN\_000752ae、FUN\_000337a0，使用字符串 "Multiple Message-Authenticator attributes in …"，并访问全局量 LAB\_0003ad08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3add0](0x3add0.c) | `FUN_0003add0` | 内部函数：设置、写入或发送数据；调用 FUN\_00033d12、FUN\_00033de6、memcpy、FUN\_0003a9a6、FUN\_000337a0，使用字符串 "radius\_msg\_add\_attr: too long attribute (%lu …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ae48](0x3ae48.c) | `FUN_0003ae48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003add0、FUN\_000337a0、FUN\_000752ae、message，使用字符串 "RADIUS: Could not add Message-Authenticator"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aec0](0x3aec0.c) | `FUN_0003aec0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003add0、FUN\_000337a0、FUN\_000752ae、FUN\_0007481a、message，使用字符串 "WARNING: Could not add Message-Authenticator"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3af78](0x3af78.c) | `FUN_0003af78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003add0、FUN\_000337a0、FUN\_000752ae、FUN\_0007481a、message，使用字符串 "Could not add Message-Authenticator"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b020](0x3b020.c) | `FUN_0003b020` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000342d6、FUN\_00033e54、FUN\_0003a9a6、FUN\_0003a9f0，使用字符串 "RADIUS: Invalid message length"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b0c4](0x3b0c4.c) | `FUN_0003b0c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003add0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b0f2](0x3b0f2.c) | `FUN_0003b0f2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003a67c、FUN\_00033cfc、FUN\_00033de6、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b16e](0x3b16e.c) | `FUN_0003b16e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000752ae、FUN\_00034316、FUN\_000337a0、FUN\_0003a67c，使用字符串 "No Message-Authenticator attribute found"，并访问全局量 LAB\_0003b19c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b278](0x3b278.c) | `FUN_0003b278` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b16e、FUN\_0007481a、FUN\_00034316、FUN\_000337a0，使用字符串 "No matching Access-Request message found"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b2f8](0x3b2f8.c) | `FUN_0003b2f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a67c、FUN\_0003add0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b340](0x3b340.c) | `FUN_0003b340` | 将调用转交给 FUN\_00034118。 | 已注释 | — |
| [0x3b34a](0x3b34a.c) | `FUN_0003b34a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_0003a934、FUN\_0003a830、FUN\_000337a0、free，使用字符串 "RADIUS: Failed to decrypt send key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b3f0](0x3b3f0.c) | `FUN_0003b3f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_0003a934、memcmp、FUN\_0003a830、free，使用字符串 "leap:session-key="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b558](0x3b558.c) | `FUN_0003b558` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_0003add0、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b5b0](0x3b5b0.c) | `FUN_0003b5b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset、FUN\_0007481a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b676](0x3b676.c) | `FUN_0003b676` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b5b0、FUN\_0003add0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b6a2](0x3b6a2.c) | `FUN_0003b6a2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003a67c、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b6f0](0x3b6f0.c) | `FUN_0003b6f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a67c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b73e](0x3b73e.c) | `FUN_0003b73e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a67c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b772](0x3b772.c) | `FUN_0003b772` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0003a67c、memcpy、atoi、qsort，操作全局量 LAB\_0003b7ce、LAB\_0003a68a\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b8f8](0x3b8f8.c) | `FUN_0003b8f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_0003a67c、FUN\_00034330、FUN\_0007481a、malloc，操作全局量 LAB\_0003b910、LAB\_0003b914，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ba3e](0x3ba3e.c) | `FUN_0003ba3e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ba66](0x3ba66.c) | `FUN_0003ba66` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00034330，操作全局量 LAB\_0003ba72，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3bada](0x3bada.c) | `FUN_0003bada` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a67c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bb06](0x3bb06.c) | `thunk_FUN_00034118` | 实现 thunk\_FUN\_00034118：处理相关业务逻辑；调用 fopen、puts、fread、fclose，使用字符串 "/dev/urandom"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bb0c](0x3bb0c.c) | `FUN_0003bb0c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3bb20](0x3bb20.c) | `FUN_0003bb20` | 内部函数：作为内部辅助例程执行数据处理；调用 recvmsg、\_\_errno\_location、strerror、FUN\_000337a0、FUN\_00033bd0，使用字符串 "recvmsg\[RADIUS\]: %s"，并访问全局量 LAB\_0003bcf6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3bdb8](0x3bdb8.c) | `FUN_0003bdb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032478、close，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bdec](0x3bdec.c) | `FUN_0003bdec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032478、close，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3be20](0x3be20.c) | `FUN_0003be20` | 内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "RADIUS: Failed to set IP\_MTU\_DISCOVER: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3be58](0x3be58.c) | `FUN_0003be58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3beae](0x3beae.c) | `FUN_0003beae` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3beb4](0x3beb4.c) | `FUN_0003beb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a9e8、FUN\_00033bd0、id、FUN\_0003bb0c，使用字符串 "Removing pending RADIUS message, since its id…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3bf14](0x3bf14.c) | `FUN_0003bf14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bb0c、FUN\_00032538，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bf60](0x3bf60.c) | `FUN_0003bf60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034404、FUN\_00033bd0、FUN\_0003bf14、memcmp、FUN\_0003ab8c，使用字符串 "Accounting"，并访问全局量 LAB\_0003bfc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c28e](0x3c28e.c) | `FUN_0003c28e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bdb8、socket、FUN\_0003be20、\_\_errno\_location、strerror，使用字符串 "RADIUS: socket\[PF\_INET,SOCK\_DGRAM\]: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c354](0x3c354.c) | `FUN_0003c354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034404、FUN\_00033bd0、FUN\_0003bf60，使用字符串 "No response from Authentication server %s:%d …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c3c4](0x3c3c4.c) | `FUN_0003c3c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034404、FUN\_00033bd0、FUN\_0003bf60，使用字符串 "No response from Accounting server %s:%d - fa…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c438](0x3c438.c) | `FUN_0003c438` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bdec、socket、FUN\_0003be20、\_\_errno\_location、strerror，使用字符串 "RADIUS: socket\[PF\_INET,SOCK\_DGRAM\]: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c500](0x3c500.c) | `FUN_0003c500` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、strerror、FUN\_000337a0、FUN\_00033bd0、FUN\_0003c28e，使用字符串 "send\[RADIUS,s=%d\]: %s"，并访问全局量 LAB\_0003c52c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c574](0x3c574.c) | `FUN_0003c574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c28e、FUN\_0003ab8c、FUN\_0003c438、FUN\_0003ae48、FUN\_00033bd0，使用字符串 "accounting"，并访问全局量 LAB\_0003c5de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c768](0x3c768.c) | `FUN_0003c768` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_0003c354、FUN\_0003c3c4、FUN\_00032538、FUN\_0003247e，使用字符串 "Next RADIUS client retransmit in %ld seconds"，并访问全局量 LAB\_0003c7c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cac4](0x3cac4.c) | `FUN_0003cac4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003bdec、FUN\_0003bdb8、FUN\_00032538、FUN\_0003bf14、free，操作全局量 LAB\_0003ca30\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cb04](0x3cb04.c) | `FUN_0003cb04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_0003c438、FUN\_0003c28e、FUN\_0003247e、FUN\_0003cac4，操作全局量 LAB\_0003ca30\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cb68](0x3cb68.c) | `FUN_0003cb68` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00033bd0、FUN\_0003bb0c，使用字符串 "Removing pending RADIUS authentication messag…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3cbc8](0x3cbc8.c) | `FUN_0003cbc8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00034404、snprintf，使用字符串 "radiusAuthServerIndex=%d radiusAuthServerAddr…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3cd2c](0x3cd2c.c) | `FUN_0003cd2c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cd34](0x3cd34.c) | `FUN_0003cd34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recvfrom、\_\_errno\_location、strerror、FUN\_000337a0、inet\_ntoa，使用字符串 "DAS: recvfrom: %s"，并访问全局量 DAT\_000cf808，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3d3fc](0x3d3fc.c) | `FUN_0003d3fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032478、close、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d424](0x3d424.c) | `FUN_0003d424` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00034330、socket、\_\_errno\_location、strerror，使用字符串 "RADIUS DAS: socket: %s"，并访问全局量 LAB\_0003d482，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d52c](0x3d52c.c) | `FUN_0003d52c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0，使用字符串 "updated TX/RX stats: rx\_bytes=%llu \[%u:%u\] tx…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d5ec](0x3d5ec.c) | `FUN_0003d5ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003add0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d608](0x3d608.c) | `FUN_0003d608` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003beb4、FUN\_0003aa0e、FUN\_000337a0、FUN\_0003d5ec、FUN\_0002669a，使用字符串 "Could not create new RADIUS packet"，并访问全局量 LAB\_0003d640，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d7d4](0x3d7d4.c) | `FUN_0003d7d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d608、FUN\_000337a0、FUN\_00033fae、FUN\_0003d5ec、FUN\_0003d52c，使用字符串 "Could not create RADIUS Accounting message"，并访问全局量 LAB\_0003d8da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d984](0x3d984.c) | `FUN_0003d984` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_00032620、FUN\_000337a0，使用字符串 "Interim RADIUS accounting update failed for %…"，并访问全局量 LAB\_0003d948\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3da50](0x3da50.c) | `FUN_0003da50` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d608、snprintf、strlen、FUN\_0003add0、FUN\_000337a0，使用字符串 "%016llX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db0c](0x3db0c.c) | `FUN_0003db0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、FUN\_00033fae、FUN\_0003247e、FUN\_0003d608、FUN\_0003c574，使用字符串 "starting accounting session %016llX"，并访问全局量 LAB\_0003d948\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dbb0](0x3dbb0.c) | `FUN_0003dbb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d7d4、FUN\_00032538、FUN\_00033bd0，使用字符串 "stopped accounting session %016llX"，并访问全局量 LAB\_0003d948\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dbf8](0x3dbf8.c) | `FUN_0003dbf8` | 将调用转交给 thunk\_FUN\_00034118。 | 已注释 | — |
| [0x3dc02](0x3dc02.c) | `FUN_0003dc02` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_00034118、FUN\_0003be58、FUN\_0003beae、FUN\_0003da50，操作全局量 LAB\_0003dac0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dc64](0x3dc64.c) | `FUN_0003dc64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003da50，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dc7c](0x3dc7c.c) | `FUN_0003dc7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023564、FUN\_0003e03c、FUN\_0002bfa6、FUN\_000337a0、failed，使用字符串 "WPA initialization for VLAN %d failed (%d)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dd0c](0x3dd0c.c) | `FUN_0003dd0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c004、FUN\_000337a0、failed、FUN\_000235a4，使用字符串 "WPA deinitialization for VLAN %d failed (%d)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dd3c](0x3dd3c.c) | `FUN_0003dd3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000342d6、FUN\_000337a0、snprintf、free、FUN\_0003dc7c，使用字符串 "Out of memory while assigning VLAN interfaces"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ddf8](0x3ddf8.c) | `FUN_0003ddf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dd0c、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "VLAN: Could not remove VLAN iface: %s: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3de3c](0x3de3c.c) | `FUN_0003de3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、s、FUN\_000342de、strchr、FUN\_000342d6，使用字符串 "VLAN: %s(vlan\_id=%d ifname=%s)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3df0c](0x3df0c.c) | `FUN_0003df0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、s、FUN\_0003dd0c，使用字符串 "VLAN: %s(ifname=%s vlan\_id=%d)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e03c](0x3e03c.c) | `FUN_0003e03c` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_000337a0、socket、\_\_errno\_location、strerror，使用字符串 "VLAN: Set interface %s up"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e05c](0x3e05c.c) | `<EXTERNAL>::if_nametoindex` | 将调用转发给外部函数 if\_nametoindex。 | 已注释 | — |
| [0x3e060](0x3e060.c) | `FUN_0003e060` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003e09c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e0a8](0x3e0a8.c) | `FUN_0003e0a8` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、atoi、FUN\_00033584，使用字符串 "probe\_rx\_events="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e0f8](0x3e0f8.c) | `FUN_0003e0f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032df4、FUN\_000337a0，使用字符串 "%s %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e134](0x3e134.c) | `FUN_0003e134` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、memcpy、FUN\_0003e0a8、FUN\_0003e0f8、memcmp，使用字符串 "CTRL\_IFACE monitor attached"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e1d0](0x3e1d0.c) | `FUN_0003e1d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_0003e0f8、free，使用字符串 "CTRL\_IFACE monitor detached"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e23c](0x3e23c.c) | `FUN_0003e23c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、memcmp、FUN\_0003e0f8、atoi，使用字符串 "CTRL\_IFACE LEVEL %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e2b4](0x3e2b4.c) | `FUN_0003e2b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、snprintf，使用字符串 "%s/%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e304](0x3e304.c) | `FUN_0003e304` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e34a](0x3e34a.c) | `FUN_0003e34a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x3e358](0x3e358.c) | `FUN_0003e358` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、memset、strchr、strcmp、strstr，使用字符串 "RADAR TEST: %s"，并访问全局量 LAB\_0003e3be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e47c](0x3e47c.c) | `FUN_0003e47c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bc98、FUN\_000337a0、FUN\_00023920、FUN\_0002863c、memcmp，使用字符串 "STA %02x:%02x:%02x:%02x:%02x:%02x PSK/passphr…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e528](0x3e528.c) | `FUN_0003e528` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、strstr、atoi、strlen、malloc，使用字符串 "External MGMT TX status process: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e604](0x3e604.c) | `FUN_0003e604` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、strstr、atoi、strlen、malloc，使用字符串 "External MGMT RX process: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e6f4](0x3e6f4.c) | `FUN_0003e6f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00032bde、strlen、malloc、FUN\_00032c2a，使用字符串 "External EAPOL RX: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e774](0x3e774.c) | `FUN_0003e774` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00032bde、strchr、strlen、strstr，使用字符串 "External EAPOL TX: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e924](0x3e924.c) | `FUN_0003e924` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、strchr、strlen、malloc、FUN\_00032c2a，使用字符串 "ifname="，并访问全局量 LAB\_0003e834\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e9e4](0x3e9e4.c) | `FUN_0003e9e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032b4c、strstr、FUN\_000337a0、FUN\_000238a6、FUN\_00027d9a，使用字符串 "BIGTK"，并访问全局量 LAB\_00098ef0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ec48](0x3ec48.c) | `FUN_0003ec48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000238a6，操作全局量 LAB\_00098f3e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3eca8](0x3eca8.c) | `FUN_0003eca8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000433ec、FUN\_00080c08、FUN\_000352e4、FUN\_000337a0、FUN\_00021080，操作全局量 LAB\_0003edca、LAB\_0003ed9e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ee78](0x3ee78.c) | `FUN_0003ee78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026be4、FUN\_0003e060、FUN\_00028738，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3eebe](0x3eebe.c) | `FUN_0003eebe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032b4c、strstr、atoi、FUN\_00026be4、FUN\_00019e20，使用字符串 "VLAN\_ID="，并访问全局量 DAT\_0001956d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ef30](0x3ef30.c) | `FUN_0003ef30` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 snprintf，使用字符串 "WPA-PSK"，并访问全局量 LAB\_0003f05e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f08c](0x3f08c.c) | `FUN_0003f08c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00032f98、snprintf、FUN\_0003ef30、FUN\_000367bc、FUN\_00037abc，使用字符串 "bssid=%02x:%02x:%02x:%02x:%02x:%02x ssid=%s "，并访问全局量 LAB\_0003f28c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f2c0](0x3f2c0.c) | `FUN_0003f2c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x VLAN\_ID=%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f328](0x3f328.c) | `FUN_0003f328` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、FUN\_00033584、FUN\_0003e0f8、sendmsg，使用字符串 "&lt;%d&gt;"，并访问全局量 LAB\_00099176，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f46c](0x3f46c.c) | `FUN_0003f46c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f328，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f4be](0x3f4be.c) | `FUN_0003f4be` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、snprintf，使用字符串 "%s/%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f50c](0x3f50c.c) | `FUN_0003f50c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026be4、FUN\_0003e060、FUN\_00028738，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f55e](0x3f55e.c) | `FUN_0003f55e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、FUN\_000337a0、strcasecmp、atoi、free，使用字符串 "ext\_mgmt\_frame\_handling"，并访问全局量 LAB\_000991c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f9b0](0x3f9b0.c) | `FUN_0003f9b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032b4c、FUN\_00026be4、FUN\_00019e98，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f9f0](0x3f9f0.c) | `FUN_0003f9f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032bde、strtol、strstr、atoi、CONCAT26，使用字符串 "len="，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fb58](0x3fb58.c) | `FUN_0003fb58` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、strncmp、FUN\_0003386c、FUN\_000337a0、FUN\_00042fd0，使用字符串 "PING"，并访问全局量 LAB\_0003fb7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x419b0](0x419b0.c) | `FUN_000419b0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 recvfrom、\_\_errno\_location、strerror、FUN\_000337a0、malloc，使用字符串 "recvfrom(ctrl\_iface): %s"，并访问全局量 LAB\_000419e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e80](0x41e80.c) | `FUN_00041e80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recvfrom、\_\_errno\_location、strerror、malloc、strcmp，使用字符串 "recvfrom(ctrl\_iface): %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f88](0x41f88.c) | `FUN_00041f88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032478、close、FUN\_0003f4be、unlink、free，使用字符串 "Control interface directory not empty - leavi…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x422f0](0x422f0.c) | `FUN_000422f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、mkdir、\_\_errno\_location、strerror、lchown，使用字符串 "ctrl\_iface not configured!"，并访问全局量 LAB\_0004234c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42508](0x42508.c) | `FUN_00042508` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032478、close、FUN\_0003e2b4、unlink、free，使用字符串 "Control interface directory not empty - leavi…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42590](0x42590.c) | `FUN_00042590` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x000425a2，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000425a2） 按原厂 ELF（Thumb）反汇编至警告点：0x425a2: 0x42596 ldr.w r3, \[r3, #0xbc\]；0x425a2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x425a8](0x425a8.c) | `FUN_000425a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00032dd8，使用字符串 "ht\_mcs\_bitmask="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42600](0x42600.c) | `FUN_00042600` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42632](0x42632.c) | `FUN_00042632` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00029464、FUN\_0007e620、FUN\_0002bb9c、FUN\_0002614e，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x flags="，并访问全局量 DAT\_0009abc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42c68](0x42c68.c) | `FUN_00042c68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042632，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42c82](0x42c82.c) | `FUN_00042c82` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00032b4c、snprintf、FUN\_00027d9a、strchr、FUN\_00042632，使用字符串 "FAIL "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42d00](0x42d00.c) | `FUN_00042d00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00032b4c、FUN\_00027d9a、FUN\_00042632、snprintf，使用字符串 "FAIL "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42d50](0x42d50.c) | `FUN_00042d50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_00032b4c、strstr、atoi、FUN\_00023920，使用字符串 "CTRL\_IFACE DEAUTHENTICATE %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42e60](0x42e60.c) | `FUN_00042e60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_00032b4c、strstr、atoi、FUN\_0002394a，使用字符串 "CTRL\_IFACE DISASSOCIATE %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f70](0x42f70.c) | `FUN_00042f70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_00032b4c、FUN\_00027d9a，使用字符串 "CTRL\_IFACE POLL\_STA %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42fd0](0x42fd0.c) | `FUN_00042fd0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001f8c4、snprintf、FUN\_00042600、FUN\_000425a8、FUN\_00032f98，使用字符串 "state=%s phy=%s freq=%d num\_sta\_non\_erp=%d nu…"，并访问全局量 LAB\_000432b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x433ec](0x433ec.c) | `FUN_000433ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strtol、atoi、strstr、FUN\_000337a0，使用字符串 "chanswitch: invalid cs\_count provided"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x434e0](0x434e0.c) | `FUN_000434e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x1c8、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000434f2） 按原厂 ELF（Thumb）反汇编至警告点：0x434f2: 0x434e6 ldr.w r3, \[r3, #0x1c8\]；0x434f2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x434f8](0x434f8.c) | `FUN_000434f8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00033fae、snprintf、expiration、FUN\_00032dd8，使用字符串 "Index / SPA / PMKID / expiration (in seconds)…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43500](0x43500.c) | `FUN_00043500` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0002ebe2，使用字符串 "RSN: Flush PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43508](0x43508.c) | `FUN_00043508` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00032b4c、strchr、FUN\_00032c2a、\_\_isoc99\_sscanf、FUN\_0002be8c，使用字符串 "%d %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x435b4](0x435b4.c) | `FUN_000435b4` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x435be](0x435be.c) | `FUN_000435be` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x435da](0x435da.c) | `FUN_000435da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075344、FUN\_0007538c、FUN\_000753d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4361c](0x4361c.c) | `FUN_0004361c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033848、FUN\_00033856、FUN\_000337a0、strlen、FUN\_000435da，使用字符串 "SAE: SSID"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x436b0](0x436b0.c) | `FUN_000436b0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000770f8、FUN\_000771c8、FUN\_00077298，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4371a](0x4371a.c) | `FUN_0004371a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00075462、FUN\_000337a0、bignum、FUN\_0003380c，使用字符串 "Could not print bignum (%s)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43764](0x43764.c) | `FUN_00043764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007586c、FUN\_0007583e、FUN\_00075874、FUN\_00075878、BN\_new，使用字符串 "SSWU: m"，并访问全局量 LAB\_0004381e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x43dc0](0x43dc0.c) | `FUN_00043dc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、memcmp，使用字符串 "SAE: PWE derivation - addr1=%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43e3c](0x43e3c.c) | `FUN_00043e3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x43e4e](0x43e4e.c) | `FUN_00043e4e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x43e5c](0x43e5c.c) | `FUN_00043e5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000435b4，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43e88](0x43e88.c) | `FUN_00043e88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075462、FUN\_000435da，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43f18](0x43f18.c) | `FUN_00043f18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075462、FUN\_00043e88，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43f82](0x43f82.c) | `FUN_00043f82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000758a8、FUN\_00043e88，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43fe4](0x43fe4.c) | `FUN_00043fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075458、FUN\_000342d6、BN\_new、FUN\_00033856、FUN\_00043dc0，使用字符串 "SAE: password"，并访问全局量 LAB\_00044086，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44348](0x44348.c) | `FUN_00044348` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x44360](0x44360.c) | `FUN_00044360` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44374](0x44374.c) | `FUN_00044374` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044348，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44380](0x44380.c) | `FUN_00044380` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、FUN\_00077f5c、FUN\_00075462、FUN\_0006fe54，使用字符串 "SAE: password"，并访问全局量 LAB\_000444a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44720](0x44720.c) | `FUN_00044720` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00075762、FUN\_00075458、FUN\_00075882、FUN\_00033dac、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x447b4](0x447b4.c) | `FUN_000447b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00044720、FUN\_00075458、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x447de](0x447de.c) | `FUN_000447de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000447b4、FUN\_000342d6、FUN\_00075798、FUN\_000337a0、FUN\_0007583e，使用字符串 "SAE: Selecting supported ECC group %d"，并访问全局量 LAB\_0004482a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44898](0x44898.c) | `FUN_00044898` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x448aa](0x448aa.c) | `FUN_000448aa` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x101、0x181，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x448c0](0x448c0.c) | `FUN_000448c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075430、FUN\_000448aa、FUN\_0004361c、FUN\_000436b0、FUN\_0003380c，使用字符串 "SAE Hash to Element"，并访问全局量 LAB\_000448f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44a70](0x44a70.c) | `FUN_00044a70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0007583e、FUN\_000758a8、FUN\_0003380c、memcmp，使用字符串 "SAE: Derive PWE from PT"，并访问全局量 LAB\_00044bca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44c18](0x44c18.c) | `FUN_00044c18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00075430、memcmp、H、MAX，使用字符串 "SAE: Derive PWE from PT"，并访问全局量 LAB\_00044c56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44d88](0x44d88.c) | `FUN_00044d88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00075882、FUN\_00075458、FUN\_00075762、free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x44db2](0x44db2.c) | `FUN_00044db2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000342d6、FUN\_00075798、FUN\_00077ca4、FUN\_000448c0，使用字符串 "SAE: Derive PT - group %d"，并访问全局量 LAB\_00044e60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45030](0x45030.c) | `FUN_00045030` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044380、FUN\_00043fe4、BN\_new、FUN\_00070034、FUN\_00075502，使用字符串 "SAE: Could not compute commit-element"，并访问全局量 LAB\_00044300，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45098](0x45098.c) | `FUN_00045098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、memcmp、FUN\_00033dac、FUN\_000332a4、FUN\_00033cfc，使用字符串 "SAE: Could not find PT for group %u"，并访问全局量 LAB\_00044300，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45194](0x45194.c) | `FUN_00045194` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00075834、FUN\_000759cc、FUN\_000759ac、FUN\_00075a62、FUN\_000758a8，使用字符串 "SAE: Failed to calculate K and k"，并访问全局量 LAB\_00045206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4550e](0x4550e.c) | `FUN_0004550e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043e3c、FUN\_00044374、FUN\_000337d8、FUN\_00033de6、FUN\_00075462，使用字符串 "SAE: Anti-clogging token"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x456c8](0x456c8.c) | `FUN_000456c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000447de，使用字符串 "SAE: Proposed group %u not enabled in the cur…"，并访问全局量 LAB\_000456e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45754](0x45754.c) | `FUN_00045754` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000456c8、FUN\_000337a0、data、FUN\_000337d8、FUN\_00075430，使用字符串 "SAE: Too short optional data (%u octets) to i…"，并访问全局量 LAB\_000457da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45c34](0x45c34.c) | `FUN_00045c34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6、FUN\_00043e3c、FUN\_00043f18、FUN\_00043f82，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45cca](0x45cca.c) | `FUN_00045cca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00043f18、FUN\_00043f82、FUN\_00034316、FUN\_000337d8，使用字符串 "SAE: Too short confirm message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45d9c](0x45d9c.c) | `FUN_00045d9c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_s\_Nothing\_0009b750、DAT\_0009d144，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45db4](0x45db4.c) | `FUN_00045db4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、free，操作全局量 DAT\_0009bd48、DAT\_0009bd60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45e74](0x45e74.c) | `FUN_00045e74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、snprintf、fopen、setbuffer、fgets，使用字符串 "/proc/net/hostap/%s/%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45f6c](0x45f6c.c) | `FUN_00045f6c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00057bb0、FUN\_000342de、ioctl、\_\_errno\_location，使用字符串 "%sap"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x460be](0x460be.c) | `FUN_000460be` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000342d6、printf、malloc、hostapd\_send\_data、memcpy，使用字符串 "malloc() failed for hostapd\_send\_data(len=%lu…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4618c](0x4618c.c) | `FUN_0004618c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "ioctl\[PRISM2\_IOCTL\_HOSTAPD\]: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x461ec](0x461ec.c) | `FUN_000461ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、memcpy、FUN\_000337d8、FUN\_0004618c、free，使用字符串 "hostap: Set generic IE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x462c4](0x462c4.c) | `FUN_000462c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004618c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4631a](0x4631a.c) | `FUN_0004631a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004618c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x463a0](0x463a0.c) | `FUN_000463a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004618c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46452](0x46452.c) | `FUN_00046452` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000462c4、FUN\_0004618c、puts，使用字符串 "Could not remove station from kernel driver."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x464ac](0x464ac.c) | `FUN_000464ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_0004618c、puts、free，使用字符串 "Failed to get encryption."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x466b8](0x466b8.c) | `FUN_000466b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "ioctl\[PRISM2\_IOCTL\_PRISM2\_PARAM\]: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4671a](0x4671a.c) | `FUN_0004671a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00057558、FUN\_00045f6c、FUN\_000466b8、close、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4676a](0x4676a.c) | `FUN_0004676a` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000342d6、puts、socket、\_\_errno\_location、strerror，使用字符串 "Could not allocate memory for hostapd driver …"，并访问全局量 LAB\_000467d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x469c0](0x469c0.c) | `FUN_000469c0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000466b8、puts，使用字符串 "Could not setup host-based encryption in kern…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46bc8](0x46bc8.c) | `FUN_00046bc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、malloc、memcpy、strncmp、strstr，使用字符串 "Wireless event: cmd=0x%x len=%d"，并访问全局量 LAB\_00046d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46d30](0x46d30.c) | `FUN_00046d30` | 内部函数：作为内部辅助例程执行数据处理；调用 send，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46da0](0x46da0.c) | `FUN_00046da0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46dbe](0x46dbe.c) | `FUN_00046dbe` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46de8](0x46de8.c) | `FUN_00046de8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfac08、0xfac02、0xfac01，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46e50](0x46e50.c) | `FUN_00046e50` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46e8c](0x46e8c.c) | `FUN_00046e8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46ec8](0x46ec8.c) | `FUN_00046ec8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3b0、0x3ac。 | 已确认（静态）、重点复核 | — |
| [0x4739c](0x4739c.c) | `FUN_0004739c` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47534](0x47534.c) | `FUN_00047534` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put\_flag、FUN\_000337d8、nla\_put，使用字符串 "\* htcaps"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47644](0x47644.c) | `FUN_00047644` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、nla\_put\_u8，使用字符串 "nl802111: sae\_pwe=%d"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4768c](0x4768c.c) | `FUN_0004768c` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put\_flag、nla\_nest\_start、nla\_put、nla\_put\_u32、nla\_put\_u8，操作全局量 LAB\_000476c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x477d8](0x477d8.c) | `FUN_000477d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、d、FUN\_000337a0，使用字符串 "%d(%d)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47810](0x47810.c) | `FUN_00047810` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00057bb0、FUN\_00057d6c、FUN\_000337a0，使用字符串 "nl80211: set\_mac\_addr for %s to %02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x478e0](0x478e0.c) | `FUN_000478e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、nla\_put\_u32、FUN\_000352e4、nla\_put\_u8，使用字符串 "\* freq=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47b32](0x47b32.c) | `FUN_00047b32` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_socket\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47b44](0x47b44.c) | `FUN_00047b44` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_socket\_set\_buffer\_size、nl\_geterror、FUN\_000337a0、nl\_socket\_set\_nonblocking、nl\_socket\_get\_fd，使用字符串 "nl80211: Could not set nl\_socket RX buffer si…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47b98](0x47b98.c) | `FUN_00047b98` | 将调用转交给 FUN\_00047b44。 | 已注释 | — |
| [0x47ba8](0x47ba8.c) | `FUN_00047ba8` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_socket\_get\_fd、FUN\_00032478、FUN\_00047b32，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47bcc](0x47bcc.c) | `FUN_00047bcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00046dbe、FUN\_00047ba8、nl\_cb\_put、free，操作全局量 LAB\_00047bf8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47c2e](0x47c2e.c) | `FUN_00047c2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、p、FUN\_00047ba8、FUN\_00047bcc，使用字符串 "nl80211: Unsubscribe mgmt frames handle %p (%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47c58](0x47c58.c) | `FUN_00047c58` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_cb\_put、FUN\_00047ba8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47c78](0x47c78.c) | `FUN_00047c78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open、write、close、FUN\_000337a0，使用字符串 "%u "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47d2c](0x47d2c.c) | `FUN_00047d2c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00047c78，使用字符串 "proxyarp\_wifi"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47fa6](0x47fa6.c) | `FUN_00047fa6` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47fd0](0x47fd0.c) | `FUN_00047fd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、d、FUN\_00057610，使用字符串 "UP"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48020](0x48020.c) | `FUN_00048020` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recvmsg、\_\_cmsg\_nxthdr、memset、FUN\_000229e0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x480e0](0x480e0.c) | `FUN_000480e0` | 内部函数：作为内部辅助例程执行数据处理；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48190](0x48190.c) | `FUN_00048190` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、interface、FUN\_00057558、FUN\_00047b32、FUN\_00047ba8，使用字符串 "nl80211: %u interface(s) remain at nl80211\_gl…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x481f0](0x481f0.c) | `FUN_000481f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4820e](0x4820e.c) | `FUN_0004820e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48272](0x48272.c) | `FUN_00048272` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_cb\_clone、nl\_socket\_get\_fd、setsockopt、nl\_send\_auto\_complete、nl\_geterror，使用字符串 "nl80211: nl\_send\_auto\_complete() failed: %s"，并访问全局量 LAB\_00047080\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x483d0](0x483d0.c) | `FUN_000483d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000229e0，使用字符串 "nl80211: RFKILL blocked"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x483f8](0x483f8.c) | `FUN_000483f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_socket\_alloc\_cb、FUN\_000337a0、callbacks、genl\_connect、netlink，使用字符串 "nl80211: Failed to allocate netlink callbacks…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48438](0x48438.c) | `FUN_00048438` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000483f8、FUN\_000337a0，使用字符串 "nl80211: Mgmt reporting already on! (nl\_mgmt=…"，并访问全局量 DAT\_0008671e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4846c](0x4846c.c) | `FUN_0004846c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_cb\_alloc、nl\_cb\_set、FUN\_000483f8、FUN\_00047b44、FUN\_000337a0，使用字符串 "connect"，并访问全局量 LAB\_00046dde\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48540](0x48540.c) | `FUN_00048540` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033848、nla\_put、FUN\_000337a0、nla\_put\_u16、rRK，使用字符串 "\* FILS ERP EMSKname/username"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x485e0](0x485e0.c) | `FUN_000485e0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nla\_put\_flag、FUN\_000337a0、nla\_put、nla\_put\_u32、nla\_put\_u8，使用字符串 "\* bssid=%02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 DAT\_0009c8af，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48b70](0x48b70.c) | `FUN_00048b70` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、\_\_errno\_location、strerror、FUN\_000337a0、snprintf，使用字符串 "nl80211: Failed to open %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48edc](0x48edc.c) | `FUN_00048edc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、genlmsg\_put、nla\_put\_string、nlmsg\_free、FUN\_00048272，使用字符串 "nl80211"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4915c](0x4915c.c) | `FUN_0004915c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00048edc、nl\_socket\_add\_membership、nl\_geterror、FUN\_000337a0、d，使用字符串 "scan"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x491c4](0x491c4.c) | `FUN_000491c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x491d8](0x491d8.c) | `FUN_000491d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、d、FUN\_00046ec8、realloc、memcpy，使用字符串 "nl80211: Add own interface ifindex %d (ifidx\_…"，并访问全局量 LAB\_00047770，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49294](0x49294.c) | `FUN_00049294` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、FUN\_00057dd0、FUN\_000491d8、\_\_errno\_location、strerror，使用字符串 "nl80211: Failed to add the bridge interface %…"，并访问全局量 LAB\_00049304，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4946c](0x4946c.c) | `FUN_0004946c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrlen、FUN\_000337a0、genlmsg\_attrdata，使用字符串 "nl80211: insufficient buffer space for reply"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x494c8](0x494c8.c) | `FUN_000494c8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x494d0](0x494d0.c) | `FUN_000494d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x494e2](0x494e2.c) | `FUN_000494e2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000494d0、FUN\_000338a0、FUN\_000337a0、FUN\_000337d8、malloc，使用字符串 "nl80211: External auth status: %u"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49608](0x49608.c) | `FUN_00049608` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4961a](0x4961a.c) | `FUN_0004961a` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x31c。 | 已确认（静态）、重点复核 | — |
| [0x4962c](0x4962c.c) | `FUN_0004962c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004961a、FUN\_00057cf8、FUN\_000337a0、memcmp、d，使用字符串 "nl80211: %s: failed to re-read MAC address"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x496f4](0x496f4.c) | `FUN_000496f4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1fc、0x1f6、0x1f0。 | 已确认（静态）、重点复核 | — |
| [0x4971e](0x4971e.c) | `FUN_0004971e` | 将调用转交给 FUN\_00048272。 | 已注释 | — |
| [0x4973c](0x4973c.c) | `FUN_0004973c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4975e](0x4975e.c) | `FUN_0004975e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004973c、FUN\_0004971e、nla\_put\_flag、nla\_put\_u16、FUN\_00048272，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x497fc](0x497fc.c) | `FUN_000497fc` | 将调用转交给 genlmsg\_put。 | 已注释 | — |
| [0x4981e](0x4981e.c) | `FUN_0004981e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000497fc、nla\_put\_u32、nlmsg\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4984e](0x4984e.c) | `FUN_0004984e` | 内部函数：作为内部辅助例程执行数据处理；调用 nlmsg\_alloc、FUN\_0004981e。 | 已确认（静态）、重点复核 | — |
| [0x4986e](0x4986e.c) | `FUN_0004986e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、NL80211\_CMD\_SET\_TX\_BITRATE\_MASK、FUN\_0004984e、nla\_nest\_start、nla\_put，使用字符串 "no NL80211\_TXRATE\_LEGACY constraint"，并访问全局量 DAT\_0009d000，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49930](0x49930.c) | `FUN_00049930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0004986e，使用字符串 "nl80211: Interface %s mode is for non-P2P, bu…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49ae8](0x49ae8.c) | `FUN_00049ae8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、nlmsg\_alloc、FUN\_000497fc、nla\_put\_u32、nlmsg\_free，使用字符串 "beacon\_set=1 "，并访问全局量 PTR\_s\_NO\_SCAN\_000a17dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a0bc](0x4a0bc.c) | `FUN_0004a0bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、FUN\_000497fc、nla\_put\_u64、nla\_put\_u32、nlmsg\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a10c](0x4a10c.c) | `FUN_0004a10c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a0bc、FUN\_0004971e，操作全局量 LAB\_000471a6\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a14c](0x4a14c.c) | `FUN_0004a14c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0004a10c、FUN\_000337a0、snprintf、FUN\_00048b70，使用字符串 "nl80211: Data frame filter flags=0x%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a220](0x4a220.c) | `FUN_0004a220` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a10c、FUN\_00057bb0、FUN\_0004a0bc、FUN\_0004971e、strerror，使用字符串 "Stop"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a338](0x4a338.c) | `FUN_0004a338` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032dd8、FUN\_00035714、FUN\_000337a0、x、FUN\_0004a0bc，使用字符串 "nl80211: Register frame type=0x%x (%s) nl\_han…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a420](0x4a420.c) | `FUN_0004a420` | 将调用转交给 FUN\_0004a338。 | 已注释 | — |
| [0x4a438](0x4a438.c) | `FUN_0004a438` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a420，操作全局量 DAT\_0009db5c、DAT\_0009d9c2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a518](0x4a518.c) | `FUN_0004a518` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000494d0、FUN\_000337a0、FUN\_00047ba8、FUN\_000483f8、FUN\_0004a338，使用字符串 "nl80211: Skip disabling of Probe Request repo…"，并访问全局量 DAT\_0009da8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a5d8](0x4a5d8.c) | `FUN_0004a5d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、AP、FUN\_0004a518、teardown、FUN\_000562c4，使用字符串 "nl80211: Teardown AP(%s) - device\_ap\_sme=%d u…"，并访问全局量 LAB\_0004a62c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a656](0x4a656.c) | `FUN_0004a656` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048438、FUN\_000337a0、FUN\_0004a338、FUN\_0004a420、FUN\_00047b98，使用字符串 "nl80211: Subscribe to mgmt frames with non-AP…"，并访问全局量 LAB\_0004a680，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a924](0x4a924.c) | `FUN_0004a924` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、strstr、FUN\_000494d0、FUN\_00047c2e、FUN\_0004a656，使用字符串 "nl80211: driver param=\\'%s\\'"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ab20](0x4ab20.c) | `FUN_0004ab20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、mode、FUN\_0004a0bc、nla\_put\_u8、FUN\_00057eb4，使用字符串 "Disable"，并访问全局量 LAB\_0004ac12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4acec](0x4acec.c) | `FUN_0004acec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00049608、FUN\_0004a0bc、nla\_put\_u8、nla\_put，使用字符串 "nl80211: add\_ts request: tsid=%u admitted\_tim…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4adac](0x4adac.c) | `FUN_0004adac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_000337d8、FUN\_0004a0bc、nla\_put\_u32、nla\_put\_flag，使用字符串 "nl80211: CMD\_FRAME freq=%u wait=%u no\_cck=%d …"，并访问全局量 LAB\_00047ea0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4af70](0x4af70.c) | `FUN_0004af70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、FUN\_000497fc、nlmsg\_append、FUN\_0004973c、FUN\_00048272，使用字符串 "nl80211: command failed err=%d"，并访问全局量 LAB\_0004b086，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b210](0x4b210.c) | `FUN_0004b210` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004a0bc、nla\_put\_u32、nlmsg\_free、FUN\_0004971e、FUN\_000337a0，使用字符串 "nl80211: Remain-on-channel cookie 0x%llx for …"，并访问全局量 LAB\_00047ea0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b2b8](0x4b2b8.c) | `FUN_0004b2b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0004a0bc、nla\_put\_u64、nlmsg\_free、FUN\_0004971e，使用字符串 "nl80211: Cancel TX frame wait: cookie=0x%llx"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b32c](0x4b32c.c) | `FUN_0004b32c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b2b8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b368](0x4b368.c) | `FUN_0004b368` | 将调用转交给 FUN\_0004984e。 | 已注释 | — |
| [0x4b372](0x4b372.c) | `FUN_0004b372` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、d、FUN\_0003380c、FUN\_0004b368、nla\_put，使用字符串 "%s: ifindex=%d (%s) alg=%d addr=%p key\_idx=%d…"，并访问全局量 LAB\_0004b3fc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4b970](0x4b970.c) | `FUN_0004b970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、d、FUN\_0004b368、FUN\_000478e0、nlmsg\_free，使用字符串 "nl80211: Set freq %d (ht\_enabled=%d, vht\_enab…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ba08](0x4ba08.c) | `FUN_0004ba08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004b368、FUN\_000337a0、params、nla\_put、FUN\_000337d8，使用字符串 "nl80211: Update connection params (ifindex=%d…"，并访问全局量 LAB\_0004bab6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4baec](0x4baec.c) | `FUN_0004baec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0004b368、FUN\_000337a0、FUN\_0004971e、FUN\_000229e0，使用字符串 "nl80211: Fetch survey data"，并访问全局量 LAB\_00047d74\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bb9c](0x4bb9c.c) | `FUN_0004bb9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、beacon、FUN\_00047bcc、FUN\_0004b368、FUN\_0004971e，使用字符串 "nl80211: Remove beacon (ifindex=%d)"。 | 已确认（静态）、重点复核 | — |
| [0x4bccc](0x4bccc.c) | `FUN_0004bccc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0004b368、FUN\_0004971e，使用字符串 "nl80211: Getting wowlan status"，并访问全局量 LAB\_000470f4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bf10](0x4bf10.c) | `FUN_0004bf10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、Connect、FUN\_0004b368、FUN\_000485e0、nla\_put\_u32，使用字符串 "nl80211: Connect (ifindex=%d)"，并访问全局量 LAB\_0004bfa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c084](0x4c084.c) | `FUN_0004c084` | 将调用转交给 FUN\_0004984e。 | 已注释 | — |
| [0x4c090](0x4c090.c) | `FUN_0004c090` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、AP、FUN\_0004a518、FUN\_00048438、FUN\_0004a338，使用字符串 "nl80211: Setup AP(%s) - device\_ap\_sme=%d use\_…"，并访问全局量 DAT\_000a1820，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c22c](0x4c22c.c) | `FUN_0004c22c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0004c084、nla\_put、nla\_put\_u16、nlmsg\_free，使用字符串 "nl80211: Updating DH IE peer: %02x:%02x:%02x:…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c2dc](0x4c2dc.c) | `FUN_0004c2dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、request、FUN\_0004c084、nla\_put\_u32、FUN\_000478e0，使用字符串 "nl80211: Channel switch request (cs\_count=%u …"，并访问全局量 DAT\_0009ab84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c4e8](0x4c4e8.c) | `FUN_0004c4e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0004c084、nla\_nest\_start、nla\_put、FUN\_000481f0，使用字符串 "nl80211: Set rekey offload"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c660](0x4c660.c) | `FUN_0004c660` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0004c084、nla\_nest\_start、nla\_put\_u32、nlmsg\_free，使用字符串 "nl80211: Signal monitor threshold=%d hysteres…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c6e0](0x4c6e0.c) | `FUN_0004c6e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、set\_sta\_vlan、FUN\_0004c084、nla\_put、nla\_put\_u16，使用字符串 "nl80211: %s\[%d\]: set\_sta\_vlan(%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c802](0x4c802.c) | `FUN_0004c802` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00046da0、FUN\_000337a0、set\_supp\_port、FUN\_0004c084、nla\_put，使用字符串 "nl80211: Skip set\_supp\_port(unauthorized) whi…"，并访问全局量 LAB\_0004c838，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c8ec](0x4c8ec.c) | `FUN_0004c8ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004c084、nla\_nest\_start、nla\_put\_u8、nla\_put\_u16、nla\_nest\_end，使用字符串 "nl80211: TX queue param set: queue=%d aifs=%d…"，并访问全局量 LAB\_0004c9c4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4c9e8](0x4c9e8.c) | `FUN_0004c9e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0004c084、nla\_put、nla\_put\_u16、nlmsg\_free，使用字符串 "nl80211: Set STA airtime weight - ifname=%s a…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ca84](0x4ca84.c) | `FUN_0004ca84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0004c084、nla\_put、nla\_nest\_start、nla\_put\_flag，使用字符串 "nl80211: Set STA flags - ifname=%s addr=%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cb8c](0x4cb8c.c) | `FUN_0004cb8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004c084、nla\_put、nlmsg\_free、FUN\_0004971e，操作全局量 LAB\_00048bf8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cbd4](0x4cbd4.c) | `FUN_0004cbd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0004cb8c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d0bc](0x4d0bc.c) | `FUN_0004d0bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004c084、nla\_put、nla\_put\_u8、nla\_put\_u16、FUN\_0004971e，使用字符串 "nl80211: sta\_remove -&gt; DEL\_STATION %s %02x:%0…"，并访问全局量 LAB\_0004d0da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d188](0x4d188.c) | `FUN_0004d188` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0004c084、nla\_put\_u16、nla\_put、nla\_put\_flag，使用字符串 "nl80211: Send over control port dest=%02x:%02…"，并访问全局量 LAB\_00047f44\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d27c](0x4d27c.c) | `FUN_0004d27c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004d188、FUN\_000342d6、memcpy、FUN\_00056558、FUN\_000337a0，使用字符串 "hapd\_send\_eapol - packet len: %lu - failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d4ac](0x4d4ac.c) | `FUN_0004d4ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004c084、nla\_put、nla\_put\_u32、nla\_put\_u8、FUN\_000481f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d574](0x4d574.c) | `FUN_0004d574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032f98、FUN\_000337a0、FUN\_0004d4ac、strerror、d，使用字符串 "nl80211: Delete PMKSA for cache id %02x%02x S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d5f4](0x4d5f4.c) | `FUN_0004d5f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032f98、FUN\_000337a0、FUN\_0004d4ac、strerror、d，使用字符串 "nl80211: Add PMKSA for cache id %02x%02x SSID…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d674](0x4d674.c) | `FUN_0004d674` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a0bc、FUN\_0004971e，操作全局量 LAB\_000471a6\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e3f0](0x4e3f0.c) | `FUN_0004e3f0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004b368、FUN\_0004971e、memcpy、strerror、FUN\_000337a0，使用字符串 "nl80211: Scan result fetch failed: ret=%d (%s…"，并访问全局量 LAB\_0004729c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e49c](0x4e49c.c) | `FUN_0004e49c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004b368、FUN\_0004971e、FUN\_000337a0、strerror、d，使用字符串 "nl80211: Operating frequency for the associat…"，并访问全局量 LAB\_0004729c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e558](0x4e558.c) | `FUN_0004e558` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035714、FUN\_000337a0、x、FUN\_00049608、FUN\_000494d0，使用字符串 "nl80211: send\_mlme - da=%02x:%02x:%02x:%02x:%…"，并访问全局量 LAB\_0004e65e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e83c](0x4e83c.c) | `FUN_0004e83c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004e558、FUN\_000337a0、FUN\_0004c084、nla\_put、nlmsg\_free，使用字符串 "nl80211\_send\_null\_frame: Failed to send poll …"，并访问全局量 LAB\_00047ea0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e958](0x4e958.c) | `FUN_0004e958` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000494d0、FUN\_000337a0、frame、FUN\_000342d6、memcpy，使用字符串 "nl80211: Send Action frame (ifindex=%d, freq=…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eabc](0x4eabc.c) | `FUN_0004eabc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e558、FUN\_0004d0bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4eb44](0x4eb44.c) | `FUN_0004eb44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000352e4、FUN\_0004eabc、FUN\_0004e558、FUN\_0004d0bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ec1c](0x4ec1c.c) | `FUN_0004ec1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004b368、nla\_put、nlmsg\_free、FUN\_0004971e，操作全局量 LAB\_00047420\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ec6c](0x4ec6c.c) | `FUN_0004ec6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b368、FUN\_0004971e，操作全局量 LAB\_00047214\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ed08](0x4ed08.c) | `FUN_0004ed08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004973c、FUN\_0004b368、nla\_put\_u16、nla\_put、nla\_put\_flag，使用字符串 "nl80211: MLME command failed: reason=%u ret=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4edc8](0x4edc8.c) | `FUN_0004edc8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、FUN\_000496f4、FUN\_0004ed08，使用字符串 "%s(reason\_code=%d)"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ee14](0x4ee14.c) | `FUN_0004ee14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000477d8、FUN\_0004984e、FUN\_0004971e、interface，使用字符串 "nl80211: Remove interface ifindex=%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ee88](0x4ee88.c) | `FUN_0004ee88` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、s、FUN\_0004ee14、FUN\_000477d8、FUN\_00057eb4，使用字符串 "nl80211: %s(type=%d ifname=%s) ifindex=%d add…"，并访问全局量 LAB\_0004efb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f03c](0x4f03c.c) | `FUN_0004f03c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown"，并访问全局量 DAT\_000a187c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f058](0x4f058.c) | `FUN_0004f058` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004f03c、FUN\_000337a0、d、FUN\_0004a0bc、nla\_put\_string，使用字符串 "nl80211: Create interface iftype %d (%s)"，并访问全局量 LAB\_0004f0c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f1ac](0x4f1ac.c) | `FUN_0004f1ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004f03c、FUN\_000337a0、d、FUN\_0004a0bc、nla\_put\_u32，使用字符串 "nl80211: Set mode ifindex %d iftype %d (%s)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f230](0x4f230.c) | `FUN_0004f230` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000494d0、FUN\_0004f1ac、FUN\_0004a10c、FUN\_000337a0、FUN\_0004a220，使用字符串 "nl80211: Interface already in requested mode …"，并访问全局量 LAB\_0004f2e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f500](0x4f500.c) | `FUN_0004f500` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f058、FUN\_000337a0、FUN\_00057d6c、FUN\_00057bb0、FUN\_0004ee14，使用字符串 "nl80211: Continue using existing interface %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f5f0](0x4f5f0.c) | `FUN_0004f5f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000337a0、FUN\_000342de、FUN\_00057eb4、\_\_errno\_location，使用字符串 "%s.sta%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f764](0x4f764.c) | `FUN_0004f764` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004f500、FUN\_000337a0、FUN\_00046da0、s、FUN\_00057cf8，使用字符串 "nl80211: Failed to create a P2P Device interf…"，并访问全局量 DAT\_000a1778，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4fa80](0x4fa80.c) | `FUN_0004fa80` | 将调用转交给 FUN\_0004f230。 | 已注释 | — |
| [0x4fa86](0x4fa86.c) | `FUN_0004fa86` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b368、FUN\_0004975e、FUN\_000337a0、strerror、d，使用字符串 "nl80211: Leave IBSS request sent successfully"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fae8](0x4fae8.c) | `FUN_0004fae8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000496f4、FUN\_0004fa86、FUN\_0004edc8、FUN\_000337a0、s，使用字符串 "%s(addr=%02x:%02x:%02x:%02x:%02x:%02x reason\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fb8e](0x4fb8e.c) | `FUN_0004fb8e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00049930、FUN\_000496f4、FUN\_0004fa80、FUN\_000337a0、Authenticate，使用字符串 "nl80211: Authenticate (ifindex=%d)"，并访问全局量 LAB\_0004fdc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50048](0x50048.c) | `FUN_00050048` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、memset、FUN\_00046da0、FUN\_0004fb8e，使用字符串 "nl80211: Try to authenticate again"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x500fa](0x500fa.c) | `FUN_000500fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000494d0、FUN\_0004fa80、FUN\_000337a0、FUN\_00057e44、\_\_errno\_location，使用字符串 "nl80211: Add AP interface %s back into the br…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5019a](0x5019a.c) | `FUN_0005019a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000494d0、FUN\_0004bb9c、FUN\_0004fa80，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x501de](0x501de.c) | `FUN_000501de` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00032478、close、FUN\_0004a518、FUN\_00057eb4，使用字符串 "nl80211: deinit ifname=%s disabled\_11b\_rates=…"，并访问全局量 LAB\_000475b0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50478](0x50478.c) | `FUN_00050478` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004a10c、FUN\_00057c8c、FUN\_00053348、FUN\_0004a924、FUN\_000337a0，使用字符串 "nl80211: interface %s in phy %s"，并访问全局量 LAB\_000471a6\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x507c8](0x507c8.c) | `FUN_000507c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、free、FUN\_000342de、FUN\_0004846c、FUN\_00050478，使用字符串 "nl80211: wifi status sockopt failed: %s"，并访问全局量 LAB\_0005089a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50b42](0x50b42.c) | `FUN_00050b42` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_0004915c、FUN\_000337a0、FUN\_00050478、FUN\_00046ec8，使用字符串 "nl80211: Update ifindex for a removed interfa…"，并访问全局量 LAB\_00050b86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50bfc](0x50bfc.c) | `FUN_00050bfc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、x、FUN\_00050b42、FUN\_000477d8、strcmp，使用字符串 "\[RUNNING\]"，并访问全局量 DAT\_000a0fab，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50df4](0x50df4.c) | `FUN_00050df4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、nla\_get\_u32、snprintf、FUN\_000337a0、x，使用字符串 "master=%u"，并访问全局量 LAB\_00050f42，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x511d4](0x511d4.c) | `FUN_000511d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00049930、FUN\_000337a0、group、FUN\_0004fa80、FUN\_0004b970，使用字符串 "nl80211: Setup AP operations for P2P group (G…"，并访问全局量 LAB\_00051404，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x515bc](0x515bc.c) | `FUN_000515bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0，使用字符串 "CTRL-EVENT-DRIVER-STATE HANGED"，并访问全局量 DAT\_000d02ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x515e0](0x515e0.c) | `FUN_000515e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342de、memset、ioctl、FUN\_000337a0、FUN\_000515bc，使用字符串 "%s: failed to issue private commands"，并访问全局量 DAT\_000d02ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51674](0x51674.c) | `FUN_00051674` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 builtin\_strncpy、FUN\_00033848、memcpy、snprintf、FUN\_000342de，使用字符串 "PNOSETUP S120"，并访问全局量 DAT\_000d02ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5181e](0x5181e.c) | `FUN_0005181e` | 内部函数：作为内部辅助例程执行数据处理；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "nl80211: No regulatory information available"，并访问全局量 PTR\_s\_DFS\_UNSET\_000a22bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51ddc](0x51ddc.c) | `FUN_00051ddc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、FUN\_000497fc、nlmsg\_free、FUN\_0004971e，操作全局量 LAB\_000517d8\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51e28](0x51e28.c) | `FUN_00051e28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51e44](0x51e44.c) | `FUN_00051e44` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_len、nla\_data，按多分支选择处理路径，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51f40](0x51f40.c) | `FUN_00051f40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "nl80211: Supported cipher %02x-%02x-%02x:%d"，并访问全局量 LAB\_0005263c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x52c8a](0x52c8a.c) | `FUN_00052c8a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "nl80211: No channel number found for frequenc…"，并访问全局量 LAB\_00052d08，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x53348](0x53348.c) | `FUN_00053348` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00051ddc、FUN\_0004a0bc、nla\_put\_flag、nlmsg\_free、FUN\_0004971e，使用字符串 "nl80211: Driver does not support authenticati…"，并访问全局量 LAB\_000534ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x536a4](0x536a4.c) | `FUN_000536a4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00051ddc、FUN\_0004a0bc、nla\_put\_flag、nlmsg\_free、FUN\_0004971e，使用字符串 "nl80211: Remove unsupported mode"，并访问全局量 LAB\_0005396a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53a40](0x53a40.c) | `FUN_00053a40` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_data、nla\_len、nla\_parse、nla\_get\_u32、FUN\_000337a0，使用字符串 "disabled"，并访问全局量 DAT\_000cfe0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53ac8](0x53ac8.c) | `FUN_00053ac8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_get\_u32、nla\_get\_u64、FUN\_000337a0、event、llx，使用字符串 "match"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53b84](0x53b84.c) | `FUN_00053b84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、nla\_data、FUN\_000229e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53bb8](0x53bb8.c) | `FUN_00053bb8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00050048、memset、nla\_data、nla\_len，使用字符串 "nl80211: Scan results for missing cfg80211 BS…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53d2c](0x53d2c.c) | `FUN_00053d2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、memcmp、FUN\_000496f4、memset、FUN\_000229e0，使用字符串 "nl80211: Deauthenticate event"，并访问全局量 LAB\_00053eb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53fa4](0x53fa4.c) | `FUN_00053fa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000229e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53fcc](0x53fcc.c) | `FUN_00053fcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_get\_u64、FUN\_000337a0、status、memset、FUN\_000229e0，使用字符串 "nl80211: Control port TX status (ack=%d), coo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54020](0x54020.c) | `FUN_00054020` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_data、FUN\_000337a0、FUN\_000494d0、memset、FUN\_000229e0，使用字符串 "nl80211: Delete station %02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x540a4](0x540a4.c) | `FUN_000540a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、nla\_get\_u32、FUN\_0004961a、FUN\_000494c8、memset，使用字符串 "started"，并访问全局量 LAB\_00054210，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5423c](0x5423c.c) | `FUN_0005423c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_data、FUN\_000337a0、FUN\_000494d0、memset、nla\_len，使用字符串 "nl80211: New station %02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x542f8](0x542f8.c) | `FUN_000542f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "NL80211\_CMD\_UNKNOWN"，并访问全局量 PTR\_s\_NL80211\_CMD\_UNSPEC\_000a4a10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x544d8](0x544d8.c) | `FUN_000544d8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nla\_len、nla\_data、FUN\_000337a0、memset、FUN\_000229e0，使用字符串 "nl80211: MLME event %d; timeout with %02x:%02…"，并访问全局量 LAB\_0005457a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x54e08](0x54e08.c) | `FUN_00054e08` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "NL80211\_CMD\_UNKNOWN"，并访问全局量 LAB\_00054e5c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x560d0](0x560d0.c) | `FUN_000560d0` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x56112](0x56112.c) | `FUN_00056112` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recv、\_\_errno\_location、strerror、FUN\_000337a0、FUN\_00057994，使用字符串 "nl80211: Monitor socket recv failed: %s"，并访问全局量 LAB\_00056140，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x562c4](0x562c4.c) | `FUN_000562c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0004ee14、FUN\_00032478、close，使用字符串 "nl80211: Remove monitor interface: refcount=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56328](0x56328.c) | `FUN_00056328` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、strncmp、snprintf、FUN\_0004f500、FUN\_00057bb0，使用字符串 "nl80211: Re-use existing monitor interface: r…"，并访问全局量 DAT\_000cff30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56558](0x56558.c) | `FUN_00056558` | 内部函数：作为内部辅助例程执行数据处理；调用 sendmsg、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "nl80211\_send\_monitor"，并访问全局量 DAT\_000a4f3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56610](0x56610.c) | `FUN_00056610` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0004a0bc、FUN\_0004971e、strerror、d，使用字符串 "nl80211: Abort scan"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x566b8](0x566b8.c) | `FUN_000566b8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004a0bc、FUN\_000337a0、nla\_nest\_start、FUN\_00032f98、nla\_put，使用字符串 "nl80211: Passive scan requested"，并访问全局量 LAB\_0005683a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56984](0x56984.c) | `FUN_00056984` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000342d6、FUN\_0004a0bc、FUN\_0004971e、FUN\_000337a0、FUN\_00083fde，使用字符串 "nl80211: Failed to receive consistent scan re…"，并访问全局量 LAB\_000569b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56b4c](0x56b4c.c) | `FUN_00056b4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，操作全局量 DAT\_000d006e、LAB\_00056c2a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56d84](0x56d84.c) | `FUN_00056d84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00056b4c、FUN\_000337a0、free，使用字符串 "\[assoc\]"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56df4](0x56df4.c) | `FUN_00056df4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、mismatch、FUN\_0004ed08，使用字符串 "nl80211: Clear possible state mismatch (%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56e84](0x56e84.c) | `FUN_00056e84` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000338a0、FUN\_000566b8、FUN\_000337a0、nla\_nest\_start、nla\_put，使用字符串 "nl80211: scan request"，并访问全局量 DAT\_0009d000，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57018](0x57018.c) | `FUN_00057018` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000338a0、FUN\_00051674、FUN\_000337a0、FUN\_000566b8、nla\_put\_u32，使用字符串 "nl80211: sched\_scan request"，并访问全局量 LAB\_00057126，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57430](0x57430.c) | `FUN_00057430` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0004a0bc、FUN\_0004971e，使用字符串 "nl80211: Scan result dump"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57474](0x57474.c) | `FUN_00057474` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00057498，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00057498） 按原厂 ELF（Thumb）反汇编至警告点：0x57498: 0x57490 mov ip, r5；0x57498 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5749e](0x5749e.c) | `FUN_0005749e` | 内部函数：作为内部辅助例程执行数据处理；调用 recvfrom、\_\_errno\_location、strerror、FUN\_000337a0、FUN\_00057474，使用字符串 "netlink: recvfrom failed: %s"，并访问全局量 LAB\_0005751e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57558](0x57558.c) | `FUN_00057558` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032478、close、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57580](0x57580.c) | `FUN_00057580` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、socket、\_\_errno\_location、strerror、bind，使用字符串 "netlink: Failed to open netlink socket: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57610](0x57610.c) | `FUN_00057610` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032fb8、FUN\_000337a0、d、send、\_\_errno\_location，使用字符串 "netlink: Operstate: ifindex=%d linkmode=%d (%…"，并访问全局量 DAT\_000d02f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5770c](0x5770c.c) | `FUN_0005770c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 read、\_\_errno\_location、strerror、FUN\_000337a0、d，使用字符串 "rfkill: Event read failed: %s"，并访问全局量 LAB\_00057780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x577c4](0x577c4.c) | `FUN_000577c4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000342d6、snprintf、realpath、open、fcntl，使用字符串 "/sys/class/net/%s/phy80211"，并访问全局量 LAB\_00057876，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57960](0x57960.c) | `FUN_00057960` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032478、close、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57988](0x57988.c) | `FUN_00057988` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57990](0x57990.c) | `FUN_00057990` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x57994](0x57994.c) | `FUN_00057994` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00057990，操作全局量 DAT\_000a5b50、LAB\_000579fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57a18](0x57a18.c) | `FUN_00057a18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00057990，操作全局量 LAB\_00057a22、LAB\_00057a50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57bb0](0x57bb0.c) | `FUN_00057bb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "DOWN"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57c8c](0x57c8c.c) | `FUN_00057c8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "Could not read interface %s flags: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57cf8](0x57cf8.c) | `FUN_00057cf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "%s: Invalid HW-addr family 0x%04x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57d6c](0x57d6c.c) | `FUN_00057d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "Could not set interface %s hwaddr: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57dd0](0x57dd0.c) | `FUN_00057dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "Could not add bridge %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57e0c](0x57e0c.c) | `FUN_00057e0c` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "Could not remove bridge %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57e44](0x57e44.c) | `FUN_00057e44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "Could not add interface %s into bridge %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57eb4](0x57eb4.c) | `FUN_00057eb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342de、ioctl、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "Could not remove interface %s from bridge %s:…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57f20](0x57f20.c) | `FUN_00057f20` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、readlink、strrchr、FUN\_000342de，使用字符串 "/sys/class/net/%s/brport/bridge"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57f74](0x57f74.c) | `FUN_00057f74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、readlink、strrchr、FUN\_000342de，使用字符串 "/sys/class/net/%s/master"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58120](0x58120.c) | `FUN_00058120` | 内部函数：作为内部辅助例程执行数据处理；调用 recvfrom、\_\_errno\_location、strerror、FUN\_000337a0、memcmp，使用字符串 "l2\_packet\_receive\_br - recvfrom: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x58266](0x58266.c) | `FUN_00058266` | 内部函数：作为内部辅助例程执行数据处理；调用 sendto、\_\_errno\_location、strerror、send、FUN\_000337a0，使用字符串 "l2\_packet\_send - sendto: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58300](0x58300.c) | `FUN_00058300` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_000342de、socket、\_\_errno\_location、strerror，使用字符串 "%s: socket(PF\_PACKET): %s"，并访问全局量 LAB\_00057fc8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5845c](0x5845c.c) | `FUN_0005845c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00058300、socket、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "%s: socket(PF\_PACKET-fd\_br\_rx): %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58578](0x58578.c) | `FUN_00058578` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032478、close、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x585aa](0x585aa.c) | `FUN_000585aa` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、\_\_errno\_location、strerror、FUN\_000337a0、FUN\_000342de，使用字符串 "%s: socket: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5866a](0x5866a.c) | `FUN_0005866a` | 内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "l2\_packet\_linux: setsockopt(SO\_ATTACH\_FILTER)…"，并访问全局量 PTR\_DAT\_000a5fe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58844](0x58844.c) | `FUN_00058844` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fb20、free、strcmp，使用字符串 "MD5"，并访问全局量 LAB\_0005876e\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x588b8](0x588b8.c) | `FUN_000588b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00070754、malloc、FUN\_00033632、FUN\_000337d8、FUN\_000337a0，使用字符串 "EXPORTER\_EAP\_TLS\_Key\_Material"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x589b4](0x589b4.c) | `FUN_000589b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、SSL\_get\_session、SSL\_CTX\_remove\_session，使用字符串 "Unknown?!"，并访问全局量 DAT\_000a6438，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58a0a](0x58a0a.c) | `FUN_00058a0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00070b14、FUN\_00072d90、FUN\_000730c8、FUN\_000744b0、FUN\_000337a0，使用字符串 "EAP-TLS: No success data in resumed session -…"，并访问全局量 LAB\_00058ab0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58b2c](0x58b2c.c) | `FUN_00058b2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00070728、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58b42](0x58b42.c) | `FUN_00058b42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00070664、FUN\_000337a0、FUN\_00058b2c，使用字符串 "EAP-TLS: Failed to initialize SSL."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58b8c](0x58b8c.c) | `FUN_00058b8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00070664、FUN\_000337a0、FUN\_00058b2c，使用字符串 "EAP-TLS: Failed to initialize SSL."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58cfc](0x58cfc.c) | `FUN_00058cfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fb20、free、strcmp，使用字符串 "TLS"，并访问全局量 LAB\_00058bd0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58d70](0x58d70.c) | `FUN_00058d70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fb20、free、strcmp，使用字符串 "WFA-UNAUTH-TLS"，并访问全局量 LAB\_00058bd0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58df6](0x58df6.c) | `FUN_00058df6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、version，使用字符串 "EAP-PEAP: peer ver=%d, own ver=%d; use versio…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58e3c](0x58e3c.c) | `FUN_00058e3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006fad4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58e80](0x58e80.c) | `FUN_00058e80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x58e8e](0x58e8e.c) | `FUN_00058e8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x58ea0](0x58ea0.c) | `FUN_00058ea0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、SSL\_get\_session、SSL\_CTX\_remove\_session，使用字符串 "Unknown?!"，并访问全局量 DAT\_000a702c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58ee8](0x58ee8.c) | `FUN_00058ee8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00070728、FUN\_00033dac、free、FUN\_00033632，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58f28](0x58f28.c) | `FUN_00058f28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_000337a0、FUN\_00070664、FUN\_00058ee8，使用字符串 "EAP-PEAP: forcing version %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58fa2](0x58fa2.c) | `FUN_00058fa2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00070754、FUN\_00034330、FUN\_00033632、FUN\_000337d8、FUN\_000337a0，使用字符串 "EXPORTER\_EAP\_TLS\_Key\_Material"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5901c](0x5901c.c) | `FUN_0005901c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00070754、FUN\_000337a0、memset、FUN\_000337d8、FUN\_00059ef0，使用字符串 "EXPORTER\_EAP\_TLS\_Key\_Material"，并访问全局量 DAT\_000a705c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59144](0x59144.c) | `FUN_00059144` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00058ea0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5916c](0x5916c.c) | `FUN_0005916c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00058ea0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x592a4](0x592a4.c) | `FUN_000592a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x592c0](0x592c0.c) | `FUN_000592c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_0003380c、FUN\_00070988、free、FUN\_000730c8，使用字符串 "EAP-PEAP: Encrypting Phase 2 data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59384](0x59384.c) | `FUN_00059384` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000730c8、FUN\_00033cfc、FUN\_00058e80、FUN\_00033de6、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x593f4](0x593f4.c) | `FUN_000593f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006f8f0、FUN\_000337a0、FUN\_000337d8、underrun、mismatch，使用字符串 "EAP-PEAP: Invalid EAP-TLV header"，并访问全局量 LAB\_00059418，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x59e7c](0x59e7c.c) | `FUN_00059e7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fb20、free、strcmp，操作全局量 DAT\_000a6fc2、LAB\_000599f0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59ef0](0x59ef0.c) | `FUN_00059ef0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000752fc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59fd4](0x59fd4.c) | `FUN_00059fd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00070754、malloc、FUN\_00033632、FUN\_000337d8、FUN\_000337a0，使用字符串 "EXPORTER\_EAP\_TLS\_Key\_Material"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5a0e8](0x5a0e8.c) | `FUN_0005a0e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006fad4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a134](0x5a134.c) | `FUN_0005a134` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、SSL\_get\_session、SSL\_CTX\_remove\_session，使用字符串 "Unknown?!"，并访问全局量 DAT\_000a8034，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a178](0x5a178.c) | `FUN_0005a178` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00070728、FUN\_00033dac、FUN\_00033632，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a1a8](0x5a1a8.c) | `FUN_0005a1a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00070664、FUN\_000337a0、FUN\_0005a178，使用字符串 "EAP-TTLS: Failed to initialize SSL."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a1f6](0x5a1f6.c) | `FUN_0005a1f6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00070b14、FUN\_00072d90、FUN\_000730c8、FUN\_000744b0、FUN\_000337a0，使用字符串 "EAP-TTLS: No success data in resumed session …"，并访问全局量 LAB\_0005a848\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a330](0x5a330.c) | `FUN_0005a330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003380c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a590](0x5a590.c) | `FUN_0005a590` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033cfc、FUN\_00033de6、memcpy、FUN\_00074410，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a600](0x5a600.c) | `FUN_0005a600` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0005a0e8、packet、frame、check，使用字符串 "EAP-TTLS/EAP: initializing Phase 2"，并访问全局量 LAB\_0005a62e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b0c0](0x5b0c0.c) | `FUN_0005b0c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f8f0、FUN\_000337a0，使用字符串 "EAP-MSCHAPV2: Invalid frame"，并访问全局量 LAB\_0005b0dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b12c](0x5b12c.c) | `FUN_0005b12c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x5b13a](0x5b13a.c) | `FUN_0005b13a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、FUN\_00034330、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b1f0](0x5b1f0.c) | `FUN_0005b1f0` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x5b208](0x5b208.c) | `FUN_0005b208` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00033632，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b55c](0x5b55c.c) | `FUN_0005b55c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f970、FUN\_00033de6、FUN\_0005b12c、FUN\_00032de6、FUN\_0005b1f0，使用字符串 "OK"，并访问全局量 LAB\_0005b692，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b704](0x5b704.c) | `FUN_0005b704` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fb20、free、strcmp，使用字符串 "MSCHAPV2"，并访问全局量 LAB\_0005b222\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b77c](0x5b77c.c) | `FUN_0005b77c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f8f0、FUN\_00033856、FUN\_00034316、FUN\_000337a0，使用字符串 "EAP-GTC: Response"，并访问全局量 LAB\_0005b7b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b88c](0x5b88c.c) | `FUN_0005b88c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fb20、free、strcmp，操作全局量 DAT\_000a86a7、LAB\_0005b7f6\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5b8e8](0x5b8e8.c) | `FUN_0005b8e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x5b8f6](0x5b8f6.c) | `FUN_0005b8f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x5b908](0x5b908.c) | `FUN_0005b908` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b934](0x5b934.c) | `FUN_0005b934` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b942](0x5b942.c) | `FUN_0005b942` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5b96a](0x5b96a.c) | `FUN_0005b96a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b986](0x5b986.c) | `FUN_0005b986` | 将调用转交给 FUN\_0005b96a。 | 已注释 | — |
| [0x5b98c](0x5b98c.c) | `FUN_0005b98c` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x5b9a4](0x5b9a4.c) | `FUN_0005b9a4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00033cfc、FUN\_00078ef0、FUN\_00078e40、FUN\_00078f3a，使用字符串 "wi-fi\_tech"，并访问全局量 LAB\_0005ba3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5ba88](0x5ba88.c) | `FUN_0005ba88` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00032dd8、FUN\_00078e40、FUN\_00033606、FUN\_00078e50，使用字符串 "psk\_hex"，并访问全局量 DAT\_000a86fd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bae0](0x5bae0.c) | `FUN_0005bae0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000762e0、FUN\_00033dac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5baf8](0x5baf8.c) | `FUN_0005baf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076348、FUN\_00033dac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5bb26](0x5bb26.c) | `FUN_0005bb26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000763b0、FUN\_00074856、FUN\_00033dac、FUN\_0007860c、FUN\_000337a0，使用字符串 "DPP: Failed to extract C-sign-key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5bb90](0x5bb90.c) | `FUN_0005bb90` | 将调用转交给 FUN\_000338a0。 | 已注释 | — |
| [0x5bba0](0x5bba0.c) | `FUN_0005bba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_0005b8e8、FUN\_00033de6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5bbee](0x5bbee.c) | `FUN_0005bbee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5bc26](0x5bc26.c) | `FUN_0005bc26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、octets，使用字符串 "DPP: Unexpected octets (%d) after the last at…"，并访问全局量 LAB\_0005bc78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bcb0](0x5bcb0.c) | `FUN_0005bcb0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 free、EVP\_PKEY\_free、FUN\_00033614，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5bcea](0x5bcea.c) | `FUN_0005bcea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005bcb0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5bd5c](0x5bd5c.c) | `FUN_0005bd5c` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN\_00035340、FUN\_000337a0、channel，使用字符串 "DPP: URI channel-list: opclass=%d channel=%d …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5be4c](0x5be4c.c) | `FUN_0005be4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032bde、FUN\_000337a0，使用字符串 "DPP: Invalid URI mac"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5be98](0x5be98.c) | `FUN_0005be98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、malloc、memcpy、FUN\_000337a0，使用字符串 "DPP: URI(information): %s"，并访问全局量 LAB\_0005bea0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bf08](0x5bf08.c) | `FUN_0005bf08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "DPP: Unknown URI version"，并访问全局量 DAT\_000d01c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bf58](0x5bf58.c) | `FUN_0005bf58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00033848、strncmp、strchr、FUN\_000342d6，使用字符串 "DPP: URI"，并访问全局量 LAB\_0005c018，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c0e0](0x5c0e0.c) | `FUN_0005c0e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0005b8f6、FUN\_0005b8e8，使用字符串 "DPP: Status %d"。 | 已确认（静态）、重点复核 | — |
| [0x5c114](0x5c114.c) | `FUN_0005c114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0005b8f6、FUN\_0005b96a，使用字符串 "DPP: R-Bootstrap Key Hash"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c148](0x5c148.c) | `FUN_0005c148` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、FUN\_0005b908、snprintf，使用字符串 "DPP: Peer channel %u MHz not supported"，并访问全局量 LAB\_0005c158，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c340](0x5c340.c) | `FUN_0005c340` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf、free、malloc，使用字符串 "M:%02x%02x%02x%02x%02x%02x;"，并访问全局量 DAT\_000d01c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c458](0x5c458.c) | `FUN_0005c458` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c472](0x5c472.c) | `FUN_0005c472` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005b8e8、FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x5c4c4](0x5c4c4.c) | `FUN_0005c4c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005b8f6、FUN\_0005b986，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c4dc](0x5c4dc.c) | `FUN_0005c4dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00077f5c、FUN\_000337d8、strlen、FUN\_00033848，使用字符串 "DPP: Build configuration request"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c6ec](0x5c6ec.c) | `FUN_0005c6ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、strlen、FUN\_000332a4、FUN\_000785f4、FUN\_00033cfc，使用字符串 "DPP: TESTING - invalid Config Attr"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c88c](0x5c88c.c) | `FUN_0005c88c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c8a0](0x5c8a0.c) | `FUN_0005c8a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00078d70、FUN\_0005c88c、strlen、FUN\_00032c2a，使用字符串 "DPP: Legacy akm=psk credential"，并访问全局量 DAT\_000a86fd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c99c](0x5c99c.c) | `FUN_0005c99c` | 返回表达式 param\_1 - 2U &lt; 3 的值。 | 已注释 | — |
| [0x5c9a8](0x5c9a8.c) | `FUN_0005c9a8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c9c4](0x5c9c4.c) | `FUN_0005c9c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005c88c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c9f2](0x5c9f2.c) | `FUN_0005c9f2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033614、free、FUN\_00033632，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ca18](0x5ca18.c) | `FUN_0005ca18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_0005c9f2、strchr、strlen、FUN\_0005b942，使用字符串 "psk-sae"，并访问全局量 LAB\_0005cad6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5cb08](0x5cb08.c) | `FUN_0005cb08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、FUN\_0005ca18、builtin\_strncpy、strchr、strlen，使用字符串 "conf=sta-"，并访问全局量 LAB\_0005cb8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5cd44](0x5cd44.c) | `FUN_0005cd44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、strstr、atoi、FUN\_0005cb08、malloc，使用字符串 "DPP: Set configurator parameters: %s"，并访问全局量 LAB\_0005cd8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5cec4](0x5cec4.c) | `FUN_0005cec4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0005c9f2、EVP\_PKEY\_free、FUN\_00033dac、free、FUN\_0006240a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d006](0x5d006.c) | `FUN_0005d006` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000763b0、FUN\_00078ef0、FUN\_00078e40、FUN\_00078f3a、FUN\_00078e94，操作全局量 DAT\_000a8fbc、LAB\_00092e7e\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d0b8](0x5d0b8.c) | `FUN_0005d0b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00078d70、FUN\_000337a0、strcmp、FUN\_000634c8、FUN\_00078da0，使用字符串 "DPP: No kty in JWK"，并访问全局量 DAT\_000a8fbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d1f8](0x5d1f8.c) | `FUN_0005d1f8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、\_\_isoc99\_sscanf、FUN\_00034000、FUN\_000337a0、designator，使用字符串 "DPP: Too short timestamp - assume expired key"，并访问全局量 DAT\_000a9105，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d324](0x5d324.c) | `FUN_0005d324` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0005c88c、FUN\_000337a0、FUN\_0005c8a0、FUN\_00078d70、FUN\_0005d0b8，使用字符串 "DPP: Legacy credential included in Connector …"，并访问全局量 LAB\_0005d3ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d660](0x5d660.c) | `FUN_0005d660` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00078802、FUN\_00078d70、strcmp、FUN\_000337a0、FUN\_00078da0，使用字符串 "wi-fi\_tech"，并访问全局量 LAB\_0005d680，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5dbac](0x5dbac.c) | `FUN_0005dbac` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_DAT\_000aa990、DAT\_0009d143，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dbc8](0x5dbc8.c) | `FUN_0005dbc8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_s\_506F9A02\_000aa9ac、DAT\_0009d143，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e01c](0x5e01c.c) | `FUN_0005e01c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、strlen、FUN\_00033e54、Enrollee、FUN\_0005c9a8，使用字符串 "DPP: Testing - Config Object override"，并访问全局量 LAB\_0005e054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e158](0x5e158.c) | `FUN_0005e158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00062436、FUN\_0005e01c、FUN\_00033848、strlen、FUN\_00033cfc，使用字符串 "DPP: configurationObject JSON"，并访问全局量 LAB\_0005e186，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e554](0x5e554.c) | `FUN_0005e554` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005bc26、FUN\_0005bb90、FUN\_0005bbee、FUN\_000337d8、malloc，使用字符串 "Invalid attribute in config response"，并访问全局量 LAB\_0005e570，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e810](0x5e810.c) | `FUN_0005e810` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005bbee、FUN\_0005bb90、FUN\_000337d8、malloc、FUN\_00076c2a，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_0005e848，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e9b4](0x5e9b4.c) | `FUN_0005e9b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_0005bba0、FUN\_0005c0e0、FUN\_0005b8f6、FUN\_0005b96a，使用字符串 "DDP: AES-SIV AD\[0\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5eab8](0x5eab8.c) | `FUN_0005eab8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005bbee、FUN\_0005bb90、FUN\_000337d8、malloc、FUN\_00076c2a，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_0005eb00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5ed1c](0x5ed1c.c) | `FUN_0005ed1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00078ef0、FUN\_00078e30、FUN\_00078f3a、FUN\_00078e94，使用字符串 "result"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5eee0](0x5eee0.c) | `FUN_0005eee0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ef10](0x5ef10.c) | `FUN_0005ef10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005eee0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ef8a](0x5ef8a.c) | `FUN_0005ef8a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006348c、FUN\_00063714、FUN\_0005baf8、FUN\_0005bae0，使用字符串 "DPP: No configurator specified"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f03c](0x5f03c.c) | `FUN_0005f03c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00078d70、FUN\_000337a0、strcmp，使用字符串 "groups"，并访问全局量 LAB\_0005f088，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f19c](0x5f19c.c) | `FUN_0005f19c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、dot、FUN\_0007862c、FUN\_000337a0、FUN\_00078802，使用字符串 "DPP: Own connector is missing the first dot (…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f208](0x5f208.c) | `FUN_0005f208` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN\_00063748、FUN\_000337a0、FUN\_0005f19c、FUN\_00064004，使用字符串 "DPP: Failed to parse own netAccessKey"，并访问全局量 LAB\_0005f252，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f3fc](0x5f3fc.c) | `FUN_0005f3fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f416](0x5f416.c) | `FUN_0005f416` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、FUN\_0005bc26、FUN\_0005bb90、FUN\_0005bbee、FUN\_000337d8，使用字符串 "DPP: TESTING - stop at Config Request"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f8a4](0x5f8a4.c) | `FUN_0005f8a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005bf58、FUN\_0005f3fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f8d6](0x5f8d6.c) | `FUN_0005f8d6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005bf58、FUN\_0005f3fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f908](0x5f908.c) | `FUN_0005f908` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、strstr、FUN\_000335c2、FUN\_00063ae0、FUN\_0005bd5c，使用字符串 "type=qrcode"，并访问全局量 LAB\_0005fa0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fa80](0x5fa80.c) | `FUN_0005fa80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5fa9a](0x5fa9a.c) | `FUN_0005fa9a` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN\_0005bcea，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5facc](0x5facc.c) | `FUN_0005facc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005fa80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5fad8](0x5fad8.c) | `FUN_0005fad8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0005fa80、FUN\_00032dd8、snprintf，使用字符串 "??"，并访问全局量 DAT\_000aa978，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fb88](0x5fb88.c) | `FUN_0005fb88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005fa80、FUN\_00033614、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5fbc0](0x5fbc0.c) | `FUN_0005fbc0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000337a0，使用字符串 "DPP: Found matching own bootstrapping informa…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5fc44](0x5fc44.c) | `FUN_0005fc44` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fc76](0x5fc76.c) | `FUN_0005fc76` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、EVP\_PKEY\_free、FUN\_00063ae0、FUN\_0005c340、FUN\_0005bcb0，使用字符串 "DPP: Update own bootstrapping key to match pe…"，并访问全局量 LAB\_0005fcae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fdc0](0x5fdc0.c) | `FUN_0005fdc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000335c2、strlen、malloc、FUN\_00032c2a、FUN\_000342d6，使用字符串 "curve="，并访问全局量 LAB\_0005fef6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5ff48](0x5ff48.c) | `FUN_0005ff48` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN\_0005ef10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ff78](0x5ff78.c) | `FUN_0005ff78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076348、FUN\_00032dd8、FUN\_00033dca，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ffa4](0x5ffa4.c) | `FUN_0005ffa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076698、FUN\_000634f4、FUN\_000342d6、FUN\_0005bb26、FUN\_0005eee0，使用字符串 "DPP: Unsupported group in c-sign-key"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x60050](0x60050.c) | `FUN_00060050` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6007c](0x6007c.c) | `FUN_0006007c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x600b0](0x600b0.c) | `FUN_000600b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005bcea、FUN\_0005ef10、FUN\_00069e18、FUN\_00069e32、FUN\_00069d5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x600dc](0x600dc.c) | `FUN_000600dc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x600ee](0x600ee.c) | `FUN_000600ee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0005bba0、FUN\_0005c114、FUN\_0005b934，使用字符串 "DPP: Build Presence Announcement frame"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60124](0x60124.c) | `FUN_00060124` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032dd8、FUN\_000338a0，使用字符串 "DPP-CHIRP-RX id=%d src=%02x:%02x:%02x:%02x:%0…"。 | 已确认（静态）、重点复核 | — |
| [0x60174](0x60174.c) | `FUN_00060174` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x601dc](0x601dc.c) | `FUN_000601dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x601ee](0x601ee.c) | `FUN_000601ee` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x60206](0x60206.c) | `FUN_00060206` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000601dc、FUN\_000601ee，使用字符串 "DPP: I-Bootstrap Key Hash"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6023c](0x6023c.c) | `FUN_0006023c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60250](0x60250.c) | `FUN_00060250` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0005bba0、FUN\_00033de6、FUN\_0005c0e0、FUN\_0005c114，使用字符串 "DPP: Build Authentication Confirmation"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60558](0x60558.c) | `FUN_00060558` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005bba0、FUN\_00033de6、FUN\_0005c0e0、FUN\_0005c114、FUN\_00060206，使用字符串 "DPP: TESTING - no Wrapped Data"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60844](0x60844.c) | `FUN_00060844` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_00077f5c、memcpy、FUN\_000337d8、EVP\_PKEY\_free，使用字符串 "DPP: Build Authentication Response"，并访问全局量 DAT\_000d02f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60bd4](0x60bd4.c) | `FUN_00060bd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00060558、FUN\_00033dac，使用字符串 "DPP: Build Authentication Response"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60d24](0x60d24.c) | `FUN_00060d24` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_0005bbee、FUN\_000338a0、FUN\_000337d8、FUN\_0005c458，使用字符串 "DPP: TESTING - stop at Authentication Request"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x611ec](0x611ec.c) | `FUN_000611ec` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、FUN\_000337a0、FUN\_00060844，使用字符串 "DPP: New scanned QR Code has matching public …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6124c](0x6124c.c) | `FUN_0006124c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005c458、FUN\_0005cd44、FUN\_000342d6、FUN\_00063ae0、FUN\_0005c340，使用字符串 "DPP: Auto-generated own bootstrapping key inf…"，并访问全局量 LAB\_000612e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x617cc](0x617cc.c) | `FUN_000617cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_0005bb90、FUN\_0005bbee、FUN\_000337d8、memcmp，使用字符串 "DPP: TESTING - stop at Authentication Respons…"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62008](0x62008.c) | `FUN_00062008` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0005bb90、FUN\_0005bbee、FUN\_000337d8、memcmp，使用字符串 "DPP: TESTING - stop at Authentication Confirm"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x623e0](0x623e0.c) | `FUN_000623e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x623fc](0x623fc.c) | `FUN_000623fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6240a](0x6240a.c) | `FUN_0006240a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、FUN\_00033614、free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x62436](0x62436.c) | `FUN_00062436` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033cfc、FUN\_00033dac、FUN\_00033de6、FUN\_00034118，使用字符串 "DPP: No Configurator instance selected for th…"，并访问全局量 LAB\_00062446，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x62a04](0x62a04.c) | `FUN_00062a04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337d8、FUN\_00077a18、FUN\_000779b8、FUN\_0007761c、SET，使用字符串 "DPP: DPPEnvelopedData"，并访问全局量 LAB\_00062a58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x633f0](0x633f0.c) | `FUN_000633f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075370、FUN\_000753b8、FUN\_00075400，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6342a](0x6342a.c) | `FUN_0006342a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074856、FUN\_00074874、FUN\_00074892，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63464](0x63464.c) | `FUN_00063464` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003380c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63478](0x63478.c) | `FUN_00063478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6348c](0x6348c.c) | `FUN_0006348c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000ad5d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x634c8](0x634c8.c) | `FUN_000634c8` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000ad5d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x634f4](0x634f4.c) | `FUN_000634f4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000ad5d0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x63518](0x63518.c) | `FUN_00063518` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076720、FUN\_00076348、FUN\_000762e0、FUN\_00063464、FUN\_00033dca，使用字符串 "DPP: EC\_PUBKEY"，并访问全局量 LAB\_00063538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6355c](0x6355c.c) | `FUN_0006355c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000770f8、FUN\_000771c8、FUN\_00077298，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x635ce](0x635ce.c) | `FUN_000635ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075344、FUN\_0007538c、FUN\_000753d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63610](0x63610.c) | `FUN_00063610` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000635ce、memcpy、FUN\_000633f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x636e0](0x636e0.c) | `FUN_000636e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076698、FUN\_00075ff0、FUN\_000337a0，使用字符串 "DPP: Could not get EC group"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63714](0x63714.c) | `FUN_00063714` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00076204、FUN\_00063518，使用字符串 "DPP: Generating a keypair"，并访问全局量 DAT\_000d02dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63748](0x63748.c) | `FUN_00063748` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00075f4a、FUN\_000337a0、FUN\_00076698、EVP\_PKEY\_free、FUN\_000634f4，使用字符串 "DPP: Failed to parse private key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x637a0](0x637a0.c) | `FUN_000637a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000633f0、FUN\_0003380c、Extract、FUN\_0006355c，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM=M.x)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x63820](0x63820.c) | `FUN_00063820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000633f0、FUN\_0003380c、Extract、FUN\_0006355c，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM=N.x)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x638a0](0x638a0.c) | `FUN_000638a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、memcpy、FUN\_000635ce、FUN\_0003380c、Extract，使用字符串 "DPP: Mx/Nx not available - cannot derive ke"，并访问全局量 LAB\_000638c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63988](0x63988.c) | `FUN_00063988` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00076698、FUN\_00075ef8、FUN\_000337a0、crypto\_ecdh\_init2、FUN\_000763b0，使用字符串 "DPP: crypto\_ecdh\_init2() failed"，并访问全局量 LAB\_000639d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63a28](0x63a28.c) | `FUN_00063a28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074856、FUN\_000337d8、hash，使用字符串 "DPP: Public key hash"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63a98](0x63a98.c) | `FUN_00063a98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000762e0、FUN\_00063478、key、FUN\_00063a28、FUN\_000337a0，使用字符串 "DPP: Compressed public key (DER)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63ae0](0x63ae0.c) | `FUN_00063ae0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006348c、FUN\_000337a0、FUN\_00063714、FUN\_00063748、FUN\_000762e0，使用字符串 "DPP: Unsupported curve: %s"，并访问全局量 LAB\_00063b4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63ba8](0x63ba8.c) | `FUN_00063ba8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00063a28、FUN\_00075fac、FUN\_00076698、FUN\_000634f4、FUN\_000337a0，使用字符串 "DPP: Failed to hash public key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63c14](0x63c14.c) | `FUN_00063c14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00076698、FUN\_000634f4、FUN\_000337a0、strchr、dot，使用字符串 "DPP: C-sign-key group: %s"，并访问全局量 LAB\_00063ff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64004](0x64004.c) | `FUN_00064004` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00075fac、FUN\_000337a0、FUN\_00033848、malloc、memcpy，使用字符串 "DPP: Failed to parse local C-sign-key informa…"，并访问全局量 LAB\_00064058，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64074](0x64074.c) | `FUN_00064074` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000763b0、FUN\_000337a0、FUN\_000337d8、FUN\_0006342a、FUN\_00033dac，使用字符串 "DPP: R-auth hash components"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64208](0x64208.c) | `FUN_00064208` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000763b0、FUN\_000337a0、FUN\_000337d8、FUN\_0006342a、FUN\_00033dac，使用字符串 "DPP: I-auth hash components"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64394](0x64394.c) | `FUN_00064394` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076698、FUN\_00075798、FUN\_00075870、FUN\_00076450、FUN\_00076462，使用字符串 "DPP: L.x"，并访问全局量 LAB\_00064462，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64498](0x64498.c) | `FUN_00064498` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076698、FUN\_00075798、FUN\_00076450、FUN\_00076462、FUN\_00075834，使用字符串 "DPP: L.x"，并访问全局量 LAB\_0006455e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64594](0x64594.c) | `FUN_00064594` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000633f0、FUN\_0003380c、Extract、FUN\_0006355c，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM=N.x)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64614](0x64614.c) | `FUN_00064614` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000763b0、memcmp、FUN\_000337d8、FUN\_00074856、FUN\_00033dac，使用字符串 "DPP: PMKID hash payload 1"，并访问全局量 LAB\_00064638，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x646f4](0x646f4.c) | `FUN_000646f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、strlen、FUN\_00033856、FUN\_0006342a、FUN\_0003380c，使用字符串 "DPP: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 UNK\_000ad750，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x648c0](0x648c0.c) | `FUN_000648c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、strlen、FUN\_00033856、FUN\_0006342a、FUN\_0003380c，使用字符串 "DPP: MAC-Responder: %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 UNK\_000ada38，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x64a8c](0x64a8c.c) | `FUN_00064a8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000633f0、FUN\_0003380c、Extract、strlen，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64be8](0x64be8.c) | `FUN_00064be8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00063748、FUN\_0005bb90、FUN\_0005d0b8、FUN\_00063518、FUN\_000337a0，使用字符串 "Failed to parse own netAccessKey"，并访问全局量 LAB\_00064c40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64e28](0x64e28.c) | `FUN_00064e28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000636e0、FUN\_0005bb90、FUN\_00063518、Peer、EVP\_PKEY\_free，使用字符串 "Invalid Responder Protocol Key"，并访问全局量 LAB\_00064e4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6501c](0x6501c.c) | `FUN_0006501c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033cfc、FUN\_00078ef0、FUN\_00078e40、FUN\_00078f3a、FUN\_00078f10，使用字符串 "dppCon"，并访问全局量 DAT\_000aca61，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x651f4](0x651f4.c) | `FUN_000651f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075bfc、FUN\_00033eb0、FUN\_00063464、FUN\_000337a0，使用字符串 "DPP: DH shared secret"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65250](0x65250.c) | `FUN_00065250` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00075e04、FUN\_00033dac、FUN\_00033dca、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65274](0x65274.c) | `FUN_00065274` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000342d6、FUN\_00063748、FUN\_000337a0、EVP\_PKEY\_free、FUN\_00075e22，使用字符串 "DPP: Failed to parse own netAccessKey"，并访问全局量 LAB\_0006529c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6534c](0x6534c.c) | `FUN_0006534c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00076348、FUN\_00033dac、X509\_REQ\_new、FUN\_000768a2、FUN\_000768b2，使用字符串 "CSR challengePassword"，并访问全局量 LAB\_000653ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65468](0x65468.c) | `FUN_00065468` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00076868、FUN\_000337a0、FUN\_00076926、FUN\_00078624、FUN\_0003380c，使用字符串 "DPP: CSR invalid or invalid signature"，并访问全局量 LAB\_0006548a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6556c](0x6556c.c) | `FUN_0006556c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00075fac、FUN\_00076698、FUN\_00075798、FUN\_00075834、BN\_new，使用字符串 "DPP: Generated random point E-id"，并访问全局量 LAB\_0006560c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65654](0x65654.c) | `FUN_00065654` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00076450、FUN\_00075834、BN\_new、FUN\_00075870、FUN\_0007587c，使用字符串 "DPP: Generated A-NONCE"，并访问全局量 LAB\_00065718，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65778](0x65778.c) | `FUN_00065778` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076698、FUN\_00075798、FUN\_00076462、FUN\_00076450、FUN\_00075834，使用字符串 "DPP: Decrypted E-id"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x65818](0x65818.c) | `FUN_00065818` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00075798、FUN\_00033de6、FUN\_00076204、FUN\_00076450、FUN\_000758a8，操作全局量 LAB\_00065896，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x658ba](0x658ba.c) | `FUN_000658ba` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000342d6、memcpy、strchr、FUN\_000337a0，使用字符串 "DPP: Original base64url encoded signature: %s"，并访问全局量 LAB\_00065982，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x659a0](0x659a0.c) | `FUN_000659a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x659be](0x659be.c) | `FUN_000659be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x659d0](0x659d0.c) | `FUN_000659d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x659ec](0x659ec.c) | `FUN_000659ec` | 将调用转交给 FUN\_000338a0。 | 已注释 | — |
| [0x659fc](0x659fc.c) | `FUN_000659fc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、FUN\_000337a0，使用字符串 "DPP: No PKEX code identifier received, but ex…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x65a44](0x65a44.c) | `FUN_00065a44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0005bba0、FUN\_000337a0、FUN\_0005c0e0、FUN\_000659be，使用字符串 "DPP: TESTING - no Status"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65bb8](0x65bb8.c) | `FUN_00065bb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_000659a0、FUN\_0005bbee、FUN\_000659ec、FUN\_000338a0，使用字符串 "DPP: TESTING - stop at PKEX Exchange Response"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66278](0x66278.c) | `FUN_00066278` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0005bbee、FUN\_000659ec、FUN\_000337d8、malloc，使用字符串 "DPP: TESTING - stop at PKEX CR Request"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66870](0x66870.c) | `FUN_00066870` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0005bbee、FUN\_000659ec、FUN\_000337d8、malloc，使用字符串 "DPP: TESTING - stop at PKEX CR Response"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66b6c](0x66b6c.c) | `FUN_00066b6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 free、EVP\_PKEY\_free、FUN\_00033dac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66bae](0x66bae.c) | `FUN_00066bae` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000659a0、FUN\_000337a0、FUN\_000342d6、strdup、FUN\_000646f4，使用字符串 "DPP: TESTING - own\_mac override %02x:%02x:%02…"，并访问全局量 DAT\_000d0306，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66e94](0x66e94.c) | `FUN_00066e94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000338a0、FUN\_0005bbee、FUN\_000337a0、FUN\_000659a0、FUN\_000659fc，使用字符串 "DPP-FAIL PKEX counter t limit reached - ignor…"，并访问全局量 LAB\_00066ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x673fc](0x673fc.c) | `FUN_000673fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_0005f3fc、FUN\_00063a98、FUN\_0005bcb0、FUN\_00066b6c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67478](0x67478.c) | `FUN_00067478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x6748a](0x6748a.c) | `FUN_0006748a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x67498](0x67498.c) | `FUN_00067498` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x674b4](0x674b4.c) | `FUN_000674b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x674c8](0x674c8.c) | `FUN_000674c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_00063748、FUN\_00075fac、FUN\_000763b0、EVP\_PKEY\_free，使用字符串 "DPP: Build Reconfig Announcement frame"，并访问全局量 LAB\_000674fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6767c](0x6767c.c) | `FUN_0006767c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000634f4、FUN\_000337a0、FUN\_000337d8、FUN\_000636e0、FUN\_00063518，使用字符串 "DPP: Unsupported group %u - cannot reconfigur…"，并访问全局量 LAB\_000676dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67988](0x67988.c) | `FUN_00067988` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005bbee、FUN\_000337a0、FUN\_00033848、FUN\_000337d8、FUN\_00064004，使用字符串 "DPP: Peer did not include Transaction ID"，并访问全局量 LAB\_000679be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67db0](0x67db0.c) | `FUN_00067db0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00067478、FUN\_0006748a、FUN\_00067498、FUN\_0005bba0，使用字符串 "DDP: AES-SIV AD\[0\]"，并访问全局量 LAB\_00067f10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67f2c](0x67f2c.c) | `FUN_00067f2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005bbee、FUN\_0005bb90、FUN\_000337d8、FUN\_000337a0、FUN\_00033848，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_00067f6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x682ac](0x682ac.c) | `FUN_000682ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005bbee、FUN\_000337d8、FUN\_000337a0、malloc、FUN\_00076c2a，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 DAT\_000d01c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68530](0x68530.c) | `FUN_00068530` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6854e](0x6854e.c) | `FUN_0006854e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x68568](0x68568.c) | `FUN_00068568` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x68576](0x68576.c) | `FUN_00068576` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x68588](0x68588.c) | `FUN_00068588` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68596](0x68596.c) | `FUN_00068596` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0003241c、close、FUN\_00032538、FUN\_00033dac，使用字符串 "DPP: Close Controller socket %d"，并访问全局量 LAB\_00068cc8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6861c](0x6861c.c) | `FUN_0006861c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00068596，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6862c](0x6862c.c) | `FUN_0006862c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006861c，使用字符串 "DPP: Timeout while waiting for relayed connec…"。 | 已确认（静态）、重点复核 | — |
| [0x68644](0x68644.c) | `FUN_00068644` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006861c、close、FUN\_0003241c、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68684](0x68684.c) | `FUN_00068684` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、accept、\_\_errno\_location、strerror、inet\_ntoa，使用字符串 "DPP: New TCP connection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68768](0x68768.c) | `FUN_00068768` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68784](0x68784.c) | `FUN_00068784` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_0006854e、FUN\_00068568、FUN\_00068768、FUN\_00068588，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x687cc](0x687cc.c) | `FUN_000687cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x68878](0x68878.c) | `FUN_00068878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000338a0、FUN\_0005c6ec、FUN\_00068a58、FUN\_00033dac，使用字符串 "DPP: Authentication succeeded"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x688d4](0x688d4.c) | `FUN_000688d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003241c、send、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "DPP: Failed to send buffer: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a58](0x68a58.c) | `FUN_00068a58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033dac、FUN\_00033cfc、FUN\_0006854e、FUN\_00068768、FUN\_000688d4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68ad0](0x68ad0.c) | `FUN_00068ad0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_0006854e、FUN\_00068568、FUN\_00068576、FUN\_0005c472，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68b58](0x68b58.c) | `FUN_00068b58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_0006854e、FUN\_00068568、FUN\_00068576、FUN\_0005c472，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68c00](0x68c00.c) | `FUN_00068c00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000688d4，使用字符串 "DPP: TCP socket %d ready for TX"。 | 已确认（静态）、重点复核 | — |
| [0x68cf8](0x68cf8.c) | `FUN_00068cf8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、reading、recv、octet、FUN\_00033dac，使用字符串 "DPP: TCP data available for reading (sock %d)"，并访问全局量 LAB\_00068d74，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x69780](0x69780.c) | `FUN_00069780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x697f0](0x697f0.c) | `FUN_000697f0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000337a0、FUN\_00033dac、FUN\_00068784、FUN\_000688d4，使用字符串 "DPP: Continue already established Relay/Contr…"，并访问全局量 LAB\_00069824，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69a38](0x69a38.c) | `FUN_00069a38` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00033cfc、FUN\_0006854e、FUN\_00068568、FUN\_00068768，使用字符串 "DPP: Outgoing TCP message"，并访问全局量 LAB\_00069a56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69acc](0x69acc.c) | `FUN_00069acc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034404、FUN\_000337a0、FUN\_000687cc、FUN\_000342d6、FUN\_0005cec4，使用字符串 "DPP: Initialize TCP connection to %s port %d"，并访问全局量 LAB\_00069b72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69c00](0x69c00.c) | `FUN_00069c00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、strdup、socket、setsockopt、\_\_errno\_location，使用字符串 "DPP: setsockopt(SO\_REUSEADDR) failed: %s"，并访问全局量 LAB\_00069cae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69d5c](0x69d5c.c) | `FUN_00069d5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00068644，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69d6e](0x69d6e.c) | `FUN_00069d6e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00069d5c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69d80](0x69d80.c) | `FUN_00069d80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00068530，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69dd6](0x69dd6.c) | `FUN_00069dd6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000611ec、FUN\_000337a0、FUN\_00068a58，使用字符串 "DPP: Sending out pending authentication respo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69e18](0x69e18.c) | `FUN_00069e18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006861c，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69e32](0x69e32.c) | `FUN_00069e32` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006861c、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69e80](0x69e80.c) | `FUN_00069e80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69e9e](0x69e9e.c) | `FUN_00069e9e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x118、0x520，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00069eb0） 按原厂 ELF（Thumb）反汇编至警告点：0x69eb0: 0x69ea4 ldr.w r3, \[r3, #0x118\]；0x69eb0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x69eb4](0x69eb4.c) | `FUN_00069eb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000338a0、FUN\_00023998，使用字符串 "DPP: Retry Authentication Response after time…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69fe8](0x69fe8.c) | `FUN_00069fe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_00069e80、FUN\_00032538、FUN\_00084ebc、FUN\_0003247e，使用字符串 "DPP: Initiate on %u MHz and move to neg\_freq …"，并访问全局量 DAT\_000b0e4b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a1fc](0x6a1fc.c) | `FUN_0006a1fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、malloc、memcpy、FUN\_00023998、free，使用字符串 "DPP: Send action frame dst=%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a270](0x6a270.c) | `FUN_0006a270` | 内部函数：作为内部辅助例程执行数据处理；调用 strdup，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a2b6](0x6a2b6.c) | `FUN_0006a2b6` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x6a2d8](0x6a2d8.c) | `FUN_0006a2d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x6a2ee](0x6a2ee.c) | `FUN_0006a2ee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x45c、0x460。 | 已确认（静态）、重点复核 | — |
| [0x6a340](0x6a340.c) | `FUN_0006a340` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000338a0、FUN\_0005c6ec、FUN\_0006d704、FUN\_00033dac，使用字符串 "DPP: Authentication succeeded"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a448](0x6a448.c) | `FUN_0006a448` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000338a0、FUN\_0005dbac、FUN\_00032f98、FUN\_00032dd8、strlen，使用字符串 "DPP-CONF-RECEIVED"，并访问全局量 LAB\_0006a4c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a5ca](0x6a5ca.c) | `FUN_0006a5ca` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0005bba0、FUN\_000337a0、FUN\_0006a2d8、FUN\_00033de6，使用字符串 "DPP: TESTING - no Transaction ID"，并访问全局量 DAT\_000d02f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a7d0](0x6a7d0.c) | `FUN_0006a7d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000337d8、Response、FUN\_0005e554、FUN\_0006a448，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB\_0006a80c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a9d4](0x6a9d4.c) | `FUN_0006a9d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f8a4、FUN\_000611ec、FUN\_000337a0、FUN\_000338a0、FUN\_00023998，使用字符串 "DPP: Sending out pending authentication respo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6aa84](0x6aa84.c) | `FUN_0006aa84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f8d6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6aa9c](0x6aa9c.c) | `FUN_0006aa9c` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN\_0005fa80、FUN\_0005f8d6、FUN\_000337a0，使用字符串 "own="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ab0c](0x6ab0c.c) | `FUN_0006ab0c` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN\_0005fa80、FUN\_0005f8d6、Peer，使用字符串 "own="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ae48](0x6ae48.c) | `FUN_0006ae48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN\_0005fa80、FUN\_000337a0、FUN\_000335c2，使用字符串 "peer="，并访问全局量 LAB\_0006ae7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b088](0x6b088.c) | `FUN_0006b088` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000337a0、FUN\_00066870、FUN\_000673fc、snprintf、FUN\_0006ae48，使用字符串 "DPP: PKEX Commit-Reveal Response from %02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b154](0x6b154.c) | `FUN_0006b154` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、strstr、FUN\_00023d50、FUN\_000337a0、channel，使用字符串 "role=configurator"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b1d4](0x6b1d4.c) | `FUN_0006b1d4` | 将调用转交给 FUN\_00023d50。 | 已注释 | — |
| [0x6b1da](0x6b1da.c) | `FUN_0006b1da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006b1d4、FUN\_0005cec4，使用字符串 "DPP: Reconfig Reply wait timeout"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b204](0x6b204.c) | `FUN_0006b204` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_000337a0、FUN\_00069e9e、FUN\_0006b1d4、FUN\_00069fe8，使用字符串 "DPP: Reply wait timeout - wait\_time=%u diff\_m…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b340](0x6b340.c) | `FUN_0006b340` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、memcmp、FUN\_00069a38、FUN\_000338a0、FUN\_000337d8，使用字符串 "DPP: GAS request from %02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b440](0x6b440.c) | `FUN_0006b440` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、completed、FUN\_00032538、FUN\_00069e9e、FUN\_000338a0，使用字符串 "DPP: Configuration exchange completed (ok=%d)"，并访问全局量 LAB\_00069f30\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b500](0x6b500.c) | `FUN_0006b500` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005c458、FUN\_000335c2、FUN\_0006a270、FUN\_0005cd44、FUN\_0005ef8a，使用字符串 "curve="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b574](0x6b574.c) | `FUN_0006b574` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN\_0005fa80、free、strchr，使用字符串 "own="，并访问全局量 DAT\_000b0e4b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b700](0x6b700.c) | `FUN_0006b700` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、free、FUN\_00066b6c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b760](0x6b760.c) | `FUN_0006b760` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005cec4、FUN\_00066b6c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b780](0x6b780.c) | `FUN_0006b780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00069780，操作全局量 LAB\_0006a2ea\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b7e4](0x6b7e4.c) | `FUN_0006b7e4` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、strncmp、FUN\_00069c00，使用字符串 "tcp\_port="，并访问全局量 LAB\_0006a5a0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b8a4](0x6b8a4.c) | `FUN_0006b8a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00069e9e、FUN\_000338a0、FUN\_00033dac、FUN\_0006b1d4、free，使用字符串 "DPP-CHIRP-STOPPED"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b928](0x6b928.c) | `FUN_0006b928` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_000338a0、FUN\_000337d8、FUN\_0005bc26、FUN\_000697f0，使用字符串 "DPP: Received DPP Public Action frame crypto …"，并访问全局量 LAB\_0006b9b6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6c7d8](0x6c7d8.c) | `FUN_0006c7d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00032538、FUN\_0006b8a4、FUN\_00069d6e、FUN\_0005cec4，操作全局量 LAB\_00069f30\_1、LAB\_0006a31e\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c8b8](0x6c8b8.c) | `FUN_0006c8b8` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN\_0005fa80、FUN\_000337a0、FUN\_0006b8a4，使用字符串 "own="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c97c](0x6c97c.c) | `FUN_0006c97c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002386e、free、FUN\_00033358、FUN\_0006a2ee、FUN\_00035a20，操作全局量 LAB\_0006c9de、LAB\_0006ca1e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6cca8](0x6cca8.c) | `FUN_0006cca8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00069e9e、FUN\_0006b1d4、memset、FUN\_00023858，使用字符串 "DPP: No chirp response received"，并访问全局量 LAB\_0006cc62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ccfc](0x6ccfc.c) | `FUN_0006ccfc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000d0310，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6cd6c](0x6cd6c.c) | `FUN_0006cd6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00032538、FUN\_0003247e，使用字符串 "GAS: Send comeback request to %02x:%02x:%02x:…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cdd8](0x6cdd8.c) | `FUN_0006cdd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ce18](0x6ce18.c) | `FUN_0006ce18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033d12、FUN\_000337a0、FUN\_00033de6、memcpy，使用字符串 "GAS: No memory to store the response"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ce54](0x6ce54.c) | `FUN_0006ce54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000338a0、FUN\_00032538、FUN\_00033dac、free，使用字符串 "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 DAT\_000b18e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6cf14](0x6cf14.c) | `FUN_0006cf14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006ce54，使用字符串 "GAS: No response received for query to %02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cf50](0x6cf50.c) | `FUN_0006cf50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_00033fae、FUN\_00023998，使用字符串 "GAS: Send action frame to %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cfec](0x6cfec.c) | `FUN_0006cfec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006cf50、FUN\_000337a0、FUN\_0006ce54、FUN\_0003247e，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d0e4](0x6d0e4.c) | `FUN_0006d0e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000819aa、FUN\_0006ce54、FUN\_0006cf50、FUN\_000337a0、FUN\_00033dac，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d158](0x6d158.c) | `FUN_0006d158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006d0e4，使用字符串 "GAS: Comeback timeout for request to %02x:%02…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d18c](0x6d18c.c) | `FUN_0006d18c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d1a8](0x6d1a8.c) | `FUN_0006d1a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006ce54、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d2d4](0x6d2d4.c) | `FUN_0006d2d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、memcmp、FUN\_0006cdd8、FUN\_00033e54，使用字符串 "GAS: Drop unexpected protected GAS frame when…"，并访问全局量 LAB\_0006d318，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d704](0x6d704.c) | `FUN_0006d704` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ccfc、FUN\_000342d6、FUN\_000338a0、FUN\_0006cfec，使用字符串 "GAS-QUERY-START addr=%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d7a4](0x6d7a4.c) | `FUN_0006d7a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032538、FUN\_00033fae、FUN\_0003247e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d7ec](0x6d7ec.c) | `FUN_0006d7ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033632，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d80c](0x6d80c.c) | `FUN_0006d80c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033fae、FUN\_000337a0、FUN\_0006d7ec、FUN\_0006d7a4，使用字符串 "Expired PTKSA cache entry for %02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d87c](0x6d87c.c) | `FUN_0006d87c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_000337a0，使用字符串 "PTKSA: Initializing"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d89c](0x6d89c.c) | `FUN_0006d89c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0006d7ec、FUN\_00032538、free，使用字符串 "PTKSA: Deinit. n\_ptksa=%u"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d91e](0x6d91e.c) | `FUN_0006d91e` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00033fae、snprintf、expiration、FUN\_000367bc、FUN\_00032dd8，使用字符串 "Index / ADDR / Cipher / expiration (secs) / T…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6da58](0x6da58.c) | `FUN_0006da58` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000337a0、FUN\_0006d7ec、FUN\_0006d7a4，使用字符串 "Flush PTKSA cache entry for %02x:%02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6daf0](0x6daf0.c) | `FUN_0006daf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006da58、FUN\_000342d6、memcpy、FUN\_00033fae、FUN\_000337a0，使用字符串 "Added PTKSA cache entry addr=%02x:%02x:%02x:%…"，并访问全局量 LAB\_0006db90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6dbbc](0x6dbbc.c) | `FUN_0006dbbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fd64、FUN\_00058844、FUN\_00058cfc、FUN\_00058d70、FUN\_0005b704，操作全局量 DAT\_000a8017、LAB\_0005a344\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6dbf4](0x6dbf4.c) | `FUN_0006dbf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、Packet，使用字符串 "EAP: Ignored truncated expanded EAP-Packet (p…"，并访问全局量 LAB\_0006dc16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6dcc8](0x6dcc8.c) | `FUN_0006dcc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033dac、FUN\_00033e2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dcee](0x6dcee.c) | `FUN_0006dcee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x6dcfc](0x6dcfc.c) | `FUN_0006dcfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、seconds，使用字符串 "EAP: retransmit timeout %d seconds (from dyna…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dd50](0x6dd50.c) | `FUN_0006dd50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033dac、Failure、FUN\_00033cfc、FUN\_00033de6，使用字符串 "EAP: EAP entering state FAILURE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ddf4](0x6ddf4.c) | `FUN_0006ddf4` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x6de0c](0x6de0c.c) | `FUN_0006de0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000338a0，使用字符串 "EAP: EAP entering state TIMEOUT\_FAILURE2"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6de64](0x6de64.c) | `FUN_0006de64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006dcc8，使用字符串 "EAP: EAP entering state AAA\_REQUEST"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6de9c](0x6de9c.c) | `FUN_0006de9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006dcfc，使用字符串 "EAP: EAP entering state IDLE2"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6dec8](0x6dec8.c) | `FUN_0006dec8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0006f8b8、FUN\_00033632、free、FUN\_000337d8，使用字符串 "EAP: EAP entering state METHOD\_RESPONSE"，并访问全局量 LAB\_0006df9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e144](0x6e144.c) | `FUN_0006e144` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、rand、FUN\_00033dac，使用字符串 "EAP: EAP entering state METHOD\_REQUEST"，并访问全局量 LAB\_0006e184，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e1d4](0x6e1d4.c) | `FUN_0006e1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006dcc8，使用字符串 "EAP: EAP entering state SEND\_REQUEST"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e234](0x6e234.c) | `FUN_0006e234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006dcfc，使用字符串 "EAP: EAP entering state IDLE"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e260](0x6e260.c) | `FUN_0006e260` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、malloc、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e2b8](0x6e2b8.c) | `FUN_0006e2b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006fad4、FUN\_000338a0、FUN\_0006e260，使用字符串 "EAP: EAP entering state PROPOSE\_METHOD"，并访问全局量 LAB\_0006e32a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e3f0](0x6e3f0.c) | `FUN_0006e3f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、NAK、FUN\_000337d8、memmove，使用字符串 "EAP: processing NAK (current EAP method index…"，并访问全局量 LAB\_0006e45a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e4a0](0x6e4a0.c) | `FUN_0006e4a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006f8b8、FUN\_0006e3f0，使用字符串 "EAP: EAP entering state NAK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e52c](0x6e52c.c) | `FUN_0006e52c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033632、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e552](0x6e552.c) | `FUN_0006e552` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006e52c、FUN\_000342d6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e5b8](0x6e5b8.c) | `FUN_0006e5b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0006e552，使用字符串 "EAP: EAP entering state SELECT\_ACTION"，并访问全局量 LAB\_0006e5ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e758](0x6e758.c) | `FUN_0006e758` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_00033e2c、FUN\_000337a0，使用字符串 "EAP: Server state machine created"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e7bc](0x6e7bc.c) | `FUN_0006e7bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_00033dac、FUN\_00033632、free、FUN\_0006e52c，使用字符串 "EAP: Server state machine removed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e84c](0x6e84c.c) | `FUN_0006e84c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e854](0x6e854.c) | `FUN_0006e854` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "EAP: Callback for pending request received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e886](0x6e886.c) | `FUN_0006e886` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e8b4](0x6e8b4.c) | `FUN_0006e8b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fa10、FUN\_00033848、free、malloc、memcpy，使用字符串 "EAP: Update identity based on EAP-Initiate/Re…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e924](0x6e924.c) | `FUN_0006e924` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x6e928](0x6e928.c) | `FUN_0006e928` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6e93c](0x6e93c.c) | `FUN_0006e93c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、FUN\_0006e928、FUN\_00033632、free、FUN\_0006dbf4，使用字符串 "EAP: EAP entering state INITIALIZE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ea28](0x6ea28.c) | `FUN_0006ea28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、FUN\_0006f8f0、FUN\_000337d8、FUN\_0006fa10、FUN\_00033848，使用字符串 "EAP: EAP entering state INITIATE\_RECEIVED"，并访问全局量 LAB\_0006ea5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ef08](0x6ef08.c) | `FUN_0006ef08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006e93c、FUN\_000337a0、FUN\_0006dd50、rounds、FUN\_0006e4a0，使用字符串 "EAP: EAP entering state DISABLED"，并访问全局量 LAB\_0006ef2e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6f83c](0x6f83c.c) | `FUN_0006f83c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032df4、FUN\_00032d78、FUN\_000337a0，使用字符串 "\[%s/user=%s\] asleap -C %s -R %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f88c](0x6f88c.c) | `FUN_0006f88c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f8b8](0x6f8b8.c) | `FUN_0006f8b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "EAP: Too short EAP frame"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f8f0](0x6f8f0.c) | `FUN_0006f8f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f8b8、FUN\_000337a0，使用字符串 "EAP: Invalid expanded EAP length"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f970](0x6f970.c) | `FUN_0006f970` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00033de6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6f9f4](0x6f9f4.c) | `FUN_0006f9f4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fa02](0x6fa02.c) | `FUN_0006fa02` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fa10](0x6fa10.c) | `FUN_0006fa10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "EAP: Unknown TV/TLV type %u"，并访问全局量 LAB\_0006fa40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fad4](0x6fad4.c) | `FUN_0006fad4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000d0314，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6faf4](0x6faf4.c) | `FUN_0006faf4` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000d0314，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6fb20](0x6fb20.c) | `FUN_0006fb20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fb9c](0x6fb9c.c) | `FUN_0006fb9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT\_000d0314，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6fbbc](0x6fbbc.c) | `FUN_0006fbbc` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "expanded"，并访问全局量 DAT\_000d0314，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6fc0a](0x6fc0a.c) | `FUN_0006fc0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fc1a](0x6fc1a.c) | `FUN_0006fc1a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006fc0a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6fc28](0x6fc28.c) | `FUN_0006fc28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f8f0、FUN\_000337a0，使用字符串 "EAP-Identity: Invalid frame"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fd64](0x6fd64.c) | `FUN_0006fd64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006fb20、free、strcmp，使用字符串 "Identity"，并访问全局量 LAB\_0006fc04\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fdc8](0x6fdc8.c) | `FUN_0006fdc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000754a2、BN\_is\_zero、BN\_is\_one，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fe0c](0x6fe0c.c) | `FUN_0006fe0c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getenv、strncasecmp，使用字符串 "HOSTAPD\_OPTIMIZE\_CONFIG\_ACCELERATE\_AP\_STA\_CON…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fe54](0x6fe54.c) | `FUN_0006fe54` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_new、FUN\_000754a2、FUN\_00075458、FUN\_000756ae，操作全局量 LAB\_0006fe62、LAB\_0006fe7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6fed8](0x6fed8.c) | `FUN_0006fed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007586c、FUN\_0007583e、BN\_new、FUN\_00075430、FUN\_00075580，操作全局量 DAT\_0009d9c3、LAB\_0006ff38，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70034](0x70034.c) | `FUN_00070034` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006fdc8、FUN\_000754b2、FUN\_000754ca、BN\_is\_zero、BN\_is\_one，使用字符串 "dragonfly: Unable to get randomness for own s…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x700a8](0x700a8.c) | `FUN_000700a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007586c、FUN\_0007583e、BN\_new、FUN\_00075436、FUN\_00075462，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70140](0x70140.c) | `FUN_00070140` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0007016e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x701d2](0x701d2.c) | `FUN_000701d2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074838，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7020c](0x7020c.c) | `FUN_0007020c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00070140、FUN\_000746aa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70240](0x70240.c) | `FUN_00070240` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000746aa。 | 已确认（静态）、重点复核 | — |
| [0x7025a](0x7025a.c) | `FUN_0007025a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000746c8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x702a6](0x702a6.c) | `FUN_000702a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000701d2、FUN\_0007020c、FUN\_0007025a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x702e4](0x702e4.c) | `FUN_000702e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000701d2、FUN\_0007025a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70314](0x70314.c) | `FUN_00070314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00070240、FUN\_00074838、FUN\_000701d2，操作全局量 DAT\_000b30bc、DAT\_000b30e3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x703a0](0x703a0.c) | `FUN_000703a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007020c、FUN\_00070314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x703d2](0x703d2.c) | `FUN_000703d2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007020c、FUN\_0007025a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70402](0x70402.c) | `FUN_00070402` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074838，使用字符串 "This is the MPPE Master KeyOn the client side…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7045c](0x7045c.c) | `FUN_0007045c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00074838、memcpy，使用字符串 "On the client side, this is the send key; on …"，并访问全局量 DAT\_000b31ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x704dc](0x704dc.c) | `FUN_000704dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00070140、memmove、FUN\_00034118、FUN\_00074774，操作全局量 LAB\_00070504，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x705f0](0x705f0.c) | `FUN_000705f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007481a。 | 已确认（静态）、重点复核 | — |
| [0x70620](0x70620.c) | `FUN_00070620` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x70638](0x70638.c) | `FUN_00070638` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70664](0x70664.c) | `FUN_00070664` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00072b68、FUN\_00072e54、FUN\_000337a0、FUN\_00072d14，使用字符串 "TLS context not initialized - cannot use TLS-…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70728](0x70728.c) | `FUN_00070728` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00072d14、FUN\_00033dac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70754](0x70754.c) | `FUN_00070754` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00072f30、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7079a](0x7079a.c) | `FUN_0007079a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00072ee8、malloc、memcpy、FUN\_00070754、free，使用字符串 "EXPORTER\_EAP\_TLS\_Method-Id"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70868](0x70868.c) | `FUN_00070868` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00070638、FUN\_00033de6、FUN\_00070620、bytes，使用字符串 "SSL: Generating Request"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70958](0x70958.c) | `FUN_00070958` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00070638、FUN\_000337a0、FUN\_00033de6，使用字符串 "SSL: Building ACK"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70988](0x70988.c) | `FUN_00070988` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00072f84、FUN\_000337a0，使用字符串 "SSL: Failed to encrypt Phase 2 data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x709ac](0x709ac.c) | `FUN_000709ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033dac、FUN\_00073344、FUN\_00073482、FUN\_00073418，使用字符串 "SSL: pending tls\_out data when processing new…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70b14](0x70b14.c) | `FUN_00070b14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f8f0、FUN\_000337a0、packet、FUN\_000337d8、Length，使用字符串 "SSL: Received packet(len=%lu) - Flags 0x%02x"，并访问全局量 LAB\_00070bdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70d38](0x70d38.c) | `FUN_00070d38` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "TLS header info"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70da4](0x70da4.c) | `FUN_00070da4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70dc0](0x70dc0.c) | `FUN_00070dc0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_SESSION\_get\_ex\_data、FUN\_000337a0、p、FUN\_00033dac、SSL\_SESSION\_set\_ex\_data，使用字符串 "OpenSSL: Free application session data %p (se…"，并访问全局量 DAT\_000d01c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70e00](0x70e00.c) | `FUN_00070e00` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、read、SSL\_get\_ex\_data、write、SSL\_alert\_type\_string\_long，使用字符串 "SSL: (where=0x%x ret=0x%x)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70f1c](0x70f1c.c) | `FUN_00070f1c` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_get\_error、ERR\_error\_string、FUN\_000337a0，使用字符串 "OpenSSL: %s - %s %s"，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70f64](0x70f64.c) | `FUN_00070f64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE\_by\_id、ERR\_clear\_error、ERR\_get\_error、ERR\_error\_string、FUN\_000337a0，使用字符串 "dynamic"，并访问全局量 LAB\_00070fd6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71094](0x71094.c) | `FUN_00071094` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0003380c、FUN\_00070d38、d，使用字符串 "OpenSSL: session ver=0x%x content\_type=%d"，并访问全局量 LAB\_000710f2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x71250](0x71250.c) | `FUN_00071250` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d\_X509、FUN\_00033cfc、FUN\_00033de6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71280](0x71280.c) | `FUN_00071280` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN\_00071250、FUN\_00074856、X509\_get\_serialNumber、ASN1\_STRING\_get0\_data，使用字符串 "OpenSSL: Certificate Policy %s"，并访问全局量 LAB\_0007130a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71530](0x71530.c) | `FUN_00071530` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_s\_mem、BIO\_new、X509\_print、BIO\_ctrl\_pending、malloc，使用字符串 "OpenSSL: %s %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71590](0x71590.c) | `FUN_00071590` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_ctrl、FUN\_000337a0、FUN\_000337d8、d2i\_OCSP\_RESPONSE、BIO\_s\_mem，使用字符串 "OpenSSL: No OCSP response received"，并访问全局量 LAB\_000715b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x718d0](0x718d0.c) | `FUN_000718d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00071250、FUN\_00033dac，使用字符串 "ocsp\_resp\_cb"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71948](0x71948.c) | `FUN_00071948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、strncasecmp，使用字符串 "TLS: Embedded null in a string - reject"，并访问全局量 LAB\_0007198e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x719a8](0x719a8.c) | `FUN_000719a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000333e2、FUN\_000337a0、X509\_get\_ext\_d2i、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "suffix"，并访问全局量 DAT\_000a8b3d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71b30](0x71b30.c) | `FUN_00071b30` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_options、SSL\_clear\_options、SSL\_get\_security\_level、SSL\_set\_security\_level、SSL\_set\_cipher\_list，使用字符串 "OpenSSL: Enable cipher suites for anonymous E…"，并访问全局量 LAB\_00071be0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71c7c](0x71c7c.c) | `FUN_00071c7c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_new\_file、d2i\_PrivateKey\_bio、BIO\_free、FUN\_000337a0、s，使用字符串 "OpenSSL: %s (DER) --&gt; loaded"，并访问全局量 LAB\_00071cb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71d24](0x71d24.c) | `FUN_00071d24` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_use\_certificate\_file、SSL\_CTX\_use\_certificate\_chain\_file、FUN\_00070f1c，使用字符串 "tls\_global\_client\_cert"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71d6c](0x71d6c.c) | `FUN_00071d6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_subject\_name、X509\_NAME\_oneline、X509\_get\_serialNumber、ASN1\_STRING\_get0\_data、ASN1\_STRING\_length，使用字符串 "NULL"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71e2c](0x71e2c.c) | `FUN_00071e2c` | 内部函数：作为内部辅助例程执行数据处理；调用 ENGINE\_ctrl\_cmd、ERR\_get\_error、ERR\_error\_string、FUN\_000337a0，使用字符串 "LOAD\_CERT\_CTRL"，并访问全局量 LAB\_000b454a\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71eb8](0x71eb8.c) | `FUN_00071eb8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_STORE\_CTX\_get\_current\_cert、X509\_STORE\_CTX\_get\_error、X509\_STORE\_CTX\_get\_error\_depth、SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx、X509\_STORE\_CTX\_get\_ex\_data，使用字符串 "Peer certificate - depth %d"，并访问全局量 DAT\_000cf808，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x72618](0x72618.c) | `FUN_00072618` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_get\_ex\_data、free、SSL\_CTX\_flush\_sessions、SSL\_CTX\_free，操作全局量 DAT\_000d0318、DAT\_000d031c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72678](0x72678.c) | `FUN_00072678` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000746a8、FUN\_00070da4、FUN\_000342d6、free、TLS\_method，使用字符串 "hostapd"，并访问全局量 DAT\_000d031c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x728c0](0x728c0.c) | `FUN_000728c0` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_get\_error、ERR\_error\_string、FUN\_000337a0，使用字符串 "TLS - SSL error: %s"，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72ab0](0x72ab0.c) | `FUN_00072ab0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 fopen、d2i\_PKCS12\_fp、fclose、PKCS12\_parse、FUN\_00070f1c，使用字符串 "rb"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x72b04](0x72b04.c) | `FUN_00072b04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00071c7c、FUN\_00072ab0、ERR\_clear\_error、SSL\_CTX\_check\_private\_key、FUN\_00070f1c，使用字符串 "tls\_global\_private\_key"，并访问全局量 LAB\_00072b0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72b68](0x72b68.c) | `FUN_00072b68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_get\_ex\_data、FUN\_00033fae、FUN\_000337a0、X509\_STORE\_new、X509\_STORE\_load\_locations，使用字符串 "OpenSSL: Flushing X509 store with ca\_cert fil…"，并访问全局量 LAB\_00072bda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72d14](0x72d14.c) | `FUN_00072d14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_quiet\_shutdown、SSL\_shutdown、SSL\_free、FUN\_000337a0、EVP\_PKEY\_free，使用字符串 "ENGINE: engine deinit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72d90](0x72d90.c) | `FUN_00072d90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_is\_init\_finished，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72d9c](0x72d9c.c) | `FUN_00072d9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_serialNumber、ASN1\_STRING\_length、malloc、ASN1\_STRING\_get0\_data、FUN\_00032de6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72de2](0x72de2.c) | `FUN_00072de2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_quiet\_shutdown、SSL\_shutdown、SSL\_clear，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72e0c](0x72e0c.c) | `FUN_00072e0c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_get\_cert\_store、FUN\_00070f1c、X509\_STORE\_set\_flags、FUN\_00033fae，使用字符串 "tls\_global\_set\_verify"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72e54](0x72e54.c) | `FUN_00072e54` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_verify、FUN\_00071b30、SSL\_set\_accept\_state、SSL\_set\_session\_id\_context，操作全局量 DAT\_000d0320，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72ee8](0x72ee8.c) | `FUN_00072ee8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_client\_random、SSL\_get\_server\_random，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72f30](0x72f30.c) | `FUN_00072f30` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、SSL\_export\_keying\_material，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72f84](0x72f84.c) | `FUN_00072f84` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_ctrl、SSL\_write、FUN\_00033cfc、BIO\_read、FUN\_00070f1c，使用字符串 "BIO\_reset failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73018](0x73018.c) | `FUN_00073018` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_write、FUN\_00070f1c、BIO\_ctrl、FUN\_00033cfc、SSL\_read，使用字符串 "Decryption failed - BIO\_write"，并访问全局量 LAB\_0007302e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x730c8](0x730c8.c) | `FUN_000730c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_session\_reused，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x730d4](0x730d4.c) | `FUN_000730d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_write、FUN\_00070f1c、SSL\_accept、SSL\_connect、SSL\_get\_error，使用字符串 "openssl\_handshake"，并访问全局量 LAB\_00073130，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73344](0x73344.c) | `FUN_00073344` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000730d4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7335e](0x7335e.c) | `FUN_0007335e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、snprintf、SSL\_set\_cipher\_list、FUN\_00070f1c，使用字符串 "TLS: Unsupported cipher selection: %d"，并访问全局量 PTR\_s\_RC4\_SHA\_000b5e04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73418](0x73418.c) | `FUN_00073418` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_version、FUN\_000342de，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73442](0x73442.c) | `FUN_00073442` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_current\_cipher、SSL\_CIPHER\_get\_name、FUN\_000342de，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73482](0x73482.c) | `FUN_00073482` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7349a](0x7349a.c) | `FUN_0007349a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74078](0x74078.c) | `FUN_00074078` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_get\_error、ERR\_error\_string、FUN\_000337a0、free、strdup，使用字符串 "%s: Clearing pending SSL error: %s"，并访问全局量 LAB\_0007415c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x743ea](0x743ea.c) | `FUN_000743ea` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x74410](0x74410.c) | `FUN_00074410` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_session、SSL\_SESSION\_get\_ex\_data、FUN\_000337a0、FUN\_00033dac、SSL\_SESSION\_set\_ex\_data，使用字符串 "OpenSSL: Replacing old success data %p"，并访问全局量 DAT\_000d01c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x744b0](0x744b0.c) | `FUN_000744b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_session、SSL\_SESSION\_get\_ex\_data，操作全局量 DAT\_000d01c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74508](0x74508.c) | `FUN_00074508` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_session\_reused、SSL\_get\_peer\_finished、SSL\_get\_finished，操作全局量 LAB\_00074530、LAB\_0007453a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7457c](0x7457c.c) | `FUN_0007457c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex、ERR\_get\_error、ERR\_error\_string、EVP\_DigestUpdate，使用字符串 "OpenSSL: EVP\_DigestInit\_ex failed: %s"，并访问全局量 LAB\_000745aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74620](0x74620.c) | `FUN_00074620` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_aes\_192\_ecb、EVP\_aes\_256\_ecb、EVP\_aes\_128\_ecb，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7463c](0x7463c.c) | `FUN_0007463c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 HMAC\_CTX\_new、HMAC\_Init\_ex、HMAC\_Update、HMAC\_Final、HMAC\_CTX\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x746a8](0x746a8.c) | `FUN_000746a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x746aa](0x746aa.c) | `FUN_000746aa` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md4、FUN\_0007457c。 | 已确认（静态）、重点复核 | — |
| [0x746c8](0x746c8.c) | `FUN_000746c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、EVP\_des\_ecb、EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_set\_padding、EVP\_EncryptUpdate，使用字符串 "OpenSSL: DES encrypt failed"，并访问全局量 LAB\_00074768，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74774](0x74774.c) | `FUN_00074774` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、EVP\_rc4、EVP\_CipherInit\_ex、EVP\_CIPHER\_CTX\_set\_padding、EVP\_CIPHER\_CTX\_set\_key\_length，操作全局量 LAB\_00074814，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7481a](0x7481a.c) | `FUN_0007481a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md5、FUN\_0007457c。 | 已确认（静态）、重点复核 | — |
| [0x74838](0x74838.c) | `FUN_00074838` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、FUN\_0007457c。 | 已确认（静态）、重点复核 | — |
| [0x74856](0x74856.c) | `FUN_00074856` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha256、FUN\_0007457c。 | 已确认（静态）、重点复核 | — |
| [0x74874](0x74874.c) | `FUN_00074874` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha384、FUN\_0007457c。 | 已确认（静态）、重点复核 | — |
| [0x74892](0x74892.c) | `FUN_00074892` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha512、FUN\_0007457c。 | 已确认（静态）、重点复核 | — |
| [0x748b0](0x748b0.c) | `FUN_000748b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00074620、FUN\_000337a0、EVP\_CIPHER\_CTX\_new、EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_set\_padding，使用字符串 "%s: Unsupported len=%u"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7490c](0x7490c.c) | `FUN_0007490c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_EncryptUpdate、ERR\_get\_error、ERR\_error\_string、FUN\_000337a0，使用字符串 "OpenSSL: EVP\_EncryptUpdate failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74948](0x74948.c) | `FUN_00074948` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_EncryptFinal\_ex、ERR\_get\_error、ERR\_error\_string、FUN\_000337a0、EVP\_CIPHER\_CTX\_free，使用字符串 "OpenSSL: EVP\_EncryptFinal\_ex failed: %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74a70](0x74a70.c) | `FUN_00074a70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 AES\_set\_encrypt\_key、AES\_wrap\_key、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74ab0](0x74ab0.c) | `FUN_00074ab0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 AES\_set\_decrypt\_key、AES\_unwrap\_key、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74f3a](0x74f3a.c) | `FUN_00074f3a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_DecryptUpdate，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74f5a](0x74f5a.c) | `FUN_00074f5a` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x74f74](0x74f74.c) | `FUN_00074f74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033dac、DH\_new、BN\_new、BN\_get\_rfc3526\_prime\_1536、BN\_bin2bn，操作全局量 DAT\_000b659c、LAB\_00075064，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75232](0x75232.c) | `FUN_00075232` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 HMAC\_CTX\_free、FUN\_00033632、HMAC\_Final，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75282](0x75282.c) | `FUN_00075282` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md5、FUN\_0007463c。 | 已确认（静态）、重点复核 | — |
| [0x752ae](0x752ae.c) | `FUN_000752ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075282。 | 已确认（静态）、重点复核 | — |
| [0x752ca](0x752ca.c) | `FUN_000752ca` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、PKCS5\_PBKDF2\_HMAC\_SHA1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x752fc](0x752fc.c) | `FUN_000752fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、FUN\_0007463c。 | 已确认（静态）、重点复核 | — |
| [0x75328](0x75328.c) | `FUN_00075328` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000752fc。 | 已确认（静态）、重点复核 | — |
| [0x75344](0x75344.c) | `FUN_00075344` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha256、FUN\_0007463c。 | 已确认（静态）、重点复核 | — |
| [0x75370](0x75370.c) | `FUN_00075370` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075344。 | 已确认（静态）、重点复核 | — |
| [0x7538c](0x7538c.c) | `FUN_0007538c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha384、FUN\_0007463c。 | 已确认（静态）、重点复核 | — |
| [0x753b8](0x753b8.c) | `FUN_000753b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007538c。 | 已确认（静态）、重点复核 | — |
| [0x753d4](0x753d4.c) | `FUN_000753d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha512、FUN\_0007463c。 | 已确认（静态）、重点复核 | — |
| [0x75400](0x75400.c) | `FUN_00075400` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000753d4。 | 已确认（静态）、重点复核 | — |
| [0x7542c](0x7542c.c) | `<EXTERNAL>::BN_new` | 将调用转发给外部函数 BN\_new。 | 已注释 | — |
| [0x75430](0x75430.c) | `FUN_00075430` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x75436](0x75436.c) | `FUN_00075436` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_set\_word、BN\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75458](0x75458.c) | `FUN_00075458` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_free、BN\_clear\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75462](0x75462.c) | `FUN_00075462` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_bn2binpad、BN\_num\_bits、BN\_bn2bin，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x754a2](0x754a2.c) | `FUN_000754a2` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_rand\_range，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x754b2](0x754b2.c) | `FUN_000754b2` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_add，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x754ca](0x754ca.c) | `FUN_000754ca` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_div、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75502](0x75502.c) | `FUN_00075502` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_exp\_mont\_consttime、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75544](0x75544.c) | `FUN_00075544` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_set\_flags、BN\_mod\_inverse、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75580](0x75580.c) | `FUN_00075580` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_sub，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75598](0x75598.c) | `FUN_00075598` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_set\_flags、BN\_div、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x755d8](0x755d8.c) | `FUN_000755d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_add、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75616](0x75616.c) | `FUN_00075616` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_mul、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75654](0x75654.c) | `FUN_00075654` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_sqr、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75688](0x75688.c) | `FUN_00075688` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_rshift，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7569e](0x7569e.c) | `<EXTERNAL>::BN_cmp` | 将调用转发给外部函数 BN\_cmp。 | 已注释 | — |
| [0x756a2](0x756a2.c) | `<EXTERNAL>::BN_is_zero` | 将调用转发给外部函数 BN\_is\_zero。 | 已注释 | — |
| [0x756a6](0x756a6.c) | `<EXTERNAL>::BN_is_one` | 将调用转发给外部函数 BN\_is\_one。 | 已注释 | — |
| [0x756aa](0x756aa.c) | `<EXTERNAL>::BN_is_odd` | 将调用转发给外部函数 BN\_is\_odd。 | 已注释 | — |
| [0x756ae](0x756ae.c) | `FUN_000756ae` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_new、BN\_value\_one、BN\_sub、BN\_rshift1，操作全局量 LAB\_000756d2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75762](0x75762.c) | `FUN_00075762` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_clear\_free、EC\_GROUP\_free、BN\_CTX\_free、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75798](0x75798.c) | `FUN_00075798` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name、BN\_new、EC\_GROUP\_get\_curve\_GFp，操作全局量 DAT\_000b665c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75834](0x75834.c) | `FUN_00075834` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_new，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7583e](0x7583e.c) | `FUN_0007583e` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_num\_bits，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75852](0x75852.c) | `FUN_00075852` | 将调用转交给 BN\_num\_bits。 | 已注释 | — |
| [0x75858](0x75858.c) | `FUN_00075858` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_num\_bits，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7586c](0x7586c.c) | `FUN_0007586c` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x75870](0x75870.c) | `FUN_00075870` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x75874](0x75874.c) | `FUN_00075874` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x75878](0x75878.c) | `FUN_00075878` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x7587c](0x7587c.c) | `FUN_0007587c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00018624。 | 已确认（静态）、重点复核 | — |
| [0x75882](0x75882.c) | `FUN_00075882` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_free、EC\_POINT\_clear\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7588c](0x7588c.c) | `FUN_0007588c` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_get\_affine\_coordinates\_GFp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x758a8](0x758a8.c) | `FUN_000758a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_num\_bits、BN\_new、EC\_POINT\_get\_affine\_coordinates\_GFp、FUN\_00075462、BN\_clear\_free，操作全局量 LAB\_000758d6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7592c](0x7592c.c) | `FUN_0007592c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_num\_bits、BN\_bin2bn、EC\_POINT\_new、BN\_clear\_free、EC\_POINT\_clear\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x759ac](0x759ac.c) | `FUN_000759ac` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_add，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x759cc](0x759cc.c) | `FUN_000759cc` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_mul，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x759ee](0x759ee.c) | `FUN_000759ee` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_invert，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75a02](0x75a02.c) | `FUN_00075a02` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_mod\_sqr、BN\_mod\_add\_quick、BN\_mod\_mul、BN\_clear\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75a62](0x75a62.c) | `FUN_00075a62` | 将调用转交给 EC\_POINT\_is\_at\_infinity。 | 已注释 | — |
| [0x75a68](0x75a68.c) | `FUN_00075a68` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_is\_on\_curve，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75a7a](0x75a7a.c) | `FUN_00075a7a` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00017d98。 | 已确认（静态）、重点复核 | — |
| [0x75a82](0x75a82.c) | `FUN_00075a82` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_new、EC\_POINT\_get\_affine\_coordinates\_GFp、BN\_bn2hex、FUN\_000337a0、s，使用字符串 "%s (%s,%s)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75b10](0x75b10.c) | `FUN_00075b10` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_get0\_public\_key、BN\_new、FUN\_00033cfc，使用字符串 "OpenSSL: EC\_POINT\_get\_affine\_coordinates\_GFp …"，并访问全局量 LAB\_00075bb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75bfc](0x75bfc.c) | `FUN_00075bfc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_bin2bn、EC\_POINT\_new、EC\_POINT\_set\_affine\_coordinates\_GFp、ERR\_get\_error、ERR\_error\_string，使用字符串 "OpenSSL: EC\_POINT\_set\_affine\_coordinates\_GFp …"，并访问全局量 LAB\_00075cac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75e04](0x75e04.c) | `FUN_00075e04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00075762、EVP\_PKEY\_free、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75e22](0x75e22.c) | `FUN_00075e22` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000342d6、FUN\_00075798、EC\_KEY\_new\_by\_curve\_name、FUN\_000337a0、EC\_KEY\_set\_asn1\_flag，使用字符串 "OpenSSL: Failed to generate EC\_KEY parameters"，并访问全局量 LAB\_00075ede，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75ef8](0x75ef8.c) | `FUN_00075ef8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000342d6、FUN\_00075798、EVP\_PKEY\_new、EVP\_PKEY\_get1\_EC\_KEY、EVP\_PKEY\_assign，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75f44](0x75f44.c) | `FUN_00075f44` | 将调用转交给 FUN\_0007583e。 | 已注释 | — |
| [0x75f4a](0x75f4a.c) | `FUN_00075f4a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_ECPrivateKey、ERR\_get\_error、ERR\_error\_string、FUN\_000337a0、EC\_KEY\_set\_conv\_form，使用字符串 "OpenSSL: d2i\_ECPrivateKey() failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75fac](0x75fac.c) | `FUN_00075fac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_PUBKEY、ERR\_get\_error、ERR\_error\_string、FUN\_000337a0、EVP\_PKEY\_get0\_EC\_KEY，使用字符串 "OpenSSL: d2i\_PUBKEY() failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75ff0](0x75ff0.c) | `FUN_00075ff0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name、BN\_bin2bn、EC\_POINT\_new，使用字符串 "OpenSSL: Unsupported group %d"，并访问全局量 LAB\_00076018，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76184](0x76184.c) | `FUN_00076184` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC\_KEY\_new、EC\_KEY\_set\_group、EC\_KEY\_set\_public\_key、ERR\_get\_error、ERR\_error\_string，使用字符串 "OpenSSL: Failed to set EC\_KEY: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76204](0x76204.c) | `FUN_00076204` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000337a0、EC\_KEY\_new\_by\_curve\_name、EC\_KEY\_set\_asn1\_flag、EVP\_PKEY\_new、EVP\_PKEY\_set1\_EC\_KEY，使用字符串 "OpenSSL: Unsupported group %d"，并访问全局量 LAB\_00076224，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x762dc](0x762dc.c) | `<EXTERNAL>::EVP_PKEY_free` | 将调用转发给外部函数 EVP\_PKEY\_free。 | 已注释 | — |
| [0x762e0](0x762e0.c) | `FUN_000762e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form、i2d\_PUBKEY、EC\_KEY\_free、ERR\_get\_error，使用字符串 "OpenSSL: i2d\_PUBKEY() failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76348](0x76348.c) | `FUN_00076348` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_get\_enc\_flags、EC\_KEY\_set\_enc\_flags、EC\_KEY\_set\_conv\_form、i2d\_ECPrivateKey，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x763b0](0x763b0.c) | `FUN_000763b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form、i2o\_ECPublicKey、FUN\_000337a0、EC\_KEY\_free，使用字符串 "OpenSSL: Failed to determine public key encod…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76450](0x76450.c) | `FUN_00076450` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_public\_key，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76462](0x76462.c) | `FUN_00076462` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_private\_key，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76474](0x76474.c) | `FUN_00076474` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_size、FUN\_00033cfc、EVP\_PKEY\_CTX\_new、EVP\_PKEY\_sign\_init、FUN\_00033de6，操作全局量 LAB\_000764a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x764d8](0x764d8.c) | `FUN_000764d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00076474、EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、BN\_new、EC\_GROUP\_get\_curve\_GFp，操作全局量 LAB\_00076594、LAB\_00076580，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x765a6](0x765a6.c) | `FUN_000765a6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_verify\_init、EVP\_PKEY\_CTX\_free、EVP\_PKEY\_verify，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x765f4](0x765f4.c) | `FUN_000765f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_bin2bn、ECDSA\_SIG\_new、ECDSA\_SIG\_set0、i2d\_ECDSA\_SIG、FUN\_000337a0，使用字符串 "OpenSSL: Could not DER encode signature"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76698](0x76698.c) | `FUN_00076698` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、EC\_GROUP\_get\_curve\_name、FUN\_000337a0、curve，使用字符串 "OpenSSL: Unsupported curve (nid=%d) in EC key"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76710](0x76710.c) | `FUN_00076710` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76720](0x76720.c) | `FUN_00076720` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_s\_mem、BIO\_new、EVP\_PKEY\_print\_private、BIO\_ctrl\_pending、malloc，使用字符串 "%s: %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76784](0x76784.c) | `FUN_00076784` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_PKCS7、ERR\_get\_error、ERR\_error\_string、FUN\_000337a0、OBJ\_obj2nid，使用字符串 "OpenSSL: Could not parse PKCS#7 object: %s"，并访问全局量 LAB\_000767b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76864](0x76864.c) | `<EXTERNAL>::X509_REQ_new` | 将调用转发给外部函数 X509\_REQ\_new。 | 已注释 | — |
| [0x76868](0x76868.c) | `FUN_00076868` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_X509\_REQ、X509\_REQ\_get\_pubkey、X509\_REQ\_verify、X509\_REQ\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7689e](0x7689e.c) | `<EXTERNAL>::X509_REQ_free` | 将调用转发给外部函数 X509\_REQ\_free。 | 已注释 | — |
| [0x768a2](0x768a2.c) | `FUN_000768a2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_set\_pubkey，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x768b2](0x768b2.c) | `FUN_000768b2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_get\_subject\_name、strlen、X509\_NAME\_add\_entry\_by\_NID，操作全局量 DAT\_000b6674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76904](0x76904.c) | `FUN_00076904` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_add1\_attr\_by\_NID，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76926](0x76926.c) | `FUN_00076926` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_get\_attr\_by\_NID、X509\_REQ\_get\_attr、X509\_ATTRIBUTE\_get0\_type、ASN1\_TYPE\_get、X509\_ATTRIBUTE\_get0\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7697c](0x7697c.c) | `FUN_0007697c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha384、EVP\_sha512、EVP\_sha256、X509\_REQ\_sign、i2d\_X509\_REQ，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x769e0](0x769e0.c) | `FUN_000769e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76a14](0x76a14.c) | `FUN_00076a14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00076dee、FUN\_000769e0、memcpy、FUN\_00034330、FUN\_00033632，操作全局量 DAT\_000b6679，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76b64](0x76b64.c) | `FUN_00076b64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00076a14、memcpy、FUN\_00076d18，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76c2a](0x76c2a.c) | `FUN_00076c2a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00076d18、FUN\_00076a14、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76d18](0x76d18.c) | `FUN_00076d18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000748b0、FUN\_0007490c、FUN\_00074948，操作全局量 LAB\_00076d4a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76dba](0x76dba.c) | `FUN_00076dba` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76dee](0x76dee.c) | `FUN_00076dee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000748b0、FUN\_0007490c、FUN\_00076dba、FUN\_00074948，操作全局量 LAB\_00076ed6、LAB\_00076ef2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76f2c](0x76f2c.c) | `FUN_00076f2c` | 将调用转交给 FUN\_00076dee。 | 已注释 | — |
| [0x76f42](0x76f42.c) | `FUN_00076f42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076f2c。 | 已确认（静态）、重点复核 | — |
| [0x76f76](0x76f76.c) | `FUN_00076f76` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00033606、FUN\_000752fc、memcpy，操作全局量 LAB\_00077010，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7701c](0x7701c.c) | `FUN_0007701c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00033606、FUN\_00075344、memcpy，操作全局量 LAB\_000770c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x770e8](0x770e8.c) | `FUN_000770e8` | 将调用转交给 FUN\_0007701c，不传入参数。 | 已注释 | — |
| [0x770f8](0x770f8.c) | `FUN_000770f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00075344、memcpy、FUN\_00033606、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x771c8](0x771c8.c) | `FUN_000771c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0007538c、memcpy、FUN\_00033606、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77298](0x77298.c) | `FUN_00077298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000753d4、memcpy、FUN\_00033606、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77436](0x77436.c) | `FUN_00077436` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、strlen、FUN\_00033606、FUN\_0007538c、memcpy，操作全局量 LAB\_0007740e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77512](0x77512.c) | `FUN_00077512` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、strlen、FUN\_00033606、FUN\_000753d4、memcpy，操作全局量 LAB\_000774ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77540](0x77540.c) | `FUN_00077540` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x7754e](0x7754e.c) | `FUN_0007754e` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x77566](0x77566.c) | `FUN_00077566` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007754e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77572](0x77572.c) | `FUN_00077572` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077540、FUN\_00033de6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x775fa](0x775fa.c) | `FUN_000775fa` | 将调用转交给 FUN\_000337a0。 | 已注释 | — |
| [0x7761c](0x7761c.c) | `FUN_0007761c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、tag、x、unsupported、length，使用字符串 "ASN.1: No room for Identifier"，并访问全局量 LAB\_00077634，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x777e0](0x777e0.c) | `FUN_000777e0` | 将调用转交给 FUN\_000337a0。 | 已注释 | — |
| [0x77800](0x77800.c) | `FUN_00077800` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000337a0，使用字符串 "ASN.1: Too long OID value"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77884](0x77884.c) | `FUN_00077884` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007761c、FUN\_000777e0、FUN\_00077800，使用字符串 "ASN.1: Expected OID"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x778c8](0x778c8.c) | `FUN_000778c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s%lu"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77990](0x77990.c) | `FUN_00077990` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000779b4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x779b8](0x779b8.c) | `FUN_000779b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007761c、FUN\_000777e0、FUN\_000337a0、INTEGER，使用字符串 "ASN.1: Expected INTEGER"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77a18](0x77a18.c) | `FUN_00077a18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007761c、FUN\_000777e0，使用字符串 "ASN.1: Expected SEQUENCE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77a54](0x77a54.c) | `FUN_00077a54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077a18、FUN\_00077884，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77a9e](0x77a9e.c) | `FUN_00077a9e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077540、FUN\_0007754e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77ae8](0x77ae8.c) | `FUN_00077ae8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077540、FUN\_00077572、FUN\_00077566，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77b06](0x77b06.c) | `FUN_00077b06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077540、FUN\_00033de6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77b96](0x77b96.c) | `FUN_00077b96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077540、FUN\_00077572，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77bbe](0x77bbe.c) | `FUN_00077bbe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077540、FUN\_00077572、FUN\_00077566，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77bde](0x77bde.c) | `FUN_00077bde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077540、FUN\_00077572、FUN\_00077566，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77bfe](0x77bfe.c) | `FUN_00077bfe` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00077540、FUN\_00077572、FUN\_0007754e。 | 已确认（静态）、重点复核 | — |
| [0x77c2e](0x77c2e.c) | `FUN_00077c2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00077b96、FUN\_00077566、FUN\_00033dca，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77c68](0x77c68.c) | `FUN_00077c68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00077b06、FUN\_00077566、FUN\_00077c2e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77ca4](0x77ca4.c) | `FUN_00077ca4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000b70d8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77de0](0x77de0.c) | `FUN_00077de0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003380c，使用字符串 "random\_mix\_pool"，并访问全局量 DAT\_000d0324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77eb8](0x77eb8.c) | `FUN_00077eb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032478、close，操作全局量 DAT\_000d01d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77ed8](0x77ed8.c) | `FUN_00077ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00033f96、FUN\_0003380c、FUN\_00077de0，使用字符串 "Add randomness: count=%u entropy=%u"，并访问全局量 DAT\_000d03ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77f5c](0x77f5c.c) | `FUN_00077f5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00034118、FUN\_0003380c、FUN\_00075328、FUN\_00077de0，使用字符串 "Get randomness: len=%u entropy=%u"，并访问全局量 DAT\_000d03b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78064](0x78064.c) | `FUN_00078064` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077f5c、fopen、fwrite、fclose、FUN\_000337a0，使用字符串 "wb"，并访问全局量 DAT\_000d03cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78188](0x78188.c) | `FUN_00078188` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location、strerror、FUN\_000337a0、read，使用字符串 "/dev/urandom"，并访问全局量 DAT\_000d03d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7827c](0x7827c.c) | `FUN_0007827c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、ready、FUN\_00078064，使用字符串 "random: Mark internal entropy pool to be read…"，并访问全局量 DAT\_000d03d0。 | 已确认（静态）、重点复核 | — |
| [0x782a4](0x782a4.c) | `FUN_000782a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup、FUN\_0003422e、FUN\_00077ed8、FUN\_000337a0，使用字符串 "random: Added entropy from %s (own\_pool\_ready…"，并访问全局量 DAT\_000d03cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78378](0x78378.c) | `FUN_00078378` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x78398](0x78398.c) | `FUN_00078398` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，操作全局量 LAB\_000784c6、LAB\_00078494，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x785de](0x785de.c) | `FUN_000785de` | 将调用转交给 FUN\_00078398，不传入参数。 | 已注释 | — |
| [0x785f4](0x785f4.c) | `FUN_000785f4` | 将调用转交给 FUN\_00078398，不传入参数。 | 已注释 | — |
| [0x7860c](0x7860c.c) | `FUN_0007860c` | 将调用转交给 FUN\_00078398，不传入参数。 | 已注释 | — |
| [0x78624](0x78624.c) | `FUN_00078624` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、free，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB\_000785c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7862c](0x7862c.c) | `FUN_0007862c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、free，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB\_000785c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78634](0x78634.c) | `FUN_00078634` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、d，使用字符串 "JSON: Unexpected token state %d (name=%s type…"，并访问全局量 LAB\_0007863a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78680](0x78680.c) | `FUN_00078680` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf，使用字符串 "??"，并访问全局量 PTR\_s\_VALUE\_000b7970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78712](0x78712.c) | `FUN_00078712` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000342d6、FUN\_000337a0，使用字符串 "JSON: Maximum token limit exceeded"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7873c](0x7873c.c) | `FUN_0007873c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "\\\\u%04x"，并访问全局量 LAB\_00078754，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x787d8](0x787d8.c) | `FUN_000787d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78802](0x78802.c) | `FUN_00078802` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00078634、FUN\_000337a0、FUN\_000787d8、FUN\_00078712、malloc，使用字符串 "JSON: Incomplete token in the tree"，并访问全局量 LAB\_0007881a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x78d70](0x78d70.c) | `FUN_00078d70` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78da0](0x78da0.c) | `FUN_00078da0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00078d70、strlen、FUN\_0007862c、FUN\_00033d8e、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78de2](0x78de2.c) | `FUN_00078de2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00078d70、strlen、FUN\_00078624、FUN\_00033d8e、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78e30](0x78e30.c) | `FUN_00078e30` | 将调用转交给 FUN\_00033eec。 | 已注释 | — |
| [0x78e40](0x78e40.c) | `FUN_00078e40` | 将调用转交给 FUN\_00033eec。 | 已注释 | — |
| [0x78e50](0x78e50.c) | `FUN_00078e50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_0007873c、FUN\_00078e40、FUN\_00033632，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78e94](0x78e94.c) | `FUN_00078e94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007860c、FUN\_00078e40、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78ec2](0x78ec2.c) | `FUN_00078ec2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000785f4、FUN\_00078e40、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78ef0](0x78ef0.c) | `FUN_00078ef0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033eec、FUN\_00033de6，使用字符串 ""%s":"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78f10](0x78f10.c) | `FUN_00078f10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x78f16](0x78f16.c) | `FUN_00078f16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033eec、FUN\_00033de6，使用字符串 ""%s":"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78f34](0x78f34.c) | `FUN_00078f34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x78f3a](0x78f3a.c) | `FUN_00078f3a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x78f40](0x78f40.c) | `FUN_00078f40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memcmp，操作全局量 LAB\_00078f92，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x790b2](0x790b2.c) | `FUN_000790b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337d8、FUN\_000337a0、IE，使用字符串 "WMM IE"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79120](0x79120.c) | `FUN_00079120` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、Size、FUN\_000849b0，使用字符串 "WMM: TS Info: UP=%d PSB=%d Direction=%d TID=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7927c](0x7927c.c) | `FUN_0007927c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00027d9a、FUN\_00034542、FUN\_00033bd0、FUN\_000337a0、Request，使用字符串 "wmm action received is not from associated wm…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79434](0x79434.c) | `FUN_00079434` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x464。 | 已确认（静态）、重点复核 | — |
| [0x79480](0x79480.c) | `FUN_00079480` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x794a0](0x794a0.c) | `FUN_000794a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000337a0、FUN\_00079480、free，使用字符串 "AP: could not remove AP %02x:%02x:%02x:%02x:%…"，并访问全局量 LAB\_000794cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79528](0x79528.c) | `FUN_00079528` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000342d6、FUN\_000337a0、FUN\_000794a0、FUN\_00033002，使用字符串 "Failed to allocate AP information entry"，并访问全局量 LAB\_00079564，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79808](0x79808.c) | `FUN_00079808` | 直接返回常量 0。 | 已注释 | — |
| [0x7980c](0x7980c.c) | `FUN_0007980c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000794a0，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79824](0x79824.c) | `FUN_00079824` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79844](0x79844.c) | `FUN_00079844` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00079856，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00079856） 按原厂 ELF（Thumb）反汇编至警告点：0x79856: 0x7984a ldr.w r3, \[r3, #0xbc\]；0x79856 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7985c](0x7985c.c) | `FUN_0007985c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045d9c、FUN\_000337a0，使用字符串 "SAE: State %s -&gt; %s for peer %02x:%02x:%02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x798ac](0x798ac.c) | `FUN_000798ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000342d6、memcpy、FUN\_000337a0、d、free，使用字符串 "authentication reply: STA=%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79a18](0x79a18.c) | `FUN_00079a18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x124、0x2a8、0x51c。 | 已确认（静态）、重点复核 | — |
| [0x79a66](0x79a66.c) | `FUN_00079a66` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00026c4a、FUN\_00027ef4、FUN\_00033bd0、FUN\_00027ad2、FUN\_00027ac4，使用字符串 "VLAN ID %d"，并访问全局量 DAT\_0008a832，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79bb0](0x79bb0.c) | `FUN_00079bb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x79bc2](0x79bc2.c) | `FUN_00079bc2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x79e2c](0x79e2c.c) | `FUN_00079e2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035c08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79e90](0x79e90.c) | `FUN_00079e90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035054、FUN\_00035c08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a004](0x7a004.c) | `FUN_0007a004` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x28c。 | 已确认（静态）、重点复核 | — |
| [0x7a07a](0x7a07a.c) | `FUN_0007a07a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000270e8，操作全局量 LAB\_0007a0b4、LAB\_0007a09c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a0c2](0x7a0c2.c) | `FUN_0007a0c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007985c，使用字符串 "Sync &gt; dot11RSNASAESync"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a0f4](0x7a0f4.c) | `FUN_0007a0f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032538、FUN\_0003247e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a12c](0x7a12c.c) | `FUN_0007a12c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079824、memcmp、strcmp，操作全局量 LAB\_0007a146、LAB\_0007a188，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7a1ae](0x7a1ae.c) | `FUN_0007a1ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007a12c、FUN\_000337a0、strlen、FUN\_00045030、FUN\_00045098，使用字符串 "SAE: No password available"，并访问全局量 LAB\_0007a1e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a370](0x7a370.c) | `FUN_0007a370` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00045c34、FUN\_000798ac、FUN\_00033dac，使用字符串 "sae-send-confirm"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a3d4](0x7a3d4.c) | `FUN_0007a3d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007a0c2、FUN\_00045d9c、FUN\_000337a0、FUN\_0007a1ae、FUN\_0007a370，使用字符串 "SAE: Auth SAE retransmit timer for %02x:%02x:…"，并访问全局量 LAB\_0007a442，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a4a4](0x7a4a4.c) | `FUN_0007a4a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027848、FUN\_000337a0，使用字符串 "Station %02x:%02x:%02x:%02x:%02x:%02x not all…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a500](0x7a500.c) | `FUN_0007a500` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、payload、FUN\_00034542、FUN\_00079528，使用字符串 "handle\_beacon - too short payload (len=%lu)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a53c](0x7a53c.c) | `FUN_0007a53c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033fae、FUN\_00077f5c、FUN\_000337d8、memset、FUN\_00033cfc，使用字符串 "Comeback: Updated token key"，并访问全局量 LAB\_0007a5ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a684](0x7a684.c) | `FUN_0007a684` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0007a6d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a6dc](0x7a6dc.c) | `FUN_0007a6dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075370、FUN\_000337a0、FUN\_00075344、FUN\_00034316，使用字符串 "Comeback: Invalid anti-clogging token from %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a784](0x7a784.c) | `FUN_0007a784` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035aa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a7b2](0x7a7b2.c) | `FUN_0007a7b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000270e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a8c0](0x7a8c0.c) | `FUN_0007a8c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000270e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a9e4](0x7a9e4.c) | `FUN_0007a9e4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4c4、0x4c8、0x4c9。 | 已确认（静态）、重点复核 | — |
| [0x7aa22](0x7aa22.c) | `FUN_0007aa22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080aa8、FUN\_000337a0，使用字符串 "Failed to check if DFS is required; ret=%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7aab0](0x7aab0.c) | `FUN_0007aab0` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x7aac0](0x7aac0.c) | `FUN_0007aac0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、memset、FUN\_00026c4a、FUN\_00027ef4、FUN\_000280cc，使用字符串 "SAE: Assign STA %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7abec](0x7abec.c) | `FUN_0007abec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045d9c、FUN\_000337a0、FUN\_0007a1ae、FUN\_0007985c、FUN\_00045194，使用字符串 "SAE: Peer %02x:%02x:%02x:%02x:%02x:%02x state…"，并访问全局量 LAB\_0007acc0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7aeec](0x7aeec.c) | `FUN_0007aeec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 payload、drand48、FUN\_000337a0、number、algorithm，使用字符串 "handle\_auth - too short payload (len=%lu)"，并访问全局量 LAB\_0007af04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c970](0x7c970.c) | `FUN_0007c970` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "new AID %d"，并访问全局量 LAB\_0007c9aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c9d4](0x7c9d4.c) | `FUN_0007c9d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 drand48、FUN\_000337a0、handle\_assoc、payload、FUN\_00027d9a，使用字符串 "TESTING: ignoring assoc request from %02x:%02…"，并访问全局量 LAB\_0007da62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7da84](0x7da84.c) | `FUN_0007da84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000337a0、memcmp、FUN\_0007a500、FUN\_00079824、enabled，使用字符串 "MGMT: Invalid SA=%02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB\_0007daae，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7e248](0x7e248.c) | `FUN_0007e248` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00032dd8、FUN\_000338a0、free、FUN\_000337a0，使用字符串 "MGMT-TX-STATUS stype=%u ok=%d buf=%s"，并访问全局量 LAB\_00079bd0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7e61c](0x7e61c.c) | `FUN_0007e61c` | 直接返回常量 0。 | 已注释 | — |
| [0x7e620](0x7e620.c) | `FUN_0007e620` | 直接返回常量 0。 | 已注释 | — |
| [0x7e624](0x7e624.c) | `FUN_0007e624` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00027d9a、FUN\_000337a0、memcmp、FUN\_0002c104，使用字符串 "ACKed"，并访问全局量 LAB\_0007e670，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e6dc](0x7e6dc.c) | `FUN_0007e6dc` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00027d9a、FUN\_000337a0、FUN\_0002c104、FUN\_00033bd0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX…"，并访问全局量 LAB\_0007e744，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e764](0x7e764.c) | `FUN_0007e764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000338a0、FUN\_000337a0，使用字符串 "AP-STA-POLL-OK %02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 LAB\_0007e7a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e7f8](0x7e7f8.c) | `FUN_0007e7f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、memcmp、FUN\_0002394a、FUN\_00023920，使用字符串 "Data/PS-poll frame from not associated STA %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e94c](0x7e94c.c) | `FUN_0007e94c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000352e4、FUN\_00080aa8，操作全局量 LAB\_0007e99c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ea22](0x7ea22.c) | `FUN_0007ea22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000352e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eaba](0x7eaba.c) | `FUN_0007eaba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079e2c、FUN\_00035c08、FUN\_0007a004，操作全局量 LAB\_0007eb52、LAB\_0007eafe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ebb0](0x7ebb0.c) | `FUN_0007ebb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079e2c、FUN\_00035c08、FUN\_00079e90，操作全局量 LAB\_0007ec10、LAB\_0007ec48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ed14](0x7ed14.c) | `FUN_0007ed14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003869e、FUN\_00038de6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7eeac](0x7eeac.c) | `FUN_0007eeac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003869e、FUN\_00038dd6、FUN\_000337a0、d，使用字符串 "secondary"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ef30](0x7ef30.c) | `FUN_0007ef30` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0003869e、FUN\_0007eeac、FUN\_00035e44，使用字符串 "ACS was disabled on your build, rebuild hosta…"，并访问全局量 LAB\_0007ef96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f140](0x7f140.c) | `FUN_0007f140` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033bd0、channel、frequency、mode，使用字符串 "Hardware does not support configured mode"，并访问全局量 PTR\_DAT\_000bb668，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f1b8](0x7f1b8.c) | `FUN_0007f1b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000342d6，使用字符串 "40 MHz affected channel range: \[%d,%d\] MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f244](0x7f244.c) | `FUN_0007f244` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000342d6，使用字符串 "40 MHz affected channel range: \[%d,%d\] MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f2d8](0x7f2d8.c) | `FUN_0007f2d8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_0007f244、FUN\_0007f1b8、FUN\_00023858、free，使用字符串 "Failed to request a scan of neighboring BSSes…"，并访问全局量 LAB\_0007ed72\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f394](0x7f394.c) | `FUN_0007f394` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f3c6](0x7f3c6.c) | `FUN_0007f3c6` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002381e、FUN\_000237e8、FUN\_0007f394、snprintf、FUN\_000337a0，使用字符串 "unavailable"，并访问全局量 LAB\_0007f4a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f554](0x7f554.c) | `FUN_0007f554` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy、FUN\_000342d6、FUN\_00026c32，使用字符串 "RATE\[%d\] rate=%d flags=0x%x"，并访问全局量 LAB\_0007f5f8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7f6c0](0x7f6c0.c) | `FUN_0007f6c0` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x7f6d0](0x7f6d0.c) | `FUN_0007f6d0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00035bc4、FUN\_000337a0、FUN\_0007ed14、FUN\_0001f8e0、memset，使用字符串 "Disable HT capability \[DSSS\_CCK-40\] on 5 GHz …"，并访问全局量 LAB\_0007ed72\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f8c0](0x7f8c0.c) | `FUN_0007f8c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035e44、FUN\_00035e88、FUN\_000337a0，使用字符串 "Requested EDMG configuration is not valid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f934](0x7f934.c) | `FUN_0007f934` | 直接返回常量 0。 | 已注释 | — |
| [0x7f938](0x7f938.c) | `FUN_0007f938` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ef30、FUN\_000338a0、FUN\_0007f6d0、FUN\_000337a0、FUN\_0007f140，使用字符串 "ACS-COMPLETED freq=%d channel=%d"，并访问全局量 LAB\_0007f972，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f9cc](0x7f9cc.c) | `FUN_0007f9cc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00038672、FUN\_00033bd0、mode、FUN\_0007ef30，使用字符串 "Disable OFDM/HT/VHT/HE on channel 14"，并访问全局量 LAB\_0007fa80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7faec](0x7faec.c) | `FUN_0007faec` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 PTR\_DAT\_000bb668，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fb04](0x7fb04.c) | `FUN_0007fb04` | 将调用转交给 FUN\_000386dc。 | 已注释 | — |
| [0x7fb0e](0x7fb0e.c) | `FUN_0007fb0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000386ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fb64](0x7fb64.c) | `FUN_0007fb64` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x464、0x460、0x45c。 | 已确认（静态）、重点复核 | — |
| [0x7fba0](0x7fba0.c) | `FUN_0007fba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "DFS only VHT20/40/80/160/80+80 is supported n…"，并访问全局量 LAB\_0007fc00，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7fcac](0x7fcac.c) | `FUN_0007fcac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x120、0x124、0x138，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fcf2](0x7fcf2.c) | `FUN_0007fcf2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fd16](0x7fd16.c) | `FUN_0007fd16` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x300，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fd4c](0x7fd4c.c) | `FUN_0007fd4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "set\_dfs\_state 0x%X for %d MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7fda8](0x7fda8.c) | `FUN_0007fda8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_0007fd4c，使用字符串 "current\_mode != IEEE80211A"，并访问全局量 LAB\_0007fde6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7fe6c](0x7fe6c.c) | `FUN_0007fe6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fcac、FUN\_000337a0、FUN\_00038d80、d、FUN\_00038dd6，使用字符串 "DFS new chan checking %d channels"，并访问全局量 LAB\_0007ff62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x800cc](0x800cc.c) | `FUN_000800cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_0007fe6c、FUN\_00034118、FUN\_00084c0c、d，使用字符串 "DFS: Selecting random channel"，并访问全局量 LAB\_000801e8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x80288](0x80288.c) | `FUN_00080288` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000800cc、FUN\_000337a0，使用字符串 "DFS: Selected channel: %d"，并访问全局量 LAB\_0008029a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x802f4](0x802f4.c) | `FUN_000802f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00035bc4、FUN\_000337a0、FUN\_0007fba0、FUN\_0007fcac、FUN\_0007fcf2，使用字符串 "DFS: No current\_mode information - assume no …"，并访问全局量 DAT\_000bbaf5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80528](0x80528.c) | `FUN_00080528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fba0、FUN\_0007fcac、FUN\_0007fd16，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80552](0x80552.c) | `FUN_00080552` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_0007fda8、FUN\_00080528、FUN\_0001fc70，使用字符串 "DFS-CAC-COMPLETED success=%d freq=%d ht\_enabl…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x805f0](0x805f0.c) | `FUN_000805f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_0007fda8，使用字符串 "DFS-PRE-CAC-EXPIRED freq=%d ht\_enabled=%d cha…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80650](0x80650.c) | `FUN_00080650` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000338a0、FUN\_0007fda8、FUN\_0007fba0、FUN\_0007fcac、FUN\_0007fcf2，使用字符串 "DFS-RADAR-DETECTED freq=%d ht\_enabled=%d chan…"，并访问全局量 LAB\_000806f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x80a34](0x80a34.c) | `FUN_00080a34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000338a0、FUN\_0007fda8、FUN\_000802f4，使用字符串 "DFS-NOP-FINISHED freq=%d ht\_enabled=%d chan\_o…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80aa8](0x80aa8.c) | `FUN_00080aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fba0、FUN\_0007fcac、FUN\_0007fcf2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80b16](0x80b16.c) | `FUN_00080b16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8e0、FUN\_000338a0、FUN\_00033fae，使用字符串 "DFS-CAC-START freq=%d chan=%d chan\_offset=%d …"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80b88](0x80b88.c) | `FUN_00080b88` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00080aa8，使用字符串 "%s: iface-&gt;cac\_started: %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80c08](0x80c08.c) | `FUN_00080c08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0，使用字符串 "DFS CAC required: (%d, %d): in range: %s"，并访问全局量 DAT\_000bc0ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80ca4](0x80ca4.c) | `FUN_00080ca4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00031086，使用字符串 "Switching to 40 MHz operation"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80cc8](0x80cc8.c) | `FUN_00080cc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035c08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80da6](0x80da6.c) | `FUN_00080da6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035c08，操作全局量 LAB\_00080df8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80e06](0x80e06.c) | `FUN_00080e06` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0，使用字符串 "%s current operation mode=0x%X"，并访问全局量 LAB\_00080e40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80ee8](0x80ee8.c) | `FUN_00080ee8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_00033bd0、IE、x、FUN\_00027d9a，使用字符串 "HT: Received 20/40 BSS Coexistence Management…"，并访问全局量 LAB\_00080f36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x811f0](0x811f0.c) | `FUN_000811f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000342d6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81260](0x81260.c) | `FUN_00081260` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00032538、FUN\_00031086，使用字符串 "HT: Forty MHz Intolerant is set by STA %02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x812ec](0x812ec.c) | `FUN_000812ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、timer、FUN\_00032538、FUN\_0003247e，使用字符串 "HT: Start 20-&gt;40 MHz transition timer (%d sec…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81360](0x81360.c) | `FUN_00081360` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00081260、FUN\_00080e06、FUN\_00031086，使用字符串 "HT: STA %02x:%02x:%02x:%02x:%02x:%02x HT Capa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x814b0](0x814b0.c) | `FUN_000814b0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x11c、0x38c、0x300。 | 已确认（静态）、重点复核 | — |
| [0x814f4](0x814f4.c) | `FUN_000814f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x81502](0x81502.c) | `FUN_00081502` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x8151a](0x8151a.c) | `FUN_0008151a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3a4、0x3a8、0x3ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8158a](0x8158a.c) | `FUN_0008158a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x398、0x184、0x294，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81622](0x81622.c) | `FUN_00081622` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000337a0、FUN\_00033cfc、FUN\_000814f4、FUN\_00033de6，使用字符串 "HS 2.0: Too long URL for WNM-Notification: \\'…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81704](0x81704.c) | `FUN_00081704` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_000814f4、FUN\_00033de6、FUN\_00081502、FUN\_00023998，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x817a0](0x817a0.c) | `FUN_000817a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、strlen、FUN\_00033cfc、FUN\_000814f4、FUN\_00033de6，使用字符串 "HS 2.0: No T&amp;C Server URL available"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81878](0x81878.c) | `FUN_00081878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_000338a0，使用字符串 "HS 2.0: Terms and Conditions filtering not re…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81914](0x81914.c) | `FUN_00081914` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x8194e](0x8194e.c) | `FUN_0008194e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x81960](0x81960.c) | `FUN_00081960` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8197c](0x8197c.c) | `FUN_0008197c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081914。 | 已确认（静态）、重点复核 | — |
| [0x819a2](0x819a2.c) | `FUN_000819a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00081914，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x819aa](0x819aa.c) | `FUN_000819aa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00081914，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x819b2](0x819b2.c) | `FUN_000819b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00081914、FUN\_0008194e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x819f0](0x819f0.c) | `FUN_000819f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033cfc、FUN\_00081914、FUN\_0008194e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81a4a](0x81a4a.c) | `FUN_00081a4a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000819a2、FUN\_0008197c、FUN\_00033de6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81a68](0x81a68.c) | `FUN_00081a68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000819b2、FUN\_0008197c、FUN\_00033de6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81a86](0x81a86.c) | `FUN_00081a86` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000819f0、FUN\_0008197c、FUN\_00033de6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81ab0](0x81ab0.c) | `FUN_00081ab0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81aec](0x81aec.c) | `FUN_00081aec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081a68、FUN\_00081960、FUN\_00081ab0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81b0e](0x81b0e.c) | `FUN_00081b0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081a86、FUN\_00081960、FUN\_00081ab0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81b3e](0x81b3e.c) | `FUN_00081b3e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008194e、FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x81b52](0x81b52.c) | `FUN_00081b52` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81b6c](0x81b6c.c) | `FUN_00081b6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_000288a4、FUN\_00027e78、FUN\_00027e3c，使用字符串 "ANQP: Add a temporary STA entry for GAS query"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81c6c](0x81c6c.c) | `FUN_00081c6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x81c7a](0x81c7a.c) | `FUN_00081c7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081c6c，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81cf8](0x81cf8.c) | `FUN_00081cf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x81d0a](0x81d0a.c) | `FUN_00081d0a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x344。 | 已确认（静态）、重点复核 | — |
| [0x81d26](0x81d26.c) | `FUN_00081d26` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033de6、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81d42](0x81d42.c) | `FUN_00081d42` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x81d5a](0x81d5a.c) | `FUN_00081d5a` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00081cf8、FUN\_00081d26、strlen、FUN\_00081c6c，操作全局量 LAB\_00081d76，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81de8](0x81de8.c) | `FUN_00081de8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033de6。 | 已确认（静态）、重点复核 | — |
| [0x81dfe](0x81dfe.c) | `FUN_00081dfe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081b3e、FUN\_00081de8、FUN\_00081c6c、FUN\_00081b52，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81ed2](0x81ed2.c) | `FUN_00081ed2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081c6c、FUN\_00081de8。 | 已确认（静态）、重点复核 | — |
| [0x81f14](0x81f14.c) | `FUN_00081f14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081d0a、FUN\_000337a0、FUN\_00081cf8、FUN\_00081d26，使用字符串 "ANQP: No room for InfoID %u payload"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81f68](0x81f68.c) | `FUN_00081f68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081d0a、FUN\_00081f14，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81f86](0x81f86.c) | `FUN_00081f86` | 内部函数：作为内部辅助例程执行数据处理；调用 s、FUN\_000337a0，使用字符串 "ANQP: %s not available"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81fac](0x81fac.c) | `FUN_00081fac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027d9a、FUN\_000337a0、FUN\_00027e3c，使用字符串 "ANQP: could not find STA %02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x82040](0x82040.c) | `FUN_00082040` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033dac，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8205a](0x8205a.c) | `FUN_0008205a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00081b6c、FUN\_00033dac、FUN\_000819b2、FUN\_00081ed2，使用字符串 "DPP: Too long response to fit in initial resp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83948](0x83948.c) | `FUN_00083948` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00082190\_1，读写参数对象字段，使用常量 0x5c0、0x5bc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8395c](0x8395c.c) | `FUN_0008395c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x83960](0x83960.c) | `FUN_00083960` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x168，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00083972） 按原厂 ELF（Thumb）反汇编至警告点：0x83972: 0x8396c ldr.w r3, \[r3, #0x168\]；0x83972 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8397a](0x8397a.c) | `FUN_0008397a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x16c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008398c） 按原厂 ELF（Thumb）反汇编至警告点：0x8398c: 0x83986 ldr.w r3, \[r3, #0x16c\]；0x8398c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x83994](0x83994.c) | `FUN_00083994` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083960、FUN\_0008397a、FUN\_000337a0，使用字符串 "x\_snoop: ap\_isolate must be enabled for x\_sno…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83a10](0x83a10.c) | `FUN_00083a10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00058300、\_\_errno\_location、strerror、FUN\_000337a0、FUN\_0005866a，使用字符串 "x\_snoop: Failed to initialize L2 packet proce…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83a70](0x83a70.c) | `FUN_00083a70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000337a0、FUN\_00058266，使用字符串 "x\_snoop: Multicast-to-unicast conversion %02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83b14](0x83b14.c) | `FUN_00083b14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008397a、FUN\_00083960。 | 已确认（静态）、重点复核 | — |
| [0x83b38](0x83b38.c) | `FUN_00083b38` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x83b68](0x83b68.c) | `FUN_00083b68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083a70、FUN\_00027d9a、FUN\_00083b38、FUN\_000337a0，使用字符串 "dhcp\_snoop: Found DHCPACK for %02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x83d48](0x83d48.c) | `FUN_00083d48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083a10、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "dhcp\_snoop: Failed to initialize L2 packet pr…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d80](0x83d80.c) | `FUN_00083d80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00058578，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d94](0x83d94.c) | `FUN_00083d94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083a70，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83db8](0x83db8.c) | `FUN_00083db8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x164，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00083dce） 按原厂 ELF（Thumb）反汇编至警告点：0x83dce: 0x83dc6 ldr.w r3, \[r3, #0x164\]；0x83dce bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x83f44](0x83f44.c) | `FUN_00083f44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083db8、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83f76](0x83f76.c) | `FUN_00083f76` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083a10、\_\_errno\_location、strerror、FUN\_000337a0，使用字符串 "ndisc\_snoop: Failed to initialize L2 packet p…"，并访问全局量 LAB\_00083dd6\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x83fb0](0x83fb0.c) | `FUN_00083fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00058578，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83fc4](0x83fc4.c) | `FUN_00083fc4` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83fde](0x83fde.c) | `FUN_00083fde` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8400a](0x8400a.c) | `FUN_0008400a` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT\_000bde2c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84020](0x84020.c) | `FUN_00084020` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown"，并访问全局量 DAT\_000bdf24，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84080](0x84080.c) | `FUN_00084080` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、FUN\_000342d6、\_\_ctype\_b\_loc、FUN\_00083fc4、FUN\_000337a0，使用字符串 "any"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x841a4](0x841a4.c) | `FUN_000841a4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "MESH"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84738](0x84738.c) | `FUN_00084738` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "CONTROL\_PORT\_RX"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84760](0x84760.c) | `FUN_00084760` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、memcpy、FUN\_000342de、ioctl、FUN\_000337a0，使用字符串 "%s: failed to issue private command: %s"，并访问全局量 DAT\_000d04ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8482c](0x8482c.c) | `FUN_0008482c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_000337a0、snprintf、strlen、FUN\_00084760，使用字符串 "%s: Entry"。 | 已确认（静态）、重点复核 | — |
| [0x8488c](0x8488c.c) | `FUN_0008488c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_000337a0、snprintf、strlen、FUN\_00084760，使用字符串 "%s: Entry"。 | 已确认（静态）、重点复核 | — |
| [0x848e8](0x848e8.c) | `FUN_000848e8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000337a0、FUN\_000342d6、snprintf、memcpy、FUN\_00084760，使用字符串 "%s: Entry"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x849b0](0x849b0.c) | `FUN_000849b0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000849e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000849e0） 按原厂 ELF（Thumb）由 0x849d6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x849e8+k\*0x10（k=0..31，首 0x849e8、末 0x84bd8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x84c0c](0x84c0c.c) | `FUN_00084c0c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000849b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84c28](0x84c28.c) | `FUN_00084c28` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00084c70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00084c68） 警告地址 0x84c68 不在本函数范围 \[0x84c28, 0x84c2e) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x84c2e](0x84c2e.c) | `FUN_00084c2e` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00084c70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00084c68） 按原厂 ELF（Thumb）由 0x84c5e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x84c70+k\*0x10（k=0..31，首 0x84c70、末 0x84e60）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x84ebc](0x84ebc.c) | `FUN_00084ebc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00084c2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84ed8](0x84ed8.c) | `FUN_00084ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00084f14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84f14](0x84f14.c) | `FUN_00084f14` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00084fc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x85028](0x85028.c) | `FUN_00085028` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8506c](0x8506c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
