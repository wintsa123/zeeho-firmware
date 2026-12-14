<!-- index_readmes.py -->

# hostapd · ARM:LE:32:v8 · f6a44225bb1f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,371 · 未确认 1,744 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 51 · 已解释 0 · 剩余疑点 51

建议从 0x18f80 → 0x30a18 → 0x34160 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x18880](0x18880.c) | `FUN_00018880` | 功能未能确认；可见对 getopt、strdup 的调用。 | 待确认 | — |
| [0x18f80](0x18f80.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x18fb0](0x18fb0.c) | `FUN_00018fb0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x18fd4](0x18fd4.c) | `FUN_00018fd4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18ff8](0x18ff8.c) | `FUN_00018ff8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19024](0x19024.c) | `_FINI_0` | ELF 退出清理，0xd01f0 标记非零时直接返回，否则调用 0x18fd4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1903c](0x1903c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190bc](0x190bc.c) | `FUN_000190bc` | 功能未能确认；可见对 snprintf、syslog 的调用。 | 待确认 | — |
| [0x19358](0x19358.c) | `FUN_00019358` | 功能未能确认；通过 piVar6\[0x147\] + 0x8c 处的函数指针间接调用。 | 待确认 | — |
| [0x19540](0x19540.c) | `FUN_00019540` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x19572](0x19572.c) | `FUN_00019572` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x19582](0x19582.c) | `FUN_00019582` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x1963c](0x1963c.c) | `FUN_0001963c` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x19690](0x19690.c) | `FUN_00019690` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x19770](0x19770.c) | `FUN_00019770` | 功能未能确认；可见对 strchr、atoi 的调用。 | 待确认 | — |
| [0x197e4](0x197e4.c) | `FUN_000197e4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x19864](0x19864.c) | `FUN_00019864` | 功能未能确认；函数体调用了 FUN\_00033f3c、FUN\_00033dac。 | 待确认 | — |
| [0x198a8](0x198a8.c) | `FUN_000198a8` | 功能未能确认；可见对 strncmp、fopen 的调用。 | 待确认 | — |
| [0x19de8](0x19de8.c) | `FUN_00019de8` | 功能未能确认；函数体调用了 FUN\_00037970、FUN\_000337a0。 | 待确认 | — |
| [0x19e20](0x19e20.c) | `FUN_00019e20` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x19e98](0x19e98.c) | `FUN_00019e98` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x19ef4](0x19ef4.c) | `FUN_00019ef4` | 功能未能确认；可见对 fopen、fgets 的调用。 | 待确认 | — |
| [0x1a004](0x1a004.c) | `FUN_0001a004` | 功能未能确认；可见对 strcmp、strdup 的调用。 | 待确认 | — |
| [0x1e2d4](0x1e2d4.c) | `FUN_0001e2d4` | 功能未能确认；可见对 fopen、fclose 的调用。 | 待确认 | — |
| [0x1e404](0x1e404.c) | `FUN_0001e404` | 功能未能确认；函数体调用了 FUN\_0001a004、FUN\_00027018。 | 待确认 | — |
| [0x1e460](0x1e460.c) | `FUN_0001e460` | 功能未能确认。 | 待确认 | — |
| [0x1e498](0x1e498.c) | `FUN_0001e498` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1e4d0](0x1e4d0.c) | `FUN_0001e4d0` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1e8f8](0x1e8f8.c) | `FUN_0001e8f8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1eb8c](0x1eb8c.c) | `FUN_0001eb8c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1ebf4](0x1ebf4.c) | `FUN_0001ebf4` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x1ed36](0x1ed36.c) | `FUN_0001ed36` | 功能未能确认；函数体调用了 FUN\_00030a1c、FUN\_0002313a。 | 待确认 | — |
| [0x1ee0a](0x1ee0a.c) | `FUN_0001ee0a` | 功能未能确认；通过 \*param\_1 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x1ee4c](0x1ee4c.c) | `FUN_0001ee4c` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x520 处的操作。 | 待确认 | — |
| [0x1eed0](0x1eed0.c) | `FUN_0001eed0` | 功能未能确认；检查条件 param\_1\[0x148\] != 0。 | 待确认 | — |
| [0x1ef58](0x1ef58.c) | `FUN_0001ef58` | 功能未能确认；函数体调用了 FUN\_0001eed0、FUN\_0003bf14。 | 待确认 | — |
| [0x1ef86](0x1ef86.c) | `FUN_0001ef86` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x54c 处的操作。 | 待确认 | — |
| [0x1f0bc](0x1f0bc.c) | `FUN_0001f0bc` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1f13c](0x1f13c.c) | `FUN_0001f13c` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x1f1d4](0x1f1d4.c) | `FUN_0001f1d4` | 功能未能确认；函数体调用了 FUN\_0001f0bc、FUN\_0001e8f8。 | 待确认 | — |
| [0x1f284](0x1f284.c) | `FUN_0001f284` | 功能未能确认；检查 uVar1 与掩码 0x10 按位与的结果是否为零。 | 待确认 | — |
| [0x1f3f6](0x1f3f6.c) | `FUN_0001f3f6` | 功能未能确认；函数体调用了 FUN\_000234d0。 | 待确认 | — |
| [0x1f402](0x1f402.c) | `FUN_0001f402` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5ac 处的操作。 | 待确认 | — |
| [0x1f530](0x1f530.c) | `FUN_0001f530` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000338a0。 | 待确认 | — |
| [0x1f588](0x1f588.c) | `FUN_0001f588` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x1f60c](0x1f60c.c) | `FUN_0001f60c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1f678](0x1f678.c) | `FUN_0001f678` | 功能未能确认；函数体调用了 FUN\_0002905c、FUN\_0001eed0。 | 待确认 | — |
| [0x1f68a](0x1f68a.c) | `FUN_0001f68a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x1f6d0](0x1f6d0.c) | `FUN_0001f6d0` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x1f780](0x1f780.c) | `FUN_0001f780` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x1f79a](0x1f79a.c) | `FUN_0001f79a` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x1f858](0x1f858.c) | `FUN_0001f858` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00027018。 | 待确认 | — |
| [0x1f8c4](0x1f8c4.c) | `FUN_0001f8c4` | 功能未能确认；检查条件 param\_1 &lt; 7。 | 待确认 | — |
| [0x1f8e0](0x1f8e0.c) | `FUN_0001f8e0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x1f934](0x1f934.c) | `FUN_0001f934` | 功能未能确认；检查条件 param\_1\[0x11d\] == 0。 | 待确认 | — |
| [0x1fc70](0x1fc70.c) | `FUN_0001fc70` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x1fd94](0x1fd94.c) | `FUN_0001fd94` | 功能未能确认；函数体调用了 FUN\_0007f3c6、FUN\_0001fc70。 | 待确认 | — |
| [0x1ff48](0x1ff48.c) | `FUN_0001ff48` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00032538。 | 待确认 | — |
| [0x1ffac](0x1ffac.c) | `FUN_0001ffac` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x202d8](0x202d8.c) | `FUN_000202d8` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00027018。 | 待确认 | unresolved 跳转目标未完全恢复（0x000202ee） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x2037c](0x2037c.c) | `FUN_0002037c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x203ec](0x203ec.c) | `FUN_000203ec` | 功能未能确认；可见将 0 写入 pcVar1 偏移 0x520 处的操作。 | 待确认 | — |
| [0x20468](0x20468.c) | `FUN_00020468` | 功能未能确认；可见比较两个字符串、调整已分配内存的大小的操作。 | 待确认 | — |
| [0x20670](0x20670.c) | `FUN_00020670` | 功能未能确认；可见在给定长度内比较字符串、查找字符串中的字符的操作。 | 待确认 | — |
| [0x20a8c](0x20a8c.c) | `FUN_00020a8c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x20c08](0x20c08.c) | `FUN_00020c08` | 功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x20d74](0x20d74.c) | `FUN_00020d74` | 功能未能确认。 | 待确认 | — |
| [0x20d94](0x20d94.c) | `FUN_00020d94` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5f4 处的操作。 | 待确认 | — |
| [0x20dd0](0x20dd0.c) | `FUN_00020dd0` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00020de4） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x20ea0](0x20ea0.c) | `FUN_00020ea0` | 功能未能确认；函数体调用了 FUN\_00033bd0。 | 待确认 | — |
| [0x20ef4](0x20ef4.c) | `FUN_00020ef4` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00035054。 | 待确认 | — |
| [0x21080](0x21080.c) | `FUN_00021080` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00020dd0。 | 待确认 | — |
| [0x21144](0x21144.c) | `FUN_00021144` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x211d4](0x211d4.c) | `FUN_000211d4` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x21278](0x21278.c) | `FUN_00021278` | 功能未能确认；检查条件 param\_3 == 4。 | 待确认 | — |
| [0x2137c](0x2137c.c) | `FUN_0002137c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x21466](0x21466.c) | `FUN_00021466` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x215a2](0x215a2.c) | `FUN_000215a2` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_00026cae。 | 待确认 | — |
| [0x2166c](0x2166c.c) | `FUN_0002166c` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x21710](0x21710.c) | `FUN_00021710` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00028738。 | 待确认 | — |
| [0x21780](0x21780.c) | `FUN_00021780` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x21828](0x21828.c) | `FUN_00021828` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x21a7a](0x21a7a.c) | `FUN_00021a7a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x21ad4](0x21ad4.c) | `FUN_00021ad4` | 功能未能确认；检查 uVar4 与掩码 0x10000 按位与的结果是否为零。 | 待确认 | — |
| [0x21c6c](0x21c6c.c) | `FUN_00021c6c` | 功能未能确认；函数体调用了 FUN\_00021828、FUN\_0002ab54。 | 待确认 | — |
| [0x21c92](0x21c92.c) | `FUN_00021c92` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x908 处的操作。 | 待确认 | — |
| [0x21d08](0x21d08.c) | `FUN_00021d08` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x21d68](0x21d68.c) | `FUN_00021d68` | 功能未能确认；函数体调用了 FUN\_0007fb64。 | 待确认 | — |
| [0x21dbc](0x21dbc.c) | `FUN_00021dbc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x22324](0x22324.c) | `FUN_00022324` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x223bc](0x223bc.c) | `FUN_000223bc` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_00033bd0。 | 待确认 | — |
| [0x2240c](0x2240c.c) | `FUN_0002240c` | 功能未能确认；检查条件 param\_3 &lt; 4。 | 待确认 | — |
| [0x224c8](0x224c8.c) | `FUN_000224c8` | 功能未能确认；可见将 param\_3 写入 iVar8 偏移 0x120 处的操作。 | 待确认 | — |
| [0x227e8](0x227e8.c) | `FUN_000227e8` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2283c](0x2283c.c) | `FUN_0002283c` | 功能未能确认；函数体调用了 FUN\_00077ed8。 | 待确认 | — |
| [0x2289e](0x2289e.c) | `FUN_0002289e` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x229e0](0x229e0.c) | `FUN_000229e0` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x2304c](0x2304c.c) | `FUN_0002304c` | 功能未能确认；函数体调用了 FUN\_00021144、FUN\_000338a0。 | 待确认 | — |
| [0x230a0](0x230a0.c) | `FUN_000230a0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x230d2](0x230d2.c) | `FUN_000230d2` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2310a](0x2310a.c) | `FUN_0002310a` | 功能未能确认。 | 待确认 | — |
| [0x2313a](0x2313a.c) | `FUN_0002313a` | 功能未能确认；函数体调用了 FUN\_0002faa4、FUN\_000230a0。 | 待确认 | — |
| [0x232ae](0x232ae.c) | `FUN_000232ae` | 功能未能确认；函数体调用了 FUN\_00033dac。 | 待确认 | — |
| [0x232f2](0x232f2.c) | `FUN_000232f2` | 功能未能确认；函数体调用了 FUN\_0002313a、FUN\_000232ae。 | 待确认 | — |
| [0x23340](0x23340.c) | `FUN_00023340` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2339a](0x2339a.c) | `FUN_0002339a` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x233e8](0x233e8.c) | `FUN_000233e8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2341a](0x2341a.c) | `FUN_0002341a` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x234d0](0x234d0.c) | `FUN_000234d0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000234e0） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x234e6](0x234e6.c) | `FUN_000234e6` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000234f6） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x234fc](0x234fc.c) | `FUN_000234fc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002350c） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x23512](0x23512.c) | `FUN_00023512` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023522） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x23528](0x23528.c) | `FUN_00023528` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x23564](0x23564.c) | `FUN_00023564` | 功能未能确认；函数体调用了 FUN\_00023528。 | 待确认 | — |
| [0x2358a](0x2358a.c) | `FUN_0002358a` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002359c） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x235a4](0x235a4.c) | `FUN_000235a4` | 将调用转交给 FUN\_0002358a。 | 已注释 | — |
| [0x235ac](0x235ac.c) | `FUN_000235ac` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000235bc） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x235c2](0x235c2.c) | `FUN_000235c2` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x23634](0x23634.c) | `FUN_00023634` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002364c） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x23656](0x23656.c) | `FUN_00023656` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023666） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x2366c](0x2366c.c) | `FUN_0002366c` | 功能未能确认；函数体调用了 FUN\_00038a1c。 | 待确认 | — |
| [0x236d2](0x236d2.c) | `FUN_000236d2` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000236e2） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x236e8](0x236e8.c) | `FUN_000236e8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000236f8） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x236fe](0x236fe.c) | `FUN_000236fe` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023718） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x23722](0x23722.c) | `FUN_00023722` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x23754](0x23754.c) | `FUN_00023754` | 功能未能确认；检查 uVar2 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x237b2](0x237b2.c) | `FUN_000237b2` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000237c0） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x237c6](0x237c6.c) | `FUN_000237c6` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000237de） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x237e8](0x237e8.c) | `FUN_000237e8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000237fe） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x23808](0x23808.c) | `FUN_00023808` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023818） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x2381e](0x2381e.c) | `FUN_0002381e` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x23858](0x23858.c) | `FUN_00023858` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023866） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x2386e](0x2386e.c) | `FUN_0002386e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002387c） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x23882](0x23882.c) | `FUN_00023882` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002389a） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x238a6](0x238a6.c) | `FUN_000238a6` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x238ee](0x238ee.c) | `FUN_000238ee` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x23920](0x23920.c) | `FUN_00023920` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023942） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x2394a](0x2394a.c) | `FUN_0002394a` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002396c） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x23974](0x23974.c) | `FUN_00023974` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002398c） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x23998](0x23998.c) | `FUN_00023998` | 功能未能确认；函数体调用了 FUN\_00027d9a。 | 待确认 | — |
| [0x23a54](0x23a54.c) | `FUN_00023a54` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x23a86](0x23a86.c) | `FUN_00023a86` | 功能未能确认；函数体调用了 FUN\_00038a1c、FUN\_00033fae。 | 待确认 | — |
| [0x23b28](0x23b28.c) | `FUN_00023b28` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023b3a） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x23b40](0x23b40.c) | `FUN_00023b40` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x23b6c](0x23b6c.c) | `FUN_00023b6c` | 功能未能确认；通过 param\_1\[0x147\] + 0x1f0 处的函数指针间接调用。 | 待确认 | — |
| [0x23d50](0x23d50.c) | `FUN_00023d50` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023d62） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x23d68](0x23d68.c) | `FUN_00023d68` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000337a0。 | 待确认 | — |
| [0x23e1c](0x23e1c.c) | `FUN_00023e1c` | 功能未能确认；通过 iVar1 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x23ec0](0x23ec0.c) | `FUN_00023ec0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x578 处的操作。 | 待确认 | — |
| [0x23ee4](0x23ee4.c) | `FUN_00023ee4` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0x2417c](0x2417c.c) | `FUN_0002417c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x24278](0x24278.c) | `FUN_00024278` | 功能未能确认；函数体调用了 FUN\_0003b6a2。 | 待确认 | — |
| [0x2429c](0x2429c.c) | `FUN_0002429c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x242c4](0x242c4.c) | `FUN_000242c4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x24370](0x24370.c) | `FUN_00024370` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x244a4](0x244a4.c) | `FUN_000244a4` | 功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x24f64](0x24f64.c) | `FUN_00024f64` | 功能未能确认。 | 待确认 | — |
| [0x24f84](0x24f84.c) | `FUN_00024f84` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x24fb0](0x24fb0.c) | `FUN_00024fb0` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x253f4](0x253f4.c) | `FUN_000253f4` | 直接返回常量 0。 | 已注释 | — |
| [0x253f8](0x253f8.c) | `FUN_000253f8` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x25694](0x25694.c) | `FUN_00025694` | 功能未能确认；函数体调用了 FUN\_0002bd04、FUN\_00039d08。 | 待确认 | — |
| [0x256e2](0x256e2.c) | `FUN_000256e2` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x25b34](0x25b34.c) | `FUN_00025b34` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x60 处的操作。 | 待确认 | — |
| [0x25b80](0x25b80.c) | `FUN_00025b80` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x1a 处的操作。 | 待确认 | — |
| [0x25d28](0x25d28.c) | `FUN_00025d28` | 功能未能确认；函数体调用了 FUN\_0003a158、FUN\_000235c2。 | 待确认 | — |
| [0x25e14](0x25e14.c) | `FUN_00025e14` | 功能未能确认；函数体调用了 FUN\_00033632。 | 待确认 | — |
| [0x25f9c](0x25f9c.c) | `FUN_00025f9c` | 功能未能确认。 | 待确认 | — |
| [0x25fb0](0x25fb0.c) | `FUN_00025fb0` | 功能未能确认。 | 待确认 | — |
| [0x25fd4](0x25fd4.c) | `FUN_00025fd4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x25fdc](0x25fdc.c) | `FUN_00025fdc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x25fee](0x25fee.c) | `FUN_00025fee` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x26118](0x26118.c) | `FUN_00026118` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x26132](0x26132.c) | `FUN_00026132` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2614a](0x2614a.c) | `FUN_0002614a` | 直接返回常量 0。 | 已注释 | — |
| [0x2614e](0x2614e.c) | `FUN_0002614e` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x26424](0x26424.c) | `FUN_00026424` | 功能未能确认。 | 待确认 | — |
| [0x26442](0x26442.c) | `FUN_00026442` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x26470](0x26470.c) | `FUN_00026470` | 功能未能确认；可见将 0xe10 写入 param\_1 偏移 0x148 处的操作。 | 待确认 | — |
| [0x26548](0x26548.c) | `FUN_00026548` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x26694](0x26694.c) | `FUN_00026694` | 逐字节比较两段内存（memcmp）。 | 已注释 | — |
| [0x2669a](0x2669a.c) | `FUN_0002669a` | 功能未能确认。 | 待确认 | — |
| [0x266a8](0x266a8.c) | `FUN_000266a8` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0x26782](0x26782.c) | `FUN_00026782` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x2679c](0x2679c.c) | `FUN_0002679c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x267c6](0x267c6.c) | `FUN_000267c6` | 功能未能确认；函数体调用了 FUN\_0002679c。 | 待确认 | — |
| [0x267d6](0x267d6.c) | `FUN_000267d6` | 功能未能确认；函数体调用了 FUN\_00033632。 | 待确认 | — |
| [0x267ee](0x267ee.c) | `FUN_000267ee` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x26b8a](0x26b8a.c) | `FUN_00026b8a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x26be4](0x26be4.c) | `FUN_00026be4` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x26c32](0x26c32.c) | `FUN_00026c32` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x26c4a](0x26c4a.c) | `FUN_00026c4a` | 功能未能确认；函数体调用了 FUN\_0003e060。 | 待确认 | — |
| [0x26c9c](0x26c9c.c) | `FUN_00026c9c` | 功能未能确认。 | 待确认 | — |
| [0x26cae](0x26cae.c) | `FUN_00026cae` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x26d98](0x26d98.c) | `FUN_00026d98` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x2cc 处的操作。 | 待确认 | — |
| [0x27018](0x27018.c) | `FUN_00027018` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x19c 处的操作。 | 待确认 | — |
| [0x270e8](0x270e8.c) | `FUN_000270e8` | 功能未能确认。 | 待确认 | — |
| [0x2711a](0x2711a.c) | `FUN_0002711a` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x271b4](0x271b4.c) | `FUN_000271b4` | 功能未能确认；可见对 strlen、fopen 的调用。 | 待确认 | — |
| [0x2749c](0x2749c.c) | `FUN_0002749c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x274e8](0x274e8.c) | `FUN_000274e8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x27500](0x27500.c) | `FUN_00027500` | 功能未能确认；可见返回表达式 0 &lt; iVar1。 | 待确认 | — |
| [0x27532](0x27532.c) | `FUN_00027532` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x27804](0x27804.c) | `FUN_00027804` | 功能未能确认；函数体调用了 FUN\_00026be4。 | 待确认 | — |
| [0x27848](0x27848.c) | `FUN_00027848` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x27aa4](0x27aa4.c) | `FUN_00027aa4` | 功能未能确认；函数体调用了 FUN\_0003be58。 | 待确认 | — |
| [0x27ac4](0x27ac4.c) | `FUN_00027ac4` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x27ad2](0x27ad2.c) | `FUN_00027ad2` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x27af0](0x27af0.c) | `FUN_00027af0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x27b16](0x27b16.c) | `FUN_00027b16` | 功能未能确认；函数体调用了 FUN\_00033fae、FUN\_00027500。 | 待确认 | — |
| [0x27be8](0x27be8.c) | `FUN_00027be8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x544 处的操作。 | 待确认 | — |
| [0x27c18](0x27c18.c) | `FUN_00027c18` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00027c2a） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x27c32](0x27c32.c) | `FUN_00027c32` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00027c48） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x27c50](0x27c50.c) | `FUN_00027c50` | 功能未能确认；函数体调用了 FUN\_00026118、FUN\_00027c32。 | 待确认 | — |
| [0x27d78](0x27d78.c) | `FUN_00027d78` | 功能未能确认。 | 待确认 | — |
| [0x27d9a](0x27d9a.c) | `FUN_00027d9a` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x27dcc](0x27dcc.c) | `thunk_FUN_00083f44` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x27dd0](0x27dd0.c) | `FUN_00027dd0` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x184 处的操作。 | 待确认 | — |
| [0x27e3c](0x27e3c.c) | `FUN_00027e3c` | 功能未能确认；函数体调用了 FUN\_000326a0、FUN\_00033bd0。 | 待确认 | — |
| [0x27e78](0x27e78.c) | `FUN_00027e78` | 功能未能确认；函数体调用了 FUN\_00033bd0、FUN\_00032538。 | 待确认 | — |
| [0x27eb8](0x27eb8.c) | `FUN_00027eb8` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x27ec8](0x27ec8.c) | `FUN_00027ec8` | 功能未能确认；函数体调用了 FUN\_00032538、FUN\_0003247e。 | 待确认 | — |
| [0x27ef4](0x27ef4.c) | `FUN_00027ef4` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x280cc](0x280cc.c) | `FUN_000280cc` | 功能未能确认；检查条件 param\_1\[0x147\] != 0。 | 待确认 | — |
| [0x28230](0x28230.c) | `FUN_00028230` | 功能未能确认；可见将 1 写入 param\_2 偏移 0xdc 处的操作。 | 待确认 | — |
| [0x282c0](0x282c0.c) | `FUN_000282c0` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x283c8](0x283c8.c) | `thunk_FUN_000282c0` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x283f0](0x283f0.c) | `FUN_000283f0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x28508](0x28508.c) | `FUN_00028508` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x28530](0x28530.c) | `FUN_00028530` | 功能未能确认；可见将 0xffff 写入 param\_2 偏移 0x134 处的操作。 | 待确认 | — |
| [0x2863c](0x2863c.c) | `FUN_0002863c` | 功能未能确认；可见将 0xffff 写入 param\_2 偏移 0x134 处的操作。 | 待确认 | — |
| [0x28738](0x28738.c) | `FUN_00028738` | 功能未能确认；可见将 3 写入 param\_2 偏移 0x54 处的操作。 | 待确认 | — |
| [0x288a4](0x288a4.c) | `FUN_000288a4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x28a4c](0x28a4c.c) | `FUN_00028a4c` | 功能未能确认；函数体调用了 FUN\_000338a0、FUN\_00028738。 | 待确认 | — |
| [0x28b0c](0x28b0c.c) | `FUN_00028b0c` | 功能未能确认；函数体调用了 FUN\_00032538、FUN\_000337a0。 | 待确认 | — |
| [0x28bbc](0x28bbc.c) | `FUN_00028bbc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x28fc0](0x28fc0.c) | `FUN_00028fc0` | 功能未能确认；可见将 5 写入 param\_2 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2905c](0x2905c.c) | `FUN_0002905c` | 功能未能确认；函数体调用了 FUN\_0002d9ac、FUN\_000337a0。 | 待确认 | — |
| [0x29464](0x29464.c) | `FUN_00029464` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x295ec](0x295ec.c) | `FUN_000295ec` | 功能未能确认；函数体调用了 FUN\_000338a0、FUN\_00032538。 | 待确认 | — |
| [0x29650](0x29650.c) | `FUN_00029650` | 功能未能确认；函数体调用了 FUN\_00028508、FUN\_00027c18。 | 待确认 | — |
| [0x296cc](0x296cc.c) | `FUN_000296cc` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x296d6](0x296d6.c) | `FUN_000296d6` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000296ea） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x296f2](0x296f2.c) | `FUN_000296f2` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00029706） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x29710](0x29710.c) | `FUN_00029710` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00029724） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x29742](0x29742.c) | `FUN_00029742` | 功能未能确认；函数体调用了 FUN\_00077f5c、FUN\_0003380c。 | 待确认 | — |
| [0x297cc](0x297cc.c) | `FUN_000297cc` | 功能未能确认；函数体调用了 FUN\_00036c98。 | 待确认 | — |
| [0x2980a](0x2980a.c) | `FUN_0002980a` | 功能未能确认；函数体调用了 FUN\_00032d1c、FUN\_00077f5c。 | 待确认 | — |
| [0x29890](0x29890.c) | `FUN_00029890` | 功能未能确认；函数体调用了 FUN\_00032cdc、FUN\_0002980a。 | 待确认 | — |
| [0x299e8](0x299e8.c) | `FUN_000299e8` | 功能未能确认；可见将 0 写入 param\_2 偏移 200 处的操作。 | 待确认 | — |
| [0x29a30](0x29a30.c) | `FUN_00029a30` | 功能未能确认；可见返回表达式 iVar2 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x29ae4](0x29ae4.c) | `FUN_00029ae4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x29b0c](0x29b0c.c) | `FUN_00029b0c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x29b92](0x29b92.c) | `FUN_00029b92` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x29c28](0x29c28.c) | `FUN_00029c28` | 功能未能确认；可见将 1 写入 param\_1 偏移 9 处的操作。 | 待确认 | — |
| [0x29c84](0x29c84.c) | `FUN_00029c84` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00029cc8） .text Thumb，入口 ldr.w r3, \[r0, #0x608\]。核对间接跳转目标及返回寄存器 |
| [0x29d0c](0x29d0c.c) | `FUN_00029d0c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x29d4c](0x29d4c.c) | `FUN_00029d4c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x29d9c](0x29d9c.c) | `FUN_00029d9c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x29dec](0x29dec.c) | `FUN_00029dec` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x29e2c](0x29e2c.c) | `FUN_00029e2c` | 功能未能确认；可见将 1 写入 iVar2 偏移 0xc9 处的操作。 | 待确认 | — |
| [0x29f1c](0x29f1c.c) | `FUN_00029f1c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2a040](0x2a040.c) | `FUN_0002a040` | 功能未能确认；检查条件 param\_1\[0xa7\] == 0x800000。 | 待确认 | — |
| [0x2a0c8](0x2a0c8.c) | `FUN_0002a0c8` | 功能未能确认；可见将 0 写入 param\_1 偏移 9 处的操作。 | 待确认 | — |
| [0x2a120](0x2a120.c) | `FUN_0002a120` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x2a1ac](0x2a1ac.c) | `FUN_0002a1ac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2a2e0](0x2a2e0.c) | `FUN_0002a2e0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002a2ec） .text Thumb，入口 ldr.w r3, \[r0, #0x608\]。核对间接跳转目标及返回寄存器 |
| [0x2a2f2](0x2a2f2.c) | `FUN_0002a2f2` | 功能未能确认；可见将 1 写入 param\_2 偏移 200 处的操作。 | 待确认 | — |
| [0x2a3bc](0x2a3bc.c) | `FUN_0002a3bc` | 功能未能确认；可见将 1 写入 param\_2 偏移 200 处的操作。 | 待确认 | — |
| [0x2a40a](0x2a40a.c) | `FUN_0002a40a` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2a490](0x2a490.c) | `FUN_0002a490` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0002a40a。 | 待确认 | — |
| [0x2a4d0](0x2a4d0.c) | `FUN_0002a4d0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002a4dc） .text Thumb，入口 ldr.w r3, \[r0, #0x608\]。核对间接跳转目标及返回寄存器 |
| [0x2a4e2](0x2a4e2.c) | `FUN_0002a4e2` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002a4f6） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x2a4fe](0x2a4fe.c) | `FUN_0002a4fe` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002a50a） .text Thumb，入口 ldr.w r3, \[r0, #0x608\]。核对间接跳转目标及返回寄存器 |
| [0x2a50e](0x2a50e.c) | `FUN_0002a50e` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002a522） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x2a52a](0x2a52a.c) | `FUN_0002a52a` | 功能未能确认；可见将 1 写入 piVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2a5f0](0x2a5f0.c) | `FUN_0002a5f0` | 功能未能确认；可见对 strlen、vsnprintf 的调用。 | 待确认 | — |
| [0x2a644](0x2a644.c) | `FUN_0002a644` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2a9c0](0x2a9c0.c) | `FUN_0002a9c0` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00032538。 | 待确认 | — |
| [0x2aa10](0x2aa10.c) | `FUN_0002aa10` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2aad8](0x2aad8.c) | `FUN_0002aad8` | 功能未能确认；可见将 0 写入 iVar2 偏移 8 处的操作。 | 待确认 | — |
| [0x2ab0c](0x2ab0c.c) | `FUN_0002ab0c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x2ab54](0x2ab54.c) | `FUN_0002ab54` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2aba8](0x2aba8.c) | `FUN_0002aba8` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x2abf4](0x2abf4.c) | `FUN_0002abf4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x29c 处的操作。 | 待确认 | — |
| [0x2abfe](0x2abfe.c) | `FUN_0002abfe` | 功能未能确认；函数体调用了 FUN\_0002a50e、FUN\_00032620。 | 待确认 | — |
| [0x2acc0](0x2acc0.c) | `FUN_0002acc0` | 功能未能确认；可见对 drand48、memcpy 的调用。 | 待确认 | — |
| [0x2b114](0x2b114.c) | `FUN_0002b114` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x2ac 处的操作。 | 待确认 | — |
| [0x2b1e0](0x2b1e0.c) | `FUN_0002b1e0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2b350](0x2b350.c) | `FUN_0002b350` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2b4e4](0x2b4e4.c) | `FUN_0002b4e4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2b854](0x2b854.c) | `FUN_0002b854` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x2b8e4](0x2b8e4.c) | `FUN_0002b8e4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x87 处的操作。 | 待确认 | — |
| [0x2b9c8](0x2b9c8.c) | `FUN_0002b9c8` | 功能未能确认；函数体调用了 FUN\_00029890、FUN\_00029a30。 | 待确认 | — |
| [0x2ba04](0x2ba04.c) | `FUN_0002ba04` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2bb9c](0x2bb9c.c) | `FUN_0002bb9c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2bc80](0x2bc80.c) | `FUN_0002bc80` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2bc8a](0x2bc8a.c) | `FUN_0002bc8a` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2bc92](0x2bc92.c) | `FUN_0002bc92` | 读取并返回 param\_1 偏移 0x298 处的字段。 | 已注释 | — |
| [0x2bc98](0x2bc98.c) | `FUN_0002bc98` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2bca4](0x2bca4.c) | `FUN_0002bca4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2bcb2](0x2bcb2.c) | `FUN_0002bcb2` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2bcba](0x2bcba.c) | `FUN_0002bcba` | 功能未能确认。 | 待确认 | — |
| [0x2bcd4](0x2bcd4.c) | `FUN_0002bcd4` | 功能未能确认。 | 待确认 | — |
| [0x2bcea](0x2bcea.c) | `FUN_0002bcea` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2a0 处的操作。 | 待确认 | — |
| [0x2bd04](0x2bd04.c) | `FUN_0002bd04` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2bd0c](0x2bd0c.c) | `FUN_0002bd0c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2bd1a](0x2bd1a.c) | `FUN_0002bd1a` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2bd28](0x2bd28.c) | `FUN_0002bd28` | 功能未能确认；函数体调用了 FUN\_0003380c、FUN\_0002ef34。 | 待确认 | — |
| [0x2bdb4](0x2bdb4.c) | `FUN_0002bdb4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2be0c](0x2be0c.c) | `FUN_0002be0c` | 功能未能确认；函数体调用了 FUN\_0003380c、FUN\_0002ef34。 | 待确认 | — |
| [0x2be68](0x2be68.c) | `FUN_0002be68` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2be8c](0x2be8c.c) | `FUN_0002be8c` | 功能未能确认；函数体调用了 FUN\_0003380c、FUN\_0002ef34。 | 待确认 | — |
| [0x2bee8](0x2bee8.c) | `FUN_0002bee8` | 功能未能确认；函数体调用了 FUN\_0002f078、FUN\_000337a0。 | 待确认 | — |
| [0x2bf52](0x2bf52.c) | `FUN_0002bf52` | 功能未能确认；函数体调用了 FUN\_0002f078。 | 待确认 | — |
| [0x2bf62](0x2bf62.c) | `FUN_0002bf62` | 功能未能确认；可见将 param\_1 写入 param\_2 偏移 0x2a0 处的操作。 | 待确认 | — |
| [0x2bfa6](0x2bfa6.c) | `FUN_0002bfa6` | 功能未能确认；函数体调用了 FUN\_0002a490、FUN\_000337a0。 | 待确认 | — |
| [0x2c004](0x2c004.c) | `FUN_0002c004` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00029d0c。 | 待确认 | — |
| [0x2c084](0x2c084.c) | `FUN_0002c084` | 功能未能确认；函数体调用了 FUN\_0002a490、FUN\_000337a0。 | 待确认 | — |
| [0x2c104](0x2c104.c) | `FUN_0002c104` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x2b4 处的操作。 | 待确认 | — |
| [0x2c180](0x2c180.c) | `FUN_0002c180` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2c192](0x2c192.c) | `FUN_0002c192` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2c91c](0x2c91c.c) | `FUN_0002c91c` | 功能未能确认；检查条件 param\_1\[6\] == 0xb。 | 待确认 | — |
| [0x2c980](0x2c980.c) | `FUN_0002c980` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2d1f8](0x2d1f8.c) | `FUN_0002d1f8` | 功能未能确认；可见将 1 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2d32c](0x2d32c.c) | `FUN_0002d32c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d33c](0x2d33c.c) | `FUN_0002d33c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2d344](0x2d344.c) | `FUN_0002d344` | 功能未能确认；函数体调用了 FUN\_00029a30。 | 待确认 | — |
| [0x2d35c](0x2d35c.c) | `FUN_0002d35c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d362](0x2d362.c) | `FUN_0002d362` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d382](0x2d382.c) | `FUN_0002d382` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5f8 处的操作。 | 待确认 | — |
| [0x2d38a](0x2d38a.c) | `FUN_0002d38a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d3dc](0x2d3dc.c) | `FUN_0002d3dc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2d57c](0x2d57c.c) | `FUN_0002d57c` | 功能未能确认；可见将 0 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x2d67c](0x2d67c.c) | `FUN_0002d67c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d6a8](0x2d6a8.c) | `FUN_0002d6a8` | 功能未能确认；函数体调用了 FUN\_0002a50e、FUN\_00029c28。 | 待确认 | — |
| [0x2d6d4](0x2d6d4.c) | `FUN_0002d6d4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5d8 处的操作。 | 待确认 | — |
| [0x2d6dc](0x2d6dc.c) | `FUN_0002d6dc` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2d704](0x2d704.c) | `FUN_0002d704` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002d714） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x2d71a](0x2d71a.c) | `FUN_0002d71a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x568 处的操作。 | 待确认 | — |
| [0x2d744](0x2d744.c) | `FUN_0002d744` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x2d754](0x2d754.c) | `FUN_0002d754` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x568 处的操作。 | 待确认 | — |
| [0x2d8b0](0x2d8b0.c) | `FUN_0002d8b0` | 将调用转交给 FUN\_00033bd0。 | 已注释 | — |
| [0x2d8e4](0x2d8e4.c) | `FUN_0002d8e4` | 功能未能确认；函数体调用了 FUN\_00033bd0、FUN\_0002b854。 | 待确认 | — |
| [0x2d928](0x2d928.c) | `FUN_0002d928` | 功能未能确认；函数体调用了 FUN\_00033bd0、FUN\_0002d8e4。 | 待确认 | — |
| [0x2d9ac](0x2d9ac.c) | `FUN_0002d9ac` | 功能未能确认；函数体调用了 FUN\_00033bd0、FUN\_0002d8e4。 | 待确认 | — |
| [0x2d9fc](0x2d9fc.c) | `FUN_0002d9fc` | 功能未能确认；函数体调用了 FUN\_00033bd0、FUN\_0002d8e4。 | 待确认 | — |
| [0x2da54](0x2da54.c) | `FUN_0002da54` | 功能未能确认；函数体调用了 FUN\_00033bd0、FUN\_0002d8e4。 | 待确认 | — |
| [0x2daac](0x2daac.c) | `FUN_0002daac` | 功能未能确认；函数体调用了 FUN\_00033bd0、FUN\_0002d8e4。 | 待确认 | — |
| [0x2db0c](0x2db0c.c) | `FUN_0002db0c` | 功能未能确认；函数体调用了 FUN\_00037744、FUN\_000377e8。 | 待确认 | — |
| [0x2ddf0](0x2ddf0.c) | `FUN_0002ddf0` | 功能未能确认；检查 uVar1 与掩码 0xff00 按位与的结果是否为零。 | 待确认 | — |
| [0x2de6e](0x2de6e.c) | `FUN_0002de6e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2e05c](0x2e05c.c) | `FUN_0002e05c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2e09e](0x2e09e.c) | `FUN_0002e09e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2e6c0](0x2e6c0.c) | `FUN_0002e6c0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2e726](0x2e726.c) | `FUN_0002e726` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e734](0x2e734.c) | `FUN_0002e734` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00028bbc。 | 待确认 | — |
| [0x2e76c](0x2e76c.c) | `FUN_0002e76c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e870](0x2e870.c) | `FUN_0002e870` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x558 处的操作。 | 待确认 | — |
| [0x2e898](0x2e898.c) | `FUN_0002e898` | 功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。 | 待确认 | — |
| [0x2e968](0x2e968.c) | `FUN_0002e968` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e9fc](0x2e9fc.c) | `FUN_0002e9fc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2eab0](0x2eab0.c) | `FUN_0002eab0` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x2eac0](0x2eac0.c) | `FUN_0002eac0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x2eaec](0x2eaec.c) | `FUN_0002eaec` | 功能未能确认；函数体调用了 FUN\_00032538、FUN\_00033fae。 | 待确认 | — |
| [0x2eb2c](0x2eb2c.c) | `FUN_0002eb2c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x200 处的操作。 | 待确认 | — |
| [0x2ebbc](0x2ebbc.c) | `FUN_0002ebbc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2ebe2](0x2ebe2.c) | `FUN_0002ebe2` | 功能未能确认；通过 param\_1 + 0x208 处的函数指针间接调用。 | 待确认 | — |
| [0x2ec44](0x2ec44.c) | `FUN_0002ec44` | 功能未能确认；函数体调用了 FUN\_00033fae、FUN\_000337a0。 | 待确认 | — |
| [0x2ecf0](0x2ecf0.c) | `FUN_0002ecf0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2eda0](0x2eda0.c) | `FUN_0002eda0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2eebe](0x2eebe.c) | `FUN_0002eebe` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2ef34](0x2ef34.c) | `FUN_0002ef34` | 功能未能确认；函数体调用了 FUN\_0002eda0、FUN\_0002eebe。 | 待确认 | — |
| [0x2ef74](0x2ef74.c) | `FUN_0002ef74` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2f038](0x2f038.c) | `FUN_0002f038` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x2f078](0x2f078.c) | `FUN_0002f078` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2f0ba](0x2f0ba.c) | `FUN_0002f0ba` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2f124](0x2f124.c) | `FUN_0002f124` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x208 处的操作。 | 待确认 | — |
| [0x2f2c4](0x2f2c4.c) | `FUN_0002f2c4` | 功能未能确认；可见返回表达式 param\_3 + 7。 | 待确认 | — |
| [0x2f33c](0x2f33c.c) | `FUN_0002f33c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x2f3f0](0x2f3f0.c) | `FUN_0002f3f0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2f618](0x2f618.c) | `FUN_0002f618` | 功能未能确认；根据 uVar5 分派处理分支。 | 待确认 | — |
| [0x2f818](0x2f818.c) | `FUN_0002f818` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2f842](0x2f842.c) | `FUN_0002f842` | 功能未能确认。 | 待确认 | — |
| [0x2f8fe](0x2f8fe.c) | `FUN_0002f8fe` | 功能未能确认。 | 待确认 | — |
| [0x2f924](0x2f924.c) | `FUN_0002f924` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2f9d2](0x2f9d2.c) | `FUN_0002f9d2` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2fa0c](0x2fa0c.c) | `FUN_0002fa0c` | 功能未能确认；函数体调用了 FUN\_00033f96、FUN\_00034084。 | 待确认 | — |
| [0x2faa4](0x2faa4.c) | `FUN_0002faa4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2fae2](0x2fae2.c) | `FUN_0002fae2` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x2fae6](0x2fae6.c) | `FUN_0002fae6` | 直接返回常量 0。 | 已注释 | — |
| [0x2faea](0x2faea.c) | `FUN_0002faea` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x2faee](0x2faee.c) | `FUN_0002faee` | 功能未能确认。 | 待确认 | — |
| [0x2fafe](0x2fafe.c) | `FUN_0002fafe` | 功能未能确认。 | 待确认 | — |
| [0x2fb34](0x2fb34.c) | `FUN_0002fb34` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2fb64](0x2fb64.c) | `FUN_0002fb64` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x2fb68](0x2fb68.c) | `FUN_0002fb68` | 功能未能确认；检查 uVar2 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x2fc28](0x2fc28.c) | `FUN_0002fc28` | 功能未能确认；可见返回表达式 uVar1 \| 4。 | 待确认 | — |
| [0x2fc66](0x2fc66.c) | `FUN_0002fc66` | 功能未能确认；可见返回表达式 param\_2 + 4。 | 待确认 | — |
| [0x2fcc0](0x2fcc0.c) | `FUN_0002fcc0` | 功能未能确认。 | 待确认 | — |
| [0x2fcfe](0x2fcfe.c) | `FUN_0002fcfe` | 功能未能确认。 | 待确认 | — |
| [0x2fd52](0x2fd52.c) | `FUN_0002fd52` | 功能未能确认；可见返回表达式 param\_2 + 3。 | 待确认 | — |
| [0x2fdd4](0x2fdd4.c) | `FUN_0002fdd4` | 功能未能确认；函数体调用了 FUN\_0002bd1a、FUN\_00035a20。 | 待确认 | — |
| [0x2fdf2](0x2fdf2.c) | `FUN_0002fdf2` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2fe24](0x2fe24.c) | `FUN_0002fe24` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2fe58](0x2fe58.c) | `FUN_0002fe58` | 功能未能确认；函数体调用了 FUN\_00084c28。 | 待确认 | — |
| [0x2ff68](0x2ff68.c) | `FUN_0002ff68` | 功能未能确认；函数体调用了 FUN\_0002bd1a、FUN\_000359d0。 | 待确认 | — |
| [0x2ff8a](0x2ff8a.c) | `FUN_0002ff8a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2ffb4](0x2ffb4.c) | `FUN_0002ffb4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2ffde](0x2ffde.c) | `FUN_0002ffde` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x30020](0x30020.c) | `FUN_00030020` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x30284](0x30284.c) | `FUN_00030284` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x30320](0x30320.c) | `FUN_00030320` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x303f0](0x303f0.c) | `FUN_000303f0` | 功能未能确认；可见比较两个字符串、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x30462](0x30462.c) | `FUN_00030462` | 功能未能确认；可见对 memcmp、drand48 的调用。 | 待确认 | — |
| [0x30a18](0x30a18.c) | `<EXTERNAL>::free` | 将调用转发给外部函数 free，用于释放堆内存。 | 已注释 | — |
| [0x30a1c](0x30a1c.c) | `FUN_00030a1c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x30ed8](0x30ed8.c) | `FUN_00030ed8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x30ef8](0x30ef8.c) | `FUN_00030ef8` | 功能未能确认；检查条件 param\_1\[0x148\] == 0。 | 待确认 | — |
| [0x31010](0x31010.c) | `FUN_00031010` | 功能未能确认；函数体调用了 FUN\_00030ef8、FUN\_00035c08。 | 待确认 | — |
| [0x31086](0x31086.c) | `FUN_00031086` | 功能未能确认；函数体调用了 FUN\_00031010。 | 待确认 | — |
| [0x310b4](0x310b4.c) | `FUN_000310b4` | 功能未能确认；函数体调用了 FUN\_00031010。 | 待确认 | — |
| [0x310e8](0x310e8.c) | `FUN_000310e8` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | — |
| [0x311dc](0x311dc.c) | `FUN_000311dc` | 功能未能确认；函数体调用了 FUN\_000310e8、FUN\_0003247e。 | 待确认 | — |
| [0x31210](0x31210.c) | `FUN_00031210` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x31220](0x31220.c) | `FUN_00031220` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x3125e](0x3125e.c) | `FUN_0003125e` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x3126c](0x3126c.c) | `FUN_0003126c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x312b0](0x312b0.c) | `FUN_000312b0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x313e0](0x313e0.c) | `FUN_000313e0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x31406](0x31406.c) | `FUN_00031406` | 功能未能确认；可见将 param\_8 写入 piVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x314d6](0x314d6.c) | `FUN_000314d6` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x31502](0x31502.c) | `FUN_00031502` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x31724](0x31724.c) | `FUN_00031724` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | — |
| [0x31748](0x31748.c) | `FUN_00031748` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | — |
| [0x3176c](0x3176c.c) | `FUN_0003176c` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x3177a](0x3177a.c) | `FUN_0003177a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x31796](0x31796.c) | `FUN_00031796` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x317a8](0x317a8.c) | `FUN_000317a8` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00032dd8。 | 待确认 | — |
| [0x3183c](0x3183c.c) | `FUN_0003183c` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x31c54](0x31c54.c) | `FUN_00031c54` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000337a0。 | 待确认 | — |
| [0x31d80](0x31d80.c) | `FUN_00031d80` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00027d9a。 | 待确认 | — |
| [0x31f84](0x31f84.c) | `FUN_00031f84` | 功能未能确认；函数体调用了 FUN\_000314d6、FUN\_00032538。 | 待确认 | — |
| [0x31fc4](0x31fc4.c) | `FUN_00031fc4` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000337a0。 | 待确认 | — |
| [0x32180](0x32180.c) | `FUN_00032180` | 功能未能确认。 | 待确认 | — |
| [0x321a0](0x321a0.c) | `FUN_000321a0` | 功能未能确认。 | 待确认 | — |
| [0x321c6](0x321c6.c) | `FUN_000321c6` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3221a](0x3221a.c) | `FUN_0003221a` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x32290](0x32290.c) | `FUN_00032290` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x322ec](0x322ec.c) | `FUN_000322ec` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3232c](0x3232c.c) | `FUN_0003232c` | 功能未能确认；可见对 alarm 的调用。 | 待确认 | — |
| [0x3236c](0x3236c.c) | `FUN_0003236c` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x3238c](0x3238c.c) | `FUN_0003238c` | 直接返回常量 0。 | 已注释 | — |
| [0x32390](0x32390.c) | `FUN_00032390` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x32408](0x32408.c) | `FUN_00032408` | 将调用转交给 FUN\_00032390。 | 已注释 | — |
| [0x3241c](0x3241c.c) | `FUN_0003241c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x32478](0x32478.c) | `FUN_00032478` | 将调用转交给 FUN\_0003241c。 | 已注释 | — |
| [0x3247e](0x3247e.c) | `FUN_0003247e` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x32538](0x32538.c) | `FUN_00032538` | 功能未能确认；函数体调用了 FUN\_0003221a。 | 待确认 | — |
| [0x32584](0x32584.c) | `FUN_00032584` | 功能未能确认；函数体调用了 FUN\_00033fae、FUN\_00032180。 | 待确认 | — |
| [0x325f0](0x325f0.c) | `FUN_000325f0` | 功能未能确认。 | 待确认 | — |
| [0x32620](0x32620.c) | `FUN_00032620` | 功能未能确认；函数体调用了 FUN\_00033fae、FUN\_000321a0。 | 待确认 | — |
| [0x326a0](0x326a0.c) | `FUN_000326a0` | 功能未能确认；函数体调用了 FUN\_00033fae、FUN\_000321a0。 | 待确认 | — |
| [0x32720](0x32720.c) | `FUN_00032720` | 功能未能确认；可见对 realloc、signal 的调用。 | 待确认 | — |
| [0x32770](0x32770.c) | `FUN_00032770` | 功能未能确认；函数体调用了 FUN\_00032720。 | 待确认 | — |
| [0x3279c](0x3279c.c) | `FUN_0003279c` | 功能未能确认；可见对 select、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x32964](0x32964.c) | `FUN_00032964` | 将 1 写入 DAT\_000d024c。 | 已注释 | — |
| [0x32970](0x32970.c) | `FUN_00032970` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x32a00](0x32a00.c) | `FUN_00032a00` | 返回表达式 DAT\_000d0248 != 0 \|\| DAT\_000d024c != 0 的值。 | 已注释 | — |
| [0x32a6e](0x32a6e.c) | `FUN_00032a6e` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x32ac8](0x32ac8.c) | `FUN_00032ac8` | 功能未能确认；可见返回表达式 param\_1 - 0x57。 | 待确认 | — |
| [0x32af4](0x32af4.c) | `FUN_00032af4` | 功能未能确认；函数体调用了 FUN\_00032ac8。 | 待确认 | — |
| [0x32b18](0x32b18.c) | `FUN_00032b18` | 功能未能确认；函数体调用了 FUN\_00032af4。 | 待确认 | — |
| [0x32b4c](0x32b4c.c) | `FUN_00032b4c` | 功能未能确认；函数体调用了 FUN\_00032b18。 | 待确认 | — |
| [0x32b5c](0x32b5c.c) | `FUN_00032b5c` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x32bde](0x32bde.c) | `FUN_00032bde` | 功能未能确认；函数体调用了 FUN\_00032ac8。 | 待确认 | — |
| [0x32c2a](0x32c2a.c) | `FUN_00032c2a` | 功能未能确认；函数体调用了 FUN\_00032af4。 | 待确认 | — |
| [0x32c52](0x32c52.c) | `FUN_00032c52` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x32cdc](0x32cdc.c) | `FUN_00032cdc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x32cf4](0x32cf4.c) | `FUN_00032cf4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x32d1c](0x32d1c.c) | `FUN_00032d1c` | 功能未能确认；函数体调用了 FUN\_00033f96。 | 待确认 | — |
| [0x32d78](0x32d78.c) | `FUN_00032d78` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x32dd8](0x32dd8.c) | `FUN_00032dd8` | 将调用转交给 FUN\_00032a6e，不传入参数。 | 已注释 | — |
| [0x32de6](0x32de6.c) | `FUN_00032de6` | 将调用转交给 FUN\_00032a6e，不传入参数。 | 已注释 | — |
| [0x32df4](0x32df4.c) | `FUN_00032df4` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x32ea0](0x32ea0.c) | `FUN_00032ea0` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x32f98](0x32f98.c) | `FUN_00032f98` | 功能未能确认；可见将 0 写入 DAT\_000d0250 的操作。 | 待确认 | — |
| [0x32fb8](0x32fb8.c) | `FUN_00032fb8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x32fd2](0x32fd2.c) | `FUN_00032fd2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x33002](0x33002.c) | `FUN_00033002` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x33062](0x33062.c) | `FUN_00033062` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x33088](0x33088.c) | `FUN_00033088` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 待确认 | — |
| [0x3313c](0x3313c.c) | `FUN_0003313c` | 功能未能确认；可见对 realloc、atoi 的调用。 | 待确认 | — |
| [0x331d0](0x331d0.c) | `FUN_000331d0` | 功能未能确认。 | 待确认 | — |
| [0x332a4](0x332a4.c) | `FUN_000332a4` | 功能未能确认。 | 待确认 | — |
| [0x332b6](0x332b6.c) | `FUN_000332b6` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x33358](0x33358.c) | `FUN_00033358` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x333e2](0x333e2.c) | `FUN_000333e2` | 功能未能确认；可见查找字符串中的字符的操作。 | 待确认 | — |
| [0x33434](0x33434.c) | `FUN_00033434` | 功能未能确认；函数体调用了 FUN\_000333e2。 | 待确认 | — |
| [0x3344e](0x3344e.c) | `FUN_0003344e` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x33516](0x33516.c) | `FUN_00033516` | 功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。 | 待确认 | — |
| [0x33584](0x33584.c) | `FUN_00033584` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x335c2](0x335c2.c) | `FUN_000335c2` | 功能未能确认；可见查找子串、计算字符串长度的操作。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x33606](0x33606.c) | `FUN_00033606` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_000cf804 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003360e） .text Thumb，入口 ldr r3, \[pc, #8\]。核对间接跳转目标及返回寄存器 |
| [0x33614](0x33614.c) | `FUN_00033614` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x33632](0x33632.c) | `FUN_00033632` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x33698](0x33698.c) | `FUN_00033698` | 功能未能确认；可见对 printf 的调用。 | 待确认 | — |
| [0x336c0](0x336c0.c) | `FUN_000336c0` | 功能未能确认；可见对 \_\_ctype\_b\_loc、putchar 的调用。 | 待确认 | — |
| [0x337a0](0x337a0.c) | `FUN_000337a0` | 功能未能确认；可见对 vprintf、putchar 的调用。 | 待确认 | — |
| [0x337d8](0x337d8.c) | `FUN_000337d8` | 功能未能确认；可见对 putchar 的调用。 | 待确认 | — |
| [0x3380c](0x3380c.c) | `FUN_0003380c` | 功能未能确认；可见对 putchar 的调用。 | 待确认 | — |
| [0x33848](0x33848.c) | `FUN_00033848` | 将调用转交给 FUN\_000336c0，不传入参数。 | 已注释 | — |
| [0x33856](0x33856.c) | `FUN_00033856` | 将调用转交给 FUN\_000336c0，不传入参数。 | 已注释 | — |
| [0x3386c](0x3386c.c) | `FUN_0003386c` | 直接返回常量 0。 | 已注释 | — |
| [0x33870](0x33870.c) | `FUN_00033870` | 直接返回常量 0。 | 已注释 | — |
| [0x33874](0x33874.c) | `FUN_00033874` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x33876](0x33876.c) | `FUN_00033876` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x33888](0x33888.c) | `FUN_00033888` | 将 param\_1 写入 DAT\_000d02e0。 | 已注释 | — |
| [0x33894](0x33894.c) | `FUN_00033894` | 将 param\_1 写入 DAT\_000d02e4。 | 已注释 | — |
| [0x338a0](0x338a0.c) | `FUN_000338a0` | 功能未能确认；检查函数指针 DAT\_000d02e0 是否为空。 | 待确认 | — |
| [0x33950](0x33950.c) | `FUN_00033950` | 功能未能确认；检查函数指针 DAT\_000d02e0 是否为空。 | 待确认 | — |
| [0x33abc](0x33abc.c) | `FUN_00033abc` | 功能未能确认；检查函数指针 DAT\_000d02e0 是否为空。 | 待确认 | — |
| [0x33bc4](0x33bc4.c) | `FUN_00033bc4` | 将 param\_1 写入 DAT\_000d02e8。 | 已注释 | — |
| [0x33bd0](0x33bd0.c) | `FUN_00033bd0` | 功能未能确认；检查函数指针 DAT\_000d02e8 是否为空。 | 待确认 | — |
| [0x33c74](0x33c74.c) | `FUN_00033c74` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 待确认 | — |
| [0x33c8c](0x33c8c.c) | `FUN_00033c8c` | 功能未能确认；可见对 strcasecmp 的调用。 | 待确认 | — |
| [0x33cfc](0x33cfc.c) | `FUN_00033cfc` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x33d12](0x33d12.c) | `FUN_00033d12` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x33d8e](0x33d8e.c) | `FUN_00033d8e` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x33dac](0x33dac.c) | `FUN_00033dac` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x33dca](0x33dca.c) | `FUN_00033dca` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x33de6](0x33de6.c) | `FUN_00033de6` | 功能未能确认；可见对 abort 的调用。 | 待确认 | — |
| [0x33e14](0x33e14.c) | `FUN_00033e14` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x33e2c](0x33e2c.c) | `FUN_00033e2c` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_00033e14。 | 待确认 | — |
| [0x33e48](0x33e48.c) | `FUN_00033e48` | 功能未能确认；函数体调用了 FUN\_00033e14。 | 待确认 | — |
| [0x33e54](0x33e54.c) | `FUN_00033e54` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_00033e14。 | 待确认 | — |
| [0x33e72](0x33e72.c) | `FUN_00033e72` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x33eb0](0x33eb0.c) | `FUN_00033eb0` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x33eec](0x33eec.c) | `FUN_00033eec` | 功能未能确认；可见对 vsnprintf、abort 的调用。 | 待确认 | — |
| [0x33f3c](0x33f3c.c) | `FUN_00033f3c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x33f7c](0x33f7c.c) | `FUN_00033f7c` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x33f96](0x33f96.c) | `FUN_00033f96` | 功能未能确认；可见对 gettimeofday 的调用。 | 待确认 | — |
| [0x33fae](0x33fae.c) | `FUN_00033fae` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x34000](0x34000.c) | `FUN_00034000` | 功能未能确认；可见对 mktime、localtime 的调用。 | 待确认 | — |
| [0x34084](0x34084.c) | `FUN_00034084` | 功能未能确认；可见对 gmtime 的调用。 | 待确认 | — |
| [0x340bc](0x340bc.c) | `FUN_000340bc` | 功能未能确认；可见对 daemon、fopen 的调用。 | 待确认 | — |
| [0x34110](0x34110.c) | `FUN_00034110` | 功能未能确认；可见对 unlink 的调用。 | 待确认 | — |
| [0x34118](0x34118.c) | `FUN_00034118` | 功能未能确认；可见打开文件流、从文件流读取数据的操作。 | 待确认 | — |
| [0x34160](0x34160.c) | `<EXTERNAL>::random` | 将调用转发给外部函数 random。 | 已注释 | — |
| [0x34164](0x34164.c) | `FUN_00034164` | 功能未能确认；可见对 strdup、getcwd 的调用。 | 待确认 | — |
| [0x34208](0x34208.c) | `FUN_00034208` | 功能未能确认；可见对 srandom 的调用。 | 待确认 | — |
| [0x34224](0x34224.c) | `FUN_00034224` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3422e](0x3422e.c) | `FUN_0003422e` | 功能未能确认；可见对 fopen、fseek 的调用。 | 待确认 | — |
| [0x342d6](0x342d6.c) | `FUN_000342d6` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x342de](0x342de.c) | `FUN_000342de` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x34316](0x34316.c) | `FUN_00034316` | 功能未能确认。 | 待确认 | — |
| [0x34330](0x34330.c) | `FUN_00034330` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3434e](0x3434e.c) | `FUN_0003434e` | 功能未能确认；可见对 fork、perror 的调用。 | 待确认 | — |
| [0x34404](0x34404.c) | `FUN_00034404` | 功能未能确认；可见对 inet\_ntoa、inet\_ntop 的调用。 | 待确认 | — |
| [0x3444c](0x3444c.c) | `FUN_0003444c` | 功能未能确认；可见对 inet\_aton、inet\_pton 的调用。 | 待确认 | — |
| [0x34480](0x34480.c) | `FUN_00034480` | 功能未能确认。 | 待确认 | — |
| [0x344a8](0x344a8.c) | `FUN_000344a8` | 功能未能确认。 | 待确认 | — |
| [0x344ae](0x344ae.c) | `FUN_000344ae` | 功能未能确认；可见返回表达式 param\_1 == 0x7fff。 | 待确认 | — |
| [0x34504](0x34504.c) | `FUN_00034504` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3452a](0x3452a.c) | `FUN_0003452a` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x34542](0x34542.c) | `FUN_00034542` | 功能未能确认；根据 bVar3 分派处理分支。 | 待确认 | — |
| [0x34d60](0x34d60.c) | `FUN_00034d60` | 功能未能确认；检查 \*param\_1 与掩码 0x100 按位与的结果是否为零。 | 待确认 | — |
| [0x34da8](0x34da8.c) | `FUN_00034da8` | 功能未能确认；可见对 strncmp、strcmp 的调用。 | 待确认 | — |
| [0x34f04](0x34f04.c) | `FUN_00034f04` | 功能未能确认；可见对 strncmp、strcmp 的调用。 | 待确认 | — |
| [0x35054](0x35054.c) | `FUN_00035054` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x352e4](0x352e4.c) | `FUN_000352e4` | 功能未能确认；函数体调用了 FUN\_00035054。 | 待确认 | — |
| [0x35340](0x35340.c) | `FUN_00035340` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x35638](0x35638.c) | `FUN_00035638` | 功能未能确认。 | 待确认 | — |
| [0x356a2](0x356a2.c) | `FUN_000356a2` | 功能未能确认。 | 待确认 | — |
| [0x35714](0x35714.c) | `FUN_00035714` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x35870](0x35870.c) | `FUN_00035870` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 待确认 | — |
| [0x359a0](0x359a0.c) | `FUN_000359a0` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x359d0](0x359d0.c) | `FUN_000359d0` | 功能未能确认。 | 待确认 | — |
| [0x35a20](0x35a20.c) | `FUN_00035a20` | 功能未能确认；函数体调用了 FUN\_000344a8。 | 待确认 | — |
| [0x35aa8](0x35aa8.c) | `FUN_00035aa8` | 功能未能确认；检查条件 param\_2 &lt; 9。 | 待确认 | — |
| [0x35ad6](0x35ad6.c) | `FUN_00035ad6` | 功能未能确认；函数体调用了 FUN\_00034504。 | 待确认 | — |
| [0x35b8c](0x35b8c.c) | `FUN_00035b8c` | 功能未能确认。 | 待确认 | — |
| [0x35bc4](0x35bc4.c) | `FUN_00035bc4` | 功能未能确认；检查条件 param\_1 == 0x172f。 | 待确认 | — |
| [0x35c08](0x35c08.c) | `FUN_00035c08` | 返回表达式 (byte)(param\_1 + 0x7dU) &lt; 6 的值。 | 已注释 | — |
| [0x35c16](0x35c16.c) | `FUN_00035c16` | 功能未能确认；函数体调用了 FUN\_00035bc4、FUN\_00084ebc。 | 待确认 | — |
| [0x35c84](0x35c84.c) | `FUN_00035c84` | 功能未能确认；可见对 strstr、strtol 的调用。 | 待确认 | — |
| [0x35dec](0x35dec.c) | `FUN_00035dec` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x35e34](0x35e34.c) | `FUN_00035e34` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x35e44](0x35e44.c) | `FUN_00035e44` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x35e88](0x35e88.c) | `FUN_00035e88` | 功能未能确认。 | 待确认 | — |
| [0x35ec4](0x35ec4.c) | `FUN_00035ec4` | 功能未能确认。 | 待确认 | — |
| [0x35ee0](0x35ee0.c) | `FUN_00035ee0` | 功能未能确认。 | 待确认 | — |
| [0x35ef8](0x35ef8.c) | `FUN_00035ef8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x35f70](0x35f70.c) | `FUN_00035f70` | 功能未能确认；检查条件 param\_2 == 0xff。 | 待确认 | — |
| [0x35fbc](0x35fbc.c) | `FUN_00035fbc` | 功能未能确认。 | 待确认 | — |
| [0x35fc2](0x35fc2.c) | `FUN_00035fc2` | 功能未能确认。 | 待确认 | — |
| [0x35fe4](0x35fe4.c) | `FUN_00035fe4` | 功能未能确认；函数体调用了 FUN\_00035fbc。 | 待确认 | — |
| [0x3606c](0x3606c.c) | `FUN_0003606c` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x3607a](0x3607a.c) | `FUN_0003607a` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x36092](0x36092.c) | `FUN_00036092` | 功能未能确认；检查条件 param\_1 != 0x400000。 | 待确认 | — |
| [0x360de](0x360de.c) | `FUN_000360de` | 功能未能确认。 | 待确认 | — |
| [0x3610c](0x3610c.c) | `FUN_0003610c` | 功能未能确认。 | 待确认 | — |
| [0x36134](0x36134.c) | `thunk_FUN_0003610c` | 功能未能确认。 | 待确认 | — |
| [0x36138](0x36138.c) | `FUN_00036138` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x36298](0x36298.c) | `FUN_00036298` | 功能未能确认；函数体调用了 FUN\_00035fc2。 | 待确认 | — |
| [0x362a8](0x362a8.c) | `FUN_000362a8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x36420](0x36420.c) | `FUN_00036420` | 功能未能确认；函数体调用了 FUN\_00035fc2、FUN\_000337a0。 | 待确认 | — |
| [0x36464](0x36464.c) | `FUN_00036464` | 功能未能确认；可见返回表达式 param\_1 == 0x2000。 | 待确认 | — |
| [0x36488](0x36488.c) | `FUN_00036488` | 功能未能确认；检查条件 param\_2 &lt; 8。 | 待确认 | — |
| [0x366ec](0x366ec.c) | `FUN_000366ec` | 功能未能确认；检查条件 param\_1 &lt; 0xdb61。 | 待确认 | — |
| [0x366fa](0x366fa.c) | `FUN_000366fa` | 功能未能确认；检查 param\_6 与掩码 0x12a0000 按位与的结果是否为零。 | 待确认 | — |
| [0x367bc](0x367bc.c) | `FUN_000367bc` | 功能未能确认；检查条件 param\_1 == 0x100。 | 待确认 | — |
| [0x369fc](0x369fc.c) | `FUN_000369fc` | 功能未能确认；检查 param\_1 与掩码 0x800000 按位与的结果是否为零。 | 待确认 | — |
| [0x36ae4](0x36ae4.c) | `FUN_00036ae4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x36b08](0x36b08.c) | `FUN_00036b08` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x36c98](0x36c98.c) | `FUN_00036c98` | 功能未能确认；检查条件 param\_1 == 0x100。 | 待确认 | — |
| [0x36ce4](0x36ce4.c) | `FUN_00036ce4` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x370ac](0x370ac.c) | `FUN_000370ac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x372d4](0x372d4.c) | `FUN_000372d4` | 功能未能确认；检查条件 param\_1 == 0x100。 | 待确认 | — |
| [0x37334](0x37334.c) | `FUN_00037334` | 功能未能确认；可见返回表达式 param\_1 == 8。 | 待确认 | — |
| [0x37356](0x37356.c) | `FUN_00037356` | 功能未能确认；函数体调用了 FUN\_00037334。 | 待确认 | — |
| [0x3736e](0x3736e.c) | `FUN_0003736e` | 功能未能确认；检查 uVar4 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x37744](0x37744.c) | `FUN_00037744` | 功能未能确认；检查 param\_2 与掩码 0x2000 按位与的结果是否为零。 | 待确认 | — |
| [0x377e8](0x377e8.c) | `FUN_000377e8` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 2。 | 待确认 | — |
| [0x37896](0x37896.c) | `FUN_00037896` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 2。 | 待确认 | — |
| [0x378f2](0x378f2.c) | `FUN_000378f2` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x37970](0x37970.c) | `FUN_00037970` | 功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。 | 待确认 | — |
| [0x37abc](0x37abc.c) | `FUN_00037abc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x37c70](0x37c70.c) | `FUN_00037c70` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x37caa](0x37caa.c) | `FUN_00037caa` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x38134](0x38134.c) | `FUN_00038134` | 功能未能确认；可见将 param\_6 写入 puVar2 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x38198](0x38198.c) | `FUN_00038198` | 功能未能确认；检查条件 param\_3 == 0x400。 | 待确认 | — |
| [0x382ac](0x382ac.c) | `FUN_000382ac` | 功能未能确认；检查条件 param\_6 != 0。 | 待确认 | — |
| [0x383b0](0x383b0.c) | `FUN_000383b0` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x38464](0x38464.c) | `FUN_00038464` | 功能未能确认；检查条件 \*param\_1 == 2。 | 待确认 | — |
| [0x384f0](0x384f0.c) | `FUN_000384f0` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x38638](0x38638.c) | `FUN_00038638` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x38672](0x38672.c) | `FUN_00038672` | 功能未能确认。 | 待确认 | — |
| [0x3869e](0x3869e.c) | `FUN_0003869e` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x386dc](0x386dc.c) | `FUN_000386dc` | 功能未能确认；函数体调用了 FUN\_00038638。 | 待确认 | — |
| [0x386ec](0x386ec.c) | `FUN_000386ec` | 功能未能确认；函数体调用了 FUN\_0003869e。 | 待确认 | — |
| [0x38700](0x38700.c) | `FUN_00038700` | 功能未能确认；函数体调用了 FUN\_00034542。 | 待确认 | — |
| [0x38740](0x38740.c) | `FUN_00038740` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00038700。 | 待确认 | — |
| [0x38830](0x38830.c) | `FUN_00038830` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x38a1c](0x38a1c.c) | `FUN_00038a1c` | 功能未能确认；根据 param\_11 分派处理分支。 | 待确认 | — |
| [0x38d80](0x38d80.c) | `FUN_00038d80` | 功能未能确认；可见返回表达式 param\_1 \* 0x14。 | 待确认 | — |
| [0x38d9a](0x38d9a.c) | `FUN_00038d9a` | 功能未能确认；检查条件 param\_2 == 0x50。 | 待确认 | — |
| [0x38dd6](0x38dd6.c) | `FUN_00038dd6` | 功能未能确认。 | 待确认 | — |
| [0x38de6](0x38de6.c) | `FUN_00038de6` | 功能未能确认；检查条件 param\_1 != 2。 | 待确认 | — |
| [0x38ebc](0x38ebc.c) | `FUN_00038ebc` | 通过表中偏移 0x34 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00038ec0） .text Thumb，入口 ldr r3, \[r0, #0x34\]。核对间接跳转目标及返回寄存器 |
| [0x38f16](0x38f16.c) | `FUN_00038f16` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x38f68](0x38f68.c) | `FUN_00038f68` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x38ffc](0x38ffc.c) | `FUN_00038ffc` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x3906c](0x3906c.c) | `FUN_0003906c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x390b0](0x390b0.c) | `FUN_000390b0` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | — |
| [0x39108](0x39108.c) | `FUN_00039108` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x3914c](0x3914c.c) | `FUN_0003914c` | 功能未能确认；可见对 strlen、vsnprintf 的调用。 | 待确认 | — |
| [0x3919e](0x3919e.c) | `FUN_0003919e` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x39214](0x39214.c) | `FUN_00039214` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x39280](0x39280.c) | `FUN_00039280` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x392ec](0x392ec.c) | `FUN_000392ec` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00039318） .text Thumb，入口 push {r0, r1, r2, r3, r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x393c4](0x393c4.c) | `FUN_000393c4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x3940c](0x3940c.c) | `FUN_0003940c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x39458](0x39458.c) | `FUN_00039458` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x394ac](0x394ac.c) | `FUN_000394ac` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x394f4](0x394f4.c) | `FUN_000394f4` | 将调用转交给 FUN\_0003247e。 | 已注释 | — |
| [0x39510](0x39510.c) | `FUN_00039510` | 功能未能确认；根据 iVar4 分派处理分支。 | 待确认 | — |
| [0x39d08](0x39d08.c) | `FUN_00039d08` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0x39f6c](0x39f6c.c) | `FUN_00039f6c` | 功能未能确认；函数体调用了 FUN\_0006e854、FUN\_000394f4。 | 待确认 | — |
| [0x39f90](0x39f90.c) | `FUN_00039f90` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x21 处的操作。 | 待确认 | — |
| [0x39fd4](0x39fd4.c) | `FUN_00039fd4` | 功能未能确认；可见对 strcasecmp、strcmp 的调用。 | 待确认 | — |
| [0x3a158](0x3a158.c) | `FUN_0003a158` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x3a1fa](0x3a1fa.c) | `FUN_0003a1fa` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3a218](0x3a218.c) | `FUN_0003a218` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3a67c](0x3a67c.c) | `FUN_0003a67c` | 返回表达式 \*(int \*)(\*param\_1 + 8) + \*(int \*)(param\_1\[2\] + param\_2 \* 4) 的值。 | 已注释 | — |
| [0x3a692](0x3a692.c) | `FUN_0003a692` | 功能未能确认；可见对 inet\_ntoa、inet\_ntop 的调用。 | 待确认 | — |
| [0x3a784](0x3a784.c) | `FUN_0003a784` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3a830](0x3a830.c) | `FUN_0003a830` | 功能未能确认；检查 \_\_size 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0x3a934](0x3a934.c) | `FUN_0003a934` | 功能未能确认；函数体调用了 FUN\_0003a67c、FUN\_00034330。 | 待确认 | — |
| [0x3a9a6](0x3a9a6.c) | `FUN_0003a9a6` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x3a9e8](0x3a9e8.c) | `FUN_0003a9e8` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x3a9ec](0x3a9ec.c) | `FUN_0003a9ec` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x3a9f0](0x3a9f0.c) | `FUN_0003a9f0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3aa0e](0x3aa0e.c) | `FUN_0003aa0e` | 功能未能确认；函数体调用了 FUN\_000342d6、FUN\_00033cfc。 | 待确认 | — |
| [0x3aa58](0x3aa58.c) | `FUN_0003aa58` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x3ab8c](0x3ab8c.c) | `FUN_0003ab8c` | 功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x3ac84](0x3ac84.c) | `FUN_0003ac84` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x3add0](0x3add0.c) | `FUN_0003add0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3ae48](0x3ae48.c) | `FUN_0003ae48` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x3aec0](0x3aec0.c) | `FUN_0003aec0` | 功能未能确认；函数体调用了 FUN\_0003add0、FUN\_000337a0。 | 待确认 | — |
| [0x3af78](0x3af78.c) | `FUN_0003af78` | 功能未能确认；函数体调用了 FUN\_0003add0、FUN\_000337a0。 | 待确认 | — |
| [0x3b020](0x3b020.c) | `FUN_0003b020` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000342d6。 | 待确认 | — |
| [0x3b0c4](0x3b0c4.c) | `FUN_0003b0c4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x3b0f2](0x3b0f2.c) | `FUN_0003b0f2` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3b16e](0x3b16e.c) | `FUN_0003b16e` | 功能未能确认；函数体调用了 FUN\_000752ae、FUN\_00034316。 | 待确认 | — |
| [0x3b278](0x3b278.c) | `FUN_0003b278` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x3b2f8](0x3b2f8.c) | `FUN_0003b2f8` | 功能未能确认；函数体调用了 FUN\_0003a67c、FUN\_0003add0。 | 待确认 | — |
| [0x3b340](0x3b340.c) | `FUN_0003b340` | 将调用转交给 FUN\_00034118。 | 已注释 | — |
| [0x3b34a](0x3b34a.c) | `FUN_0003b34a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3b3f0](0x3b3f0.c) | `FUN_0003b3f0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3b558](0x3b558.c) | `FUN_0003b558` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3b5b0](0x3b5b0.c) | `FUN_0003b5b0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3b676](0x3b676.c) | `FUN_0003b676` | 功能未能确认；函数体调用了 FUN\_0003b5b0、FUN\_0003add0。 | 待确认 | — |
| [0x3b6a2](0x3b6a2.c) | `FUN_0003b6a2` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3b6f0](0x3b6f0.c) | `FUN_0003b6f0` | 功能未能确认；函数体调用了 FUN\_0003a67c。 | 待确认 | — |
| [0x3b73e](0x3b73e.c) | `FUN_0003b73e` | 功能未能确认；函数体调用了 FUN\_0003a67c。 | 待确认 | — |
| [0x3b772](0x3b772.c) | `FUN_0003b772` | 功能未能确认；可见对 memcpy、atoi 的调用。 | 待确认 | — |
| [0x3b8f8](0x3b8f8.c) | `FUN_0003b8f8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3ba3e](0x3ba3e.c) | `FUN_0003ba3e` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3ba66](0x3ba66.c) | `FUN_0003ba66` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x3bada](0x3bada.c) | `FUN_0003bada` | 功能未能确认；函数体调用了 FUN\_0003a67c。 | 待确认 | — |
| [0x3bb06](0x3bb06.c) | `thunk_FUN_00034118` | 功能未能确认；可见打开文件流、从文件流读取数据的操作。 | 待确认 | — |
| [0x3bb0c](0x3bb0c.c) | `FUN_0003bb0c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3bb20](0x3bb20.c) | `FUN_0003bb20` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3bdb8](0x3bdb8.c) | `FUN_0003bdb8` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x3bdec](0x3bdec.c) | `FUN_0003bdec` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x3be20](0x3be20.c) | `FUN_0003be20` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3be58](0x3be58.c) | `FUN_0003be58` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x3beae](0x3beae.c) | `FUN_0003beae` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x3beb4](0x3beb4.c) | `FUN_0003beb4` | 功能未能确认；函数体调用了 FUN\_0003a9e8、FUN\_00033bd0。 | 待确认 | — |
| [0x3bf14](0x3bf14.c) | `FUN_0003bf14` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x3bf60](0x3bf60.c) | `FUN_0003bf60` | 功能未能确认；可见对 memcmp、connect 的调用。 | 待确认 | — |
| [0x3c28e](0x3c28e.c) | `FUN_0003c28e` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3c354](0x3c354.c) | `FUN_0003c354` | 功能未能确认；函数体调用了 FUN\_00034404、FUN\_00033bd0。 | 待确认 | — |
| [0x3c3c4](0x3c3c4.c) | `FUN_0003c3c4` | 功能未能确认；函数体调用了 FUN\_00034404、FUN\_00033bd0。 | 待确认 | — |
| [0x3c438](0x3c438.c) | `FUN_0003c438` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3c500](0x3c500.c) | `FUN_0003c500` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x3c574](0x3c574.c) | `FUN_0003c574` | 功能未能确认；可见对 send 的调用。 | 待确认 | — |
| [0x3c768](0x3c768.c) | `FUN_0003c768` | 功能未能确认；可见对 send 的调用。 | 待确认 | — |
| [0x3cac4](0x3cac4.c) | `FUN_0003cac4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3cb04](0x3cb04.c) | `FUN_0003cb04` | 功能未能确认；函数体调用了 FUN\_000342d6、FUN\_0003c438。 | 待确认 | — |
| [0x3cb68](0x3cb68.c) | `FUN_0003cb68` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3cbc8](0x3cbc8.c) | `FUN_0003cbc8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3cd2c](0x3cd2c.c) | `FUN_0003cd2c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x3cd34](0x3cd34.c) | `FUN_0003cd34` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3d3fc](0x3d3fc.c) | `FUN_0003d3fc` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x3d424](0x3d424.c) | `FUN_0003d424` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3d52c](0x3d52c.c) | `FUN_0003d52c` | 功能未能确认；函数体调用了 FUN\_00033bd0。 | 待确认 | — |
| [0x3d5ec](0x3d5ec.c) | `FUN_0003d5ec` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x3d608](0x3d608.c) | `FUN_0003d608` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0x3d7d4](0x3d7d4.c) | `FUN_0003d7d4` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x3d984](0x3d984.c) | `FUN_0003d984` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x3da50](0x3da50.c) | `FUN_0003da50` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0x3db0c](0x3db0c.c) | `FUN_0003db0c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x88 处的操作。 | 待确认 | — |
| [0x3dbb0](0x3dbb0.c) | `FUN_0003dbb0` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x78 处的操作。 | 待确认 | — |
| [0x3dbf8](0x3dbf8.c) | `FUN_0003dbf8` | 将调用转交给 thunk\_FUN\_00034118。 | 已注释 | — |
| [0x3dc02](0x3dc02.c) | `FUN_0003dc02` | 功能未能确认；函数体调用了 FUN\_0003be58、FUN\_0003beae。 | 待确认 | — |
| [0x3dc64](0x3dc64.c) | `FUN_0003dc64` | 功能未能确认；函数体调用了 FUN\_0003da50。 | 待确认 | — |
| [0x3dc7c](0x3dc7c.c) | `FUN_0003dc7c` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 待确认 | — |
| [0x3dd0c](0x3dd0c.c) | `FUN_0003dd0c` | 功能未能确认；函数体调用了 FUN\_0002c004、FUN\_000337a0。 | 待确认 | — |
| [0x3dd3c](0x3dd3c.c) | `FUN_0003dd3c` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3ddf8](0x3ddf8.c) | `FUN_0003ddf8` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x3de3c](0x3de3c.c) | `FUN_0003de3c` | 功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3df0c](0x3df0c.c) | `FUN_0003df0c` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0003dd0c。 | 待确认 | — |
| [0x3e03c](0x3e03c.c) | `FUN_0003e03c` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3e05c](0x3e05c.c) | `<EXTERNAL>::if_nametoindex` | 将调用转发给外部函数 if\_nametoindex。 | 已注释 | — |
| [0x3e060](0x3e060.c) | `FUN_0003e060` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3e0a8](0x3e0a8.c) | `FUN_0003e0a8` | 功能未能确认；可见对 strchr、atoi 的调用。 | 待确认 | — |
| [0x3e0f8](0x3e0f8.c) | `FUN_0003e0f8` | 功能未能确认；检查条件 \*param\_3 == 1。 | 待确认 | — |
| [0x3e134](0x3e134.c) | `FUN_0003e134` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3e1d0](0x3e1d0.c) | `FUN_0003e1d0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3e23c](0x3e23c.c) | `FUN_0003e23c` | 功能未能确认；可见对 memcmp、atoi 的调用。 | 待确认 | — |
| [0x3e2b4](0x3e2b4.c) | `FUN_0003e2b4` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3e304](0x3e304.c) | `FUN_0003e304` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x3e34a](0x3e34a.c) | `FUN_0003e34a` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x3e358](0x3e358.c) | `FUN_0003e358` | 功能未能确认；可见对 strchr、strcmp 的调用。 | 待确认 | — |
| [0x3e47c](0x3e47c.c) | `FUN_0003e47c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3e528](0x3e528.c) | `FUN_0003e528` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3e604](0x3e604.c) | `FUN_0003e604` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3e6f4](0x3e6f4.c) | `FUN_0003e6f4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x3e774](0x3e774.c) | `FUN_0003e774` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x3e924](0x3e924.c) | `FUN_0003e924` | 功能未能确认；可见在给定长度内比较字符串、查找字符串中的字符的操作。 | 待确认 | — |
| [0x3e9e4](0x3e9e4.c) | `FUN_0003e9e4` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0x3ec48](0x3ec48.c) | `FUN_0003ec48` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000238a6。 | 待确认 | — |
| [0x3eca8](0x3eca8.c) | `FUN_0003eca8` | 功能未能确认；函数体调用了 FUN\_000433ec、FUN\_00080c08。 | 待确认 | — |
| [0x3ee78](0x3ee78.c) | `FUN_0003ee78` | 功能未能确认；函数体调用了 FUN\_00026be4、FUN\_0003e060。 | 待确认 | — |
| [0x3eebe](0x3eebe.c) | `FUN_0003eebe` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3ef30](0x3ef30.c) | `FUN_0003ef30` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3f08c](0x3f08c.c) | `FUN_0003f08c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3f2c0](0x3f2c0.c) | `FUN_0003f2c0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3f328](0x3f328.c) | `FUN_0003f328` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x3f46c](0x3f46c.c) | `FUN_0003f46c` | 功能未能确认；检查条件 param\_3 != 2。 | 待确认 | — |
| [0x3f4be](0x3f4be.c) | `FUN_0003f4be` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3f50c](0x3f50c.c) | `FUN_0003f50c` | 功能未能确认；函数体调用了 FUN\_00026be4、FUN\_0003e060。 | 待确认 | — |
| [0x3f55e](0x3f55e.c) | `FUN_0003f55e` | 功能未能确认；可见对 strchr、strcasecmp 的调用。 | 待确认 | — |
| [0x3f9b0](0x3f9b0.c) | `FUN_0003f9b0` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x3f9f0](0x3f9f0.c) | `FUN_0003f9f0` | 功能未能确认；可见对 strtol、strstr 的调用。 | 待确认 | — |
| [0x3fb58](0x3fb58.c) | `FUN_0003fb58` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 待确认 | — |
| [0x419b0](0x419b0.c) | `FUN_000419b0` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x41e80](0x41e80.c) | `FUN_00041e80` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x41f88](0x41f88.c) | `FUN_00041f88` | 功能未能确认；可见对 close、unlink 的调用。 | 待确认 | — |
| [0x422f0](0x422f0.c) | `FUN_000422f0` | 功能未能确认；可见对 mkdir、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x42508](0x42508.c) | `FUN_00042508` | 功能未能确认；可见对 close、unlink 的调用。 | 待确认 | — |
| [0x42590](0x42590.c) | `FUN_00042590` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000425a2） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x425a8](0x425a8.c) | `FUN_000425a8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x42600](0x42600.c) | `FUN_00042600` | 功能未能确认；函数体调用了 FUN\_00033fae。 | 待确认 | — |
| [0x42632](0x42632.c) | `FUN_00042632` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x42c68](0x42c68.c) | `FUN_00042c68` | 功能未能确认；函数体调用了 FUN\_00042632。 | 待确认 | — |
| [0x42c82](0x42c82.c) | `FUN_00042c82` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、查找字符串中的字符的操作。 | 待确认 | — |
| [0x42d00](0x42d00.c) | `FUN_00042d00` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x42d50](0x42d50.c) | `FUN_00042d50` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x42e60](0x42e60.c) | `FUN_00042e60` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x42f70](0x42f70.c) | `FUN_00042f70` | 功能未能确认；函数体调用了 FUN\_000338a0、FUN\_00032b4c。 | 待确认 | — |
| [0x42fd0](0x42fd0.c) | `FUN_00042fd0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x433ec](0x433ec.c) | `FUN_000433ec` | 功能未能确认；可见对 strtol、atoi 的调用。 | 待确认 | — |
| [0x434e0](0x434e0.c) | `FUN_000434e0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000434f2） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x434f8](0x434f8.c) | `FUN_000434f8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x43500](0x43500.c) | `FUN_00043500` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0002ebe2。 | 待确认 | — |
| [0x43508](0x43508.c) | `FUN_00043508` | 功能未能确认；可见对 strchr、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x435b4](0x435b4.c) | `FUN_000435b4` | 功能未能确认。 | 待确认 | — |
| [0x435be](0x435be.c) | `FUN_000435be` | 功能未能确认。 | 待确认 | — |
| [0x435da](0x435da.c) | `FUN_000435da` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x4361c](0x4361c.c) | `FUN_0004361c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x436b0](0x436b0.c) | `FUN_000436b0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x4371a](0x4371a.c) | `FUN_0004371a` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x43764](0x43764.c) | `FUN_00043764` | 功能未能确认；可见对 BN\_new、BN\_is\_zero 的调用。 | 待确认 | — |
| [0x43dc0](0x43dc0.c) | `FUN_00043dc0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x43e3c](0x43e3c.c) | `FUN_00043e3c` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x43e4e](0x43e4e.c) | `FUN_00043e4e` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x43e5c](0x43e5c.c) | `FUN_00043e5c` | 功能未能确认；函数体调用了 FUN\_000435b4。 | 待确认 | — |
| [0x43e88](0x43e88.c) | `FUN_00043e88` | 功能未能确认；函数体调用了 FUN\_00075462、FUN\_000435da。 | 待确认 | — |
| [0x43f18](0x43f18.c) | `FUN_00043f18` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x43f82](0x43f82.c) | `FUN_00043f82` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x43fe4](0x43fe4.c) | `FUN_00043fe4` | 功能未能确认；可见对 BN\_new、BN\_is\_zero 的调用。 | 待确认 | — |
| [0x44348](0x44348.c) | `FUN_00044348` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x44360](0x44360.c) | `FUN_00044360` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x44374](0x44374.c) | `FUN_00044374` | 功能未能确认；函数体调用了 FUN\_00044348。 | 待确认 | — |
| [0x44380](0x44380.c) | `FUN_00044380` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x44720](0x44720.c) | `FUN_00044720` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x447b4](0x447b4.c) | `FUN_000447b4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x447de](0x447de.c) | `FUN_000447de` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x44898](0x44898.c) | `FUN_00044898` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x448aa](0x448aa.c) | `FUN_000448aa` | 功能未能确认；检查条件 param\_1 &lt; 0x101。 | 待确认 | — |
| [0x448c0](0x448c0.c) | `FUN_000448c0` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x44a70](0x44a70.c) | `FUN_00044a70` | 功能未能确认；可见对 memcmp、BN\_new 的调用。 | 待确认 | — |
| [0x44c18](0x44c18.c) | `FUN_00044c18` | 功能未能确认；可见对 memcmp、BN\_new 的调用。 | 待确认 | — |
| [0x44d88](0x44d88.c) | `FUN_00044d88` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x44db2](0x44db2.c) | `FUN_00044db2` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000342d6。 | 待确认 | — |
| [0x45030](0x45030.c) | `FUN_00045030` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x45098](0x45098.c) | `FUN_00045098` | 功能未能确认；可见对 memcmp、BN\_new 的调用。 | 待确认 | — |
| [0x45194](0x45194.c) | `FUN_00045194` | 功能未能确认；可见对 BN\_new、BN\_is\_one 的调用。 | 待确认 | — |
| [0x4550e](0x4550e.c) | `FUN_0004550e` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x456c8](0x456c8.c) | `FUN_000456c8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x45754](0x45754.c) | `FUN_00045754` | 功能未能确认；可见对 BN\_cmp、BN\_is\_zero 的调用。 | 待确认 | — |
| [0x45c34](0x45c34.c) | `FUN_00045c34` | 功能未能确认；函数体调用了 FUN\_00033de6、FUN\_00043e3c。 | 待确认 | — |
| [0x45cca](0x45cca.c) | `FUN_00045cca` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00043f18。 | 待确认 | — |
| [0x45d9c](0x45d9c.c) | `FUN_00045d9c` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x45db4](0x45db4.c) | `FUN_00045db4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x45e74](0x45e74.c) | `FUN_00045e74` | 功能未能确认；可见对 snprintf、fopen 的调用。 | 待确认 | — |
| [0x45f6c](0x45f6c.c) | `FUN_00045f6c` | 功能未能确认；可见对 snprintf、ioctl 的调用。 | 待确认 | — |
| [0x460be](0x460be.c) | `FUN_000460be` | 功能未能确认；可见对 memcpy、send 的调用。 | 待确认 | — |
| [0x4618c](0x4618c.c) | `FUN_0004618c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x461ec](0x461ec.c) | `FUN_000461ec` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x462c4](0x462c4.c) | `FUN_000462c4` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x4631a](0x4631a.c) | `FUN_0004631a` | 功能未能确认；函数体调用了 FUN\_0004618c。 | 待确认 | — |
| [0x463a0](0x463a0.c) | `FUN_000463a0` | 功能未能确认；函数体调用了 FUN\_0004618c。 | 待确认 | — |
| [0x46452](0x46452.c) | `FUN_00046452` | 功能未能确认；可见对 puts 的调用。 | 待确认 | — |
| [0x464ac](0x464ac.c) | `FUN_000464ac` | 功能未能确认；可见对 puts、free 的调用。 | 待确认 | — |
| [0x466b8](0x466b8.c) | `FUN_000466b8` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4671a](0x4671a.c) | `FUN_0004671a` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x4676a](0x4676a.c) | `FUN_0004676a` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x469c0](0x469c0.c) | `FUN_000469c0` | 功能未能确认；可见对 puts 的调用。 | 待确认 | — |
| [0x46bc8](0x46bc8.c) | `FUN_00046bc8` | 功能未能确认；可见复制指定字节数的内存、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x46d30](0x46d30.c) | `FUN_00046d30` | 功能未能确认；可见对 send 的调用。 | 待确认 | — |
| [0x46da0](0x46da0.c) | `FUN_00046da0` | 功能未能确认。 | 待确认 | — |
| [0x46dbe](0x46dbe.c) | `FUN_00046dbe` | 功能未能确认。 | 待确认 | — |
| [0x46de8](0x46de8.c) | `FUN_00046de8` | 功能未能确认；检查条件 param\_1 == 0x40。 | 待确认 | — |
| [0x46e50](0x46e50.c) | `FUN_00046e50` | 功能未能确认；检查 param\_1 与掩码 0x40 按位与的结果是否为零。 | 待确认 | — |
| [0x46e8c](0x46e8c.c) | `FUN_00046e8c` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x46ec8](0x46ec8.c) | `FUN_00046ec8` | 功能未能确认。 | 待确认 | — |
| [0x4739c](0x4739c.c) | `FUN_0004739c` | 功能未能确认；可见对 nla\_put 的调用。 | 待确认 | — |
| [0x47534](0x47534.c) | `FUN_00047534` | 功能未能确认；可见对 nla\_put\_flag、nla\_put 的调用。 | 待确认 | — |
| [0x47644](0x47644.c) | `FUN_00047644` | 功能未能确认；可见对 nla\_put\_u8 的调用。 | 待确认 | — |
| [0x4768c](0x4768c.c) | `FUN_0004768c` | 功能未能确认；可见对 nla\_put\_flag、nla\_nest\_start 的调用。 | 待确认 | — |
| [0x477d8](0x477d8.c) | `FUN_000477d8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x47810](0x47810.c) | `FUN_00047810` | 功能未能确认；函数体调用了 FUN\_00057bb0、FUN\_00057d6c。 | 待确认 | — |
| [0x478e0](0x478e0.c) | `FUN_000478e0` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_u8 的调用。 | 待确认 | — |
| [0x47b32](0x47b32.c) | `FUN_00047b32` | 功能未能确认；可见对 nl\_socket\_free 的调用。 | 待确认 | — |
| [0x47b44](0x47b44.c) | `FUN_00047b44` | 功能未能确认；可见对 nl\_socket\_set\_buffer\_size、nl\_geterror 的调用。 | 待确认 | — |
| [0x47b98](0x47b98.c) | `FUN_00047b98` | 将调用转交给 FUN\_00047b44。 | 已注释 | — |
| [0x47ba8](0x47ba8.c) | `FUN_00047ba8` | 功能未能确认；可见对 nl\_socket\_get\_fd 的调用。 | 待确认 | — |
| [0x47bcc](0x47bcc.c) | `FUN_00047bcc` | 功能未能确认；可见对 nl\_cb\_put 的调用。 | 待确认 | — |
| [0x47c2e](0x47c2e.c) | `FUN_00047c2e` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00047ba8。 | 待确认 | — |
| [0x47c58](0x47c58.c) | `FUN_00047c58` | 功能未能确认；可见对 nl\_cb\_put 的调用。 | 待确认 | — |
| [0x47c78](0x47c78.c) | `FUN_00047c78` | 功能未能确认；可见对 snprintf、open 的调用。 | 待确认 | — |
| [0x47d2c](0x47d2c.c) | `FUN_00047d2c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x47fa6](0x47fa6.c) | `FUN_00047fa6` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x47fd0](0x47fd0.c) | `FUN_00047fd0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x48020](0x48020.c) | `FUN_00048020` | 功能未能确认；可见对 recvmsg、\_\_cmsg\_nxthdr 的调用。 | 待确认 | — |
| [0x480e0](0x480e0.c) | `FUN_000480e0` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x48190](0x48190.c) | `FUN_00048190` | 功能未能确认；可见对 nl\_cb\_put、close 的调用。 | 待确认 | — |
| [0x481f0](0x481f0.c) | `FUN_000481f0` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x4820e](0x4820e.c) | `FUN_0004820e` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x48272](0x48272.c) | `FUN_00048272` | 功能未能确认；可见对 nl\_cb\_clone、nl\_socket\_get\_fd 的调用。 | 待确认 | — |
| [0x483d0](0x483d0.c) | `FUN_000483d0` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000229e0。 | 待确认 | — |
| [0x483f8](0x483f8.c) | `FUN_000483f8` | 功能未能确认；可见对 nl\_socket\_alloc\_cb、genl\_connect 的调用。 | 待确认 | — |
| [0x48438](0x48438.c) | `FUN_00048438` | 功能未能确认；函数体调用了 FUN\_000483f8、FUN\_000337a0。 | 待确认 | — |
| [0x4846c](0x4846c.c) | `FUN_0004846c` | 功能未能确认；可见对 nl\_cb\_alloc、nl\_cb\_set 的调用。 | 待确认 | — |
| [0x48540](0x48540.c) | `FUN_00048540` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 待确认 | — |
| [0x485e0](0x485e0.c) | `FUN_000485e0` | 功能未能确认；可见对 nla\_put\_flag、nla\_put 的调用。 | 待确认 | — |
| [0x48b70](0x48b70.c) | `FUN_00048b70` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x48edc](0x48edc.c) | `FUN_00048edc` | 功能未能确认；可见对 nlmsg\_alloc、genlmsg\_put 的调用。 | 待确认 | — |
| [0x4915c](0x4915c.c) | `FUN_0004915c` | 功能未能确认；可见对 nl\_socket\_add\_membership、nl\_geterror 的调用。 | 待确认 | — |
| [0x491c4](0x491c4.c) | `FUN_000491c4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x491d8](0x491d8.c) | `FUN_000491d8` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x49294](0x49294.c) | `FUN_00049294` | 功能未能确认；可见对 if\_nametoindex、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4946c](0x4946c.c) | `FUN_0004946c` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x494c8](0x494c8.c) | `FUN_000494c8` | 功能未能确认。 | 待确认 | — |
| [0x494d0](0x494d0.c) | `FUN_000494d0` | 功能未能确认；检查条件 param\_1 == 3。 | 待确认 | — |
| [0x494e2](0x494e2.c) | `FUN_000494e2` | 功能未能确认；可见对 strcpy、memcpy 的调用。 | 待确认 | — |
| [0x49608](0x49608.c) | `FUN_00049608` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x4961a](0x4961a.c) | `FUN_0004961a` | 功能未能确认。 | 待确认 | — |
| [0x4962c](0x4962c.c) | `FUN_0004962c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x496f4](0x496f4.c) | `FUN_000496f4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1fc 处的操作。 | 待确认 | — |
| [0x4971e](0x4971e.c) | `FUN_0004971e` | 将调用转交给 FUN\_00048272。 | 已注释 | — |
| [0x4973c](0x4973c.c) | `FUN_0004973c` | 功能未能确认。 | 待确认 | — |
| [0x4975e](0x4975e.c) | `FUN_0004975e` | 功能未能确认；可见对 nla\_put\_flag、nla\_put\_u16 的调用。 | 待确认 | — |
| [0x497fc](0x497fc.c) | `FUN_000497fc` | 将调用转交给 genlmsg\_put。 | 已注释 | — |
| [0x4981e](0x4981e.c) | `FUN_0004981e` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4984e](0x4984e.c) | `FUN_0004984e` | 功能未能确认；可见对 nlmsg\_alloc 的调用。 | 待确认 | — |
| [0x4986e](0x4986e.c) | `FUN_0004986e` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x49930](0x49930.c) | `FUN_00049930` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0004986e。 | 待确认 | — |
| [0x49ae8](0x49ae8.c) | `FUN_00049ae8` | 功能未能确认；可见对 snprintf、nlmsg\_alloc 的调用。 | 待确认 | — |
| [0x4a0bc](0x4a0bc.c) | `FUN_0004a0bc` | 功能未能确认；可见对 nlmsg\_alloc、nla\_put\_u64 的调用。 | 待确认 | — |
| [0x4a10c](0x4a10c.c) | `FUN_0004a10c` | 功能未能确认；函数体调用了 FUN\_0004a0bc、FUN\_0004971e。 | 待确认 | — |
| [0x4a14c](0x4a14c.c) | `FUN_0004a14c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x4a220](0x4a220.c) | `FUN_0004a220` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x4a338](0x4a338.c) | `FUN_0004a338` | 功能未能确认；可见对 nla\_put\_flag、nla\_put\_u16 的调用。 | 待确认 | — |
| [0x4a420](0x4a420.c) | `FUN_0004a420` | 将调用转交给 FUN\_0004a338。 | 已注释 | — |
| [0x4a438](0x4a438.c) | `FUN_0004a438` | 功能未能确认；函数体调用了 FUN\_0004a420。 | 待确认 | — |
| [0x4a518](0x4a518.c) | `FUN_0004a518` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4a5d8](0x4a5d8.c) | `FUN_0004a5d8` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0004a518。 | 待确认 | — |
| [0x4a656](0x4a656.c) | `FUN_0004a656` | 功能未能确认；函数体调用了 FUN\_00048438、FUN\_000337a0。 | 待确认 | — |
| [0x4a924](0x4a924.c) | `FUN_0004a924` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0x4ab20](0x4ab20.c) | `FUN_0004ab20` | 功能未能确认；可见对 nla\_put\_u8、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4acec](0x4acec.c) | `FUN_0004acec` | 功能未能确认；可见对 nla\_put\_u8、nla\_put 的调用。 | 待确认 | — |
| [0x4adac](0x4adac.c) | `FUN_0004adac` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_flag 的调用。 | 待确认 | — |
| [0x4af70](0x4af70.c) | `FUN_0004af70` | 功能未能确认；可见对 nlmsg\_alloc、nlmsg\_append 的调用。 | 待确认 | — |
| [0x4b210](0x4b210.c) | `FUN_0004b210` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4b2b8](0x4b2b8.c) | `FUN_0004b2b8` | 功能未能确认；可见对 nla\_put\_u64、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4b32c](0x4b32c.c) | `FUN_0004b32c` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x300 处的操作。 | 待确认 | — |
| [0x4b368](0x4b368.c) | `FUN_0004b368` | 将调用转交给 FUN\_0004984e。 | 已注释 | — |
| [0x4b372](0x4b372.c) | `FUN_0004b372` | 功能未能确认；可见对 if\_nametoindex、nla\_put 的调用。 | 待确认 | — |
| [0x4b970](0x4b970.c) | `FUN_0004b970` | 功能未能确认；可见对 nlmsg\_free、strerror 的调用。 | 待确认 | — |
| [0x4ba08](0x4ba08.c) | `FUN_0004ba08` | 功能未能确认；可见对 nla\_put、nla\_put\_u32 的调用。 | 待确认 | — |
| [0x4baec](0x4baec.c) | `FUN_0004baec` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x4bb9c](0x4bb9c.c) | `FUN_0004bb9c` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00047bcc。 | 待确认 | — |
| [0x4bccc](0x4bccc.c) | `FUN_0004bccc` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0004b368。 | 待确认 | — |
| [0x4bf10](0x4bf10.c) | `FUN_0004bf10` | 功能未能确认；可见对 nla\_put\_u32、strerror 的调用。 | 待确认 | — |
| [0x4c084](0x4c084.c) | `FUN_0004c084` | 将调用转交给 FUN\_0004984e。 | 已注释 | — |
| [0x4c090](0x4c090.c) | `FUN_0004c090` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x4c22c](0x4c22c.c) | `FUN_0004c22c` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 待确认 | — |
| [0x4c2dc](0x4c2dc.c) | `FUN_0004c2dc` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_flag 的调用。 | 待确认 | — |
| [0x4c4e8](0x4c4e8.c) | `FUN_0004c4e8` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x4c660](0x4c660.c) | `FUN_0004c660` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_u32 的调用。 | 待确认 | — |
| [0x4c6e0](0x4c6e0.c) | `FUN_0004c6e0` | 功能未能确认；可见对 if\_nametoindex、nla\_put 的调用。 | 待确认 | — |
| [0x4c802](0x4c802.c) | `FUN_0004c802` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4c8ec](0x4c8ec.c) | `FUN_0004c8ec` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_u8 的调用。 | 待确认 | — |
| [0x4c9e8](0x4c9e8.c) | `FUN_0004c9e8` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 待确认 | — |
| [0x4ca84](0x4ca84.c) | `FUN_0004ca84` | 功能未能确认；可见对 nla\_put、nla\_nest\_start 的调用。 | 待确认 | — |
| [0x4cb8c](0x4cb8c.c) | `FUN_0004cb8c` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4cbd4](0x4cbd4.c) | `FUN_0004cbd4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x4d0bc](0x4d0bc.c) | `FUN_0004d0bc` | 功能未能确认；可见对 nla\_put、nla\_put\_u8 的调用。 | 待确认 | — |
| [0x4d188](0x4d188.c) | `FUN_0004d188` | 功能未能确认；可见对 nla\_put\_u16、nla\_put 的调用。 | 待确认 | — |
| [0x4d27c](0x4d27c.c) | `FUN_0004d27c` | 功能未能确认；可见对 memcpy、sendto 的调用。 | 待确认 | — |
| [0x4d4ac](0x4d4ac.c) | `FUN_0004d4ac` | 功能未能确认；可见对 nla\_put、nla\_put\_u32 的调用。 | 待确认 | — |
| [0x4d574](0x4d574.c) | `FUN_0004d574` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x4d5f4](0x4d5f4.c) | `FUN_0004d5f4` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x4d674](0x4d674.c) | `FUN_0004d674` | 功能未能确认；函数体调用了 FUN\_0004a0bc、FUN\_0004971e。 | 待确认 | — |
| [0x4e3f0](0x4e3f0.c) | `FUN_0004e3f0` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 待确认 | — |
| [0x4e49c](0x4e49c.c) | `FUN_0004e49c` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x4e558](0x4e558.c) | `FUN_0004e558` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x4e83c](0x4e83c.c) | `FUN_0004e83c` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4e958](0x4e958.c) | `FUN_0004e958` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4eabc](0x4eabc.c) | `FUN_0004eabc` | 功能未能确认；检查 bVar1 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x4eb44](0x4eb44.c) | `FUN_0004eb44` | 功能未能确认；检查 bVar1 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x4ec1c](0x4ec1c.c) | `FUN_0004ec1c` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4ec6c](0x4ec6c.c) | `FUN_0004ec6c` | 功能未能确认；函数体调用了 FUN\_0004b368、FUN\_0004971e。 | 待确认 | — |
| [0x4ed08](0x4ed08.c) | `FUN_0004ed08` | 功能未能确认；可见对 nla\_put\_u16、nla\_put 的调用。 | 待确认 | — |
| [0x4edc8](0x4edc8.c) | `FUN_0004edc8` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000496f4。 | 待确认 | — |
| [0x4ee14](0x4ee14.c) | `FUN_0004ee14` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000477d8。 | 待确认 | — |
| [0x4ee88](0x4ee88.c) | `FUN_0004ee88` | 功能未能确认；可见对 if\_nametoindex、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4f03c](0x4f03c.c) | `FUN_0004f03c` | 功能未能确认。 | 待确认 | — |
| [0x4f058](0x4f058.c) | `FUN_0004f058` | 功能未能确认；可见对 nla\_put\_string、nla\_put\_u32 的调用。 | 待确认 | — |
| [0x4f1ac](0x4f1ac.c) | `FUN_0004f1ac` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 待确认 | — |
| [0x4f230](0x4f230.c) | `FUN_0004f230` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x4f500](0x4f500.c) | `FUN_0004f500` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 待确认 | — |
| [0x4f5f0](0x4f5f0.c) | `FUN_0004f5f0` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4f764](0x4f764.c) | `FUN_0004f764` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 待确认 | — |
| [0x4fa80](0x4fa80.c) | `FUN_0004fa80` | 将调用转交给 FUN\_0004f230。 | 已注释 | — |
| [0x4fa86](0x4fa86.c) | `FUN_0004fa86` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x4fae8](0x4fae8.c) | `FUN_0004fae8` | 功能未能确认；函数体调用了 FUN\_000496f4、FUN\_0004fa86。 | 待确认 | — |
| [0x4fb8e](0x4fb8e.c) | `FUN_0004fb8e` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_flag 的调用。 | 待确认 | — |
| [0x50048](0x50048.c) | `FUN_00050048` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x500fa](0x500fa.c) | `FUN_000500fa` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x5019a](0x5019a.c) | `FUN_0005019a` | 功能未能确认；函数体调用了 FUN\_000494d0、FUN\_0004bb9c。 | 待确认 | — |
| [0x501de](0x501de.c) | `FUN_000501de` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x50478](0x50478.c) | `FUN_00050478` | 功能未能确认；可见对 if\_nametoindex、nla\_put\_u32 的调用。 | 待确认 | — |
| [0x507c8](0x507c8.c) | `FUN_000507c8` | 功能未能确认；可见对 socket、setsockopt 的调用。 | 待确认 | — |
| [0x50b42](0x50b42.c) | `FUN_00050b42` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x50bfc](0x50bfc.c) | `FUN_00050bfc` | 功能未能确认；可见对 if\_indextoname、strcmp 的调用。 | 待确认 | — |
| [0x50df4](0x50df4.c) | `FUN_00050df4` | 功能未能确认；可见对 memcpy、nla\_get\_u32 的调用。 | 待确认 | — |
| [0x511d4](0x511d4.c) | `FUN_000511d4` | 功能未能确认；可见对 nla\_put、memcpy 的调用。 | 待确认 | — |
| [0x515bc](0x515bc.c) | `FUN_000515bc` | 功能未能确认；可见将 0 写入 DAT\_000d02ec 的操作。 | 待确认 | — |
| [0x515e0](0x515e0.c) | `FUN_000515e0` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x51674](0x51674.c) | `FUN_00051674` | 功能未能确认；可见对 builtin\_strncpy、memcpy 的调用。 | 待确认 | — |
| [0x5181e](0x5181e.c) | `FUN_0005181e` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x51ddc](0x51ddc.c) | `FUN_00051ddc` | 功能未能确认；可见对 nlmsg\_alloc、nlmsg\_free 的调用。 | 待确认 | — |
| [0x51e28](0x51e28.c) | `FUN_00051e28` | 功能未能确认。 | 待确认 | — |
| [0x51e44](0x51e44.c) | `FUN_00051e44` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 待确认 | — |
| [0x51f40](0x51f40.c) | `FUN_00051f40` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x52c8a](0x52c8a.c) | `FUN_00052c8a` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x53348](0x53348.c) | `FUN_00053348` | 功能未能确认；可见对 nla\_put\_flag、nlmsg\_free 的调用。 | 待确认 | — |
| [0x536a4](0x536a4.c) | `FUN_000536a4` | 功能未能确认；可见对 nla\_put\_flag、nlmsg\_free 的调用。 | 待确认 | — |
| [0x53a40](0x53a40.c) | `FUN_00053a40` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0x53ac8](0x53ac8.c) | `FUN_00053ac8` | 功能未能确认；可见对 nla\_get\_u32、nla\_get\_u64 的调用。 | 待确认 | — |
| [0x53b84](0x53b84.c) | `FUN_00053b84` | 功能未能确认；可见对 nla\_data 的调用。 | 待确认 | — |
| [0x53bb8](0x53bb8.c) | `FUN_00053bb8` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0x53d2c](0x53d2c.c) | `FUN_00053d2c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x53fa4](0x53fa4.c) | `FUN_00053fa4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x53fcc](0x53fcc.c) | `FUN_00053fcc` | 功能未能确认；可见对 nla\_get\_u64 的调用。 | 待确认 | — |
| [0x54020](0x54020.c) | `FUN_00054020` | 功能未能确认；可见对 nla\_data 的调用。 | 待确认 | — |
| [0x540a4](0x540a4.c) | `FUN_000540a4` | 功能未能确认；可见对 nla\_get\_u32 的调用。 | 待确认 | — |
| [0x5423c](0x5423c.c) | `FUN_0005423c` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0x542f8](0x542f8.c) | `FUN_000542f8` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x544d8](0x544d8.c) | `FUN_000544d8` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 待确认 | — |
| [0x54e08](0x54e08.c) | `FUN_00054e08` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x560d0](0x560d0.c) | `FUN_000560d0` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x56112](0x56112.c) | `FUN_00056112` | 功能未能确认；可见对 recv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x562c4](0x562c4.c) | `FUN_000562c4` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x56328](0x56328.c) | `FUN_00056328` | 功能未能确认；可见对 strncmp、snprintf 的调用。 | 待确认 | — |
| [0x56558](0x56558.c) | `FUN_00056558` | 功能未能确认；可见对 sendmsg、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x56610](0x56610.c) | `FUN_00056610` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x566b8](0x566b8.c) | `FUN_000566b8` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x56984](0x56984.c) | `FUN_00056984` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x56b4c](0x56b4c.c) | `FUN_00056b4c` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0x56d84](0x56d84.c) | `FUN_00056d84` | 功能未能确认；检查 \*\_\_ptr 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x56df4](0x56df4.c) | `FUN_00056df4` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0004ed08。 | 待确认 | — |
| [0x56e84](0x56e84.c) | `FUN_00056e84` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x57018](0x57018.c) | `FUN_00057018` | 功能未能确认；可见对 nla\_put\_u32、nla\_nest\_start 的调用。 | 待确认 | — |
| [0x57430](0x57430.c) | `FUN_00057430` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0004a0bc。 | 待确认 | — |
| [0x57474](0x57474.c) | `FUN_00057474` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00057498） .text Thumb，入口 push {r4, r5}。核对间接跳转目标及返回寄存器 |
| [0x5749e](0x5749e.c) | `FUN_0005749e` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57558](0x57558.c) | `FUN_00057558` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x57580](0x57580.c) | `FUN_00057580` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57610](0x57610.c) | `FUN_00057610` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x5770c](0x5770c.c) | `FUN_0005770c` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x577c4](0x577c4.c) | `FUN_000577c4` | 功能未能确认；可见对 snprintf、realpath 的调用。 | 待确认 | — |
| [0x57960](0x57960.c) | `FUN_00057960` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x57988](0x57988.c) | `FUN_00057988` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x57990](0x57990.c) | `FUN_00057990` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x57994](0x57994.c) | `FUN_00057994` | 功能未能确认；函数体调用了 FUN\_00057990。 | 待确认 | — |
| [0x57a18](0x57a18.c) | `FUN_00057a18` | 功能未能确认；检查 bVar2 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0x57bb0](0x57bb0.c) | `FUN_00057bb0` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57c8c](0x57c8c.c) | `FUN_00057c8c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57cf8](0x57cf8.c) | `FUN_00057cf8` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57d6c](0x57d6c.c) | `FUN_00057d6c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57dd0](0x57dd0.c) | `FUN_00057dd0` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57e0c](0x57e0c.c) | `FUN_00057e0c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x57e44](0x57e44.c) | `FUN_00057e44` | 功能未能确认；可见对 if\_nametoindex、ioctl 的调用。 | 待确认 | — |
| [0x57eb4](0x57eb4.c) | `FUN_00057eb4` | 功能未能确认；可见对 if\_nametoindex、ioctl 的调用。 | 待确认 | — |
| [0x57f20](0x57f20.c) | `FUN_00057f20` | 功能未能确认；可见对 snprintf、readlink 的调用。 | 待确认 | — |
| [0x57f74](0x57f74.c) | `FUN_00057f74` | 功能未能确认；可见对 snprintf、readlink 的调用。 | 待确认 | — |
| [0x58120](0x58120.c) | `FUN_00058120` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x58266](0x58266.c) | `FUN_00058266` | 功能未能确认；可见对 sendto、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x58300](0x58300.c) | `FUN_00058300` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x5845c](0x5845c.c) | `FUN_0005845c` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x58578](0x58578.c) | `FUN_00058578` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x585aa](0x585aa.c) | `FUN_000585aa` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x5866a](0x5866a.c) | `FUN_0005866a` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x58844](0x58844.c) | `FUN_00058844` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x588b8](0x588b8.c) | `FUN_000588b8` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x589b4](0x589b4.c) | `FUN_000589b4` | 功能未能确认；可见对 SSL\_get\_session、SSL\_CTX\_remove\_session 的调用。 | 待确认 | — |
| [0x58a0a](0x58a0a.c) | `FUN_00058a0a` | 功能未能确认；函数体调用了 FUN\_00070b14、FUN\_00072d90。 | 待确认 | — |
| [0x58b2c](0x58b2c.c) | `FUN_00058b2c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x58b42](0x58b42.c) | `FUN_00058b42` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x58b8c](0x58b8c.c) | `FUN_00058b8c` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x58cfc](0x58cfc.c) | `FUN_00058cfc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x58d70](0x58d70.c) | `FUN_00058d70` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x58df6](0x58df6.c) | `FUN_00058df6` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x58e3c](0x58e3c.c) | `FUN_00058e3c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x40 处的操作。 | 待确认 | — |
| [0x58e80](0x58e80.c) | `FUN_00058e80` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x58e8e](0x58e8e.c) | `FUN_00058e8e` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x58ea0](0x58ea0.c) | `FUN_00058ea0` | 功能未能确认；可见对 SSL\_get\_session、SSL\_CTX\_remove\_session 的调用。 | 待确认 | — |
| [0x58ee8](0x58ee8.c) | `FUN_00058ee8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x58f28](0x58f28.c) | `FUN_00058f28` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x58fa2](0x58fa2.c) | `FUN_00058fa2` | 功能未能确认；函数体调用了 FUN\_00070754、FUN\_00034330。 | 待确认 | — |
| [0x5901c](0x5901c.c) | `FUN_0005901c` | 功能未能确认；可见对 memset、malloc 的调用。 | 待确认 | — |
| [0x59144](0x59144.c) | `FUN_00059144` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x5916c](0x5916c.c) | `FUN_0005916c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x592a4](0x592a4.c) | `FUN_000592a4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x592c0](0x592c0.c) | `FUN_000592c0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x59384](0x59384.c) | `FUN_00059384` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x593f4](0x593f4.c) | `FUN_000593f4` | 功能未能确认；根据 \*(undefined4 \*)(param\_2 + 0x34) 分派处理分支。 | 待确认 | — |
| [0x59e7c](0x59e7c.c) | `FUN_00059e7c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x59ef0](0x59ef0.c) | `FUN_00059ef0` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x59fd4](0x59fd4.c) | `FUN_00059fd4` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x5a0e8](0x5a0e8.c) | `FUN_0005a0e8` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x5a134](0x5a134.c) | `FUN_0005a134` | 功能未能确认；可见对 SSL\_get\_session、SSL\_CTX\_remove\_session 的调用。 | 待确认 | — |
| [0x5a178](0x5a178.c) | `FUN_0005a178` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5a1a8](0x5a1a8.c) | `FUN_0005a1a8` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x5a1f6](0x5a1f6.c) | `FUN_0005a1f6` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5a330](0x5a330.c) | `FUN_0005a330` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5a590](0x5a590.c) | `FUN_0005a590` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5a600](0x5a600.c) | `FUN_0005a600` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xdc 处的操作。 | 待确认 | — |
| [0x5b0c0](0x5b0c0.c) | `FUN_0005b0c0` | 功能未能确认；函数体调用了 FUN\_0006f8f0、FUN\_000337a0。 | 待确认 | — |
| [0x5b12c](0x5b12c.c) | `FUN_0005b12c` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x5b13a](0x5b13a.c) | `FUN_0005b13a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x5b1f0](0x5b1f0.c) | `FUN_0005b1f0` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x5b208](0x5b208.c) | `FUN_0005b208` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5b55c](0x5b55c.c) | `FUN_0005b55c` | 功能未能确认；可见将 4 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x5b704](0x5b704.c) | `FUN_0005b704` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x5b77c](0x5b77c.c) | `FUN_0005b77c` | 功能未能确认；函数体调用了 FUN\_0006f8f0、FUN\_00033856。 | 待确认 | — |
| [0x5b88c](0x5b88c.c) | `FUN_0005b88c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x5b8e8](0x5b8e8.c) | `FUN_0005b8e8` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x5b8f6](0x5b8f6.c) | `FUN_0005b8f6` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x5b908](0x5b908.c) | `FUN_0005b908` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x5b934](0x5b934.c) | `FUN_0005b934` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x5b942](0x5b942.c) | `FUN_0005b942` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5b96a](0x5b96a.c) | `FUN_0005b96a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5b986](0x5b986.c) | `FUN_0005b986` | 将调用转交给 FUN\_0005b96a。 | 已注释 | — |
| [0x5b98c](0x5b98c.c) | `FUN_0005b98c` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x5b9a4](0x5b9a4.c) | `FUN_0005b9a4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5ba88](0x5ba88.c) | `FUN_0005ba88` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5bae0](0x5bae0.c) | `FUN_0005bae0` | 功能未能确认；函数体调用了 FUN\_000762e0、FUN\_00033dac。 | 待确认 | — |
| [0x5baf8](0x5baf8.c) | `FUN_0005baf8` | 功能未能确认；函数体调用了 FUN\_00076348、FUN\_00033dac。 | 待确认 | — |
| [0x5bb26](0x5bb26.c) | `FUN_0005bb26` | 功能未能确认；函数体调用了 FUN\_000763b0、FUN\_00074856。 | 待确认 | — |
| [0x5bb90](0x5bb90.c) | `FUN_0005bb90` | 将调用转交给 FUN\_000338a0。 | 已注释 | — |
| [0x5bba0](0x5bba0.c) | `FUN_0005bba0` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_0005b8e8。 | 待确认 | — |
| [0x5bbee](0x5bbee.c) | `FUN_0005bbee` | 功能未能确认。 | 待确认 | — |
| [0x5bc26](0x5bc26.c) | `FUN_0005bc26` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | — |
| [0x5bcb0](0x5bcb0.c) | `FUN_0005bcb0` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x5bcea](0x5bcea.c) | `FUN_0005bcea` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5bd5c](0x5bd5c.c) | `FUN_0005bd5c` | 功能未能确认；可见对 atoi 的调用。 | 待确认 | — |
| [0x5be4c](0x5be4c.c) | `FUN_0005be4c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x5be98](0x5be98.c) | `FUN_0005be98` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x5bf08](0x5bf08.c) | `FUN_0005bf08` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | — |
| [0x5bf58](0x5bf58.c) | `FUN_0005bf58` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x5c0e0](0x5c0e0.c) | `FUN_0005c0e0` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0005b8f6。 | 待确认 | — |
| [0x5c114](0x5c114.c) | `FUN_0005c114` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5c148](0x5c148.c) | `FUN_0005c148` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x5c340](0x5c340.c) | `FUN_0005c340` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x5c458](0x5c458.c) | `FUN_0005c458` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x5c472](0x5c472.c) | `FUN_0005c472` | 功能未能确认；函数体调用了 FUN\_0005b8e8、FUN\_00033de6。 | 待确认 | — |
| [0x5c4c4](0x5c4c4.c) | `FUN_0005c4c4` | 功能未能确认；函数体调用了 FUN\_0005b8f6、FUN\_0005b986。 | 待确认 | — |
| [0x5c4dc](0x5c4dc.c) | `FUN_0005c4dc` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5c6ec](0x5c6ec.c) | `FUN_0005c6ec` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5c88c](0x5c88c.c) | `FUN_0005c88c` | 功能未能确认；可见返回表达式 param\_1 == 4。 | 待确认 | — |
| [0x5c8a0](0x5c8a0.c) | `FUN_0005c8a0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5c99c](0x5c99c.c) | `FUN_0005c99c` | 返回表达式 param\_1 - 2U &lt; 3 的值。 | 已注释 | — |
| [0x5c9a8](0x5c9a8.c) | `FUN_0005c9a8` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0x5c9c4](0x5c9c4.c) | `FUN_0005c9c4` | 功能未能确认；函数体调用了 FUN\_0005c88c。 | 待确认 | — |
| [0x5c9f2](0x5c9f2.c) | `FUN_0005c9f2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5ca18](0x5ca18.c) | `FUN_0005ca18` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x5cb08](0x5cb08.c) | `FUN_0005cb08` | 功能未能确认；可见对 strstr、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x5cd44](0x5cd44.c) | `FUN_0005cd44` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x5cec4](0x5cec4.c) | `FUN_0005cec4` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x5d006](0x5d006.c) | `FUN_0005d006` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x5d0b8](0x5d0b8.c) | `FUN_0005d0b8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x5d1f8](0x5d1f8.c) | `FUN_0005d1f8` | 功能未能确认；可见对 strlen、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x5d324](0x5d324.c) | `FUN_0005d324` | 功能未能确认；可见对 strlen、strchr 的调用。 | 待确认 | — |
| [0x5d660](0x5d660.c) | `FUN_0005d660` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 待确认 | — |
| [0x5dbac](0x5dbac.c) | `FUN_0005dbac` | 功能未能确认。 | 待确认 | — |
| [0x5dbc8](0x5dbc8.c) | `FUN_0005dbc8` | 功能未能确认。 | 待确认 | — |
| [0x5e01c](0x5e01c.c) | `FUN_0005e01c` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x5e158](0x5e158.c) | `FUN_0005e158` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5e554](0x5e554.c) | `FUN_0005e554` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5e810](0x5e810.c) | `FUN_0005e810` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5e9b4](0x5e9b4.c) | `FUN_0005e9b4` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_0005bba0。 | 待确认 | — |
| [0x5eab8](0x5eab8.c) | `FUN_0005eab8` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5ed1c](0x5ed1c.c) | `FUN_0005ed1c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x5eee0](0x5eee0.c) | `FUN_0005eee0` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x5ef10](0x5ef10.c) | `FUN_0005ef10` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5ef8a](0x5ef8a.c) | `FUN_0005ef8a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x454 处的操作。 | 待确认 | — |
| [0x5f03c](0x5f03c.c) | `FUN_0005f03c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x5f19c](0x5f19c.c) | `FUN_0005f19c` | 功能未能确认；可见查找字符串中的字符的操作。 | 待确认 | — |
| [0x5f208](0x5f208.c) | `FUN_0005f208` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x5f3fc](0x5f3fc.c) | `FUN_0005f3fc` | 功能未能确认；可见返回表达式 uVar2 + 1。 | 待确认 | — |
| [0x5f416](0x5f416.c) | `FUN_0005f416` | 功能未能确认；可见复制指定字节数的内存、比较两个字符串的操作。 | 待确认 | — |
| [0x5f8a4](0x5f8a4.c) | `FUN_0005f8a4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5f8d6](0x5f8d6.c) | `FUN_0005f8d6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5f908](0x5f908.c) | `FUN_0005f908` | 功能未能确认；可见查找子串、计算字符串长度的操作。 | 待确认 | — |
| [0x5fa80](0x5fa80.c) | `FUN_0005fa80` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x5fa9a](0x5fa9a.c) | `FUN_0005fa9a` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x5facc](0x5facc.c) | `FUN_0005facc` | 功能未能确认；函数体调用了 FUN\_0005fa80。 | 待确认 | — |
| [0x5fad8](0x5fad8.c) | `FUN_0005fad8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x5fb88](0x5fb88.c) | `FUN_0005fb88` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x5fbc0](0x5fbc0.c) | `FUN_0005fbc0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5fc44](0x5fc44.c) | `FUN_0005fc44` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5fc76](0x5fc76.c) | `FUN_0005fc76` | 功能未能确认；可见对 EVP\_PKEY\_free、snprintf 的调用。 | 待确认 | — |
| [0x5fdc0](0x5fdc0.c) | `FUN_0005fdc0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5ff48](0x5ff48.c) | `FUN_0005ff48` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x5ff78](0x5ff78.c) | `FUN_0005ff78` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x5ffa4](0x5ffa4.c) | `FUN_0005ffa4` | 功能未能确认；可见将 0 写入 param\_2 偏移 4 处的操作。 | 待确认 | — |
| [0x60050](0x60050.c) | `FUN_00060050` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6007c](0x6007c.c) | `FUN_0006007c` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x600b0](0x600b0.c) | `FUN_000600b0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x600dc](0x600dc.c) | `FUN_000600dc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x600ee](0x600ee.c) | `FUN_000600ee` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0005bba0。 | 待确认 | — |
| [0x60124](0x60124.c) | `FUN_00060124` | 功能未能确认；函数体调用了 FUN\_00032dd8、FUN\_000338a0。 | 待确认 | — |
| [0x60174](0x60174.c) | `FUN_00060174` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x601dc](0x601dc.c) | `FUN_000601dc` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x601ee](0x601ee.c) | `FUN_000601ee` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x60206](0x60206.c) | `FUN_00060206` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x6023c](0x6023c.c) | `FUN_0006023c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x60250](0x60250.c) | `FUN_00060250` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x60558](0x60558.c) | `FUN_00060558` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x60844](0x60844.c) | `FUN_00060844` | 功能未能确认；可见对 memcpy、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x60bd4](0x60bd4.c) | `FUN_00060bd4` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00060558。 | 待确认 | — |
| [0x60d24](0x60d24.c) | `FUN_00060d24` | 功能未能确认；可见对 memcpy、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x611ec](0x611ec.c) | `FUN_000611ec` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6124c](0x6124c.c) | `FUN_0006124c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x617cc](0x617cc.c) | `FUN_000617cc` | 功能未能确认；可见对 memcmp、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x62008](0x62008.c) | `FUN_00062008` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x623e0](0x623e0.c) | `FUN_000623e0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x623fc](0x623fc.c) | `FUN_000623fc` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x6240a](0x6240a.c) | `FUN_0006240a` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x62436](0x62436.c) | `FUN_00062436` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00033cfc。 | 待确认 | — |
| [0x62a04](0x62a04.c) | `FUN_00062a04` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x633f0](0x633f0.c) | `FUN_000633f0` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x6342a](0x6342a.c) | `FUN_0006342a` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x63464](0x63464.c) | `FUN_00063464` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x63478](0x63478.c) | `FUN_00063478` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x6348c](0x6348c.c) | `FUN_0006348c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x634c8](0x634c8.c) | `FUN_000634c8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x634f4](0x634f4.c) | `FUN_000634f4` | 功能未能确认。 | 待确认 | — |
| [0x63518](0x63518.c) | `FUN_00063518` | 功能未能确认；函数体调用了 FUN\_00076720、FUN\_00076348。 | 待确认 | — |
| [0x6355c](0x6355c.c) | `FUN_0006355c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x635ce](0x635ce.c) | `FUN_000635ce` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x63610](0x63610.c) | `FUN_00063610` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x636e0](0x636e0.c) | `FUN_000636e0` | 功能未能确认；函数体调用了 FUN\_00076698、FUN\_00075ff0。 | 待确认 | — |
| [0x63714](0x63714.c) | `FUN_00063714` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00076204。 | 待确认 | — |
| [0x63748](0x63748.c) | `FUN_00063748` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x637a0](0x637a0.c) | `FUN_000637a0` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x63820](0x63820.c) | `FUN_00063820` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x638a0](0x638a0.c) | `FUN_000638a0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x63988](0x63988.c) | `FUN_00063988` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x63a28](0x63a28.c) | `FUN_00063a28` | 功能未能确认；函数体调用了 FUN\_00074856、FUN\_000337d8。 | 待确认 | — |
| [0x63a98](0x63a98.c) | `FUN_00063a98` | 功能未能确认；函数体调用了 FUN\_000762e0、FUN\_00063478。 | 待确认 | — |
| [0x63ae0](0x63ae0.c) | `FUN_00063ae0` | 功能未能确认；可见查找字符串中的字符、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x63ba8](0x63ba8.c) | `FUN_00063ba8` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x63c14](0x63c14.c) | `FUN_00063c14` | 功能未能确认；可见查找字符串中的字符、比较两个字符串的操作。 | 待确认 | — |
| [0x64004](0x64004.c) | `FUN_00064004` | 功能未能确认；可见对 memcpy、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x64074](0x64074.c) | `FUN_00064074` | 功能未能确认；函数体调用了 FUN\_000763b0、FUN\_000337a0。 | 待确认 | — |
| [0x64208](0x64208.c) | `FUN_00064208` | 功能未能确认；函数体调用了 FUN\_000763b0、FUN\_000337a0。 | 待确认 | — |
| [0x64394](0x64394.c) | `FUN_00064394` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x64498](0x64498.c) | `FUN_00064498` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x64594](0x64594.c) | `FUN_00064594` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x64614](0x64614.c) | `FUN_00064614` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x646f4](0x646f4.c) | `FUN_000646f4` | 功能未能确认；可见对 strlen、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x648c0](0x648c0.c) | `FUN_000648c0` | 功能未能确认；可见对 strlen、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x64a8c](0x64a8c.c) | `FUN_00064a8c` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x64be8](0x64be8.c) | `FUN_00064be8` | 功能未能确认；可见对 BN\_new、memcpy 的调用。 | 待确认 | — |
| [0x64e28](0x64e28.c) | `FUN_00064e28` | 功能未能确认；可见对 EVP\_PKEY\_free、memcpy 的调用。 | 待确认 | — |
| [0x6501c](0x6501c.c) | `FUN_0006501c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x651f4](0x651f4.c) | `FUN_000651f4` | 功能未能确认；函数体调用了 FUN\_00075bfc、FUN\_00033eb0。 | 待确认 | — |
| [0x65250](0x65250.c) | `FUN_00065250` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x65274](0x65274.c) | `FUN_00065274` | 功能未能确认；可见对 EVP\_PKEY\_free、memcpy 的调用。 | 待确认 | — |
| [0x6534c](0x6534c.c) | `FUN_0006534c` | 功能未能确认；可见对 X509\_REQ\_new、X509\_REQ\_free 的调用。 | 待确认 | — |
| [0x65468](0x65468.c) | `FUN_00065468` | 功能未能确认；可见对 X509\_REQ\_free 的调用。 | 待确认 | — |
| [0x6556c](0x6556c.c) | `FUN_0006556c` | 功能未能确认；可见对 BN\_new、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x65654](0x65654.c) | `FUN_00065654` | 功能未能确认；可见对 BN\_new、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x65778](0x65778.c) | `FUN_00065778` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x65818](0x65818.c) | `FUN_00065818` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x658ba](0x658ba.c) | `FUN_000658ba` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x659a0](0x659a0.c) | `FUN_000659a0` | 功能未能确认。 | 待确认 | — |
| [0x659be](0x659be.c) | `FUN_000659be` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x659d0](0x659d0.c) | `FUN_000659d0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x659ec](0x659ec.c) | `FUN_000659ec` | 将调用转交给 FUN\_000338a0。 | 已注释 | — |
| [0x659fc](0x659fc.c) | `FUN_000659fc` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x65a44](0x65a44.c) | `FUN_00065a44` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x65bb8](0x65bb8.c) | `FUN_00065bb8` | 功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x66278](0x66278.c) | `FUN_00066278` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x66870](0x66870.c) | `FUN_00066870` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x66b6c](0x66b6c.c) | `FUN_00066b6c` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x66bae](0x66bae.c) | `FUN_00066bae` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0x66e94](0x66e94.c) | `FUN_00066e94` | 功能未能确认；可见复制字符串并分配存储空间、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x673fc](0x673fc.c) | `FUN_000673fc` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xec 处的操作。 | 待确认 | — |
| [0x67478](0x67478.c) | `FUN_00067478` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x6748a](0x6748a.c) | `FUN_0006748a` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x67498](0x67498.c) | `FUN_00067498` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x674b4](0x674b4.c) | `FUN_000674b4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x674c8](0x674c8.c) | `FUN_000674c8` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x6767c](0x6767c.c) | `FUN_0006767c` | 功能未能确认；可见对 EVP\_PKEY\_free、strlen 的调用。 | 待确认 | — |
| [0x67988](0x67988.c) | `FUN_00067988` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 待确认 | — |
| [0x67db0](0x67db0.c) | `FUN_00067db0` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_00067478。 | 待确认 | — |
| [0x67f2c](0x67f2c.c) | `FUN_00067f2c` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x682ac](0x682ac.c) | `FUN_000682ac` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x68530](0x68530.c) | `FUN_00068530` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x6854e](0x6854e.c) | `FUN_0006854e` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x68568](0x68568.c) | `FUN_00068568` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x68576](0x68576.c) | `FUN_00068576` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x68588](0x68588.c) | `FUN_00068588` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x68596](0x68596.c) | `FUN_00068596` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x6861c](0x6861c.c) | `FUN_0006861c` | 功能未能确认；函数体调用了 FUN\_00068596。 | 待确认 | — |
| [0x6862c](0x6862c.c) | `FUN_0006862c` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0006861c。 | 待确认 | — |
| [0x68644](0x68644.c) | `FUN_00068644` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x68684](0x68684.c) | `FUN_00068684` | 功能未能确认；可见对 accept、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x68768](0x68768.c) | `FUN_00068768` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x68784](0x68784.c) | `FUN_00068784` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_0006854e。 | 待确认 | — |
| [0x687cc](0x687cc.c) | `FUN_000687cc` | 功能未能确认；检查条件 \*param\_3 == 2。 | 待确认 | — |
| [0x68878](0x68878.c) | `FUN_00068878` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x394 处的操作。 | 待确认 | — |
| [0x688d4](0x688d4.c) | `FUN_000688d4` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x68a58](0x68a58.c) | `FUN_00068a58` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x68ad0](0x68ad0.c) | `FUN_00068ad0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x68b58](0x68b58.c) | `FUN_00068b58` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x68c00](0x68c00.c) | `FUN_00068c00` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000688d4。 | 待确认 | — |
| [0x68cf8](0x68cf8.c) | `FUN_00068cf8` | 功能未能确认；可见对 recv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x69780](0x69780.c) | `FUN_00069780` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x697f0](0x697f0.c) | `FUN_000697f0` | 功能未能确认；可见对 memcmp、socket 的调用。 | 待确认 | — |
| [0x69a38](0x69a38.c) | `FUN_00069a38` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x69acc](0x69acc.c) | `FUN_00069acc` | 功能未能确认；可见对 strdup、socket 的调用。 | 待确认 | — |
| [0x69c00](0x69c00.c) | `FUN_00069c00` | 功能未能确认；可见对 strdup、socket 的调用。 | 待确认 | — |
| [0x69d5c](0x69d5c.c) | `FUN_00069d5c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x69d6e](0x69d6e.c) | `FUN_00069d6e` | 功能未能确认；函数体调用了 FUN\_00069d5c。 | 待确认 | — |
| [0x69d80](0x69d80.c) | `FUN_00069d80` | 功能未能确认；函数体调用了 FUN\_00068530。 | 待确认 | — |
| [0x69dd6](0x69dd6.c) | `FUN_00069dd6` | 功能未能确认；函数体调用了 FUN\_000611ec、FUN\_000337a0。 | 待确认 | — |
| [0x69e18](0x69e18.c) | `FUN_00069e18` | 功能未能确认；函数体调用了 FUN\_0006861c。 | 待确认 | — |
| [0x69e32](0x69e32.c) | `FUN_00069e32` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x69e80](0x69e80.c) | `FUN_00069e80` | 功能未能确认。 | 待确认 | — |
| [0x69e9e](0x69e9e.c) | `FUN_00069e9e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00069eb0） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x69eb4](0x69eb4.c) | `FUN_00069eb4` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000338a0。 | 待确认 | — |
| [0x69fe8](0x69fe8.c) | `FUN_00069fe8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x91c 处的操作。 | 待确认 | — |
| [0x6a1fc](0x6a1fc.c) | `FUN_0006a1fc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6a270](0x6a270.c) | `FUN_0006a270` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x6a2b6](0x6a2b6.c) | `FUN_0006a2b6` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x6a2d8](0x6a2d8.c) | `FUN_0006a2d8` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x6a2ee](0x6a2ee.c) | `FUN_0006a2ee` | 功能未能确认。 | 待确认 | — |
| [0x6a340](0x6a340.c) | `FUN_0006a340` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000338a0。 | 待确认 | — |
| [0x6a448](0x6a448.c) | `FUN_0006a448` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x6a5ca](0x6a5ca.c) | `FUN_0006a5ca` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x6a7d0](0x6a7d0.c) | `FUN_0006a7d0` | 功能未能确认；可见将 1 写入 iVar5 偏移 0x388 处的操作。 | 待确认 | — |
| [0x6a9d4](0x6a9d4.c) | `FUN_0006a9d4` | 功能未能确认；函数体调用了 FUN\_0005f8a4、FUN\_000611ec。 | 待确认 | — |
| [0x6aa84](0x6aa84.c) | `FUN_0006aa84` | 功能未能确认；函数体调用了 FUN\_0005f8d6。 | 待确认 | — |
| [0x6aa9c](0x6aa9c.c) | `FUN_0006aa9c` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6ab0c](0x6ab0c.c) | `FUN_0006ab0c` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6ae48](0x6ae48.c) | `FUN_0006ae48` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6b088](0x6b088.c) | `FUN_0006b088` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x6b154](0x6b154.c) | `FUN_0006b154` | 功能未能确认；可见对 atoi、strstr 的调用。 | 待确认 | — |
| [0x6b1d4](0x6b1d4.c) | `FUN_0006b1d4` | 将调用转交给 FUN\_00023d50。 | 已注释 | — |
| [0x6b1da](0x6b1da.c) | `FUN_0006b1da` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x910 处的操作。 | 待确认 | — |
| [0x6b204](0x6b204.c) | `FUN_0006b204` | 功能未能确认；函数体调用了 FUN\_00033fae、FUN\_000337a0。 | 待确认 | — |
| [0x6b340](0x6b340.c) | `FUN_0006b340` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6b440](0x6b440.c) | `FUN_0006b440` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x910 处的操作。 | 待确认 | — |
| [0x6b500](0x6b500.c) | `FUN_0006b500` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6b574](0x6b574.c) | `FUN_0006b574` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6b700](0x6b700.c) | `FUN_0006b700` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x6b760](0x6b760.c) | `FUN_0006b760` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x910 处的操作。 | 待确认 | — |
| [0x6b780](0x6b780.c) | `FUN_0006b780` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x245 处的操作。 | 待确认 | — |
| [0x6b7e4](0x6b7e4.c) | `FUN_0006b7e4` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6b8a4](0x6b8a4.c) | `FUN_0006b8a4` | 功能未能确认；检查条件 param\_1\[0x259\] != 0。 | 待确认 | — |
| [0x6b928](0x6b928.c) | `FUN_0006b928` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6c7d8](0x6c7d8.c) | `FUN_0006c7d8` | 功能未能确认；检查条件 param\_1\[0x243\] != 0。 | 待确认 | — |
| [0x6c8b8](0x6c8b8.c) | `FUN_0006c8b8` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6c97c](0x6c97c.c) | `FUN_0006c97c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6cca8](0x6cca8.c) | `FUN_0006cca8` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x6ccfc](0x6ccfc.c) | `FUN_0006ccfc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6cd6c](0x6cd6c.c) | `FUN_0006cd6c` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00032538。 | 待确认 | — |
| [0x6cdd8](0x6cdd8.c) | `FUN_0006cdd8` | 功能未能确认；函数体调用了 FUN\_00033fae。 | 待确认 | — |
| [0x6ce18](0x6ce18.c) | `FUN_0006ce18` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6ce54](0x6ce54.c) | `FUN_0006ce54` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x6cf14](0x6cf14.c) | `FUN_0006cf14` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0006ce54。 | 待确认 | — |
| [0x6cf50](0x6cf50.c) | `FUN_0006cf50` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000337a0。 | 待确认 | — |
| [0x6cfec](0x6cfec.c) | `FUN_0006cfec` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x6d0e4](0x6d0e4.c) | `FUN_0006d0e4` | 功能未能确认；函数体调用了 FUN\_000819aa、FUN\_0006ce54。 | 待确认 | — |
| [0x6d158](0x6d158.c) | `FUN_0006d158` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_0006d0e4。 | 待确认 | — |
| [0x6d18c](0x6d18c.c) | `FUN_0006d18c` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x6d1a8](0x6d1a8.c) | `FUN_0006d1a8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6d2d4](0x6d2d4.c) | `FUN_0006d2d4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6d704](0x6d704.c) | `FUN_0006d704` | 功能未能确认；函数体调用了 FUN\_0006ccfc、FUN\_000342d6。 | 待确认 | — |
| [0x6d7a4](0x6d7a4.c) | `FUN_0006d7a4` | 功能未能确认；函数体调用了 FUN\_00032538、FUN\_00033fae。 | 待确认 | — |
| [0x6d7ec](0x6d7ec.c) | `FUN_0006d7ec` | 功能未能确认；函数体调用了 FUN\_00033632。 | 待确认 | — |
| [0x6d80c](0x6d80c.c) | `FUN_0006d80c` | 功能未能确认；函数体调用了 FUN\_00033fae、FUN\_000337a0。 | 待确认 | — |
| [0x6d87c](0x6d87c.c) | `FUN_0006d87c` | 功能未能确认；函数体调用了 FUN\_000342d6、FUN\_000337a0。 | 待确认 | — |
| [0x6d89c](0x6d89c.c) | `FUN_0006d89c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6d91e](0x6d91e.c) | `FUN_0006d91e` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x6da58](0x6da58.c) | `FUN_0006da58` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6daf0](0x6daf0.c) | `FUN_0006daf0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6dbbc](0x6dbbc.c) | `FUN_0006dbbc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6dbf4](0x6dbf4.c) | `FUN_0006dbf4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 待确认 | — |
| [0x6dcc8](0x6dcc8.c) | `FUN_0006dcc8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x6dcee](0x6dcee.c) | `FUN_0006dcee` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x6dcfc](0x6dcfc.c) | `FUN_0006dcfc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6dd50](0x6dd50.c) | `FUN_0006dd50` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6ddf4](0x6ddf4.c) | `FUN_0006ddf4` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x6de0c](0x6de0c.c) | `FUN_0006de0c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6de64](0x6de64.c) | `FUN_0006de64` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6de9c](0x6de9c.c) | `FUN_0006de9c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6dec8](0x6dec8.c) | `FUN_0006dec8` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6e144](0x6e144.c) | `FUN_0006e144` | 功能未能确认；可见对 rand 的调用。 | 待确认 | — |
| [0x6e1d4](0x6e1d4.c) | `FUN_0006e1d4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6e234](0x6e234.c) | `FUN_0006e234` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6e260](0x6e260.c) | `FUN_0006e260` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x6e2b8](0x6e2b8.c) | `FUN_0006e2b8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6e3f0](0x6e3f0.c) | `FUN_0006e3f0` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x6e4a0](0x6e4a0.c) | `FUN_0006e4a0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6e52c](0x6e52c.c) | `FUN_0006e52c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6e552](0x6e552.c) | `FUN_0006e552` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd8 处的操作。 | 待确认 | — |
| [0x6e5b8](0x6e5b8.c) | `FUN_0006e5b8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6e758](0x6e758.c) | `FUN_0006e758` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x6e7bc](0x6e7bc.c) | `FUN_0006e7bc` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6e84c](0x6e84c.c) | `FUN_0006e84c` | 功能未能确认。 | 待确认 | — |
| [0x6e854](0x6e854.c) | `FUN_0006e854` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x16c 处的操作。 | 待确认 | — |
| [0x6e886](0x6e886.c) | `FUN_0006e886` | 功能未能确认。 | 待确认 | — |
| [0x6e8b4](0x6e8b4.c) | `FUN_0006e8b4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6e924](0x6e924.c) | `FUN_0006e924` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x6e928](0x6e928.c) | `FUN_0006e928` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6e93c](0x6e93c.c) | `FUN_0006e93c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x6ea28](0x6ea28.c) | `FUN_0006ea28` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6ef08](0x6ef08.c) | `FUN_0006ef08` | 功能未能确认；可见对 rand、strlen 的调用。 | 待确认 | — |
| [0x6f83c](0x6f83c.c) | `FUN_0006f83c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x6f88c](0x6f88c.c) | `FUN_0006f88c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6f8b8](0x6f8b8.c) | `FUN_0006f8b8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x6f8f0](0x6f8f0.c) | `FUN_0006f8f0` | 功能未能确认；可见返回表达式 iVar1 + 0xc。 | 待确认 | — |
| [0x6f970](0x6f970.c) | `FUN_0006f970` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6f9f4](0x6f9f4.c) | `FUN_0006f9f4` | 功能未能确认。 | 待确认 | — |
| [0x6fa02](0x6fa02.c) | `FUN_0006fa02` | 功能未能确认。 | 待确认 | — |
| [0x6fa10](0x6fa10.c) | `FUN_0006fa10` | 功能未能确认；检查条件 \*param\_3 != 0。 | 待确认 | — |
| [0x6fad4](0x6fad4.c) | `FUN_0006fad4` | 功能未能确认。 | 待确认 | — |
| [0x6faf4](0x6faf4.c) | `FUN_0006faf4` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6fb20](0x6fb20.c) | `FUN_0006fb20` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x6fb9c](0x6fb9c.c) | `FUN_0006fb9c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6fbbc](0x6fbbc.c) | `FUN_0006fbbc` | 功能未能确认。 | 待确认 | — |
| [0x6fc0a](0x6fc0a.c) | `FUN_0006fc0a` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x6fc1a](0x6fc1a.c) | `FUN_0006fc1a` | 功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x6fc28](0x6fc28.c) | `FUN_0006fc28` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x6fd64](0x6fd64.c) | `FUN_0006fd64` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6fdc8](0x6fdc8.c) | `FUN_0006fdc8` | 功能未能确认；可见对 BN\_is\_zero、BN\_is\_one 的调用。 | 待确认 | — |
| [0x6fe0c](0x6fe0c.c) | `FUN_0006fe0c` | 功能未能确认；可见对 getenv、strncasecmp 的调用。 | 待确认 | — |
| [0x6fe54](0x6fe54.c) | `FUN_0006fe54` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x6fed8](0x6fed8.c) | `FUN_0006fed8` | 功能未能确认；可见对 BN\_new、BN\_is\_odd 的调用。 | 待确认 | — |
| [0x70034](0x70034.c) | `FUN_00070034` | 功能未能确认；可见对 BN\_is\_zero、BN\_is\_one 的调用。 | 待确认 | — |
| [0x700a8](0x700a8.c) | `FUN_000700a8` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x70140](0x70140.c) | `FUN_00070140` | 功能未能确认；可见将 0 写入 iVar7 偏移 1 处的操作。 | 待确认 | — |
| [0x701d2](0x701d2.c) | `FUN_000701d2` | 功能未能确认；函数体调用了 FUN\_00074838。 | 待确认 | — |
| [0x7020c](0x7020c.c) | `FUN_0007020c` | 功能未能确认；函数体调用了 FUN\_00070140、FUN\_000746aa。 | 待确认 | — |
| [0x70240](0x70240.c) | `FUN_00070240` | 功能未能确认；函数体调用了 FUN\_000746aa。 | 待确认 | — |
| [0x7025a](0x7025a.c) | `FUN_0007025a` | 功能未能确认；函数体调用了 FUN\_000746c8。 | 待确认 | — |
| [0x702a6](0x702a6.c) | `FUN_000702a6` | 功能未能确认；函数体调用了 FUN\_000701d2、FUN\_0007020c。 | 待确认 | — |
| [0x702e4](0x702e4.c) | `FUN_000702e4` | 功能未能确认；函数体调用了 FUN\_000701d2、FUN\_0007025a。 | 待确认 | — |
| [0x70314](0x70314.c) | `FUN_00070314` | 功能未能确认；函数体调用了 FUN\_00070240、FUN\_00074838。 | 待确认 | — |
| [0x703a0](0x703a0.c) | `FUN_000703a0` | 功能未能确认；函数体调用了 FUN\_0007020c、FUN\_00070314。 | 待确认 | — |
| [0x703d2](0x703d2.c) | `FUN_000703d2` | 功能未能确认；函数体调用了 FUN\_0007020c、FUN\_0007025a。 | 待确认 | — |
| [0x70402](0x70402.c) | `FUN_00070402` | 功能未能确认；函数体调用了 FUN\_00074838。 | 待确认 | — |
| [0x7045c](0x7045c.c) | `FUN_0007045c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x704dc](0x704dc.c) | `FUN_000704dc` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x705f0](0x705f0.c) | `FUN_000705f0` | 功能未能确认；函数体调用了 FUN\_0007481a。 | 待确认 | — |
| [0x70620](0x70620.c) | `FUN_00070620` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x70638](0x70638.c) | `FUN_00070638` | 功能未能确认；检查条件 param\_1 == 0xff。 | 待确认 | — |
| [0x70664](0x70664.c) | `FUN_00070664` | 功能未能确认；检查条件 param\_4 != 0x2b。 | 待确认 | — |
| [0x70728](0x70728.c) | `FUN_00070728` | 功能未能确认；函数体调用了 FUN\_00072d14、FUN\_00033dac。 | 待确认 | — |
| [0x70754](0x70754.c) | `FUN_00070754` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x7079a](0x7079a.c) | `FUN_0007079a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x70868](0x70868.c) | `FUN_00070868` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x70958](0x70958.c) | `FUN_00070958` | 功能未能确认；函数体调用了 FUN\_00070638、FUN\_000337a0。 | 待确认 | — |
| [0x70988](0x70988.c) | `FUN_00070988` | 功能未能确认；函数体调用了 FUN\_00072f84、FUN\_000337a0。 | 待确认 | — |
| [0x709ac](0x709ac.c) | `FUN_000709ac` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x70b14](0x70b14.c) | `FUN_00070b14` | 功能未能确认；检查 bVar1 与掩码 0x40 按位与的结果是否为零。 | 待确认 | — |
| [0x70d38](0x70d38.c) | `FUN_00070d38` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x70da4](0x70da4.c) | `FUN_00070da4` | 功能未能确认；函数体调用了 FUN\_000342d6。 | 待确认 | — |
| [0x70dc0](0x70dc0.c) | `FUN_00070dc0` | 功能未能确认；可见对 SSL\_SESSION\_get\_ex\_data、SSL\_SESSION\_set\_ex\_data 的调用。 | 待确认 | — |
| [0x70e00](0x70e00.c) | `FUN_00070e00` | 功能未能确认；可见对 SSL\_get\_ex\_data、SSL\_alert\_type\_string\_long 的调用。 | 待确认 | — |
| [0x70f1c](0x70f1c.c) | `FUN_00070f1c` | 功能未能确认；可见对 ERR\_get\_error、ERR\_error\_string 的调用。 | 待确认 | — |
| [0x70f64](0x70f64.c) | `FUN_00070f64` | 功能未能确认；可见对 ENGINE\_by\_id、ERR\_clear\_error 的调用。 | 待确认 | — |
| [0x71094](0x71094.c) | `FUN_00071094` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x71250](0x71250.c) | `FUN_00071250` | 功能未能确认；可见对 i2d\_X509 的调用。 | 待确认 | — |
| [0x71280](0x71280.c) | `FUN_00071280` | 功能未能确认；可见对 X509\_get\_serialNumber、ASN1\_STRING\_get0\_data 的调用。 | 待确认 | — |
| [0x71530](0x71530.c) | `FUN_00071530` | 功能未能确认；可见对 BIO\_s\_mem、BIO\_new 的调用。 | 待确认 | — |
| [0x71590](0x71590.c) | `FUN_00071590` | 功能未能确认；可见对 SSL\_ctrl、d2i\_OCSP\_RESPONSE 的调用。 | 待确认 | — |
| [0x718d0](0x718d0.c) | `FUN_000718d0` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x71948](0x71948.c) | `FUN_00071948` | 功能未能确认；可见对 strncasecmp 的调用。 | 待确认 | — |
| [0x719a8](0x719a8.c) | `FUN_000719a8` | 功能未能确认；可见对 X509\_get\_ext\_d2i、OPENSSL\_sk\_num 的调用。 | 待确认 | — |
| [0x71b30](0x71b30.c) | `FUN_00071b30` | 功能未能确认；可见对 SSL\_set\_options、SSL\_clear\_options 的调用。 | 待确认 | — |
| [0x71c7c](0x71c7c.c) | `FUN_00071c7c` | 功能未能确认；可见对 BIO\_new\_file、d2i\_PrivateKey\_bio 的调用。 | 待确认 | — |
| [0x71d24](0x71d24.c) | `FUN_00071d24` | 功能未能确认；可见对 SSL\_CTX\_use\_certificate\_file、SSL\_CTX\_use\_certificate\_chain\_file 的调用。 | 待确认 | — |
| [0x71d6c](0x71d6c.c) | `FUN_00071d6c` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_NAME\_oneline 的调用。 | 待确认 | — |
| [0x71e2c](0x71e2c.c) | `FUN_00071e2c` | 功能未能确认；可见对 ENGINE\_ctrl\_cmd、ERR\_get\_error 的调用。 | 待确认 | — |
| [0x71eb8](0x71eb8.c) | `FUN_00071eb8` | 功能未能确认；可见对 X509\_STORE\_CTX\_get\_current\_cert、X509\_STORE\_CTX\_get\_error 的调用。 | 待确认 | — |
| [0x72618](0x72618.c) | `FUN_00072618` | 功能未能确认；可见对 SSL\_CTX\_get\_ex\_data、SSL\_CTX\_flush\_sessions 的调用。 | 待确认 | — |
| [0x72678](0x72678.c) | `FUN_00072678` | 功能未能确认；可见对 TLS\_method、SSL\_CTX\_new 的调用。 | 待确认 | — |
| [0x728c0](0x728c0.c) | `FUN_000728c0` | 功能未能确认；可见对 ERR\_get\_error、ERR\_error\_string 的调用。 | 待确认 | — |
| [0x72ab0](0x72ab0.c) | `FUN_00072ab0` | 功能未能确认；可见对 fopen、d2i\_PKCS12\_fp 的调用。 | 待确认 | — |
| [0x72b04](0x72b04.c) | `FUN_00072b04` | 功能未能确认；可见对 ERR\_clear\_error、SSL\_CTX\_check\_private\_key 的调用。 | 待确认 | — |
| [0x72b68](0x72b68.c) | `FUN_00072b68` | 功能未能确认；可见对 SSL\_CTX\_get\_ex\_data、X509\_STORE\_new 的调用。 | 待确认 | — |
| [0x72d14](0x72d14.c) | `FUN_00072d14` | 功能未能确认；可见对 SSL\_set\_quiet\_shutdown、SSL\_shutdown 的调用。 | 待确认 | — |
| [0x72d90](0x72d90.c) | `FUN_00072d90` | 功能未能确认；可见对 SSL\_is\_init\_finished 的调用。 | 待确认 | — |
| [0x72d9c](0x72d9c.c) | `FUN_00072d9c` | 功能未能确认；可见对 X509\_get\_serialNumber、ASN1\_STRING\_length 的调用。 | 待确认 | — |
| [0x72de2](0x72de2.c) | `FUN_00072de2` | 功能未能确认；可见对 SSL\_set\_quiet\_shutdown、SSL\_shutdown 的调用。 | 待确认 | — |
| [0x72e0c](0x72e0c.c) | `FUN_00072e0c` | 功能未能确认；可见对 SSL\_CTX\_get\_cert\_store、X509\_STORE\_set\_flags 的调用。 | 待确认 | — |
| [0x72e54](0x72e54.c) | `FUN_00072e54` | 功能未能确认；可见对 SSL\_set\_verify、SSL\_set\_accept\_state 的调用。 | 待确认 | — |
| [0x72ee8](0x72ee8.c) | `FUN_00072ee8` | 功能未能确认；可见对 SSL\_get\_client\_random、SSL\_get\_server\_random 的调用。 | 待确认 | — |
| [0x72f30](0x72f30.c) | `FUN_00072f30` | 功能未能确认；可见对 strlen、SSL\_export\_keying\_material 的调用。 | 待确认 | — |
| [0x72f84](0x72f84.c) | `FUN_00072f84` | 功能未能确认；可见对 BIO\_ctrl、SSL\_write 的调用。 | 待确认 | — |
| [0x73018](0x73018.c) | `FUN_00073018` | 功能未能确认；可见对 BIO\_write、BIO\_ctrl 的调用。 | 待确认 | — |
| [0x730c8](0x730c8.c) | `FUN_000730c8` | 功能未能确认；可见对 SSL\_session\_reused 的调用。 | 待确认 | — |
| [0x730d4](0x730d4.c) | `FUN_000730d4` | 功能未能确认；可见对 BIO\_write、SSL\_accept 的调用。 | 待确认 | — |
| [0x73344](0x73344.c) | `FUN_00073344` | 功能未能确认；函数体调用了 FUN\_000730d4。 | 待确认 | — |
| [0x7335e](0x7335e.c) | `FUN_0007335e` | 功能未能确认；可见对 snprintf、SSL\_set\_cipher\_list 的调用。 | 待确认 | — |
| [0x73418](0x73418.c) | `FUN_00073418` | 功能未能确认；可见对 SSL\_get\_version 的调用。 | 待确认 | — |
| [0x73442](0x73442.c) | `FUN_00073442` | 功能未能确认；可见对 SSL\_get\_current\_cipher、SSL\_CIPHER\_get\_name 的调用。 | 待确认 | — |
| [0x73482](0x73482.c) | `FUN_00073482` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7349a](0x7349a.c) | `FUN_0007349a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x74078](0x74078.c) | `FUN_00074078` | 功能未能确认；可见对 ERR\_get\_error、ERR\_error\_string 的调用。 | 待确认 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x743ea](0x743ea.c) | `FUN_000743ea` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x74410](0x74410.c) | `FUN_00074410` | 功能未能确认；可见对 SSL\_get\_session、SSL\_SESSION\_get\_ex\_data 的调用。 | 待确认 | — |
| [0x744b0](0x744b0.c) | `FUN_000744b0` | 功能未能确认；可见对 SSL\_get\_session、SSL\_SESSION\_get\_ex\_data 的调用。 | 待确认 | — |
| [0x74508](0x74508.c) | `FUN_00074508` | 功能未能确认；可见对 SSL\_session\_reused、SSL\_get\_peer\_finished 的调用。 | 待确认 | — |
| [0x7457c](0x7457c.c) | `FUN_0007457c` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex 的调用。 | 待确认 | — |
| [0x74620](0x74620.c) | `FUN_00074620` | 功能未能确认；可见对 EVP\_aes\_192\_ecb、EVP\_aes\_256\_ecb 的调用。 | 待确认 | — |
| [0x7463c](0x7463c.c) | `FUN_0007463c` | 功能未能确认；可见对 HMAC\_CTX\_new、HMAC\_Init\_ex 的调用。 | 待确认 | — |
| [0x746a8](0x746a8.c) | `FUN_000746a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x746aa](0x746aa.c) | `FUN_000746aa` | 功能未能确认；可见对 EVP\_md4 的调用。 | 待确认 | — |
| [0x746c8](0x746c8.c) | `FUN_000746c8` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_des\_ecb 的调用。 | 待确认 | — |
| [0x74774](0x74774.c) | `FUN_00074774` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_rc4 的调用。 | 待确认 | — |
| [0x7481a](0x7481a.c) | `FUN_0007481a` | 功能未能确认；可见对 EVP\_md5 的调用。 | 待确认 | — |
| [0x74838](0x74838.c) | `FUN_00074838` | 功能未能确认；可见对 EVP\_sha1 的调用。 | 待确认 | — |
| [0x74856](0x74856.c) | `FUN_00074856` | 功能未能确认；可见对 EVP\_sha256 的调用。 | 待确认 | — |
| [0x74874](0x74874.c) | `FUN_00074874` | 功能未能确认；可见对 EVP\_sha384 的调用。 | 待确认 | — |
| [0x74892](0x74892.c) | `FUN_00074892` | 功能未能确认；可见对 EVP\_sha512 的调用。 | 待确认 | — |
| [0x748b0](0x748b0.c) | `FUN_000748b0` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_EncryptInit\_ex 的调用。 | 待确认 | — |
| [0x7490c](0x7490c.c) | `FUN_0007490c` | 功能未能确认；可见对 EVP\_EncryptUpdate、ERR\_get\_error 的调用。 | 待确认 | — |
| [0x74948](0x74948.c) | `FUN_00074948` | 功能未能确认；可见对 EVP\_EncryptFinal\_ex、ERR\_get\_error 的调用。 | 待确认 | — |
| [0x74a70](0x74a70.c) | `FUN_00074a70` | 功能未能确认；可见对 AES\_set\_encrypt\_key、AES\_wrap\_key 的调用。 | 待确认 | — |
| [0x74ab0](0x74ab0.c) | `FUN_00074ab0` | 功能未能确认；可见对 AES\_set\_decrypt\_key、AES\_unwrap\_key 的调用。 | 待确认 | — |
| [0x74f3a](0x74f3a.c) | `FUN_00074f3a` | 功能未能确认；可见对 EVP\_DecryptUpdate 的调用。 | 待确认 | — |
| [0x74f5a](0x74f5a.c) | `FUN_00074f5a` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x74f74](0x74f74.c) | `FUN_00074f74` | 功能未能确认；可见对 DH\_new、BN\_new 的调用。 | 待确认 | — |
| [0x75232](0x75232.c) | `FUN_00075232` | 功能未能确认；可见对 HMAC\_CTX\_free、HMAC\_Final 的调用。 | 待确认 | — |
| [0x75282](0x75282.c) | `FUN_00075282` | 功能未能确认；可见对 EVP\_md5 的调用。 | 待确认 | — |
| [0x752ae](0x752ae.c) | `FUN_000752ae` | 功能未能确认；函数体调用了 FUN\_00075282。 | 待确认 | — |
| [0x752ca](0x752ca.c) | `FUN_000752ca` | 功能未能确认；可见对 strlen、PKCS5\_PBKDF2\_HMAC\_SHA1 的调用。 | 待确认 | — |
| [0x752fc](0x752fc.c) | `FUN_000752fc` | 功能未能确认；可见对 EVP\_sha1 的调用。 | 待确认 | — |
| [0x75328](0x75328.c) | `FUN_00075328` | 功能未能确认；函数体调用了 FUN\_000752fc。 | 待确认 | — |
| [0x75344](0x75344.c) | `FUN_00075344` | 功能未能确认；可见对 EVP\_sha256 的调用。 | 待确认 | — |
| [0x75370](0x75370.c) | `FUN_00075370` | 功能未能确认；函数体调用了 FUN\_00075344。 | 待确认 | — |
| [0x7538c](0x7538c.c) | `FUN_0007538c` | 功能未能确认；可见对 EVP\_sha384 的调用。 | 待确认 | — |
| [0x753b8](0x753b8.c) | `FUN_000753b8` | 功能未能确认；函数体调用了 FUN\_0007538c。 | 待确认 | — |
| [0x753d4](0x753d4.c) | `FUN_000753d4` | 功能未能确认；可见对 EVP\_sha512 的调用。 | 待确认 | — |
| [0x75400](0x75400.c) | `FUN_00075400` | 功能未能确认；函数体调用了 FUN\_000753d4。 | 待确认 | — |
| [0x7542c](0x7542c.c) | `<EXTERNAL>::BN_new` | 将调用转发给外部函数 BN\_new。 | 已注释 | — |
| [0x75430](0x75430.c) | `FUN_00075430` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x75436](0x75436.c) | `FUN_00075436` | 功能未能确认；可见对 BN\_new、BN\_set\_word 的调用。 | 待确认 | — |
| [0x75458](0x75458.c) | `FUN_00075458` | 功能未能确认；可见对 BN\_free、BN\_clear\_free 的调用。 | 待确认 | — |
| [0x75462](0x75462.c) | `FUN_00075462` | 功能未能确认；可见对 BN\_bn2binpad、BN\_num\_bits 的调用。 | 待确认 | — |
| [0x754a2](0x754a2.c) | `FUN_000754a2` | 功能未能确认；可见对 BN\_rand\_range 的调用。 | 待确认 | — |
| [0x754b2](0x754b2.c) | `FUN_000754b2` | 功能未能确认；可见对 BN\_add 的调用。 | 待确认 | — |
| [0x754ca](0x754ca.c) | `FUN_000754ca` | 功能未能确认；可见对 BN\_CTX\_new、BN\_div 的调用。 | 待确认 | — |
| [0x75502](0x75502.c) | `FUN_00075502` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_exp\_mont\_consttime 的调用。 | 待确认 | — |
| [0x75544](0x75544.c) | `FUN_00075544` | 功能未能确认；可见对 BN\_CTX\_new、BN\_set\_flags 的调用。 | 待确认 | — |
| [0x75580](0x75580.c) | `FUN_00075580` | 功能未能确认；可见对 BN\_sub 的调用。 | 待确认 | — |
| [0x75598](0x75598.c) | `FUN_00075598` | 功能未能确认；可见对 BN\_CTX\_new、BN\_set\_flags 的调用。 | 待确认 | — |
| [0x755d8](0x755d8.c) | `FUN_000755d8` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_add 的调用。 | 待确认 | — |
| [0x75616](0x75616.c) | `FUN_00075616` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_mul 的调用。 | 待确认 | — |
| [0x75654](0x75654.c) | `FUN_00075654` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_sqr 的调用。 | 待确认 | — |
| [0x75688](0x75688.c) | `FUN_00075688` | 功能未能确认；可见对 BN\_rshift 的调用。 | 待确认 | — |
| [0x7569e](0x7569e.c) | `<EXTERNAL>::BN_cmp` | 将调用转发给外部函数 BN\_cmp。 | 已注释 | — |
| [0x756a2](0x756a2.c) | `<EXTERNAL>::BN_is_zero` | 将调用转发给外部函数 BN\_is\_zero。 | 已注释 | — |
| [0x756a6](0x756a6.c) | `<EXTERNAL>::BN_is_one` | 将调用转发给外部函数 BN\_is\_one。 | 已注释 | — |
| [0x756aa](0x756aa.c) | `<EXTERNAL>::BN_is_odd` | 将调用转发给外部函数 BN\_is\_odd。 | 已注释 | — |
| [0x756ae](0x756ae.c) | `FUN_000756ae` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 待确认 | — |
| [0x75762](0x75762.c) | `FUN_00075762` | 功能未能确认；可见对 BN\_clear\_free、EC\_GROUP\_free 的调用。 | 待确认 | — |
| [0x75798](0x75798.c) | `FUN_00075798` | 功能未能确认；可见对 BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name 的调用。 | 待确认 | — |
| [0x75834](0x75834.c) | `FUN_00075834` | 功能未能确认；可见对 EC\_POINT\_new 的调用。 | 待确认 | — |
| [0x7583e](0x7583e.c) | `FUN_0007583e` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 待确认 | — |
| [0x75852](0x75852.c) | `FUN_00075852` | 将调用转交给 BN\_num\_bits。 | 已注释 | — |
| [0x75858](0x75858.c) | `FUN_00075858` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 待确认 | — |
| [0x7586c](0x7586c.c) | `FUN_0007586c` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x75870](0x75870.c) | `FUN_00075870` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x75874](0x75874.c) | `FUN_00075874` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x75878](0x75878.c) | `FUN_00075878` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x7587c](0x7587c.c) | `FUN_0007587c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x75882](0x75882.c) | `FUN_00075882` | 功能未能确认；可见对 EC\_POINT\_free、EC\_POINT\_clear\_free 的调用。 | 待确认 | — |
| [0x7588c](0x7588c.c) | `FUN_0007588c` | 功能未能确认；可见对 EC\_POINT\_get\_affine\_coordinates\_GFp 的调用。 | 待确认 | — |
| [0x758a8](0x758a8.c) | `FUN_000758a8` | 功能未能确认；可见对 BN\_num\_bits、BN\_new 的调用。 | 待确认 | — |
| [0x7592c](0x7592c.c) | `FUN_0007592c` | 功能未能确认；可见对 BN\_num\_bits、BN\_bin2bn 的调用。 | 待确认 | — |
| [0x759ac](0x759ac.c) | `FUN_000759ac` | 功能未能确认；可见对 EC\_POINT\_add 的调用。 | 待确认 | — |
| [0x759cc](0x759cc.c) | `FUN_000759cc` | 功能未能确认；可见对 EC\_POINT\_mul 的调用。 | 待确认 | — |
| [0x759ee](0x759ee.c) | `FUN_000759ee` | 功能未能确认；可见对 EC\_POINT\_invert 的调用。 | 待确认 | — |
| [0x75a02](0x75a02.c) | `FUN_00075a02` | 功能未能确认；可见对 BN\_new、BN\_mod\_sqr 的调用。 | 待确认 | — |
| [0x75a62](0x75a62.c) | `FUN_00075a62` | 将调用转交给 EC\_POINT\_is\_at\_infinity。 | 已注释 | — |
| [0x75a68](0x75a68.c) | `FUN_00075a68` | 功能未能确认；可见对 EC\_POINT\_is\_on\_curve 的调用。 | 待确认 | — |
| [0x75a7a](0x75a7a.c) | `FUN_00075a7a` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x75a82](0x75a82.c) | `FUN_00075a82` | 功能未能确认；可见对 BN\_new、EC\_POINT\_get\_affine\_coordinates\_GFp 的调用。 | 待确认 | — |
| [0x75b10](0x75b10.c) | `FUN_00075b10` | 功能未能确认；可见对 BN\_num\_bits、EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 待确认 | — |
| [0x75bfc](0x75bfc.c) | `FUN_00075bfc` | 功能未能确认；可见对 BN\_bin2bn、EC\_POINT\_new 的调用。 | 待确认 | — |
| [0x75e04](0x75e04.c) | `FUN_00075e04` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x75e22](0x75e22.c) | `FUN_00075e22` | 功能未能确认；可见对 EC\_KEY\_new\_by\_curve\_name、EC\_KEY\_set\_asn1\_flag 的调用。 | 待确认 | — |
| [0x75ef8](0x75ef8.c) | `FUN_00075ef8` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 待确认 | — |
| [0x75f44](0x75f44.c) | `FUN_00075f44` | 将调用转交给 FUN\_0007583e。 | 已注释 | — |
| [0x75f4a](0x75f4a.c) | `FUN_00075f4a` | 功能未能确认；可见对 d2i\_ECPrivateKey、ERR\_get\_error 的调用。 | 待确认 | — |
| [0x75fac](0x75fac.c) | `FUN_00075fac` | 功能未能确认；可见对 d2i\_PUBKEY、ERR\_get\_error 的调用。 | 待确认 | — |
| [0x75ff0](0x75ff0.c) | `FUN_00075ff0` | 功能未能确认；可见对 BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name 的调用。 | 待确认 | — |
| [0x76184](0x76184.c) | `FUN_00076184` | 功能未能确认；可见对 EC\_KEY\_new、EC\_KEY\_set\_group 的调用。 | 待确认 | — |
| [0x76204](0x76204.c) | `FUN_00076204` | 功能未能确认；可见对 EC\_KEY\_new\_by\_curve\_name、EC\_KEY\_set\_asn1\_flag 的调用。 | 待确认 | — |
| [0x762dc](0x762dc.c) | `<EXTERNAL>::EVP_PKEY_free` | 将调用转发给外部函数 EVP\_PKEY\_free。 | 已注释 | — |
| [0x762e0](0x762e0.c) | `FUN_000762e0` | 功能未能确认；可见对 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form 的调用。 | 待确认 | — |
| [0x76348](0x76348.c) | `FUN_00076348` | 功能未能确认；可见对 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_get\_enc\_flags 的调用。 | 待确认 | — |
| [0x763b0](0x763b0.c) | `FUN_000763b0` | 功能未能确认；可见对 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form 的调用。 | 待确认 | — |
| [0x76450](0x76450.c) | `FUN_00076450` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_public\_key 的调用。 | 待确认 | — |
| [0x76462](0x76462.c) | `FUN_00076462` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_private\_key 的调用。 | 待确认 | — |
| [0x76474](0x76474.c) | `FUN_00076474` | 功能未能确认；可见对 EVP\_PKEY\_size、EVP\_PKEY\_CTX\_new 的调用。 | 待确认 | — |
| [0x764d8](0x764d8.c) | `FUN_000764d8` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 待确认 | — |
| [0x765a6](0x765a6.c) | `FUN_000765a6` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_verify\_init 的调用。 | 待确认 | — |
| [0x765f4](0x765f4.c) | `FUN_000765f4` | 功能未能确认；可见对 BN\_bin2bn、ECDSA\_SIG\_new 的调用。 | 待确认 | — |
| [0x76698](0x76698.c) | `FUN_00076698` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 待确认 | — |
| [0x76710](0x76710.c) | `FUN_00076710` | 功能未能确认；可见对 EVP\_PKEY\_cmp 的调用。 | 待确认 | — |
| [0x76720](0x76720.c) | `FUN_00076720` | 功能未能确认；可见对 BIO\_s\_mem、BIO\_new 的调用。 | 待确认 | — |
| [0x76784](0x76784.c) | `FUN_00076784` | 功能未能确认；可见对 d2i\_PKCS7、ERR\_get\_error 的调用。 | 待确认 | — |
| [0x76864](0x76864.c) | `<EXTERNAL>::X509_REQ_new` | 将调用转发给外部函数 X509\_REQ\_new。 | 已注释 | — |
| [0x76868](0x76868.c) | `FUN_00076868` | 功能未能确认；可见对 d2i\_X509\_REQ、X509\_REQ\_get\_pubkey 的调用。 | 待确认 | — |
| [0x7689e](0x7689e.c) | `<EXTERNAL>::X509_REQ_free` | 将调用转发给外部函数 X509\_REQ\_free。 | 已注释 | — |
| [0x768a2](0x768a2.c) | `FUN_000768a2` | 功能未能确认；可见对 X509\_REQ\_set\_pubkey 的调用。 | 待确认 | — |
| [0x768b2](0x768b2.c) | `FUN_000768b2` | 功能未能确认；可见对 X509\_REQ\_get\_subject\_name、strlen 的调用。 | 待确认 | — |
| [0x76904](0x76904.c) | `FUN_00076904` | 功能未能确认；可见对 X509\_REQ\_add1\_attr\_by\_NID 的调用。 | 待确认 | — |
| [0x76926](0x76926.c) | `FUN_00076926` | 功能未能确认；可见对 X509\_REQ\_get\_attr\_by\_NID、X509\_REQ\_get\_attr 的调用。 | 待确认 | — |
| [0x7697c](0x7697c.c) | `FUN_0007697c` | 功能未能确认；可见对 EVP\_sha384、EVP\_sha512 的调用。 | 待确认 | — |
| [0x769e0](0x769e0.c) | `FUN_000769e0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x76a14](0x76a14.c) | `FUN_00076a14` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x76b64](0x76b64.c) | `FUN_00076b64` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x76c2a](0x76c2a.c) | `FUN_00076c2a` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x76d18](0x76d18.c) | `FUN_00076d18` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0x76dba](0x76dba.c) | `FUN_00076dba` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x76dee](0x76dee.c) | `FUN_00076dee` | 功能未能确认；函数体调用了 FUN\_000748b0、FUN\_0007490c。 | 待确认 | — |
| [0x76f2c](0x76f2c.c) | `FUN_00076f2c` | 将调用转交给 FUN\_00076dee。 | 已注释 | — |
| [0x76f42](0x76f42.c) | `FUN_00076f42` | 功能未能确认；函数体调用了 FUN\_00076f2c。 | 待确认 | — |
| [0x76f76](0x76f76.c) | `FUN_00076f76` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7701c](0x7701c.c) | `FUN_0007701c` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x770e8](0x770e8.c) | `FUN_000770e8` | 将调用转交给 FUN\_0007701c，不传入参数。 | 已注释 | — |
| [0x770f8](0x770f8.c) | `FUN_000770f8` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x771c8](0x771c8.c) | `FUN_000771c8` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x77298](0x77298.c) | `FUN_00077298` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x77436](0x77436.c) | `FUN_00077436` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x77512](0x77512.c) | `FUN_00077512` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x77540](0x77540.c) | `FUN_00077540` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x7754e](0x7754e.c) | `FUN_0007754e` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x77566](0x77566.c) | `FUN_00077566` | 功能未能确认；函数体调用了 FUN\_0007754e。 | 待确认 | — |
| [0x77572](0x77572.c) | `FUN_00077572` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 待确认 | — |
| [0x775fa](0x775fa.c) | `FUN_000775fa` | 将调用转交给 FUN\_000337a0。 | 已注释 | — |
| [0x7761c](0x7761c.c) | `FUN_0007761c` | 功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x777e0](0x777e0.c) | `FUN_000777e0` | 将调用转交给 FUN\_000337a0。 | 已注释 | — |
| [0x77800](0x77800.c) | `FUN_00077800` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x77884](0x77884.c) | `FUN_00077884` | 功能未能确认；函数体调用了 FUN\_0007761c、FUN\_000777e0。 | 待确认 | — |
| [0x778c8](0x778c8.c) | `FUN_000778c8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x77990](0x77990.c) | `FUN_00077990` | 功能未能确认。 | 待确认 | — |
| [0x779b8](0x779b8.c) | `FUN_000779b8` | 功能未能确认；函数体调用了 FUN\_0007761c、FUN\_000777e0。 | 待确认 | — |
| [0x77a18](0x77a18.c) | `FUN_00077a18` | 功能未能确认；函数体调用了 FUN\_0007761c、FUN\_000777e0。 | 待确认 | — |
| [0x77a54](0x77a54.c) | `FUN_00077a54` | 功能未能确认；函数体调用了 FUN\_00077a18、FUN\_00077884。 | 待确认 | — |
| [0x77a9e](0x77a9e.c) | `FUN_00077a9e` | 功能未能确认；函数体调用了 FUN\_00077540、FUN\_0007754e。 | 待确认 | — |
| [0x77ae8](0x77ae8.c) | `FUN_00077ae8` | 功能未能确认；函数体调用了 FUN\_00077540、FUN\_00077572。 | 待确认 | — |
| [0x77b06](0x77b06.c) | `FUN_00077b06` | 功能未能确认；函数体调用了 FUN\_00077540、FUN\_00033de6。 | 待确认 | — |
| [0x77b96](0x77b96.c) | `FUN_00077b96` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x77bbe](0x77bbe.c) | `FUN_00077bbe` | 功能未能确认；函数体调用了 FUN\_00077540、FUN\_00077572。 | 待确认 | — |
| [0x77bde](0x77bde.c) | `FUN_00077bde` | 功能未能确认；函数体调用了 FUN\_00077540、FUN\_00077572。 | 待确认 | — |
| [0x77bfe](0x77bfe.c) | `FUN_00077bfe` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x77c2e](0x77c2e.c) | `FUN_00077c2e` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x77c68](0x77c68.c) | `FUN_00077c68` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x77ca4](0x77ca4.c) | `FUN_00077ca4` | 功能未能确认；检查条件 param\_1 != 5。 | 待确认 | — |
| [0x77de0](0x77de0.c) | `FUN_00077de0` | 功能未能确认；函数体调用了 FUN\_0003380c。 | 待确认 | — |
| [0x77eb8](0x77eb8.c) | `FUN_00077eb8` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x77ed8](0x77ed8.c) | `FUN_00077ed8` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00033f96。 | 待确认 | — |
| [0x77f5c](0x77f5c.c) | `FUN_00077f5c` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00034118。 | 待确认 | — |
| [0x78064](0x78064.c) | `FUN_00078064` | 功能未能确认；可见打开文件流、向文件流写入数据的操作。 | 待确认 | — |
| [0x78188](0x78188.c) | `FUN_00078188` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x7827c](0x7827c.c) | `FUN_0007827c` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00078064。 | 待确认 | — |
| [0x782a4](0x782a4.c) | `FUN_000782a4` | 功能未能确认；可见对 strdup、open 的调用。 | 待确认 | — |
| [0x78378](0x78378.c) | `FUN_00078378` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x78398](0x78398.c) | `FUN_00078398` | 功能未能确认；检查 param\_5 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x785de](0x785de.c) | `FUN_000785de` | 将调用转交给 FUN\_00078398，不传入参数。 | 已注释 | — |
| [0x785f4](0x785f4.c) | `FUN_000785f4` | 将调用转交给 FUN\_00078398，不传入参数。 | 已注释 | — |
| [0x7860c](0x7860c.c) | `FUN_0007860c` | 将调用转交给 FUN\_00078398，不传入参数。 | 已注释 | — |
| [0x78624](0x78624.c) | `FUN_00078624` | 功能未能确认；可见对 memset、malloc 的调用。 | 待确认 | — |
| [0x7862c](0x7862c.c) | `FUN_0007862c` | 功能未能确认；可见对 memset、malloc 的调用。 | 待确认 | — |
| [0x78634](0x78634.c) | `FUN_00078634` | 功能未能确认；函数体调用了 FUN\_00078634、FUN\_000337a0。 | 待确认 | — |
| [0x78680](0x78680.c) | `FUN_00078680` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x78712](0x78712.c) | `FUN_00078712` | 功能未能确认；函数体调用了 FUN\_000342d6、FUN\_000337a0。 | 待确认 | — |
| [0x7873c](0x7873c.c) | `FUN_0007873c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x787d8](0x787d8.c) | `FUN_000787d8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x78802](0x78802.c) | `FUN_00078802` | 功能未能确认；可见对 realloc、strncmp 的调用。 | 待确认 | — |
| [0x78d70](0x78d70.c) | `FUN_00078d70` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x78da0](0x78da0.c) | `FUN_00078da0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x78de2](0x78de2.c) | `FUN_00078de2` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x78e30](0x78e30.c) | `FUN_00078e30` | 将调用转交给 FUN\_00033eec。 | 已注释 | — |
| [0x78e40](0x78e40.c) | `FUN_00078e40` | 将调用转交给 FUN\_00033eec。 | 已注释 | — |
| [0x78e50](0x78e50.c) | `FUN_00078e50` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x78e94](0x78e94.c) | `FUN_00078e94` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x78ec2](0x78ec2.c) | `FUN_00078ec2` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x78ef0](0x78ef0.c) | `FUN_00078ef0` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x78f10](0x78f10.c) | `FUN_00078f10` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x78f16](0x78f16.c) | `FUN_00078f16` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x78f34](0x78f34.c) | `FUN_00078f34` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x78f3a](0x78f3a.c) | `FUN_00078f3a` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x78f40](0x78f40.c) | `FUN_00078f40` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x790b2](0x790b2.c) | `FUN_000790b2` | 功能未能确认；检查条件 param\_3 &lt; 7。 | 待确认 | — |
| [0x79120](0x79120.c) | `FUN_00079120` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000849b0。 | 待确认 | — |
| [0x7927c](0x7927c.c) | `FUN_0007927c` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x79434](0x79434.c) | `FUN_00079434` | 功能未能确认。 | 待确认 | — |
| [0x79480](0x79480.c) | `FUN_00079480` | 功能未能确认。 | 待确认 | — |
| [0x794a0](0x794a0.c) | `FUN_000794a0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x79528](0x79528.c) | `FUN_00079528` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x79808](0x79808.c) | `FUN_00079808` | 直接返回常量 0。 | 已注释 | — |
| [0x7980c](0x7980c.c) | `FUN_0007980c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x79824](0x79824.c) | `FUN_00079824` | 功能未能确认。 | 待确认 | — |
| [0x79844](0x79844.c) | `FUN_00079844` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00079856） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x7985c](0x7985c.c) | `FUN_0007985c` | 功能未能确认；函数体调用了 FUN\_00045d9c、FUN\_000337a0。 | 待确认 | — |
| [0x798ac](0x798ac.c) | `FUN_000798ac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x79a18](0x79a18.c) | `FUN_00079a18` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x79a66](0x79a66.c) | `FUN_00079a66` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x79bb0](0x79bb0.c) | `FUN_00079bb0` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x79bc2](0x79bc2.c) | `FUN_00079bc2` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x79e2c](0x79e2c.c) | `FUN_00079e2c` | 功能未能确认；函数体调用了 FUN\_00035c08。 | 待确认 | — |
| [0x79e90](0x79e90.c) | `FUN_00079e90` | 功能未能确认；函数体调用了 FUN\_00035054、FUN\_00035c08。 | 待确认 | — |
| [0x7a004](0x7a004.c) | `FUN_0007a004` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7a07a](0x7a07a.c) | `FUN_0007a07a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7a0c2](0x7a0c2.c) | `FUN_0007a0c2` | 功能未能确认；函数体调用了 FUN\_0007985c。 | 待确认 | — |
| [0x7a0f4](0x7a0f4.c) | `FUN_0007a0f4` | 功能未能确认；函数体调用了 FUN\_00032538、FUN\_0003247e。 | 待确认 | — |
| [0x7a12c](0x7a12c.c) | `FUN_0007a12c` | 功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。 | 待确认 | — |
| [0x7a1ae](0x7a1ae.c) | `FUN_0007a1ae` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x7a370](0x7a370.c) | `FUN_0007a370` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_00045c34。 | 待确认 | — |
| [0x7a3d4](0x7a3d4.c) | `FUN_0007a3d4` | 功能未能确认；函数体调用了 FUN\_0007a0c2、FUN\_00045d9c。 | 待确认 | — |
| [0x7a4a4](0x7a4a4.c) | `FUN_0007a4a4` | 功能未能确认；函数体调用了 FUN\_00027848、FUN\_000337a0。 | 待确认 | — |
| [0x7a500](0x7a500.c) | `FUN_0007a500` | 功能未能确认；检查条件 param\_3 &lt; 0x24。 | 待确认 | — |
| [0x7a53c](0x7a53c.c) | `FUN_0007a53c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x658 处的操作。 | 待确认 | — |
| [0x7a684](0x7a684.c) | `FUN_0007a684` | 功能未能确认。 | 待确认 | — |
| [0x7a6dc](0x7a6dc.c) | `FUN_0007a6dc` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x65a 处的操作。 | 待确认 | — |
| [0x7a784](0x7a784.c) | `FUN_0007a784` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x7a7b2](0x7a7b2.c) | `FUN_0007a7b2` | 功能未能确认；函数体调用了 FUN\_000270e8。 | 待确认 | — |
| [0x7a8c0](0x7a8c0.c) | `FUN_0007a8c0` | 功能未能确认；可见返回表达式 pbVar2 + 1。 | 待确认 | — |
| [0x7a9e4](0x7a9e4.c) | `FUN_0007a9e4` | 功能未能确认；检查条件 param\_3 &lt; 7。 | 待确认 | — |
| [0x7aa22](0x7aa22.c) | `FUN_0007aa22` | 功能未能确认；可见返回表达式 uVar6 \| 0x1000。 | 待确认 | — |
| [0x7aab0](0x7aab0.c) | `FUN_0007aab0` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x7aac0](0x7aac0.c) | `FUN_0007aac0` | 功能未能确认；可见将 3 写入 param\_2 偏移 0x50 处的操作。 | 待确认 | — |
| [0x7abec](0x7abec.c) | `FUN_0007abec` | 功能未能确认；根据 \*puVar3 分派处理分支。 | 待确认 | — |
| [0x7aeec](0x7aeec.c) | `FUN_0007aeec` | 功能未能确认；可见对 drand48、memcmp 的调用。 | 待确认 | — |
| [0x7c970](0x7c970.c) | `FUN_0007c970` | 功能未能确认；函数体调用了 FUN\_000337a0。 | 待确认 | — |
| [0x7c9d4](0x7c9d4.c) | `FUN_0007c9d4` | 功能未能确认；可见对 drand48、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x7da84](0x7da84.c) | `FUN_0007da84` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7e248](0x7e248.c) | `FUN_0007e248` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7e61c](0x7e61c.c) | `FUN_0007e61c` | 直接返回常量 0。 | 已注释 | — |
| [0x7e620](0x7e620.c) | `FUN_0007e620` | 直接返回常量 0。 | 已注释 | — |
| [0x7e624](0x7e624.c) | `FUN_0007e624` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7e6dc](0x7e6dc.c) | `FUN_0007e6dc` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000337a0。 | 待确认 | — |
| [0x7e764](0x7e764.c) | `FUN_0007e764` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000338a0。 | 待确认 | — |
| [0x7e7f8](0x7e7f8.c) | `FUN_0007e7f8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7e94c](0x7e94c.c) | `FUN_0007e94c` | 功能未能确认；函数体调用了 FUN\_000352e4、FUN\_00080aa8。 | 待确认 | — |
| [0x7ea22](0x7ea22.c) | `FUN_0007ea22` | 功能未能确认；函数体调用了 FUN\_000352e4。 | 待确认 | — |
| [0x7eaba](0x7eaba.c) | `FUN_0007eaba` | 功能未能确认；检查条件 param\_2 == 8。 | 待确认 | — |
| [0x7ebb0](0x7ebb0.c) | `FUN_0007ebb0` | 功能未能确认；检查条件 param\_3 == 8。 | 待确认 | — |
| [0x7ed14](0x7ed14.c) | `FUN_0007ed14` | 功能未能确认；函数体调用了 FUN\_0003869e、FUN\_00038de6。 | 待确认 | — |
| [0x7eeac](0x7eeac.c) | `FUN_0007eeac` | 功能未能确认；检查 uVar5 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x7ef30](0x7ef30.c) | `FUN_0007ef30` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x7f140](0x7f140.c) | `FUN_0007f140` | 功能未能确认；函数体调用了 FUN\_00033bd0。 | 待确认 | — |
| [0x7f1b8](0x7f1b8.c) | `FUN_0007f1b8` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000342d6。 | 待确认 | — |
| [0x7f244](0x7f244.c) | `FUN_0007f244` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_000342d6。 | 待确认 | — |
| [0x7f2d8](0x7f2d8.c) | `FUN_0007f2d8` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x7f394](0x7f394.c) | `FUN_0007f394` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7f3c6](0x7f3c6.c) | `FUN_0007f3c6` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x7f554](0x7f554.c) | `FUN_0007f554` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7f6c0](0x7f6c0.c) | `FUN_0007f6c0` | 将调用转交给 FUN\_00032538。 | 已注释 | — |
| [0x7f6d0](0x7f6d0.c) | `FUN_0007f6d0` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x7f8c0](0x7f8c0.c) | `FUN_0007f8c0` | 功能未能确认；函数体调用了 FUN\_00035e44、FUN\_00035e88。 | 待确认 | — |
| [0x7f934](0x7f934.c) | `FUN_0007f934` | 直接返回常量 0。 | 已注释 | — |
| [0x7f938](0x7f938.c) | `FUN_0007f938` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7f9cc](0x7f9cc.c) | `FUN_0007f9cc` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x40 处的操作。 | 待确认 | — |
| [0x7faec](0x7faec.c) | `FUN_0007faec` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x7fb04](0x7fb04.c) | `FUN_0007fb04` | 将调用转交给 FUN\_000386dc。 | 已注释 | — |
| [0x7fb0e](0x7fb0e.c) | `FUN_0007fb0e` | 功能未能确认；函数体调用了 FUN\_000386ec。 | 待确认 | — |
| [0x7fb64](0x7fb64.c) | `FUN_0007fb64` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x7fba0](0x7fba0.c) | `FUN_0007fba0` | 功能未能确认；根据 \*(undefined1 \*)(iVar5 + 0x140) 分派处理分支。 | 待确认 | — |
| [0x7fcac](0x7fcac.c) | `FUN_0007fcac` | 功能未能确认。 | 待确认 | — |
| [0x7fcf2](0x7fcf2.c) | `FUN_0007fcf2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7fd16](0x7fd16.c) | `FUN_0007fd16` | 功能未能确认；可见返回表达式 iVar1 == param\_3。 | 待确认 | — |
| [0x7fd4c](0x7fd4c.c) | `FUN_0007fd4c` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x7fda8](0x7fda8.c) | `FUN_0007fda8` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x7fe6c](0x7fe6c.c) | `FUN_0007fe6c` | 功能未能确认；函数体调用了 FUN\_0007fcac、FUN\_000337a0。 | 待确认 | — |
| [0x800cc](0x800cc.c) | `FUN_000800cc` | 功能未能确认；根据 \*(undefined1 \*)(\*(int \*)(param\_1 + 0xc) + 0x140) 分派处理分支。 | 待确认 | — |
| [0x80288](0x80288.c) | `FUN_00080288` | 功能未能确认；检查条件 \*param\_5 != 0。 | 待确认 | — |
| [0x802f4](0x802f4.c) | `FUN_000802f4` | 功能未能确认；函数体调用了 FUN\_00035bc4、FUN\_000337a0。 | 待确认 | — |
| [0x80528](0x80528.c) | `FUN_00080528` | 功能未能确认；函数体调用了 FUN\_0007fba0、FUN\_0007fcac。 | 待确认 | — |
| [0x80552](0x80552.c) | `FUN_00080552` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x805f0](0x805f0.c) | `FUN_000805f0` | 功能未能确认；函数体调用了 FUN\_000338a0、FUN\_0007fda8。 | 待确认 | — |
| [0x80650](0x80650.c) | `FUN_00080650` | 功能未能确认；根据 param\_5 分派处理分支。 | 待确认 | — |
| [0x80a34](0x80a34.c) | `FUN_00080a34` | 功能未能确认；函数体调用了 FUN\_000338a0、FUN\_0007fda8。 | 待确认 | — |
| [0x80aa8](0x80aa8.c) | `FUN_00080aa8` | 功能未能确认；函数体调用了 FUN\_0007fba0、FUN\_0007fcac。 | 待确认 | — |
| [0x80b16](0x80b16.c) | `FUN_00080b16` | 功能未能确认；可见将 60000 写入 param\_1 偏移 0x4d4 处的操作。 | 待确认 | — |
| [0x80b88](0x80b88.c) | `FUN_00080b88` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x80c08](0x80c08.c) | `FUN_00080c08` | 功能未能确认；检查条件 param\_2 &lt; 6。 | 待确认 | — |
| [0x80ca4](0x80ca4.c) | `FUN_00080ca4` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00031086。 | 待确认 | — |
| [0x80cc8](0x80cc8.c) | `FUN_00080cc8` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x80da6](0x80da6.c) | `FUN_00080da6` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x80e06](0x80e06.c) | `FUN_00080e06` | 功能未能确认；检查 uVar2 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x80ee8](0x80ee8.c) | `FUN_00080ee8` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x811f0](0x811f0.c) | `FUN_000811f0` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xbc 处的操作。 | 待确认 | — |
| [0x81260](0x81260.c) | `FUN_00081260` | 功能未能确认；检查 bVar1 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x812ec](0x812ec.c) | `FUN_000812ec` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00032538。 | 待确认 | — |
| [0x81360](0x81360.c) | `FUN_00081360` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00081260。 | 待确认 | — |
| [0x814b0](0x814b0.c) | `FUN_000814b0` | 功能未能确认；检查 uVar1 与掩码 0x300 按位与的结果是否为零。 | 待确认 | — |
| [0x814f4](0x814f4.c) | `FUN_000814f4` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x81502](0x81502.c) | `FUN_00081502` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x8151a](0x8151a.c) | `FUN_0008151a` | 功能未能确认。 | 待确认 | — |
| [0x8158a](0x8158a.c) | `FUN_0008158a` | 功能未能确认。 | 待确认 | — |
| [0x81622](0x81622.c) | `FUN_00081622` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x81704](0x81704.c) | `FUN_00081704` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_000814f4。 | 待确认 | — |
| [0x817a0](0x817a0.c) | `FUN_000817a0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x81878](0x81878.c) | `FUN_00081878` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x81914](0x81914.c) | `FUN_00081914` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x8194e](0x8194e.c) | `FUN_0008194e` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x81960](0x81960.c) | `FUN_00081960` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8197c](0x8197c.c) | `FUN_0008197c` | 功能未能确认；函数体调用了 FUN\_00081914。 | 待确认 | — |
| [0x819a2](0x819a2.c) | `FUN_000819a2` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_00081914。 | 待确认 | — |
| [0x819aa](0x819aa.c) | `FUN_000819aa` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_00081914。 | 待确认 | — |
| [0x819b2](0x819b2.c) | `FUN_000819b2` | 功能未能确认；函数体调用了 FUN\_00033cfc、FUN\_00081914。 | 待确认 | — |
| [0x819f0](0x819f0.c) | `FUN_000819f0` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x81a4a](0x81a4a.c) | `FUN_00081a4a` | 功能未能确认；函数体调用了 FUN\_000819a2、FUN\_0008197c。 | 待确认 | — |
| [0x81a68](0x81a68.c) | `FUN_00081a68` | 功能未能确认；函数体调用了 FUN\_000819b2、FUN\_0008197c。 | 待确认 | — |
| [0x81a86](0x81a86.c) | `FUN_00081a86` | 功能未能确认；函数体调用了 FUN\_000819f0、FUN\_0008197c。 | 待确认 | — |
| [0x81ab0](0x81ab0.c) | `FUN_00081ab0` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x81aec](0x81aec.c) | `FUN_00081aec` | 功能未能确认；函数体调用了 FUN\_00081a68、FUN\_00081960。 | 待确认 | — |
| [0x81b0e](0x81b0e.c) | `FUN_00081b0e` | 功能未能确认；函数体调用了 FUN\_00081a86、FUN\_00081960。 | 待确认 | — |
| [0x81b3e](0x81b3e.c) | `FUN_00081b3e` | 功能未能确认；函数体调用了 FUN\_0008194e、FUN\_00033de6。 | 待确认 | — |
| [0x81b52](0x81b52.c) | `FUN_00081b52` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x81b6c](0x81b6c.c) | `FUN_00081b6c` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000337a0。 | 待确认 | — |
| [0x81c6c](0x81c6c.c) | `FUN_00081c6c` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x81c7a](0x81c7a.c) | `FUN_00081c7a` | 功能未能确认；函数体调用了 FUN\_00081c6c。 | 待确认 | — |
| [0x81cf8](0x81cf8.c) | `FUN_00081cf8` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x81d0a](0x81d0a.c) | `FUN_00081d0a` | 功能未能确认。 | 待确认 | — |
| [0x81d26](0x81d26.c) | `FUN_00081d26` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x81d42](0x81d42.c) | `FUN_00081d42` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x81d5a](0x81d5a.c) | `FUN_00081d5a` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 待确认 | — |
| [0x81de8](0x81de8.c) | `FUN_00081de8` | 功能未能确认；函数体调用了 FUN\_00033de6。 | 待确认 | — |
| [0x81dfe](0x81dfe.c) | `FUN_00081dfe` | 功能未能确认；函数体调用了 FUN\_00081b3e、FUN\_00081de8。 | 待确认 | — |
| [0x81ed2](0x81ed2.c) | `FUN_00081ed2` | 功能未能确认；函数体调用了 FUN\_00081c6c、FUN\_00081de8。 | 待确认 | — |
| [0x81f14](0x81f14.c) | `FUN_00081f14` | 功能未能确认；函数体调用了 FUN\_00081d0a、FUN\_000337a0。 | 待确认 | — |
| [0x81f68](0x81f68.c) | `FUN_00081f68` | 功能未能确认；函数体调用了 FUN\_00081d0a、FUN\_00081f14。 | 待确认 | — |
| [0x81f86](0x81f86.c) | `FUN_00081f86` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x81fac](0x81fac.c) | `FUN_00081fac` | 功能未能确认；函数体调用了 FUN\_00027d9a、FUN\_000337a0。 | 待确认 | — |
| [0x82040](0x82040.c) | `FUN_00082040` | 功能未能确认；函数体调用了 FUN\_00033dac。 | 待确认 | — |
| [0x8205a](0x8205a.c) | `FUN_0008205a` | 功能未能确认；可见将 param\_5 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x83948](0x83948.c) | `FUN_00083948` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 0x5c0 处的操作。 | 待确认 | — |
| [0x8395c](0x8395c.c) | `FUN_0008395c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x83960](0x83960.c) | `FUN_00083960` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00083972） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x8397a](0x8397a.c) | `FUN_0008397a` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008398c） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x83994](0x83994.c) | `FUN_00083994` | 功能未能确认；函数体调用了 FUN\_00083960、FUN\_0008397a。 | 待确认 | — |
| [0x83a10](0x83a10.c) | `FUN_00083a10` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x83a70](0x83a70.c) | `FUN_00083a70` | 功能未能确认；函数体调用了 FUN\_000337a0、FUN\_00058266。 | 待确认 | — |
| [0x83b14](0x83b14.c) | `FUN_00083b14` | 功能未能确认；函数体调用了 FUN\_0008397a、FUN\_00083960。 | 待确认 | — |
| [0x83b38](0x83b38.c) | `FUN_00083b38` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x83b68](0x83b68.c) | `FUN_00083b68` | 功能未能确认；函数体调用了 FUN\_00083a70、FUN\_00027d9a。 | 待确认 | — |
| [0x83d48](0x83d48.c) | `FUN_00083d48` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x83d80](0x83d80.c) | `FUN_00083d80` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x640 处的操作。 | 待确认 | — |
| [0x83d94](0x83d94.c) | `FUN_00083d94` | 功能未能确认；函数体调用了 FUN\_00083a70。 | 待确认 | — |
| [0x83db8](0x83db8.c) | `FUN_00083db8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00083dce） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x83f44](0x83f44.c) | `FUN_00083f44` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x83f76](0x83f76.c) | `FUN_00083f76` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x83fb0](0x83fb0.c) | `FUN_00083fb0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x644 处的操作。 | 待确认 | — |
| [0x83fc4](0x83fc4.c) | `FUN_00083fc4` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x83fde](0x83fde.c) | `FUN_00083fde` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8400a](0x8400a.c) | `FUN_0008400a` | 功能未能确认；检查条件 param\_1 &lt; 0x3e。 | 待确认 | — |
| [0x84020](0x84020.c) | `FUN_00084020` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 待确认 | — |
| [0x84080](0x84080.c) | `FUN_00084080` | 功能未能确认；可见对 strdup、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x841a4](0x841a4.c) | `FUN_000841a4` | 功能未能确认；根据 param\_1 - 1 分派处理分支。 | 待确认 | — |
| [0x84738](0x84738.c) | `FUN_00084738` | 功能未能确认。 | 待确认 | — |
| [0x84760](0x84760.c) | `FUN_00084760` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x8482c](0x8482c.c) | `FUN_0008482c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0x8488c](0x8488c.c) | `FUN_0008488c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0x848e8](0x848e8.c) | `FUN_000848e8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x849b0](0x849b0.c) | `FUN_000849b0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000849e0） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x84c0c](0x84c0c.c) | `FUN_00084c0c` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x84c28](0x84c28.c) | `FUN_00084c28` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00084c68） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x84c2e](0x84c2e.c) | `FUN_00084c2e` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00084c68） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x84ebc](0x84ebc.c) | `FUN_00084ebc` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x84ed8](0x84ed8.c) | `FUN_00084ed8` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x84f14](0x84f14.c) | `FUN_00084f14` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x85028](0x85028.c) | `FUN_00085028` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x8506c](0x8506c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
