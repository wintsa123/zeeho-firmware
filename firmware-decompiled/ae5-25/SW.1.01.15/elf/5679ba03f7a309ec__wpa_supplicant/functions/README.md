<!-- index_readmes.py -->

# wpa_supplicant · ARM:LE:32:v8 · 5679ba03f7a3 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 4,260 · 未确认 3,437 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 118 · 已解释 0 · 剩余疑点 118

建议从 0x1a22c → 0x2112a → 0x25144 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x183d0–0x2be12](#range-0) · [0x2be7c–0x6686c](#range-1000) · [0x6687c–0x98c4c](#range-2000) · [0x98ca8–0xd5958](#range-3000) · [0xd596a–0xec428](#range-4000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x183d0](0x183d0.c) | `_DT_INIT` | 将调用转交给 FUN\_0001a25c，不传入参数。 | 已注释 | — |
| [0x183f0](0x183f0.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x183fc](0x183fc.c) | `<EXTERNAL>::EVP_EncryptFinal_ex` | 通过过程链接表转发对 EVP\_EncryptFinal\_ex 的调用。 | 已注释 | — |
| [0x18408](0x18408.c) | `<EXTERNAL>::X509_REQ_get_subject_name` | 通过过程链接表转发对 X509\_REQ\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x18414](0x18414.c) | `<EXTERNAL>::POLICYINFO_free` | 通过过程链接表转发对 POLICYINFO\_free 的调用。 | 已注释 | — |
| [0x18420](0x18420.c) | `<EXTERNAL>::HMAC_Final` | 通过过程链接表转发对 HMAC\_Final 的调用。 | 已注释 | — |
| [0x1842c](0x1842c.c) | `<EXTERNAL>::SSL_get_peer_finished` | 通过过程链接表转发对 SSL\_get\_peer\_finished 的调用。 | 已注释 | — |
| [0x18438](0x18438.c) | `<EXTERNAL>::OPENSSL_init_crypto` | 通过过程链接表转发对 OPENSSL\_init\_crypto 的调用。 | 已注释 | — |
| [0x18444](0x18444.c) | `<EXTERNAL>::SSL_set_accept_state` | 通过过程链接表转发对 SSL\_set\_accept\_state 的调用。 | 已注释 | — |
| [0x18460](0x18460.c) | `<EXTERNAL>::OPENSSL_cleanse` | 通过过程链接表转发对 OPENSSL\_cleanse 的调用。 | 已注释 | — |
| [0x18470](0x18470.c) | `<EXTERNAL>::BN_bin2bn` | 通过过程链接表转发对 BN\_bin2bn 的调用。 | 已注释 | — |
| [0x1847c](0x1847c.c) | `<EXTERNAL>::PKCS7_free` | 通过过程链接表转发对 PKCS7\_free 的调用。 | 已注释 | — |
| [0x18488](0x18488.c) | `<EXTERNAL>::rtnl_link_unset_flags` | 通过过程链接表转发对 rtnl\_link\_unset\_flags 的调用。 | 已注释 | — |
| [0x18494](0x18494.c) | `<EXTERNAL>::OBJ_nid2sn` | 通过过程链接表转发对 OBJ\_nid2sn 的调用。 | 已注释 | — |
| [0x184a0](0x184a0.c) | `<EXTERNAL>::SSL_shutdown` | 通过过程链接表转发对 SSL\_shutdown 的调用。 | 已注释 | — |
| [0x184ac](0x184ac.c) | `<EXTERNAL>::if_indextoname` | 通过过程链接表转发对 if\_indextoname 的调用。 | 已注释 | — |
| [0x184b8](0x184b8.c) | `<EXTERNAL>::EVP_PKEY_cmp` | 通过过程链接表转发对 EVP\_PKEY\_cmp 的调用。 | 已注释 | — |
| [0x184c4](0x184c4.c) | `<EXTERNAL>::EC_GROUP_get_curve_GFp` | 通过过程链接表转发对 EC\_GROUP\_get\_curve\_GFp 的调用。 | 已注释 | — |
| [0x184d0](0x184d0.c) | `<EXTERNAL>::BIO_read` | 通过过程链接表转发对 BIO\_read 的调用。 | 已注释 | — |
| [0x184dc](0x184dc.c) | `<EXTERNAL>::nl_cb_set` | 通过过程链接表转发对 nl\_cb\_set 的调用。 | 已注释 | — |
| [0x184e8](0x184e8.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x184f4](0x184f4.c) | `<EXTERNAL>::d2i_PKCS12_fp` | 通过过程链接表转发对 d2i\_PKCS12\_fp 的调用。 | 已注释 | — |
| [0x18500](0x18500.c) | `<EXTERNAL>::SSL_set_quiet_shutdown` | 通过过程链接表转发对 SSL\_set\_quiet\_shutdown 的调用。 | 已注释 | — |
| [0x1850c](0x1850c.c) | `<EXTERNAL>::X509_REQ_get_pubkey` | 通过过程链接表转发对 X509\_REQ\_get\_pubkey 的调用。 | 已注释 | — |
| [0x1851c](0x1851c.c) | `<EXTERNAL>::BIO_free` | 通过过程链接表转发对 BIO\_free 的调用。 | 已注释 | — |
| [0x1852c](0x1852c.c) | `<EXTERNAL>::SSL_SESSION_get_ex_data` | 通过过程链接表转发对 SSL\_SESSION\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x18538](0x18538.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x18544](0x18544.c) | `<EXTERNAL>::BN_mod_inverse` | 通过过程链接表转发对 BN\_mod\_inverse 的调用。 | 已注释 | — |
| [0x18550](0x18550.c) | `<EXTERNAL>::nl_addr_build` | 通过过程链接表转发对 nl\_addr\_build 的调用。 | 已注释 | — |
| [0x1855c](0x1855c.c) | `<EXTERNAL>::PKCS12_parse` | 通过过程链接表转发对 PKCS12\_parse 的调用。 | 已注释 | — |
| [0x18568](0x18568.c) | `<EXTERNAL>::BN_mod_add_quick` | 通过过程链接表转发对 BN\_mod\_add\_quick 的调用。 | 已注释 | — |
| [0x18574](0x18574.c) | `<EXTERNAL>::SSL_use_RSAPrivateKey_ASN1` | 通过过程链接表转发对 SSL\_use\_RSAPrivateKey\_ASN1 的调用。 | 已注释 | — |
| [0x18580](0x18580.c) | `<EXTERNAL>::SSL_get_ex_data_X509_STORE_CTX_idx` | 通过过程链接表转发对 SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx 的调用。 | 已注释 | — |
| [0x1858c](0x1858c.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x18598](0x18598.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x185a4](0x185a4.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x185b0](0x185b0.c) | `<EXTERNAL>::ERR_clear_error` | 通过过程链接表转发对 ERR\_clear\_error 的调用。 | 已注释 | — |
| [0x185bc](0x185bc.c) | `<EXTERNAL>::SSL_get_cipher_list` | 通过过程链接表转发对 SSL\_get\_cipher\_list 的调用。 | 已注释 | — |
| [0x185c8](0x185c8.c) | `<EXTERNAL>::rtnl_neigh_put` | 通过过程链接表转发对 rtnl\_neigh\_put 的调用。 | 已注释 | — |
| [0x185d4](0x185d4.c) | `<EXTERNAL>::X509_REQ_set_pubkey` | 通过过程链接表转发对 X509\_REQ\_set\_pubkey 的调用。 | 已注释 | — |
| [0x185e0](0x185e0.c) | `<EXTERNAL>::SSL_check_private_key` | 通过过程链接表转发对 SSL\_check\_private\_key 的调用。 | 已注释 | — |
| [0x185ec](0x185ec.c) | `<EXTERNAL>::d2i_PKCS7` | 通过过程链接表转发对 d2i\_PKCS7 的调用。 | 已注释 | — |
| [0x185f8](0x185f8.c) | `<EXTERNAL>::DH_get0_key` | 通过过程链接表转发对 DH\_get0\_key 的调用。 | 已注释 | — |
| [0x18608](0x18608.c) | `<EXTERNAL>::SSL_is_init_finished` | 通过过程链接表转发对 SSL\_is\_init\_finished 的调用。 | 已注释 | — |
| [0x18614](0x18614.c) | `<EXTERNAL>::BN_value_one` | 通过过程链接表转发对 BN\_value\_one 的调用。 | 已注释 | — |
| [0x18620](0x18620.c) | `<EXTERNAL>::BIO_new_mem_buf` | 通过过程链接表转发对 BIO\_new\_mem\_buf 的调用。 | 已注释 | — |
| [0x1862c](0x1862c.c) | `<EXTERNAL>::nlmsg_alloc_size` | 通过过程链接表转发对 nlmsg\_alloc\_size 的调用。 | 已注释 | — |
| [0x18638](0x18638.c) | `<EXTERNAL>::EC_POINT_is_on_curve` | 通过过程链接表转发对 EC\_POINT\_is\_on\_curve 的调用。 | 已注释 | — |
| [0x18644](0x18644.c) | `<EXTERNAL>::PKCS12_free` | 通过过程链接表转发对 PKCS12\_free 的调用。 | 已注释 | — |
| [0x18650](0x18650.c) | `<EXTERNAL>::EC_KEY_set_conv_form` | 通过过程链接表转发对 EC\_KEY\_set\_conv\_form 的调用。 | 已注释 | — |
| [0x1865c](0x1865c.c) | `<EXTERNAL>::EVP_des_ecb` | 通过过程链接表转发对 EVP\_des\_ecb 的调用。 | 已注释 | — |
| [0x18668](0x18668.c) | `<EXTERNAL>::nla_put` | 通过过程链接表转发对 nla\_put 的调用。 | 已注释 | — |
| [0x18674](0x18674.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x18684](0x18684.c) | `<EXTERNAL>::SSL_SESSION_set_ex_data` | 通过过程链接表转发对 SSL\_SESSION\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x18690](0x18690.c) | `<EXTERNAL>::EC_POINT_set_compressed_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_set\_compressed\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x1869c](0x1869c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x186a8](0x186a8.c) | `<EXTERNAL>::strnlen` | 通过过程链接表转发对 strnlen 的调用。 | 已注释 | — |
| [0x186b4](0x186b4.c) | `<EXTERNAL>::EVP_PKEY_assign` | 通过过程链接表转发对 EVP\_PKEY\_assign 的调用。 | 已注释 | — |
| [0x186c0](0x186c0.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x186cc](0x186cc.c) | `<EXTERNAL>::nl_cb_clone` | 通过过程链接表转发对 nl\_cb\_clone 的调用。 | 已注释 | — |
| [0x186d8](0x186d8.c) | `<EXTERNAL>::BIO_new` | 通过过程链接表转发对 BIO\_new 的调用。 | 已注释 | — |
| [0x186e4](0x186e4.c) | `<EXTERNAL>::X509_STORE_free` | 通过过程链接表转发对 X509\_STORE\_free 的调用。 | 已注释 | — |
| [0x186f0](0x186f0.c) | `<EXTERNAL>::X509_REQ_get_attr` | 通过过程链接表转发对 X509\_REQ\_get\_attr 的调用。 | 已注释 | — |
| [0x18700](0x18700.c) | `<EXTERNAL>::EC_POINT_clear_free` | 通过过程链接表转发对 EC\_POINT\_clear\_free 的调用。 | 已注释 | — |
| [0x1870c](0x1870c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x18718](0x18718.c) | `<EXTERNAL>::SSL_CTX_set_client_CA_list` | 通过过程链接表转发对 SSL\_CTX\_set\_client\_CA\_list 的调用。 | 已注释 | — |
| [0x18724](0x18724.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x18728](0x18728.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x18734](0x18734.c) | `<EXTERNAL>::EVP_PKEY_type` | 通过过程链接表转发对 EVP\_PKEY\_type 的调用。 | 已注释 | — |
| [0x18740](0x18740.c) | `<EXTERNAL>::SSL_CTX_set_options` | 通过过程链接表转发对 SSL\_CTX\_set\_options 的调用。 | 已注释 | — |
| [0x1874c](0x1874c.c) | `<EXTERNAL>::inet_pton` | 通过过程链接表转发对 inet\_pton 的调用。 | 已注释 | — |
| [0x18758](0x18758.c) | `<EXTERNAL>::nla_put_u16` | 通过过程链接表转发对 nla\_put\_u16 的调用。 | 已注释 | — |
| [0x18764](0x18764.c) | `<EXTERNAL>::EVP_des_cbc` | 通过过程链接表转发对 EVP\_des\_cbc 的调用。 | 已注释 | — |
| [0x18770](0x18770.c) | `<EXTERNAL>::nla_data` | 通过过程链接表转发对 nla\_data 的调用。 | 已注释 | — |
| [0x1877c](0x1877c.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x1878c](0x1878c.c) | `<EXTERNAL>::EC_POINT_free` | 通过过程链接表转发对 EC\_POINT\_free 的调用。 | 已注释 | — |
| [0x18798](0x18798.c) | `<EXTERNAL>::rtnl_neigh_set_state` | 通过过程链接表转发对 rtnl\_neigh\_set\_state 的调用。 | 已注释 | — |
| [0x187a4](0x187a4.c) | `<EXTERNAL>::BN_sub` | 通过过程链接表转发对 BN\_sub 的调用。 | 已注释 | — |
| [0x187b0](0x187b0.c) | `<EXTERNAL>::SSL_export_keying_material` | 通过过程链接表转发对 SSL\_export\_keying\_material 的调用。 | 已注释 | — |
| [0x187bc](0x187bc.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x187c8](0x187c8.c) | `<EXTERNAL>::EVP_PKEY_set1_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_set1\_EC\_KEY 的调用。 | 已注释 | — |
| [0x187d4](0x187d4.c) | `<EXTERNAL>::nl_addr_set_prefixlen` | 通过过程链接表转发对 nl\_addr\_set\_prefixlen 的调用。 | 已注释 | — |
| [0x187e0](0x187e0.c) | `<EXTERNAL>::ASN1_STRING_length` | 通过过程链接表转发对 ASN1\_STRING\_length 的调用。 | 已注释 | — |
| [0x187ec](0x187ec.c) | `<EXTERNAL>::X509_free` | 通过过程链接表转发对 X509\_free 的调用。 | 已注释 | — |
| [0x187f8](0x187f8.c) | `<EXTERNAL>::EVP_PKEY_sign_init` | 通过过程链接表转发对 EVP\_PKEY\_sign\_init 的调用。 | 已注释 | — |
| [0x18804](0x18804.c) | `<EXTERNAL>::BIO_ctrl_pending` | 通过过程链接表转发对 BIO\_ctrl\_pending 的调用。 | 已注释 | — |
| [0x18810](0x18810.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x1881c](0x1881c.c) | `<EXTERNAL>::nlmsg_data` | 通过过程链接表转发对 nlmsg\_data 的调用。 | 已注释 | — |
| [0x18828](0x18828.c) | `<EXTERNAL>::i2o_ECPublicKey` | 通过过程链接表转发对 i2o\_ECPublicKey 的调用。 | 已注释 | — |
| [0x18834](0x18834.c) | `<EXTERNAL>::SSL_SESSION_get_master_key` | 通过过程链接表转发对 SSL\_SESSION\_get\_master\_key 的调用。 | 已注释 | — |
| [0x18840](0x18840.c) | `<EXTERNAL>::SSL_set_ex_data` | 通过过程链接表转发对 SSL\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x1884c](0x1884c.c) | `<EXTERNAL>::SSL_new` | 通过过程链接表转发对 SSL\_new 的调用。 | 已注释 | — |
| [0x18858](0x18858.c) | `<EXTERNAL>::nl_socket_get_fd` | 通过过程链接表转发对 nl\_socket\_get\_fd 的调用。 | 已注释 | — |
| [0x18864](0x18864.c) | `<EXTERNAL>::EVP_CIPHER_iv_length` | 通过过程链接表转发对 EVP\_CIPHER\_iv\_length 的调用。 | 已注释 | — |
| [0x18870](0x18870.c) | `<EXTERNAL>::nla_put_u8` | 通过过程链接表转发对 nla\_put\_u8 的调用。 | 已注释 | — |
| [0x1887c](0x1887c.c) | `<EXTERNAL>::SSL_CTX_remove_session` | 通过过程链接表转发对 SSL\_CTX\_remove\_session 的调用。 | 已注释 | — |
| [0x18888](0x18888.c) | `<EXTERNAL>::nl_addr_put` | 通过过程链接表转发对 nl\_addr\_put 的调用。 | 已注释 | — |
| [0x18894](0x18894.c) | `<EXTERNAL>::EVP_PKEY_CTX_new` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_new 的调用。 | 已注释 | — |
| [0x188a0](0x188a0.c) | `<EXTERNAL>::i2d_ECDSA_SIG` | 通过过程链接表转发对 i2d\_ECDSA\_SIG 的调用。 | 已注释 | — |
| [0x188ac](0x188ac.c) | `<EXTERNAL>::X509_REQ_sign` | 通过过程链接表转发对 X509\_REQ\_sign 的调用。 | 已注释 | — |
| [0x188c8](0x188c8.c) | `<EXTERNAL>::EVP_aes_256_cbc` | 通过过程链接表转发对 EVP\_aes\_256\_cbc 的调用。 | 已注释 | — |
| [0x188d4](0x188d4.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x188e0](0x188e0.c) | `<EXTERNAL>::EVP_PKEY_derive` | 通过过程链接表转发对 EVP\_PKEY\_derive 的调用。 | 已注释 | — |
| [0x188ec](0x188ec.c) | `<EXTERNAL>::ECDSA_SIG_set0` | 通过过程链接表转发对 ECDSA\_SIG\_set0 的调用。 | 已注释 | — |
| [0x188f8](0x188f8.c) | `<EXTERNAL>::OCSP_CERTID_free` | 通过过程链接表转发对 OCSP\_CERTID\_free 的调用。 | 已注释 | — |
| [0x18904](0x18904.c) | `<EXTERNAL>::EVP_sha1` | 通过过程链接表转发对 EVP\_sha1 的调用。 | 已注释 | — |
| [0x18910](0x18910.c) | `<EXTERNAL>::RAND_bytes` | 通过过程链接表转发对 RAND\_bytes 的调用。 | 已注释 | — |
| [0x1891c](0x1891c.c) | `<EXTERNAL>::nl_cache_free` | 通过过程链接表转发对 nl\_cache\_free 的调用。 | 已注释 | — |
| [0x18928](0x18928.c) | `<EXTERNAL>::EC_GROUP_get_order` | 通过过程链接表转发对 EC\_GROUP\_get\_order 的调用。 | 已注释 | — |
| [0x18934](0x18934.c) | `<EXTERNAL>::rtnl_neigh_set_dst` | 通过过程链接表转发对 rtnl\_neigh\_set\_dst 的调用。 | 已注释 | — |
| [0x18940](0x18940.c) | `<EXTERNAL>::CRYPTO_get_ex_new_index` | 通过过程链接表转发对 CRYPTO\_get\_ex\_new\_index 的调用。 | 已注释 | — |
| [0x1894c](0x1894c.c) | `<EXTERNAL>::vsyslog` | 通过过程链接表转发对 vsyslog 的调用。 | 已注释 | — |
| [0x18958](0x18958.c) | `<EXTERNAL>::X509_dup` | 通过过程链接表转发对 X509\_dup 的调用。 | 已注释 | — |
| [0x18964](0x18964.c) | `<EXTERNAL>::d2i_OCSP_RESPONSE` | 通过过程链接表转发对 d2i\_OCSP\_RESPONSE 的调用。 | 已注释 | — |
| [0x18970](0x18970.c) | `<EXTERNAL>::nl_socket_set_nonblocking` | 通过过程链接表转发对 nl\_socket\_set\_nonblocking 的调用。 | 已注释 | — |
| [0x1897c](0x1897c.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x18988](0x18988.c) | `<EXTERNAL>::SSL_use_certificate_file` | 通过过程链接表转发对 SSL\_use\_certificate\_file 的调用。 | 已注释 | — |
| [0x18994](0x18994.c) | `<EXTERNAL>::inet_aton` | 通过过程链接表转发对 inet\_aton 的调用。 | 已注释 | — |
| [0x189a0](0x189a0.c) | `<EXTERNAL>::OCSP_response_status` | 通过过程链接表转发对 OCSP\_response\_status 的调用。 | 已注释 | — |
| [0x189ac](0x189ac.c) | `<EXTERNAL>::rtnl_link_alloc_cache` | 通过过程链接表转发对 rtnl\_link\_alloc\_cache 的调用。 | 已注释 | — |
| [0x189b8](0x189b8.c) | `<EXTERNAL>::rtnl_link_macsec_alloc` | 通过过程链接表转发对 rtnl\_link\_macsec\_alloc 的调用。 | 已注释 | — |
| [0x189c4](0x189c4.c) | `<EXTERNAL>::nla_total_size` | 通过过程链接表转发对 nla\_total\_size 的调用。 | 已注释 | — |
| [0x189d0](0x189d0.c) | `<EXTERNAL>::SSL_CTX_set_info_callback` | 通过过程链接表转发对 SSL\_CTX\_set\_info\_callback 的调用。 | 已注释 | — |
| [0x189dc](0x189dc.c) | `<EXTERNAL>::EC_GROUP_new_by_curve_name` | 通过过程链接表转发对 EC\_GROUP\_new\_by\_curve\_name 的调用。 | 已注释 | — |
| [0x189e8](0x189e8.c) | `<EXTERNAL>::rtnl_link_macsec_set_protect` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_protect 的调用。 | 已注释 | — |
| [0x189f4](0x189f4.c) | `<EXTERNAL>::X509_REQ_add1_attr_by_NID` | 通过过程链接表转发对 X509\_REQ\_add1\_attr\_by\_NID 的调用。 | 已注释 | — |
| [0x18a00](0x18a00.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x18a0c](0x18a0c.c) | `<EXTERNAL>::X509_get_ext_d2i` | 通过过程链接表转发对 X509\_get\_ext\_d2i 的调用。 | 已注释 | — |
| [0x18a18](0x18a18.c) | `<EXTERNAL>::rtnl_link_get_name` | 通过过程链接表转发对 rtnl\_link\_get\_name 的调用。 | 已注释 | — |
| [0x18a28](0x18a28.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x18a34](0x18a34.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x18a40](0x18a40.c) | `<EXTERNAL>::EVP_MD_size` | 通过过程链接表转发对 EVP\_MD\_size 的调用。 | 已注释 | — |
| [0x18a4c](0x18a4c.c) | `<EXTERNAL>::EVP_aes_128_cbc` | 通过过程链接表转发对 EVP\_aes\_128\_cbc 的调用。 | 已注释 | — |
| [0x18a58](0x18a58.c) | `<EXTERNAL>::EVP_DigestInit_ex` | 通过过程链接表转发对 EVP\_DigestInit\_ex 的调用。 | 已注释 | — |
| [0x18a64](0x18a64.c) | `<EXTERNAL>::vprintf` | 通过过程链接表转发对 vprintf 的调用。 | 已注释 | — |
| [0x18a70](0x18a70.c) | `<EXTERNAL>::OPENSSL_sk_new_null` | 通过过程链接表转发对 OPENSSL\_sk\_new\_null 的调用。 | 已注释 | — |
| [0x18a7c](0x18a7c.c) | `<EXTERNAL>::X509_NAME_get_index_by_NID` | 通过过程链接表转发对 X509\_NAME\_get\_index\_by\_NID 的调用。 | 已注释 | — |
| [0x18a88](0x18a88.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x18aa4](0x18aa4.c) | `<EXTERNAL>::rtnl_link_macsec_set_sci` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_sci 的调用。 | 已注释 | — |
| [0x18ab0](0x18ab0.c) | `<EXTERNAL>::SSL_use_PrivateKey` | 通过过程链接表转发对 SSL\_use\_PrivateKey 的调用。 | 已注释 | — |
| [0x18abc](0x18abc.c) | `<EXTERNAL>::X509_LOOKUP_ctrl` | 通过过程链接表转发对 X509\_LOOKUP\_ctrl 的调用。 | 已注释 | — |
| [0x18ac8](0x18ac8.c) | `<EXTERNAL>::OPENSSL_sk_value` | 通过过程链接表转发对 OPENSSL\_sk\_value 的调用。 | 已注释 | — |
| [0x18ad4](0x18ad4.c) | `<EXTERNAL>::EVP_PKEY_keygen_init` | 通过过程链接表转发对 EVP\_PKEY\_keygen\_init 的调用。 | 已注释 | — |
| [0x18ae0](0x18ae0.c) | `<EXTERNAL>::BN_mod_exp_mont_consttime` | 通过过程链接表转发对 BN\_mod\_exp\_mont\_consttime 的调用。 | 已注释 | — |
| [0x18aec](0x18aec.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x18af8](0x18af8.c) | `<EXTERNAL>::realpath` | 通过过程链接表转发对 realpath 的调用。 | 已注释 | — |
| [0x18b04](0x18b04.c) | `<EXTERNAL>::BN_rshift` | 通过过程链接表转发对 BN\_rshift 的调用。 | 已注释 | — |
| [0x18b10](0x18b10.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x18b1c](0x18b1c.c) | `<EXTERNAL>::X509_ATTRIBUTE_get0_data` | 通过过程链接表转发对 X509\_ATTRIBUTE\_get0\_data 的调用。 | 已注释 | — |
| [0x18b28](0x18b28.c) | `<EXTERNAL>::nl_socket_free` | 通过过程链接表转发对 nl\_socket\_free 的调用。 | 已注释 | — |
| [0x18b34](0x18b34.c) | `<EXTERNAL>::PEM_read_bio_X509` | 通过过程链接表转发对 PEM\_read\_bio\_X509 的调用。 | 已注释 | — |
| [0x18b40](0x18b40.c) | `<EXTERNAL>::EVP_CIPHER_key_length` | 通过过程链接表转发对 EVP\_CIPHER\_key\_length 的调用。 | 已注释 | — |
| [0x18b4c](0x18b4c.c) | `<EXTERNAL>::SSL_get_error` | 通过过程链接表转发对 SSL\_get\_error 的调用。 | 已注释 | — |
| [0x18b58](0x18b58.c) | `<EXTERNAL>::BN_set_flags` | 通过过程链接表转发对 BN\_set\_flags 的调用。 | 已注释 | — |
| [0x18b64](0x18b64.c) | `<EXTERNAL>::SSL_CTX_callback_ctrl` | 通过过程链接表转发对 SSL\_CTX\_callback\_ctrl 的调用。 | 已注释 | — |
| [0x18b70](0x18b70.c) | `<EXTERNAL>::d2i_PKCS12` | 通过过程链接表转发对 d2i\_PKCS12 的调用。 | 已注释 | — |
| [0x18b7c](0x18b7c.c) | `<EXTERNAL>::i2d_X509` | 通过过程链接表转发对 i2d\_X509 的调用。 | 已注释 | — |
| [0x18b88](0x18b88.c) | `<EXTERNAL>::EVP_PKEY_verify` | 通过过程链接表转发对 EVP\_PKEY\_verify 的调用。 | 已注释 | — |
| [0x18b94](0x18b94.c) | `<EXTERNAL>::SSL_CTX_set_quiet_shutdown` | 通过过程链接表转发对 SSL\_CTX\_set\_quiet\_shutdown 的调用。 | 已注释 | — |
| [0x18ba0](0x18ba0.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x18bac](0x18bac.c) | `<EXTERNAL>::nla_len` | 通过过程链接表转发对 nla\_len 的调用。 | 已注释 | — |
| [0x18bb8](0x18bb8.c) | `<EXTERNAL>::X509_get_pubkey` | 通过过程链接表转发对 X509\_get\_pubkey 的调用。 | 已注释 | — |
| [0x18bc4](0x18bc4.c) | `<EXTERNAL>::ERR_get_error` | 通过过程链接表转发对 ERR\_get\_error 的调用。 | 已注释 | — |
| [0x18bd0](0x18bd0.c) | `<EXTERNAL>::lchown` | 通过过程链接表转发对 lchown 的调用。 | 已注释 | — |
| [0x18bdc](0x18bdc.c) | `<EXTERNAL>::BN_is_one` | 通过过程链接表转发对 BN\_is\_one 的调用。 | 已注释 | — |
| [0x18be0](0x18be0.c) | `<EXTERNAL>::BN_is_one` | 通过过程链接表转发对 BN\_is\_one 的调用。 | 已注释 | — |
| [0x18bec](0x18bec.c) | `<EXTERNAL>::d2i_ECDSA_SIG` | 通过过程链接表转发对 d2i\_ECDSA\_SIG 的调用。 | 已注释 | — |
| [0x18bf8](0x18bf8.c) | `<EXTERNAL>::rtnl_link_delete` | 通过过程链接表转发对 rtnl\_link\_delete 的调用。 | 已注释 | — |
| [0x18c04](0x18c04.c) | `<EXTERNAL>::TLS_method` | 通过过程链接表转发对 TLS\_method 的调用。 | 已注释 | — |
| [0x18c10](0x18c10.c) | `<EXTERNAL>::DH_new` | 通过过程链接表转发对 DH\_new 的调用。 | 已注释 | — |
| [0x18c20](0x18c20.c) | `<EXTERNAL>::EC_POINT_new` | 通过过程链接表转发对 EC\_POINT\_new 的调用。 | 已注释 | — |
| [0x18c2c](0x18c2c.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x18c38](0x18c38.c) | `<EXTERNAL>::nl_recvmsgs` | 通过过程链接表转发对 nl\_recvmsgs 的调用。 | 已注释 | — |
| [0x18c44](0x18c44.c) | `<EXTERNAL>::EC_POINT_get_affine_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_get\_affine\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x18c50](0x18c50.c) | `<EXTERNAL>::syslog` | 通过过程链接表转发对 syslog 的调用。 | 已注释 | — |
| [0x18c5c](0x18c5c.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x18c68](0x18c68.c) | `<EXTERNAL>::HMAC_CTX_free` | 通过过程链接表转发对 HMAC\_CTX\_free 的调用。 | 已注释 | — |
| [0x18c74](0x18c74.c) | `<EXTERNAL>::AES_unwrap_key` | 通过过程链接表转发对 AES\_unwrap\_key 的调用。 | 已注释 | — |
| [0x18c80](0x18c80.c) | `<EXTERNAL>::nla_get_flag` | 通过过程链接表转发对 nla\_get\_flag 的调用。 | 已注释 | — |
| [0x18c8c](0x18c8c.c) | `<EXTERNAL>::OPENSSL_sk_num` | 通过过程链接表转发对 OPENSSL\_sk\_num 的调用。 | 已注释 | — |
| [0x18c98](0x18c98.c) | `<EXTERNAL>::rtnl_link_set_link` | 通过过程链接表转发对 rtnl\_link\_set\_link 的调用。 | 已注释 | — |
| [0x18ca4](0x18ca4.c) | `<EXTERNAL>::EVP_CipherInit_ex` | 通过过程链接表转发对 EVP\_CipherInit\_ex 的调用。 | 已注释 | — |
| [0x18cb0](0x18cb0.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x18cbc](0x18cbc.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x18ccc](0x18ccc.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x18cdc](0x18cdc.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x18ce8](0x18ce8.c) | `<EXTERNAL>::genl_ctrl_resolve` | 通过过程链接表转发对 genl\_ctrl\_resolve 的调用。 | 已注释 | — |
| [0x18d04](0x18d04.c) | `<EXTERNAL>::ENGINE_finish` | 通过过程链接表转发对 ENGINE\_finish 的调用。 | 已注释 | — |
| [0x18d10](0x18d10.c) | `<EXTERNAL>::BN_add` | 通过过程链接表转发对 BN\_add 的调用。 | 已注释 | — |
| [0x18d1c](0x18d1c.c) | `<EXTERNAL>::srandom` | 通过过程链接表转发对 srandom 的调用。 | 已注释 | — |
| [0x18d28](0x18d28.c) | `<EXTERNAL>::BN_mod_add` | 通过过程链接表转发对 BN\_mod\_add 的调用。 | 已注释 | — |
| [0x18d34](0x18d34.c) | `<EXTERNAL>::nla_nest_start` | 通过过程链接表转发对 nla\_nest\_start 的调用。 | 已注释 | — |
| [0x18d40](0x18d40.c) | `<EXTERNAL>::SSL_CIPHER_get_name` | 通过过程链接表转发对 SSL\_CIPHER\_get\_name 的调用。 | 已注释 | — |
| [0x18d4c](0x18d4c.c) | `<EXTERNAL>::SSL_get_session` | 通过过程链接表转发对 SSL\_get\_session 的调用。 | 已注释 | — |
| [0x18d58](0x18d58.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x18d64](0x18d64.c) | `<EXTERNAL>::OCSP_resp_find_status` | 通过过程链接表转发对 OCSP\_resp\_find\_status 的调用。 | 已注释 | — |
| [0x18d70](0x18d70.c) | `<EXTERNAL>::BN_mod_mul` | 通过过程链接表转发对 BN\_mod\_mul 的调用。 | 已注释 | — |
| [0x18d7c](0x18d7c.c) | `<EXTERNAL>::BN_set_word` | 通过过程链接表转发对 BN\_set\_word 的调用。 | 已注释 | — |
| [0x18d88](0x18d88.c) | `<EXTERNAL>::nla_get_u64` | 通过过程链接表转发对 nla\_get\_u64 的调用。 | 已注释 | — |
| [0x18d94](0x18d94.c) | `<EXTERNAL>::EC_POINT_set_affine_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_set\_affine\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x18da0](0x18da0.c) | `<EXTERNAL>::rtnl_link_set_flags` | 通过过程链接表转发对 rtnl\_link\_set\_flags 的调用。 | 已注释 | — |
| [0x18dac](0x18dac.c) | `<EXTERNAL>::nl_send_auto_complete` | 通过过程链接表转发对 nl\_send\_auto\_complete 的调用。 | 已注释 | — |
| [0x18db8](0x18db8.c) | `<EXTERNAL>::SSL_use_PrivateKey_ASN1` | 通过过程链接表转发对 SSL\_use\_PrivateKey\_ASN1 的调用。 | 已注释 | — |
| [0x18dc4](0x18dc4.c) | `<EXTERNAL>::nl_cb_err` | 通过过程链接表转发对 nl\_cb\_err 的调用。 | 已注释 | — |
| [0x18dd0](0x18dd0.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x18ddc](0x18ddc.c) | `<EXTERNAL>::__cmsg_nxthdr` | 通过过程链接表转发对 \_\_cmsg\_nxthdr 的调用。 | 已注释 | — |
| [0x18dec](0x18dec.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x18df8](0x18df8.c) | `<EXTERNAL>::OCSP_check_validity` | 通过过程链接表转发对 OCSP\_check\_validity 的调用。 | 已注释 | — |
| [0x18e04](0x18e04.c) | `<EXTERNAL>::OPENSSL_sk_free` | 通过过程链接表转发对 OPENSSL\_sk\_free 的调用。 | 已注释 | — |
| [0x18e10](0x18e10.c) | `<EXTERNAL>::genlmsg_attrdata` | 通过过程链接表转发对 genlmsg\_attrdata 的调用。 | 已注释 | — |
| [0x18e1c](0x18e1c.c) | `<EXTERNAL>::EC_KEY_set_public_key` | 通过过程链接表转发对 EC\_KEY\_set\_public\_key 的调用。 | 已注释 | — |
| [0x18e28](0x18e28.c) | `<EXTERNAL>::OBJ_obj2txt` | 通过过程链接表转发对 OBJ\_obj2txt 的调用。 | 已注释 | — |
| [0x18e34](0x18e34.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x18e40](0x18e40.c) | `<EXTERNAL>::gmtime` | 通过过程链接表转发对 gmtime 的调用。 | 已注释 | — |
| [0x18e4c](0x18e4c.c) | `<EXTERNAL>::SSL_set_cipher_list` | 通过过程链接表转发对 SSL\_set\_cipher\_list 的调用。 | 已注释 | — |
| [0x18e58](0x18e58.c) | `<EXTERNAL>::EVP_PKEY_new` | 通过过程链接表转发对 EVP\_PKEY\_new 的调用。 | 已注释 | — |
| [0x18e64](0x18e64.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x18e70](0x18e70.c) | `<EXTERNAL>::OCSP_BASICRESP_free` | 通过过程链接表转发对 OCSP\_BASICRESP\_free 的调用。 | 已注释 | — |
| [0x18e7c](0x18e7c.c) | `<EXTERNAL>::rtnl_link_get_ifindex` | 通过过程链接表转发对 rtnl\_link\_get\_ifindex 的调用。 | 已注释 | — |
| [0x18e88](0x18e88.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x18e94](0x18e94.c) | `<EXTERNAL>::X509_STORE_CTX_get_ex_data` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x18ea0](0x18ea0.c) | `<EXTERNAL>::d2i_X509_REQ` | 通过过程链接表转发对 d2i\_X509\_REQ 的调用。 | 已注释 | — |
| [0x18eac](0x18eac.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x18eb8](0x18eb8.c) | `<EXTERNAL>::nla_parse_nested` | 通过过程链接表转发对 nla\_parse\_nested 的调用。 | 已注释 | — |
| [0x18ec4](0x18ec4.c) | `<EXTERNAL>::ENGINE_by_id` | 通过过程链接表转发对 ENGINE\_by\_id 的调用。 | 已注释 | — |
| [0x18ed0](0x18ed0.c) | `<EXTERNAL>::HMAC_CTX_new` | 通过过程链接表转发对 HMAC\_CTX\_new 的调用。 | 已注释 | — |
| [0x18edc](0x18edc.c) | `<EXTERNAL>::X509_LOOKUP_file` | 通过过程链接表转发对 X509\_LOOKUP\_file 的调用。 | 已注释 | — |
| [0x18ee8](0x18ee8.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x18ef4](0x18ef4.c) | `<EXTERNAL>::X509_NAME_add_entry_by_NID` | 通过过程链接表转发对 X509\_NAME\_add\_entry\_by\_NID 的调用。 | 已注释 | — |
| [0x18f00](0x18f00.c) | `<EXTERNAL>::EC_KEY_free` | 通过过程链接表转发对 EC\_KEY\_free 的调用。 | 已注释 | — |
| [0x18f0c](0x18f0c.c) | `<EXTERNAL>::EVP_PKEY_derive_set_peer` | 通过过程链接表转发对 EVP\_PKEY\_derive\_set\_peer 的调用。 | 已注释 | — |
| [0x18f18](0x18f18.c) | `<EXTERNAL>::X509_REQ_get_attr_by_NID` | 通过过程链接表转发对 X509\_REQ\_get\_attr\_by\_NID 的调用。 | 已注释 | — |
| [0x18f24](0x18f24.c) | `<EXTERNAL>::rtnl_link_macsec_set_encrypt` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_encrypt 的调用。 | 已注释 | — |
| [0x18f30](0x18f30.c) | `<EXTERNAL>::nla_get_u16` | 通过过程链接表转发对 nla\_get\_u16 的调用。 | 已注释 | — |
| [0x18f3c](0x18f3c.c) | `<EXTERNAL>::SSL_set_security_level` | 通过过程链接表转发对 SSL\_set\_security\_level 的调用。 | 已注释 | — |
| [0x18f48](0x18f48.c) | `<EXTERNAL>::BIO_ctrl` | 通过过程链接表转发对 BIO\_ctrl 的调用。 | 已注释 | — |
| [0x18f54](0x18f54.c) | `<EXTERNAL>::recvmsg` | 通过过程链接表转发对 recvmsg 的调用。 | 已注释 | — |
| [0x18f64](0x18f64.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x18f70](0x18f70.c) | `<EXTERNAL>::rtnl_link_macsec_set_replay_protect` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_replay\_protect 的调用。 | 已注释 | — |
| [0x18f8c](0x18f8c.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x18f9c](0x18f9c.c) | `<EXTERNAL>::EC_POINT_is_at_infinity` | 通过过程链接表转发对 EC\_POINT\_is\_at\_infinity 的调用。 | 已注释 | — |
| [0x18fa8](0x18fa8.c) | `<EXTERNAL>::SSL_CTX_get_ex_data` | 通过过程链接表转发对 SSL\_CTX\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x18fb4](0x18fb4.c) | `<EXTERNAL>::rmdir` | 通过过程链接表转发对 rmdir 的调用。 | 已注释 | — |
| [0x18fc4](0x18fc4.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x18fd0](0x18fd0.c) | `<EXTERNAL>::nl_cb_alloc` | 通过过程链接表转发对 nl\_cb\_alloc 的调用。 | 已注释 | — |
| [0x18fdc](0x18fdc.c) | `<EXTERNAL>::ENGINE_ctrl` | 通过过程链接表转发对 ENGINE\_ctrl 的调用。 | 已注释 | — |
| [0x18fe8](0x18fe8.c) | `<EXTERNAL>::BN_is_word` | 通过过程链接表转发对 BN\_is\_word 的调用。 | 已注释 | — |
| [0x18ff4](0x18ff4.c) | `<EXTERNAL>::PKCS5_PBKDF2_HMAC_SHA1` | 通过过程链接表转发对 PKCS5\_PBKDF2\_HMAC\_SHA1 的调用。 | 已注释 | — |
| [0x19000](0x19000.c) | `<EXTERNAL>::nla_ok` | 通过过程链接表转发对 nla\_ok 的调用。 | 已注释 | — |
| [0x1900c](0x1900c.c) | `<EXTERNAL>::X509_REQ_free` | 通过过程链接表转发对 X509\_REQ\_free 的调用。 | 已注释 | — |
| [0x19010](0x19010.c) | `<EXTERNAL>::X509_REQ_free` | 通过过程链接表转发对 X509\_REQ\_free 的调用。 | 已注释 | — |
| [0x1901c](0x1901c.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x19028](0x19028.c) | `<EXTERNAL>::d2i_ECPrivateKey` | 通过过程链接表转发对 d2i\_ECPrivateKey 的调用。 | 已注释 | — |
| [0x19034](0x19034.c) | `<EXTERNAL>::OBJ_obj2nid` | 通过过程链接表转发对 OBJ\_obj2nid 的调用。 | 已注释 | — |
| [0x19040](0x19040.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x1904c](0x1904c.c) | `<EXTERNAL>::X509_STORE_new` | 通过过程链接表转发对 X509\_STORE\_new 的调用。 | 已注释 | — |
| [0x19068](0x19068.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x19074](0x19074.c) | `<EXTERNAL>::EC_POINT_add` | 通过过程链接表转发对 EC\_POINT\_add 的调用。 | 已注释 | — |
| [0x19080](0x19080.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x1908c](0x1908c.c) | `<EXTERNAL>::SSL_state_string_long` | 通过过程链接表转发对 SSL\_state\_string\_long 的调用。 | 已注释 | — |
| [0x19098](0x19098.c) | `<EXTERNAL>::inet_ntoa` | 通过过程链接表转发对 inet\_ntoa 的调用。 | 已注释 | — |
| [0x190a8](0x190a8.c) | `<EXTERNAL>::nlmsg_free` | 通过过程链接表转发对 nlmsg\_free 的调用。 | 已注释 | — |
| [0x190b8](0x190b8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x190c4](0x190c4.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x190d0](0x190d0.c) | `<EXTERNAL>::nlmsg_hdr` | 通过过程链接表转发对 nlmsg\_hdr 的调用。 | 已注释 | — |
| [0x190e0](0x190e0.c) | `<EXTERNAL>::HMAC_Update` | 通过过程链接表转发对 HMAC\_Update 的调用。 | 已注释 | — |
| [0x190ec](0x190ec.c) | `<EXTERNAL>::SSL_clear` | 通过过程链接表转发对 SSL\_clear 的调用。 | 已注释 | — |
| [0x190f8](0x190f8.c) | `<EXTERNAL>::DH_compute_key` | 通过过程链接表转发对 DH\_compute\_key 的调用。 | 已注释 | — |
| [0x19104](0x19104.c) | `<EXTERNAL>::ECDSA_SIG_new` | 通过过程链接表转发对 ECDSA\_SIG\_new 的调用。 | 已注释 | — |
| [0x19110](0x19110.c) | `<EXTERNAL>::EVP_DecryptFinal_ex` | 通过过程链接表转发对 EVP\_DecryptFinal\_ex 的调用。 | 已注释 | — |
| [0x1911c](0x1911c.c) | `<EXTERNAL>::nl_socket_alloc` | 通过过程链接表转发对 nl\_socket\_alloc 的调用。 | 已注释 | — |
| [0x19128](0x19128.c) | `<EXTERNAL>::SSL_use_certificate_chain_file` | 通过过程链接表转发对 SSL\_use\_certificate\_chain\_file 的调用。 | 已注释 | — |
| [0x19134](0x19134.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x19140](0x19140.c) | `<EXTERNAL>::d2i_PUBKEY` | 通过过程链接表转发对 d2i\_PUBKEY 的调用。 | 已注释 | — |
| [0x1914c](0x1914c.c) | `<EXTERNAL>::X509_NAME_ENTRY_get_data` | 通过过程链接表转发对 X509\_NAME\_ENTRY\_get\_data 的调用。 | 已注释 | — |
| [0x19158](0x19158.c) | `<EXTERNAL>::SSL_get_certificate` | 通过过程链接表转发对 SSL\_get\_certificate 的调用。 | 已注释 | — |
| [0x19164](0x19164.c) | `<EXTERNAL>::getopt` | 通过过程链接表转发对 getopt 的调用。 | 已注释 | — |
| [0x19170](0x19170.c) | `<EXTERNAL>::EC_GROUP_get_curve_name` | 通过过程链接表转发对 EC\_GROUP\_get\_curve\_name 的调用。 | 已注释 | — |
| [0x1917c](0x1917c.c) | `<EXTERNAL>::genlmsg_attrlen` | 通过过程链接表转发对 genlmsg\_attrlen 的调用。 | 已注释 | — |
| [0x19188](0x19188.c) | `<EXTERNAL>::PEM_read_bio_DHparams` | 通过过程链接表转发对 PEM\_read\_bio\_DHparams 的调用。 | 已注释 | — |
| [0x19194](0x19194.c) | `<EXTERNAL>::PEM_read_bio_PrivateKey` | 通过过程链接表转发对 PEM\_read\_bio\_PrivateKey 的调用。 | 已注释 | — |
| [0x191a0](0x191a0.c) | `<EXTERNAL>::nla_get_u32` | 通过过程链接表转发对 nla\_get\_u32 的调用。 | 已注释 | — |
| [0x191ac](0x191ac.c) | `<EXTERNAL>::d2i_X509` | 通过过程链接表转发对 d2i\_X509 的调用。 | 已注释 | — |
| [0x191b8](0x191b8.c) | `<EXTERNAL>::SSL_ctrl` | 通过过程链接表转发对 SSL\_ctrl 的调用。 | 已注释 | — |
| [0x191c4](0x191c4.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x191d0](0x191d0.c) | `<EXTERNAL>::AES_set_decrypt_key` | 通过过程链接表转发对 AES\_set\_decrypt\_key 的调用。 | 已注释 | — |
| [0x191dc](0x191dc.c) | `<EXTERNAL>::nl_socket_modify_cb` | 通过过程链接表转发对 nl\_socket\_modify\_cb 的调用。 | 已注释 | — |
| [0x191e8](0x191e8.c) | `<EXTERNAL>::EVP_PKEY_verify_init` | 通过过程链接表转发对 EVP\_PKEY\_verify\_init 的调用。 | 已注释 | — |
| [0x191f4](0x191f4.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x19200](0x19200.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x1920c](0x1920c.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x19218](0x19218.c) | `<EXTERNAL>::OCSP_RESPONSE_free` | 通过过程链接表转发对 OCSP\_RESPONSE\_free 的调用。 | 已注释 | — |
| [0x19224](0x19224.c) | `<EXTERNAL>::DH_set0_pqg` | 通过过程链接表转发对 DH\_set0\_pqg 的调用。 | 已注释 | — |
| [0x19230](0x19230.c) | `<EXTERNAL>::X509_get_serialNumber` | 通过过程链接表转发对 X509\_get\_serialNumber 的调用。 | 已注释 | — |
| [0x1923c](0x1923c.c) | `<EXTERNAL>::SSL_get_client_random` | 通过过程链接表转发对 SSL\_get\_client\_random 的调用。 | 已注释 | — |
| [0x19248](0x19248.c) | `<EXTERNAL>::nla_put_string` | 通过过程链接表转发对 nla\_put\_string 的调用。 | 已注释 | — |
| [0x19254](0x19254.c) | `<EXTERNAL>::SSL_CTX_flush_sessions` | 通过过程链接表转发对 SSL\_CTX\_flush\_sessions 的调用。 | 已注释 | — |
| [0x19260](0x19260.c) | `<EXTERNAL>::i2d_X509_REQ` | 通过过程链接表转发对 i2d\_X509\_REQ 的调用。 | 已注释 | — |
| [0x1926c](0x1926c.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x19278](0x19278.c) | `<EXTERNAL>::X509_NAME_get_entry` | 通过过程链接表转发对 X509\_NAME\_get\_entry 的调用。 | 已注释 | — |
| [0x19288](0x19288.c) | `<EXTERNAL>::BN_clear_free` | 通过过程链接表转发对 BN\_clear\_free 的调用。 | 已注释 | — |
| [0x19294](0x19294.c) | `<EXTERNAL>::ERR_peek_error` | 通过过程链接表转发对 ERR\_peek\_error 的调用。 | 已注释 | — |
| [0x192a0](0x192a0.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x192ac](0x192ac.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x192b0](0x192b0.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x192bc](0x192bc.c) | `<EXTERNAL>::EC_KEY_new` | 通过过程链接表转发对 EC\_KEY\_new 的调用。 | 已注释 | — |
| [0x192c8](0x192c8.c) | `<EXTERNAL>::rtnl_link_change` | 通过过程链接表转发对 rtnl\_link\_change 的调用。 | 已注释 | — |
| [0x192d4](0x192d4.c) | `<EXTERNAL>::EVP_get_digestbyname` | 通过过程链接表转发对 EVP\_get\_digestbyname 的调用。 | 已注释 | — |
| [0x192e0](0x192e0.c) | `<EXTERNAL>::X509_STORE_add_lookup` | 通过过程链接表转发对 X509\_STORE\_add\_lookup 的调用。 | 已注释 | — |
| [0x192ec](0x192ec.c) | `<EXTERNAL>::SSL_CTX_new` | 通过过程链接表转发对 SSL\_CTX\_new 的调用。 | 已注释 | — |
| [0x192f8](0x192f8.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x19304](0x19304.c) | `<EXTERNAL>::ENGINE_load_private_key` | 通过过程链接表转发对 ENGINE\_load\_private\_key 的调用。 | 已注释 | — |
| [0x19310](0x19310.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x1931c](0x1931c.c) | `<EXTERNAL>::BN_get_rfc3526_prime_1536` | 通过过程链接表转发对 BN\_get\_rfc3526\_prime\_1536 的调用。 | 已注释 | — |
| [0x19328](0x19328.c) | `<EXTERNAL>::BN_mod_sqr` | 通过过程链接表转发对 BN\_mod\_sqr 的调用。 | 已注释 | — |
| [0x19334](0x19334.c) | `<EXTERNAL>::rtnl_neigh_add` | 通过过程链接表转发对 rtnl\_neigh\_add 的调用。 | 已注释 | — |
| [0x19340](0x19340.c) | `<EXTERNAL>::nl_cache_find` | 通过过程链接表转发对 nl\_cache\_find 的调用。 | 已注释 | — |
| [0x1934c](0x1934c.c) | `<EXTERNAL>::ECDSA_SIG_free` | 通过过程链接表转发对 ECDSA\_SIG\_free 的调用。 | 已注释 | — |
| [0x19368](0x19368.c) | `<EXTERNAL>::EVP_md5` | 通过过程链接表转发对 EVP\_md5 的调用。 | 已注释 | — |
| [0x19374](0x19374.c) | `<EXTERNAL>::nl_socket_alloc_cb` | 通过过程链接表转发对 nl\_socket\_alloc\_cb 的调用。 | 已注释 | — |
| [0x19380](0x19380.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x1938c](0x1938c.c) | `<EXTERNAL>::ENGINE_free` | 通过过程链接表转发对 ENGINE\_free 的调用。 | 已注释 | — |
| [0x19398](0x19398.c) | `<EXTERNAL>::nla_get_u8` | 通过过程链接表转发对 nla\_get\_u8 的调用。 | 已注释 | — |
| [0x193b4](0x193b4.c) | `<EXTERNAL>::rtnl_neigh_set_family` | 通过过程链接表转发对 rtnl\_neigh\_set\_family 的调用。 | 已注释 | — |
| [0x193c0](0x193c0.c) | `<EXTERNAL>::BN_bn2hex` | 通过过程链接表转发对 BN\_bn2hex 的调用。 | 已注释 | — |
| [0x193cc](0x193cc.c) | `<EXTERNAL>::SSL_use_certificate` | 通过过程链接表转发对 SSL\_use\_certificate 的调用。 | 已注释 | — |
| [0x193d8](0x193d8.c) | `<EXTERNAL>::rtnl_link_name2i` | 通过过程链接表转发对 rtnl\_link\_name2i 的调用。 | 已注释 | — |
| [0x193e4](0x193e4.c) | `<EXTERNAL>::SSL_load_client_CA_file` | 通过过程链接表转发对 SSL\_load\_client\_CA\_file 的调用。 | 已注释 | — |
| [0x193f0](0x193f0.c) | `<EXTERNAL>::rtnl_neigh_set_lladdr` | 通过过程链接表转发对 rtnl\_neigh\_set\_lladdr 的调用。 | 已注释 | — |
| [0x193fc](0x193fc.c) | `<EXTERNAL>::EVP_PKEY_size` | 通过过程链接表转发对 EVP\_PKEY\_size 的调用。 | 已注释 | — |
| [0x19408](0x19408.c) | `<EXTERNAL>::EC_KEY_set_group` | 通过过程链接表转发对 EC\_KEY\_set\_group 的调用。 | 已注释 | — |
| [0x19414](0x19414.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x19420](0x19420.c) | `<EXTERNAL>::SSL_connect` | 通过过程链接表转发对 SSL\_connect 的调用。 | 已注释 | — |
| [0x1942c](0x1942c.c) | `<EXTERNAL>::ENGINE_load_builtin_engines` | 通过过程链接表转发对 ENGINE\_load\_builtin\_engines 的调用。 | 已注释 | — |
| [0x19438](0x19438.c) | `<EXTERNAL>::EC_KEY_get_enc_flags` | 通过过程链接表转发对 EC\_KEY\_get\_enc\_flags 的调用。 | 已注释 | — |
| [0x19444](0x19444.c) | `<EXTERNAL>::SSL_CTX_set_cert_store` | 通过过程链接表转发对 SSL\_CTX\_set\_cert\_store 的调用。 | 已注释 | — |
| [0x19450](0x19450.c) | `<EXTERNAL>::BN_mod_exp` | 通过过程链接表转发对 BN\_mod\_exp 的调用。 | 已注释 | — |
| [0x1945c](0x1945c.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x19468](0x19468.c) | `<EXTERNAL>::EVP_CipherUpdate` | 通过过程链接表转发对 EVP\_CipherUpdate 的调用。 | 已注释 | — |
| [0x19474](0x19474.c) | `<EXTERNAL>::EVP_des_ede3_cbc` | 通过过程链接表转发对 EVP\_des\_ede3\_cbc 的调用。 | 已注释 | — |
| [0x19480](0x19480.c) | `<EXTERNAL>::SSL_CTX_set_cipher_list` | 通过过程链接表转发对 SSL\_CTX\_set\_cipher\_list 的调用。 | 已注释 | — |
| [0x1948c](0x1948c.c) | `<EXTERNAL>::ENGINE_remove` | 通过过程链接表转发对 ENGINE\_remove 的调用。 | 已注释 | — |
| [0x19498](0x19498.c) | `<EXTERNAL>::EC_POINT_mul` | 通过过程链接表转发对 EC\_POINT\_mul 的调用。 | 已注释 | — |
| [0x194a4](0x194a4.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x194b0](0x194b0.c) | `<EXTERNAL>::BN_cmp` | 通过过程链接表转发对 BN\_cmp 的调用。 | 已注释 | — |
| [0x194b4](0x194b4.c) | `<EXTERNAL>::BN_cmp` | 通过过程链接表转发对 BN\_cmp 的调用。 | 已注释 | — |
| [0x194c0](0x194c0.c) | `<EXTERNAL>::SSL_read` | 通过过程链接表转发对 SSL\_read 的调用。 | 已注释 | — |
| [0x194cc](0x194cc.c) | `<EXTERNAL>::X509_get_subject_name` | 通过过程链接表转发对 X509\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x194d8](0x194d8.c) | `<EXTERNAL>::DSA_dup_DH` | 通过过程链接表转发对 DSA\_dup\_DH 的调用。 | 已注释 | — |
| [0x194e4](0x194e4.c) | `<EXTERNAL>::ASN1_TYPE_get` | 通过过程链接表转发对 ASN1\_TYPE\_get 的调用。 | 已注释 | — |
| [0x194f0](0x194f0.c) | `<EXTERNAL>::EVP_MD_CTX_new` | 通过过程链接表转发对 EVP\_MD\_CTX\_new 的调用。 | 已注释 | — |
| [0x194fc](0x194fc.c) | `<EXTERNAL>::BN_CTX_free` | 通过过程链接表转发对 BN\_CTX\_free 的调用。 | 已注释 | — |
| [0x19508](0x19508.c) | `<EXTERNAL>::SSL_set_msg_callback` | 通过过程链接表转发对 SSL\_set\_msg\_callback 的调用。 | 已注释 | — |
| [0x19514](0x19514.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x19520](0x19520.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x1952c](0x1952c.c) | `<EXTERNAL>::BN_rand_range` | 通过过程链接表转发对 BN\_rand\_range 的调用。 | 已注释 | — |
| [0x19538](0x19538.c) | `<EXTERNAL>::X509_STORE_CTX_get1_chain` | 通过过程链接表转发对 X509\_STORE\_CTX\_get1\_chain 的调用。 | 已注释 | — |
| [0x19544](0x19544.c) | `<EXTERNAL>::X509_print` | 通过过程链接表转发对 X509\_print 的调用。 | 已注释 | — |
| [0x19550](0x19550.c) | `<EXTERNAL>::GENERAL_NAME_free` | 通过过程链接表转发对 GENERAL\_NAME\_free 的调用。 | 已注释 | — |
| [0x1955c](0x1955c.c) | `<EXTERNAL>::CRYPTO_malloc` | 通过过程链接表转发对 CRYPTO\_malloc 的调用。 | 已注释 | — |
| [0x19568](0x19568.c) | `<EXTERNAL>::SSL_CTX_use_certificate_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_file 的调用。 | 已注释 | — |
| [0x19574](0x19574.c) | `<EXTERNAL>::nl_socket_set_buffer_size` | 通过过程链接表转发对 nl\_socket\_set\_buffer\_size 的调用。 | 已注释 | — |
| [0x19580](0x19580.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x1958c](0x1958c.c) | `<EXTERNAL>::EVP_sha256` | 通过过程链接表转发对 EVP\_sha256 的调用。 | 已注释 | — |
| [0x19598](0x19598.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x195a8](0x195a8.c) | `<EXTERNAL>::BN_free` | 通过过程链接表转发对 BN\_free 的调用。 | 已注释 | — |
| [0x195b4](0x195b4.c) | `<EXTERNAL>::nla_put_flag` | 通过过程链接表转发对 nla\_put\_flag 的调用。 | 已注释 | — |
| [0x195c0](0x195c0.c) | `<EXTERNAL>::OCSP_basic_verify` | 通过过程链接表转发对 OCSP\_basic\_verify 的调用。 | 已注释 | — |
| [0x195cc](0x195cc.c) | `<EXTERNAL>::X509_STORE_CTX_get_current_cert` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_current\_cert 的调用。 | 已注释 | — |
| [0x195d8](0x195d8.c) | `<EXTERNAL>::if_nametoindex` | 通过过程链接表转发对 if\_nametoindex 的调用。 | 已注释 | — |
| [0x195e4](0x195e4.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x195f0](0x195f0.c) | `<EXTERNAL>::BN_is_odd` | 通过过程链接表转发对 BN\_is\_odd 的调用。 | 已注释 | — |
| [0x195f4](0x195f4.c) | `<EXTERNAL>::BN_is_odd` | 通过过程链接表转发对 BN\_is\_odd 的调用。 | 已注释 | — |
| [0x19600](0x19600.c) | `<EXTERNAL>::EC_KEY_set_enc_flags` | 通过过程链接表转发对 EC\_KEY\_set\_enc\_flags 的调用。 | 已注释 | — |
| [0x1960c](0x1960c.c) | `<EXTERNAL>::rtnl_link_set_name` | 通过过程链接表转发对 rtnl\_link\_set\_name 的调用。 | 已注释 | — |
| [0x19618](0x19618.c) | `<EXTERNAL>::X509_NAME_oneline` | 通过过程链接表转发对 X509\_NAME\_oneline 的调用。 | 已注释 | — |
| [0x19624](0x19624.c) | `<EXTERNAL>::BN_rshift1` | 通过过程链接表转发对 BN\_rshift1 的调用。 | 已注释 | — |
| [0x19630](0x19630.c) | `<EXTERNAL>::X509_STORE_CTX_get_error_depth` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_error\_depth 的调用。 | 已注释 | — |
| [0x1963c](0x1963c.c) | `<EXTERNAL>::genlmsg_put` | 通过过程链接表转发对 genlmsg\_put 的调用。 | 已注释 | — |
| [0x19648](0x19648.c) | `<EXTERNAL>::BN_bn2bin` | 通过过程链接表转发对 BN\_bn2bin 的调用。 | 已注释 | — |
| [0x19654](0x19654.c) | `<EXTERNAL>::ENGINE_ctrl_cmd` | 通过过程链接表转发对 ENGINE\_ctrl\_cmd 的调用。 | 已注释 | — |
| [0x19670](0x19670.c) | `<EXTERNAL>::rtnl_link_macsec_set_window` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_window 的调用。 | 已注释 | — |
| [0x1968c](0x1968c.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x19698](0x19698.c) | `<EXTERNAL>::SSL_clear_options` | 通过过程链接表转发对 SSL\_clear\_options 的调用。 | 已注释 | — |
| [0x196a4](0x196a4.c) | `<EXTERNAL>::SSL_CTX_sess_set_remove_cb` | 通过过程链接表转发对 SSL\_CTX\_sess\_set\_remove\_cb 的调用。 | 已注释 | — |
| [0x196c0](0x196c0.c) | `<EXTERNAL>::AES_wrap_key` | 通过过程链接表转发对 AES\_wrap\_key 的调用。 | 已注释 | — |
| [0x196cc](0x196cc.c) | `<EXTERNAL>::OPENSSL_sk_pop_free` | 通过过程链接表转发对 OPENSSL\_sk\_pop\_free 的调用。 | 已注释 | — |
| [0x196d8](0x196d8.c) | `<EXTERNAL>::OCSP_RESPONSE_print` | 通过过程链接表转发对 OCSP\_RESPONSE\_print 的调用。 | 已注释 | — |
| [0x196e4](0x196e4.c) | `<EXTERNAL>::BIO_free_all` | 通过过程链接表转发对 BIO\_free\_all 的调用。 | 已注释 | — |
| [0x196f0](0x196f0.c) | `<EXTERNAL>::nla_put_u32` | 通过过程链接表转发对 nla\_put\_u32 的调用。 | 已注释 | — |
| [0x196fc](0x196fc.c) | `<EXTERNAL>::daemon` | 通过过程链接表转发对 daemon 的调用。 | 已注释 | — |
| [0x19708](0x19708.c) | `<EXTERNAL>::rtnl_neigh_alloc` | 通过过程链接表转发对 rtnl\_neigh\_alloc 的调用。 | 已注释 | — |
| [0x19714](0x19714.c) | `<EXTERNAL>::EVP_DecryptInit_ex` | 通过过程链接表转发对 EVP\_DecryptInit\_ex 的调用。 | 已注释 | — |
| [0x19720](0x19720.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x1972c](0x1972c.c) | `<EXTERNAL>::PEM_read_bio_DSAparams` | 通过过程链接表转发对 PEM\_read\_bio\_DSAparams 的调用。 | 已注释 | — |
| [0x19738](0x19738.c) | `<EXTERNAL>::EVP_PKEY_print_private` | 通过过程链接表转发对 EVP\_PKEY\_print\_private 的调用。 | 已注释 | — |
| [0x19744](0x19744.c) | `<EXTERNAL>::genl_connect` | 通过过程链接表转发对 genl\_connect 的调用。 | 已注释 | — |
| [0x19754](0x19754.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x19760](0x19760.c) | `<EXTERNAL>::SSL_use_certificate_ASN1` | 通过过程链接表转发对 SSL\_use\_certificate\_ASN1 的调用。 | 已注释 | — |
| [0x19770](0x19770.c) | `<EXTERNAL>::setvbuf` | 通过过程链接表转发对 setvbuf 的调用。 | 已注释 | — |
| [0x1977c](0x1977c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x19788](0x19788.c) | `<EXTERNAL>::EVP_get_cipherbyname` | 通过过程链接表转发对 EVP\_get\_cipherbyname 的调用。 | 已注释 | — |
| [0x19794](0x19794.c) | `<EXTERNAL>::SSL_get_ex_data` | 通过过程链接表转发对 SSL\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x197b0](0x197b0.c) | `<EXTERNAL>::BIO_write` | 通过过程链接表转发对 BIO\_write 的调用。 | 已注释 | — |
| [0x197c0](0x197c0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x197cc](0x197cc.c) | `<EXTERNAL>::EVP_sha512` | 通过过程链接表转发对 EVP\_sha512 的调用。 | 已注释 | — |
| [0x197d8](0x197d8.c) | `<EXTERNAL>::EVP_PKEY_get1_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 已注释 | — |
| [0x197e4](0x197e4.c) | `<EXTERNAL>::OCSP_response_status_str` | 通过过程链接表转发对 OCSP\_response\_status\_str 的调用。 | 已注释 | — |
| [0x197f0](0x197f0.c) | `<EXTERNAL>::EVP_DecryptUpdate` | 通过过程链接表转发对 EVP\_DecryptUpdate 的调用。 | 已注释 | — |
| [0x197fc](0x197fc.c) | `<EXTERNAL>::EVP_CIPHER_CTX_set_padding` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_set\_padding 的调用。 | 已注释 | — |
| [0x19808](0x19808.c) | `<EXTERNAL>::rtnl_neigh_set_ifindex` | 通过过程链接表转发对 rtnl\_neigh\_set\_ifindex 的调用。 | 已注释 | — |
| [0x19814](0x19814.c) | `<EXTERNAL>::SSL_get_server_random` | 通过过程链接表转发对 SSL\_get\_server\_random 的调用。 | 已注释 | — |
| [0x19820](0x19820.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1982c](0x1982c.c) | `<EXTERNAL>::SSL_CTX_check_private_key` | 通过过程链接表转发对 SSL\_CTX\_check\_private\_key 的调用。 | 已注释 | — |
| [0x1983c](0x1983c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x19848](0x19848.c) | `<EXTERNAL>::OCSP_cert_to_id` | 通过过程链接表转发对 OCSP\_cert\_to\_id 的调用。 | 已注释 | — |
| [0x19854](0x19854.c) | `<EXTERNAL>::rtnl_link_add` | 通过过程链接表转发对 rtnl\_link\_add 的调用。 | 已注释 | — |
| [0x19860](0x19860.c) | `<EXTERNAL>::getcwd` | 通过过程链接表转发对 getcwd 的调用。 | 已注释 | — |
| [0x1986c](0x1986c.c) | `<EXTERNAL>::OpenSSL_version` | 通过过程链接表转发对 OpenSSL\_version 的调用。 | 已注释 | — |
| [0x19878](0x19878.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x19884](0x19884.c) | `<EXTERNAL>::EC_POINT_invert` | 通过过程链接表转发对 EC\_POINT\_invert 的调用。 | 已注释 | — |
| [0x19890](0x19890.c) | `<EXTERNAL>::SSL_alert_desc_string_long` | 通过过程链接表转发对 SSL\_alert\_desc\_string\_long 的调用。 | 已注释 | — |
| [0x1989c](0x1989c.c) | `<EXTERNAL>::nla_parse` | 通过过程链接表转发对 nla\_parse 的调用。 | 已注释 | — |
| [0x198a8](0x198a8.c) | `<EXTERNAL>::DSA_free` | 通过过程链接表转发对 DSA\_free 的调用。 | 已注释 | — |
| [0x198c4](0x198c4.c) | `<EXTERNAL>::BIO_new_file` | 通过过程链接表转发对 BIO\_new\_file 的调用。 | 已注释 | — |
| [0x198d0](0x198d0.c) | `<EXTERNAL>::nla_put_nested` | 通过过程链接表转发对 nla\_put\_nested 的调用。 | 已注释 | — |
| [0x198e0](0x198e0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x198ec](0x198ec.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x198f8](0x198f8.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x19904](0x19904.c) | `<EXTERNAL>::SSL_get_current_cipher` | 通过过程链接表转发对 SSL\_get\_current\_cipher 的调用。 | 已注释 | — |
| [0x19910](0x19910.c) | `<EXTERNAL>::SSL_CTX_ctrl` | 通过过程链接表转发对 SSL\_CTX\_ctrl 的调用。 | 已注释 | — |
| [0x1991c](0x1991c.c) | `<EXTERNAL>::EVP_CIPHER_CTX_free` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_free 的调用。 | 已注释 | — |
| [0x19928](0x19928.c) | `<EXTERNAL>::OCSP_response_get1_basic` | 通过过程链接表转发对 OCSP\_response\_get1\_basic 的调用。 | 已注释 | — |
| [0x19934](0x19934.c) | `<EXTERNAL>::EVP_rc4` | 通过过程链接表转发对 EVP\_rc4 的调用。 | 已注释 | — |
| [0x19940](0x19940.c) | `<EXTERNAL>::nla_nest_end` | 通过过程链接表转发对 nla\_nest\_end 的调用。 | 已注释 | — |
| [0x1994c](0x1994c.c) | `<EXTERNAL>::X509_STORE_load_locations` | 通过过程链接表转发对 X509\_STORE\_load\_locations 的调用。 | 已注释 | — |
| [0x19968](0x19968.c) | `<EXTERNAL>::EVP_rc2_ecb` | 通过过程链接表转发对 EVP\_rc2\_ecb 的调用。 | 已注释 | — |
| [0x19974](0x19974.c) | `<EXTERNAL>::SSL_set_session_ticket_ext` | 通过过程链接表转发对 SSL\_set\_session\_ticket\_ext 的调用。 | 已注释 | — |
| [0x19990](0x19990.c) | `<EXTERNAL>::X509_STORE_CTX_get_error` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_error 的调用。 | 已注释 | — |
| [0x1999c](0x1999c.c) | `<EXTERNAL>::EVP_PKEY_id` | 通过过程链接表转发对 EVP\_PKEY\_id 的调用。 | 已注释 | — |
| [0x199a8](0x199a8.c) | `<EXTERNAL>::X509_REQ_verify` | 通过过程链接表转发对 X509\_REQ\_verify 的调用。 | 已注释 | — |
| [0x199b4](0x199b4.c) | `<EXTERNAL>::random` | 通过过程链接表转发对 random 的调用。 | 已注释 | — |
| [0x199b8](0x199b8.c) | `<EXTERNAL>::random` | 通过过程链接表转发对 random 的调用。 | 已注释 | — |
| [0x199c4](0x199c4.c) | `<EXTERNAL>::EC_GROUP_free` | 通过过程链接表转发对 EC\_GROUP\_free 的调用。 | 已注释 | — |
| [0x199d0](0x199d0.c) | `<EXTERNAL>::SSL_write` | 通过过程链接表转发对 SSL\_write 的调用。 | 已注释 | — |
| [0x199dc](0x199dc.c) | `<EXTERNAL>::execv` | 通过过程链接表转发对 execv 的调用。 | 已注释 | — |
| [0x199ec](0x199ec.c) | `<EXTERNAL>::BN_num_bits` | 通过过程链接表转发对 BN\_num\_bits 的调用。 | 已注释 | — |
| [0x199f8](0x199f8.c) | `<EXTERNAL>::HMAC_Init_ex` | 通过过程链接表转发对 HMAC\_Init\_ex 的调用。 | 已注释 | — |
| [0x19a04](0x19a04.c) | `<EXTERNAL>::SSL_CTX_set_ex_data` | 通过过程链接表转发对 SSL\_CTX\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x19a10](0x19a10.c) | `<EXTERNAL>::SSL_CTX_load_verify_locations` | 通过过程链接表转发对 SSL\_CTX\_load\_verify\_locations 的调用。 | 已注释 | — |
| [0x19a1c](0x19a1c.c) | `<EXTERNAL>::nlmsg_total_size` | 通过过程链接表转发对 nlmsg\_total\_size 的调用。 | 已注释 | — |
| [0x19a28](0x19a28.c) | `<EXTERNAL>::SSL_CTX_get0_certificate` | 通过过程链接表转发对 SSL\_CTX\_get0\_certificate 的调用。 | 已注释 | — |
| [0x19a34](0x19a34.c) | `<EXTERNAL>::nla_get_string` | 通过过程链接表转发对 nla\_get\_string 的调用。 | 已注释 | — |
| [0x19a40](0x19a40.c) | `<EXTERNAL>::ECDSA_SIG_get0` | 通过过程链接表转发对 ECDSA\_SIG\_get0 的调用。 | 已注释 | — |
| [0x19a4c](0x19a4c.c) | `<EXTERNAL>::nl_socket_add_membership` | 通过过程链接表转发对 nl\_socket\_add\_membership 的调用。 | 已注释 | — |
| [0x19a58](0x19a58.c) | `<EXTERNAL>::EVP_sha384` | 通过过程链接表转发对 EVP\_sha384 的调用。 | 已注释 | — |
| [0x19a64](0x19a64.c) | `<EXTERNAL>::EVP_PKEY_derive_init` | 通过过程链接表转发对 EVP\_PKEY\_derive\_init 的调用。 | 已注释 | — |
| [0x19a70](0x19a70.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x19a80](0x19a80.c) | `<EXTERNAL>::DH_free` | 通过过程链接表转发对 DH\_free 的调用。 | 已注释 | — |
| [0x19a8c](0x19a8c.c) | `<EXTERNAL>::SSL_set_options` | 通过过程链接表转发对 SSL\_set\_options 的调用。 | 已注释 | — |
| [0x19a98](0x19a98.c) | `<EXTERNAL>::EVP_CIPHER_CTX_new` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_new 的调用。 | 已注释 | — |
| [0x19aa4](0x19aa4.c) | `<EXTERNAL>::X509_REQ_new` | 通过过程链接表转发对 X509\_REQ\_new 的调用。 | 已注释 | — |
| [0x19aa8](0x19aa8.c) | `<EXTERNAL>::X509_REQ_new` | 通过过程链接表转发对 X509\_REQ\_new 的调用。 | 已注释 | — |
| [0x19ab4](0x19ab4.c) | `<EXTERNAL>::rtnl_neigh_delete` | 通过过程链接表转发对 rtnl\_neigh\_delete 的调用。 | 已注释 | — |
| [0x19ac0](0x19ac0.c) | `<EXTERNAL>::EC_KEY_set_asn1_flag` | 通过过程链接表转发对 EC\_KEY\_set\_asn1\_flag 的调用。 | 已注释 | — |
| [0x19acc](0x19acc.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x19ad8](0x19ad8.c) | `<EXTERNAL>::X509_ATTRIBUTE_get0_type` | 通过过程链接表转发对 X509\_ATTRIBUTE\_get0\_type 的调用。 | 已注释 | — |
| [0x19ae4](0x19ae4.c) | `<EXTERNAL>::SSL_set_bio` | 通过过程链接表转发对 SSL\_set\_bio 的调用。 | 已注释 | — |
| [0x19af0](0x19af0.c) | `<EXTERNAL>::nlmsg_alloc` | 通过过程链接表转发对 nlmsg\_alloc 的调用。 | 已注释 | — |
| [0x19afc](0x19afc.c) | `<EXTERNAL>::EVP_aes_192_cbc` | 通过过程链接表转发对 EVP\_aes\_192\_cbc 的调用。 | 已注释 | — |
| [0x19b08](0x19b08.c) | `<EXTERNAL>::EVP_PKEY_get0_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_get0\_EC\_KEY 的调用。 | 已注释 | — |
| [0x19b14](0x19b14.c) | `<EXTERNAL>::EVP_MD_CTX_free` | 通过过程链接表转发对 EVP\_MD\_CTX\_free 的调用。 | 已注释 | — |
| [0x19b20](0x19b20.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x19b2c](0x19b2c.c) | `<EXTERNAL>::X509_STORE_set_flags` | 通过过程链接表转发对 X509\_STORE\_set\_flags 的调用。 | 已注释 | — |
| [0x19b38](0x19b38.c) | `<EXTERNAL>::SSL_set_verify` | 通过过程链接表转发对 SSL\_set\_verify 的调用。 | 已注释 | — |
| [0x19b44](0x19b44.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x19b50](0x19b50.c) | `<EXTERNAL>::SSL_get_shared_ciphers` | 通过过程链接表转发对 SSL\_get\_shared\_ciphers 的调用。 | 已注释 | — |
| [0x19b5c](0x19b5c.c) | `<EXTERNAL>::SSL_CIPHER_get_digest_nid` | 通过过程链接表转发对 SSL\_CIPHER\_get\_digest\_nid 的调用。 | 已注释 | — |
| [0x19b68](0x19b68.c) | `<EXTERNAL>::nla_type` | 通过过程链接表转发对 nla\_type 的调用。 | 已注释 | — |
| [0x19b74](0x19b74.c) | `<EXTERNAL>::SSL_CTX_get_cert_store` | 通过过程链接表转发对 SSL\_CTX\_get\_cert\_store 的调用。 | 已注释 | — |
| [0x19b80](0x19b80.c) | `<EXTERNAL>::i2d_ECPrivateKey` | 通过过程链接表转发对 i2d\_ECPrivateKey 的调用。 | 已注释 | — |
| [0x19b8c](0x19b8c.c) | `<EXTERNAL>::EVP_CIPHER_CTX_set_key_length` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_set\_key\_length 的调用。 | 已注释 | — |
| [0x19b98](0x19b98.c) | `<EXTERNAL>::SSL_CIPHER_get_cipher_nid` | 通过过程链接表转发对 SSL\_CIPHER\_get\_cipher\_nid 的调用。 | 已注释 | — |
| [0x19ba4](0x19ba4.c) | `<EXTERNAL>::nl_connect` | 通过过程链接表转发对 nl\_connect 的调用。 | 已注释 | — |
| [0x19bb0](0x19bb0.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x19bbc](0x19bbc.c) | `<EXTERNAL>::SSL_get_version` | 通过过程链接表转发对 SSL\_get\_version 的调用。 | 已注释 | — |
| [0x19bc8](0x19bc8.c) | `<EXTERNAL>::SSL_set_session_ticket_ext_cb` | 通过过程链接表转发对 SSL\_set\_session\_ticket\_ext\_cb 的调用。 | 已注释 | — |
| [0x19bd8](0x19bd8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x19be4](0x19be4.c) | `<EXTERNAL>::nla_put_u64` | 通过过程链接表转发对 nla\_put\_u64 的调用。 | 已注释 | — |
| [0x19bf0](0x19bf0.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x19bfc](0x19bfc.c) | `<EXTERNAL>::SSL_set_session_secret_cb` | 通过过程链接表转发对 SSL\_set\_session\_secret\_cb 的调用。 | 已注释 | — |
| [0x19c08](0x19c08.c) | `<EXTERNAL>::nla_next` | 通过过程链接表转发对 nla\_next 的调用。 | 已注释 | — |
| [0x19c14](0x19c14.c) | `<EXTERNAL>::EVP_DigestFinal` | 通过过程链接表转发对 EVP\_DigestFinal 的调用。 | 已注释 | — |
| [0x19c20](0x19c20.c) | `<EXTERNAL>::SSL_CTX_use_certificate` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate 的调用。 | 已注释 | — |
| [0x19c2c](0x19c2c.c) | `<EXTERNAL>::sendmsg` | 通过过程链接表转发对 sendmsg 的调用。 | 已注释 | — |
| [0x19c38](0x19c38.c) | `<EXTERNAL>::SSL_CTX_use_PrivateKey` | 通过过程链接表转发对 SSL\_CTX\_use\_PrivateKey 的调用。 | 已注释 | — |
| [0x19c44](0x19c44.c) | `<EXTERNAL>::rtnl_link_alloc` | 通过过程链接表转发对 rtnl\_link\_alloc 的调用。 | 已注释 | — |
| [0x19c50](0x19c50.c) | `<EXTERNAL>::nl_cache_refill` | 通过过程链接表转发对 nl\_cache\_refill 的调用。 | 已注释 | — |
| [0x19c5c](0x19c5c.c) | `<EXTERNAL>::BN_CTX_new` | 通过过程链接表转发对 BN\_CTX\_new 的调用。 | 已注释 | — |
| [0x19c6c](0x19c6c.c) | `<EXTERNAL>::ASN1_STRING_get0_data` | 通过过程链接表转发对 ASN1\_STRING\_get0\_data 的调用。 | 已注释 | — |
| [0x19c78](0x19c78.c) | `<EXTERNAL>::SSL_CTX_clear_options` | 通过过程链接表转发对 SSL\_CTX\_clear\_options 的调用。 | 已注释 | — |
| [0x19c84](0x19c84.c) | `<EXTERNAL>::SSL_accept` | 通过过程链接表转发对 SSL\_accept 的调用。 | 已注释 | — |
| [0x19c90](0x19c90.c) | `<EXTERNAL>::OCSP_cert_status_str` | 通过过程链接表转发对 OCSP\_cert\_status\_str 的调用。 | 已注释 | — |
| [0x19c9c](0x19c9c.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x19ca8](0x19ca8.c) | `<EXTERNAL>::ENGINE_init` | 通过过程链接表转发对 ENGINE\_init 的调用。 | 已注释 | — |
| [0x19cb4](0x19cb4.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x19cb8](0x19cb8.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x19cc4](0x19cc4.c) | `<EXTERNAL>::rtnl_link_put` | 通过过程链接表转发对 rtnl\_link\_put 的调用。 | 已注释 | — |
| [0x19cd0](0x19cd0.c) | `<EXTERNAL>::CRYPTO_free` | 通过过程链接表转发对 CRYPTO\_free 的调用。 | 已注释 | — |
| [0x19cec](0x19cec.c) | `<EXTERNAL>::X509_verify_cert_error_string` | 通过过程链接表转发对 X509\_verify\_cert\_error\_string 的调用。 | 已注释 | — |
| [0x19cfc](0x19cfc.c) | `<EXTERNAL>::EC_KEY_get0_public_key` | 通过过程链接表转发对 EC\_KEY\_get0\_public\_key 的调用。 | 已注释 | — |
| [0x19d08](0x19d08.c) | `<EXTERNAL>::alarm` | 通过过程链接表转发对 alarm 的调用。 | 已注释 | — |
| [0x19d14](0x19d14.c) | `<EXTERNAL>::EC_KEY_get0_group` | 通过过程链接表转发对 EC\_KEY\_get0\_group 的调用。 | 已注释 | — |
| [0x19d20](0x19d20.c) | `<EXTERNAL>::OPENSSL_sk_push` | 通过过程链接表转发对 OPENSSL\_sk\_push 的调用。 | 已注释 | — |
| [0x19d2c](0x19d2c.c) | `<EXTERNAL>::AES_set_encrypt_key` | 通过过程链接表转发对 AES\_set\_encrypt\_key 的调用。 | 已注释 | — |
| [0x19d38](0x19d38.c) | `<EXTERNAL>::EVP_PKEY_CTX_free` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_free 的调用。 | 已注释 | — |
| [0x19d44](0x19d44.c) | `<EXTERNAL>::rtnl_link_macsec_set_encoding_sa` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_encoding\_sa 的调用。 | 已注释 | — |
| [0x19d50](0x19d50.c) | `<EXTERNAL>::SSL_alert_type_string_long` | 通过过程链接表转发对 SSL\_alert\_type\_string\_long 的调用。 | 已注释 | — |
| [0x19d5c](0x19d5c.c) | `<EXTERNAL>::EC_KEY_new_by_curve_name` | 通过过程链接表转发对 EC\_KEY\_new\_by\_curve\_name 的调用。 | 已注释 | — |
| [0x19d68](0x19d68.c) | `<EXTERNAL>::BN_is_zero` | 通过过程链接表转发对 BN\_is\_zero 的调用。 | 已注释 | — |
| [0x19d6c](0x19d6c.c) | `<EXTERNAL>::BN_is_zero` | 通过过程链接表转发对 BN\_is\_zero 的调用。 | 已注释 | — |
| [0x19d78](0x19d78.c) | `<EXTERNAL>::mktime` | 通过过程链接表转发对 mktime 的调用。 | 已注释 | — |
| [0x19d84](0x19d84.c) | `<EXTERNAL>::openlog` | 通过过程链接表转发对 openlog 的调用。 | 已注释 | — |
| [0x19d90](0x19d90.c) | `<EXTERNAL>::SSL_get_finished` | 通过过程链接表转发对 SSL\_get\_finished 的调用。 | 已注释 | — |
| [0x19d9c](0x19d9c.c) | `<EXTERNAL>::EVP_PKEY_keygen` | 通过过程链接表转发对 EVP\_PKEY\_keygen 的调用。 | 已注释 | — |
| [0x19da8](0x19da8.c) | `<EXTERNAL>::ERR_error_string` | 通过过程链接表转发对 ERR\_error\_string 的调用。 | 已注释 | — |
| [0x19db4](0x19db4.c) | `<EXTERNAL>::OPENSSL_sk_pop` | 通过过程链接表转发对 OPENSSL\_sk\_pop 的调用。 | 已注释 | — |
| [0x19dc0](0x19dc0.c) | `<EXTERNAL>::DH_set0_key` | 通过过程链接表转发对 DH\_set0\_key 的调用。 | 已注释 | — |
| [0x19dcc](0x19dcc.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x19dd8](0x19dd8.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x19de4](0x19de4.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x19df0](0x19df0.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x19dfc](0x19dfc.c) | `<EXTERNAL>::nl_cb_put` | 通过过程链接表转发对 nl\_cb\_put 的调用。 | 已注释 | — |
| [0x19e08](0x19e08.c) | `<EXTERNAL>::EVP_EncryptUpdate` | 通过过程链接表转发对 EVP\_EncryptUpdate 的调用。 | 已注释 | — |
| [0x19e14](0x19e14.c) | `<EXTERNAL>::SSL_free` | 通过过程链接表转发对 SSL\_free 的调用。 | 已注释 | — |
| [0x19e2c](0x19e2c.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x19e38](0x19e38.c) | `<EXTERNAL>::BN_div` | 通过过程链接表转发对 BN\_div 的调用。 | 已注释 | — |
| [0x19e44](0x19e44.c) | `<EXTERNAL>::d2i_PrivateKey_bio` | 通过过程链接表转发对 d2i\_PrivateKey\_bio 的调用。 | 已注释 | — |
| [0x19e50](0x19e50.c) | `<EXTERNAL>::ENGINE_ctrl_cmd_string` | 通过过程链接表转发对 ENGINE\_ctrl\_cmd\_string 的调用。 | 已注释 | — |
| [0x19e5c](0x19e5c.c) | `<EXTERNAL>::getgrnam` | 通过过程链接表转发对 getgrnam 的调用。 | 已注释 | — |
| [0x19e68](0x19e68.c) | `<EXTERNAL>::PEM_write_bio_X509` | 通过过程链接表转发对 PEM\_write\_bio\_X509 的调用。 | 已注释 | — |
| [0x19e74](0x19e74.c) | `<EXTERNAL>::EVP_CIPHER_flags` | 通过过程链接表转发对 EVP\_CIPHER\_flags 的调用。 | 已注释 | — |
| [0x19e80](0x19e80.c) | `<EXTERNAL>::nl_recvmsgs_default` | 通过过程链接表转发对 nl\_recvmsgs\_default 的调用。 | 已注释 | — |
| [0x19e8c](0x19e8c.c) | `<EXTERNAL>::X509_STORE_add_cert` | 通过过程链接表转发对 X509\_STORE\_add\_cert 的调用。 | 已注释 | — |
| [0x19e98](0x19e98.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x19ea4](0x19ea4.c) | `<EXTERNAL>::SSL_CTX_use_certificate_chain_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_chain\_file 的调用。 | 已注释 | — |
| [0x19eb0](0x19eb0.c) | `<EXTERNAL>::SSL_get_security_level` | 通过过程链接表转发对 SSL\_get\_security\_level 的调用。 | 已注释 | — |
| [0x19ebc](0x19ebc.c) | `<EXTERNAL>::DH_generate_key` | 通过过程链接表转发对 DH\_generate\_key 的调用。 | 已注释 | — |
| [0x19ec8](0x19ec8.c) | `<EXTERNAL>::EVP_EncryptInit_ex` | 通过过程链接表转发对 EVP\_EncryptInit\_ex 的调用。 | 已注释 | — |
| [0x19ed4](0x19ed4.c) | `<EXTERNAL>::i2d_PUBKEY` | 通过过程链接表转发对 i2d\_PUBKEY 的调用。 | 已注释 | — |
| [0x19ee0](0x19ee0.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x19eec](0x19eec.c) | `<EXTERNAL>::BIO_s_mem` | 通过过程链接表转发对 BIO\_s\_mem 的调用。 | 已注释 | — |
| [0x19efc](0x19efc.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x19f08](0x19f08.c) | `<EXTERNAL>::SSL_CTX_set_session_id_context` | 通过过程链接表转发对 SSL\_CTX\_set\_session\_id\_context 的调用。 | 已注释 | — |
| [0x19f14](0x19f14.c) | `<EXTERNAL>::EVP_PKEY_sign` | 通过过程链接表转发对 EVP\_PKEY\_sign 的调用。 | 已注释 | — |
| [0x19f20](0x19f20.c) | `<EXTERNAL>::SSL_CTX_free` | 通过过程链接表转发对 SSL\_CTX\_free 的调用。 | 已注释 | — |
| [0x19f2c](0x19f2c.c) | `<EXTERNAL>::DH_size` | 通过过程链接表转发对 DH\_size 的调用。 | 已注释 | — |
| [0x19f38](0x19f38.c) | `<EXTERNAL>::SSL_CTX_set_timeout` | 通过过程链接表转发对 SSL\_CTX\_set\_timeout 的调用。 | 已注释 | — |
| [0x19f44](0x19f44.c) | `<EXTERNAL>::EVP_DigestUpdate` | 通过过程链接表转发对 EVP\_DigestUpdate 的调用。 | 已注释 | — |
| [0x19f50](0x19f50.c) | `<EXTERNAL>::EVP_md4` | 通过过程链接表转发对 EVP\_md4 的调用。 | 已注释 | — |
| [0x19f60](0x19f60.c) | `FUN_00019f60` | 功能未能确认；可见对 open、close 的调用。 | 待确认 | — |
| [0x1a22c](0x1a22c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x1a25c](0x1a25c.c) | `FUN_0001a25c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1a280](0x1a280.c) | `FUN_0001a280` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2a4](0x1a2a4.c) | `FUN_0001a2a4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2d0](0x1a2d0.c) | `_FINI_0` | ELF 退出清理，0x1723c8 标记非零时直接返回，否则调用 0x1a280 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1a2e8](0x1a2e8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f0](0x1a2f0.c) | `FUN_0001a2f0` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x1a300](0x1a300.c) | `FUN_0001a300` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1a3fe](0x1a3fe.c) | `FUN_0001a3fe` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1a4a0](0x1a4a0.c) | `FUN_0001a4a0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1a508](0x1a508.c) | `FUN_0001a508` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1a5b4](0x1a5b4.c) | `FUN_0001a5b4` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1a8b0](0x1a8b0.c) | `FUN_0001a8b0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1a9f0](0x1a9f0.c) | `FUN_0001a9f0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1aa64](0x1aa64.c) | `FUN_0001aa64` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1aada](0x1aada.c) | `FUN_0001aada` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x1abb8](0x1abb8.c) | `FUN_0001abb8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1ac48](0x1ac48.c) | `FUN_0001ac48` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1ac6c](0x1ac6c.c) | `FUN_0001ac6c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1ace8](0x1ace8.c) | `FUN_0001ace8` | 功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。 | 待确认 | — |
| [0x1ade4](0x1ade4.c) | `FUN_0001ade4` | 功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。 | 待确认 | — |
| [0x1afd8](0x1afd8.c) | `FUN_0001afd8` | 功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。 | 待确认 | — |
| [0x1b0e8](0x1b0e8.c) | `FUN_0001b0e8` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x1b298](0x1b298.c) | `FUN_0001b298` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0x1b41c](0x1b41c.c) | `FUN_0001b41c` | 功能未能确认；可见对 strtol 的调用。 | 待确认 | — |
| [0x1b4bc](0x1b4bc.c) | `FUN_0001b4bc` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 待确认 | — |
| [0x1b5d8](0x1b5d8.c) | `FUN_0001b5d8` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1b698](0x1b698.c) | `FUN_0001b698` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1b6f4](0x1b6f4.c) | `FUN_0001b6f4` | 功能未能确认；可见对 inet\_ntop、snprintf 的调用。 | 待确认 | — |
| [0x1b74c](0x1b74c.c) | `FUN_0001b74c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1b946](0x1b946.c) | `FUN_0001b946` | 功能未能确认；可见移动可重叠的内存区间、查找字符串中的字符的操作。 | 待确认 | — |
| [0x1bb6a](0x1bb6a.c) | `FUN_0001bb6a` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1bc08](0x1bc08.c) | `FUN_0001bc08` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1bc36](0x1bc36.c) | `FUN_0001bc36` | 功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1bd80](0x1bd80.c) | `FUN_0001bd80` | 功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1bec8](0x1bec8.c) | `FUN_0001bec8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1bf44](0x1bf44.c) | `FUN_0001bf44` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1bfc0](0x1bfc0.c) | `FUN_0001bfc0` | 功能未能确认；函数体调用了 FUN\_00047128、FUN\_000204c8。 | 待确认 | — |
| [0x1c450](0x1c450.c) | `FUN_0001c450` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0x1c5bc](0x1c5bc.c) | `FUN_0001c5bc` | 功能未能确认；函数体调用了 FUN\_0001f8f2、FUN\_000204c8。 | 待确认 | — |
| [0x1c608](0x1c608.c) | `FUN_0001c608` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x1c68a](0x1c68a.c) | `FUN_0001c68a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1c6ba](0x1c6ba.c) | `FUN_0001c6ba` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1c810](0x1c810.c) | `FUN_0001c810` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1c8e2](0x1c8e2.c) | `FUN_0001c8e2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1c8f8](0x1c8f8.c) | `FUN_0001c8f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1c904](0x1c904.c) | `FUN_0001c904` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_0001c68a。 | 待确认 | — |
| [0x1c94a](0x1c94a.c) | `FUN_0001c94a` | 功能未能确认；函数体调用了 FUN\_0001c68a、FUN\_0001c6ba。 | 待确认 | — |
| [0x1c97e](0x1c97e.c) | `FUN_0001c97e` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x1c9da](0x1c9da.c) | `FUN_0001c9da` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1cab8](0x1cab8.c) | `FUN_0001cab8` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1cb0c](0x1cb0c.c) | `FUN_0001cb0c` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x1cb9c](0x1cb9c.c) | `FUN_0001cb9c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1cbfc](0x1cbfc.c) | `FUN_0001cbfc` | 功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x1cc74](0x1cc74.c) | `FUN_0001cc74` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x1cca8](0x1cca8.c) | `FUN_0001cca8` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x1d3b4](0x1d3b4.c) | `FUN_0001d3b4` | 功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1d90c](0x1d90c.c) | `FUN_0001d90c` | 功能未能确认。 | 待确认 | — |
| [0x1d91c](0x1d91c.c) | `FUN_0001d91c` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x380 处的操作。 | 待确认 | — |
| [0x1d956](0x1d956.c) | `FUN_0001d956` | 功能未能确认；函数体调用了 FUN\_0001c810。 | 待确认 | — |
| [0x1d986](0x1d986.c) | `FUN_0001d986` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1d9a2](0x1d9a2.c) | `FUN_0001d9a2` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1d9c2](0x1d9c2.c) | `FUN_0001d9c2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x1d9da](0x1d9da.c) | `FUN_0001d9da` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x1db32](0x1db32.c) | `FUN_0001db32` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1db6e](0x1db6e.c) | `FUN_0001db6e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x1db82](0x1db82.c) | `FUN_0001db82` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x1dcd0](0x1dcd0.c) | `FUN_0001dcd0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0001fc60。 | 待确认 | — |
| [0x1dd24](0x1dd24.c) | `FUN_0001dd24` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1dd74](0x1dd74.c) | `FUN_0001dd74` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1de04](0x1de04.c) | `FUN_0001de04` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1df60](0x1df60.c) | `FUN_0001df60` | 直接返回常量 0。 | 已注释 | — |
| [0x1df64](0x1df64.c) | `FUN_0001df64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1df66](0x1df66.c) | `FUN_0001df66` | 直接返回常量 0。 | 已注释 | — |
| [0x1df6a](0x1df6a.c) | `FUN_0001df6a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1df6c](0x1df6c.c) | `FUN_0001df6c` | 功能未能确认；检查条件 param\_2 == 9。 | 待确认 | — |
| [0x1dffc](0x1dffc.c) | `FUN_0001dffc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1dffe](0x1dffe.c) | `FUN_0001dffe` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e000](0x1e000.c) | `FUN_0001e000` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e002](0x1e002.c) | `FUN_0001e002` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e004](0x1e004.c) | `FUN_0001e004` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e006](0x1e006.c) | `FUN_0001e006` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e00a](0x1e00a.c) | `FUN_0001e00a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e00c](0x1e00c.c) | `FUN_0001e00c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e00e](0x1e00e.c) | `FUN_0001e00e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e010](0x1e010.c) | `FUN_0001e010` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e012](0x1e012.c) | `FUN_0001e012` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e016](0x1e016.c) | `FUN_0001e016` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e01a](0x1e01a.c) | `FUN_0001e01a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e01c](0x1e01c.c) | `FUN_0001e01c` | 功能未能确认；函数体调用了 FUN\_0001ec26、FUN\_00073dc0。 | 待确认 | — |
| [0x1e028](0x1e028.c) | `FUN_0001e028` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e02a](0x1e02a.c) | `FUN_0001e02a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e02c](0x1e02c.c) | `FUN_0001e02c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e02e](0x1e02e.c) | `FUN_0001e02e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e030](0x1e030.c) | `FUN_0001e030` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e032](0x1e032.c) | `FUN_0001e032` | 功能未能确认；函数体调用了 FUN\_00020ae4。 | 待确认 | — |
| [0x1e058](0x1e058.c) | `FUN_0001e058` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e05a](0x1e05a.c) | `FUN_0001e05a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e05c](0x1e05c.c) | `FUN_0001e05c` | 功能未能确认；检查条件 param\_1\[0x6c\] != 0。 | 待确认 | — |
| [0x1e0ac](0x1e0ac.c) | `FUN_0001e0ac` | 功能未能确认；函数体调用了 FUN\_00020ae4。 | 待确认 | — |
| [0x1e0e0](0x1e0e0.c) | `FUN_0001e0e0` | 功能未能确认；函数体调用了 FUN\_00020ae4。 | 待确认 | — |
| [0x1e114](0x1e114.c) | `FUN_0001e114` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e116](0x1e116.c) | `FUN_0001e116` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e118](0x1e118.c) | `FUN_0001e118` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e11a](0x1e11a.c) | `FUN_0001e11a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e11c](0x1e11c.c) | `FUN_0001e11c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e11e](0x1e11e.c) | `FUN_0001e11e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e120](0x1e120.c) | `FUN_0001e120` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e122](0x1e122.c) | `FUN_0001e122` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e124](0x1e124.c) | `FUN_0001e124` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e132](0x1e132.c) | `FUN_0001e132` | 功能未能确认；函数体调用了 FUN\_00024f7a、FUN\_000204c8。 | 待确认 | — |
| [0x1e164](0x1e164.c) | `FUN_0001e164` | 功能未能确认；检查条件 param\_1\[0x16\] == 0。 | 待确认 | — |
| [0x1e1be](0x1e1be.c) | `FUN_0001e1be` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1c2](0x1e1c2.c) | `FUN_0001e1c2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1c6](0x1e1c6.c) | `FUN_0001e1c6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1c8](0x1e1c8.c) | `FUN_0001e1c8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1ca](0x1e1ca.c) | `FUN_0001e1ca` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1cc](0x1e1cc.c) | `FUN_0001e1cc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1ce](0x1e1ce.c) | `FUN_0001e1ce` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1d0](0x1e1d0.c) | `FUN_0001e1d0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1d2](0x1e1d2.c) | `FUN_0001e1d2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1d4](0x1e1d4.c) | `FUN_0001e1d4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1e2](0x1e1e2.c) | `FUN_0001e1e2` | 功能未能确认；检查条件 param\_2\[0x11\] == 2。 | 待确认 | — |
| [0x1e2b4](0x1e2b4.c) | `FUN_0001e2b4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e2b6](0x1e2b6.c) | `FUN_0001e2b6` | 将调用转交给 FUN\_00020ae4。 | 已注释 | — |
| [0x1e2e0](0x1e2e0.c) | `FUN_0001e2e0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001e320） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x1e330](0x1e330.c) | `FUN_0001e330` | 功能未能确认。 | 待确认 | — |
| [0x1e342](0x1e342.c) | `FUN_0001e342` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x1e3e4](0x1e3e4.c) | `FUN_0001e3e4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e3e8](0x1e3e8.c) | `FUN_0001e3e8` | 功能未能确认。 | 待确认 | — |
| [0x1e408](0x1e408.c) | `FUN_0001e408` | 功能未能确认。 | 待确认 | — |
| [0x1e40e](0x1e40e.c) | `FUN_0001e40e` | 功能未能确认。 | 待确认 | — |
| [0x1e42c](0x1e42c.c) | `FUN_0001e42c` | 功能未能确认。 | 待确认 | — |
| [0x1e43c](0x1e43c.c) | `FUN_0001e43c` | 功能未能确认；可见将 param\_3 写入 pbVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x1e480](0x1e480.c) | `FUN_0001e480` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1e4d8](0x1e4d8.c) | `FUN_0001e4d8` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x1e4f0](0x1e4f0.c) | `FUN_0001e4f0` | 功能未能确认；函数体调用了 FUN\_0001e4d8、FUN\_000252ba。 | 待确认 | — |
| [0x1e5ee](0x1e5ee.c) | `FUN_0001e5ee` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x1e760](0x1e760.c) | `FUN_0001e760` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1e7b0](0x1e7b0.c) | `FUN_0001e7b0` | 功能未能确认。 | 待确认 | — |
| [0x1e7f4](0x1e7f4.c) | `FUN_0001e7f4` | 功能未能确认；函数体调用了 FUN\_0001e114、FUN\_0001e116。 | 待确认 | — |
| [0x1e872](0x1e872.c) | `FUN_0001e872` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x198 处的操作。 | 待确认 | — |
| [0x1e894](0x1e894.c) | `FUN_0001e894` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1e97c](0x1e97c.c) | `FUN_0001e97c` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_0001e480。 | 待确认 | — |
| [0x1e9dc](0x1e9dc.c) | `FUN_0001e9dc` | 功能未能确认。 | 待确认 | — |
| [0x1e9f0](0x1e9f0.c) | `FUN_0001e9f0` | 功能未能确认；函数体调用了 FUN\_0001e480、FUN\_0001e5ee。 | 待确认 | — |
| [0x1ea38](0x1ea38.c) | `thunk_FUN_0001e9f0` | 功能未能确认；函数体调用了 FUN\_0001e480、FUN\_0001e5ee。 | 待确认 | — |
| [0x1ea3c](0x1ea3c.c) | `FUN_0001ea3c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1ea70](0x1ea70.c) | `FUN_0001ea70` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1eaba](0x1eaba.c) | `FUN_0001eaba` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1eb0a](0x1eb0a.c) | `FUN_0001eb0a` | 功能未能确认。 | 待确认 | — |
| [0x1eb26](0x1eb26.c) | `FUN_0001eb26` | 功能未能确认。 | 待确认 | — |
| [0x1eb52](0x1eb52.c) | `FUN_0001eb52` | 将调用转交给 FUN\_000c45b4。 | 已注释 | — |
| [0x1eb5e](0x1eb5e.c) | `FUN_0001eb5e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x26 处的操作。 | 待确认 | — |
| [0x1eb94](0x1eb94.c) | `FUN_0001eb94` | 将调用转交给 FUN\_000c45d8。 | 已注释 | — |
| [0x1eba0](0x1eba0.c) | `FUN_0001eba0` | 功能未能确认；函数体调用了 FUN\_0001e408。 | 待确认 | — |
| [0x1ebde](0x1ebde.c) | `FUN_0001ebde` | 功能未能确认；函数体调用了 FUN\_0001e408。 | 待确认 | — |
| [0x1ec26](0x1ec26.c) | `FUN_0001ec26` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1ec96](0x1ec96.c) | `FUN_0001ec96` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1ed90](0x1ed90.c) | `FUN_0001ed90` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1f550](0x1f550.c) | `FUN_0001f550` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1f5c2](0x1f5c2.c) | `FUN_0001f5c2` | 功能未能确认；函数体调用了 FUN\_0001eb52。 | 待确认 | — |
| [0x1f616](0x1f616.c) | `FUN_0001f616` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x1f690](0x1f690.c) | `FUN_0001f690` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x1f6a8](0x1f6a8.c) | `FUN_0001f6a8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1f736](0x1f736.c) | `FUN_0001f736` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1f790](0x1f790.c) | `FUN_0001f790` | 功能未能确认；可见返回表达式 param\_1 - 0x57。 | 待确认 | — |
| [0x1f7bc](0x1f7bc.c) | `FUN_0001f7bc` | 功能未能确认；函数体调用了 FUN\_0001f790。 | 待确认 | — |
| [0x1f7e0](0x1f7e0.c) | `FUN_0001f7e0` | 功能未能确认；函数体调用了 FUN\_0001f7bc。 | 待确认 | — |
| [0x1f814](0x1f814.c) | `FUN_0001f814` | 功能未能确认；函数体调用了 FUN\_0001f7e0。 | 待确认 | — |
| [0x1f824](0x1f824.c) | `FUN_0001f824` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x1f8a6](0x1f8a6.c) | `FUN_0001f8a6` | 功能未能确认；函数体调用了 FUN\_0001f790。 | 待确认 | — |
| [0x1f8f2](0x1f8f2.c) | `FUN_0001f8f2` | 功能未能确认；函数体调用了 FUN\_0001f7bc。 | 待确认 | — |
| [0x1f91a](0x1f91a.c) | `FUN_0001f91a` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1f9a4](0x1f9a4.c) | `FUN_0001f9a4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1f9bc](0x1f9bc.c) | `FUN_0001f9bc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1f9e4](0x1f9e4.c) | `FUN_0001f9e4` | 功能未能确认；函数体调用了 FUN\_00024f7a。 | 待确认 | — |
| [0x1fa14](0x1fa14.c) | `FUN_0001fa14` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x1fa40](0x1fa40.c) | `FUN_0001fa40` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1faa0](0x1faa0.c) | `FUN_0001faa0` | 将调用转交给 FUN\_0001f736，不传入参数。 | 已注释 | — |
| [0x1faae](0x1faae.c) | `FUN_0001faae` | 将调用转交给 FUN\_0001f736，不传入参数。 | 已注释 | — |
| [0x1fabc](0x1fabc.c) | `FUN_0001fabc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1fb68](0x1fb68.c) | `FUN_0001fb68` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x1fc60](0x1fc60.c) | `FUN_0001fc60` | 功能未能确认；可见将 0 写入 DAT\_001723c9 的操作。 | 待确认 | — |
| [0x1fc80](0x1fc80.c) | `FUN_0001fc80` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1fc82](0x1fc82.c) | `FUN_0001fc82` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fc9a](0x1fc9a.c) | `FUN_0001fc9a` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fcb4](0x1fcb4.c) | `FUN_0001fcb4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fcca](0x1fcca.c) | `FUN_0001fcca` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1fd2a](0x1fd2a.c) | `FUN_0001fd2a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1fd50](0x1fd50.c) | `FUN_0001fd50` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 待确认 | — |
| [0x1fe04](0x1fe04.c) | `FUN_0001fe04` | 功能未能确认；可见对 realloc、atoi 的调用。 | 待确认 | — |
| [0x1fe98](0x1fe98.c) | `FUN_0001fe98` | 功能未能确认。 | 待确认 | — |
| [0x1fec4](0x1fec4.c) | `FUN_0001fec4` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1ff6c](0x1ff6c.c) | `FUN_0001ff6c` | 功能未能确认。 | 待确认 | — |
| [0x1ff7e](0x1ff7e.c) | `FUN_0001ff7e` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x1ffde](0x1ffde.c) | `FUN_0001ffde` | 功能未能确认；可见对 qsort 的调用。 | 待确认 | — |
| [0x20020](0x20020.c) | `FUN_00020020` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x20060](0x20060.c) | `FUN_00020060` | 功能未能确认；函数体调用了 FUN\_000250fc。 | 待确认 | — |
| [0x20084](0x20084.c) | `FUN_00020084` | 功能未能确认；函数体调用了 FUN\_000250fc。 | 待确认 | — |
| [0x200aa](0x200aa.c) | `FUN_000200aa` | 功能未能确认；可见查找字符串中的字符的操作。 | 待确认 | — |
| [0x200fc](0x200fc.c) | `FUN_000200fc` | 功能未能确认；函数体调用了 FUN\_000200aa。 | 待确认 | — |
| [0x20116](0x20116.c) | `FUN_00020116` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x20178](0x20178.c) | `FUN_00020178` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x201d2](0x201d2.c) | `FUN_000201d2` | 返回表达式 param\_1 - 1U &lt; 0x1f 的值。 | 已注释 | — |
| [0x201de](0x201de.c) | `FUN_000201de` | 功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。 | 待确认 | — |
| [0x2024c](0x2024c.c) | `FUN_0002024c` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x2026a](0x2026a.c) | `FUN_0002026a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2028a](0x2028a.c) | `FUN_0002028a` | 功能未能确认；可见查找子串、计算字符串长度的操作。 | 待确认 | — |
| [0x202ce](0x202ce.c) | `FUN_000202ce` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_001718e8 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000202d6） .text Thumb，入口 ldr r3, \[pc, #8\]。核对间接跳转目标及返回寄存器 |
| [0x202dc](0x202dc.c) | `FUN_000202dc` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x202fa](0x202fa.c) | `FUN_000202fa` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x20310](0x20310.c) | `FUN_00020310` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2033c](0x2033c.c) | `FUN_0002033c` | 功能未能确认；可见对 fgets、strchr 的调用。 | 待确认 | — |
| [0x20458](0x20458.c) | `FUN_00020458` | 功能未能确认；可见对 fprintf、printf 的调用。 | 待确认 | — |
| [0x20498](0x20498.c) | `FUN_00020498` | 功能未能确认；可见对 openlog 的调用。 | 待确认 | — |
| [0x204b8](0x204b8.c) | `FUN_000204b8` | 功能未能确认；可见对 closelog 的调用。 | 待确认 | — |
| [0x204c8](0x204c8.c) | `FUN_000204c8` | 功能未能确认；可见对 vsyslog、vfprintf 的调用。 | 待确认 | — |
| [0x2053c](0x2053c.c) | `FUN_0002053c` | 功能未能确认；可见对 snprintf、syslog 的调用。 | 待确认 | — |
| [0x206ac](0x206ac.c) | `FUN_000206ac` | 功能未能确认；可见对 fputs、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x20888](0x20888.c) | `FUN_00020888` | 功能未能确认；函数体调用了 FUN\_0002053c。 | 待确认 | — |
| [0x208a8](0x208a8.c) | `FUN_000208a8` | 功能未能确认；函数体调用了 FUN\_0002053c。 | 待确认 | — |
| [0x208cc](0x208cc.c) | `FUN_000208cc` | 功能未能确认；函数体调用了 FUN\_000206ac。 | 待确认 | — |
| [0x208e8](0x208e8.c) | `FUN_000208e8` | 功能未能确认；函数体调用了 FUN\_000206ac。 | 待确认 | — |
| [0x20908](0x20908.c) | `FUN_00020908` | 功能未能确认；可见对 strcmp、strdup 的调用。 | 待确认 | — |
| [0x209b4](0x209b4.c) | `FUN_000209b4` | 功能未能确认；可见关闭文件流的操作。 | 待确认 | — |
| [0x209d4](0x209d4.c) | `FUN_000209d4` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x20a08](0x20a08.c) | `FUN_00020a08` | 将调用转交给 setvbuf。 | 已注释 | — |
| [0x20a1c](0x20a1c.c) | `FUN_00020a1c` | 将 param\_1 写入 DAT\_00172460。 | 已注释 | — |
| [0x20a28](0x20a28.c) | `FUN_00020a28` | 将 param\_1 写入 DAT\_00172464。 | 已注释 | — |
| [0x20a34](0x20a34.c) | `FUN_00020a34` | 功能未能确认；检查函数指针 DAT\_00172460 是否为空。 | 待确认 | — |
| [0x20ae4](0x20ae4.c) | `FUN_00020ae4` | 功能未能确认；检查函数指针 DAT\_00172460 是否为空。 | 待确认 | — |
| [0x20b58](0x20b58.c) | `FUN_00020b58` | 功能未能确认；检查函数指针 DAT\_00172460 是否为空。 | 待确认 | — |
| [0x20bdc](0x20bdc.c) | `FUN_00020bdc` | 功能未能确认；检查函数指针 DAT\_00172460 是否为空。 | 待确认 | — |
| [0x20c50](0x20c50.c) | `FUN_00020c50` | 功能未能确认；检查函数指针 DAT\_00172460 是否为空。 | 待确认 | — |
| [0x20d64](0x20d64.c) | `FUN_00020d64` | 功能未能确认；检查函数指针 DAT\_00172468 是否为空。 | 待确认 | — |
| [0x20e08](0x20e08.c) | `FUN_00020e08` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 待确认 | — |
| [0x20e20](0x20e20.c) | `FUN_00020e20` | 功能未能确认；可见对 strcasecmp 的调用。 | 待确认 | — |
| [0x20e90](0x20e90.c) | `FUN_00020e90` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x20ea6](0x20ea6.c) | `FUN_00020ea6` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x20f22](0x20f22.c) | `FUN_00020f22` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x20f40](0x20f40.c) | `FUN_00020f40` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x20f5e](0x20f5e.c) | `FUN_00020f5e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x20f7a](0x20f7a.c) | `FUN_00020f7a` | 功能未能确认；可见对 abort 的调用。 | 待确认 | — |
| [0x20fa8](0x20fa8.c) | `FUN_00020fa8` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x20fc0](0x20fc0.c) | `FUN_00020fc0` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_00020fa8。 | 待确认 | — |
| [0x20fdc](0x20fdc.c) | `FUN_00020fdc` | 功能未能确认；函数体调用了 FUN\_00020fa8。 | 待确认 | — |
| [0x20fe8](0x20fe8.c) | `FUN_00020fe8` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_00020fa8。 | 待确认 | — |
| [0x21006](0x21006.c) | `FUN_00021006` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x21044](0x21044.c) | `FUN_00021044` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x21080](0x21080.c) | `FUN_00021080` | 功能未能确认；可见对 vsnprintf、abort 的调用。 | 待确认 | — |
| [0x210d0](0x210d0.c) | `FUN_000210d0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x21110](0x21110.c) | `FUN_00021110` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x2112a](0x2112a.c) | `<EXTERNAL>::free` | 将调用转发给外部函数 free，用于释放堆内存。 | 已注释 | — |
| [0x2112e](0x2112e.c) | `FUN_0002112e` | 功能未能确认。 | 待确认 | — |
| [0x2114a](0x2114a.c) | `FUN_0002114a` | 功能未能确认。 | 待确认 | — |
| [0x21166](0x21166.c) | `FUN_00021166` | 功能未能确认。 | 待确认 | — |
| [0x21184](0x21184.c) | `FUN_00021184` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x211c4](0x211c4.c) | `FUN_000211c4` | 功能未能确认；可见对 inet\_ntoa 的调用。 | 待确认 | — |
| [0x211f6](0x211f6.c) | `FUN_000211f6` | 功能未能确认；可见对 inet\_aton 的调用。 | 待确认 | — |
| [0x21210](0x21210.c) | `FUN_00021210` | 功能未能确认。 | 待确认 | — |
| [0x21238](0x21238.c) | `FUN_00021238` | 功能未能确认。 | 待确认 | — |
| [0x212ac](0x212ac.c) | `FUN_000212ac` | 功能未能确认；检查 local\_34 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x21398](0x21398.c) | `FUN_00021398` | 功能未能确认；检查 local\_2c 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x21528](0x21528.c) | `FUN_00021528` | 功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x21768](0x21768.c) | `FUN_00021768` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x21874](0x21874.c) | `FUN_00021874` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_00021528。 | 待确认 | — |
| [0x218c0](0x218c0.c) | `FUN_000218c0` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x218ce](0x218ce.c) | `FUN_000218ce` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x21904](0x21904.c) | `FUN_00021904` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x21918](0x21918.c) | `FUN_00021918` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x21a34](0x21a34.c) | `FUN_00021a34` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x21a50](0x21a50.c) | `FUN_00021a50` | 功能未能确认；检查条件 param\_6 != 0。 | 待确认 | — |
| [0x21aaa](0x21aaa.c) | `FUN_00021aaa` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020e90。 | 待确认 | — |
| [0x21bd8](0x21bd8.c) | `FUN_00021bd8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xe28 处的操作。 | 待确认 | — |
| [0x21c84](0x21c84.c) | `FUN_00021c84` | 功能未能确认；可见将 param\_6 写入 param\_1 偏移 0xe2c 处的操作。 | 待确认 | — |
| [0x21edc](0x21edc.c) | `FUN_00021edc` | 功能未能确认；函数体调用了 FUN\_000c45b4、FUN\_000c3c38。 | 待确认 | — |
| [0x21fac](0x21fac.c) | `FUN_00021fac` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x22230](0x22230.c) | `FUN_00022230` | 功能未能确认；可见将 0xff 写入 puVar5 偏移 2 处的操作。 | 待确认 | — |
| [0x22338](0x22338.c) | `FUN_00022338` | 调用 free 释放堆内存；调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2236c](0x2236c.c) | `FUN_0002236c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xe30 处的操作。 | 待确认 | — |
| [0x223ac](0x223ac.c) | `FUN_000223ac` | 功能未能确认；函数体调用了 FUN\_00021a50、FUN\_000204c8。 | 待确认 | — |
| [0x2245c](0x2245c.c) | `FUN_0002245c` | 功能未能确认；可见对 memcpy、random 的调用。 | 待确认 | — |
| [0x22b8c](0x22b8c.c) | `FUN_00022b8c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x22db8](0x22db8.c) | `FUN_00022db8` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x22dc6](0x22dc6.c) | `FUN_00022dc6` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x22dd8](0x22dd8.c) | `FUN_00022dd8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0x22e08](0x22e08.c) | `FUN_00022e08` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x22e16](0x22e16.c) | `FUN_00022e16` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x22e32](0x22e32.c) | `FUN_00022e32` | 功能未能确认；可见对 snprintf、memcpy 的调用。 | 待确认 | — |
| [0x232c0](0x232c0.c) | `FUN_000232c0` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x233b0](0x233b0.c) | `FUN_000233b0` | 功能未能确认；函数体调用了 FUN\_00022db8、FUN\_00020f7a。 | 待确认 | — |
| [0x2344a](0x2344a.c) | `FUN_0002344a` | 功能未能确认；函数体调用了 FUN\_0001f690、FUN\_00020e90。 | 待确认 | — |
| [0x23528](0x23528.c) | `FUN_00023528` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x23560](0x23560.c) | `FUN_00023560` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x23596](0x23596.c) | `FUN_00023596` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x10c4 处的操作。 | 待确认 | — |
| [0x23930](0x23930.c) | `FUN_00023930` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0x23998](0x23998.c) | `FUN_00023998` | 功能未能确认；函数体调用了 FUN\_000c45d8、FUN\_000c45b4。 | 待确认 | — |
| [0x23a14](0x23a14.c) | `FUN_00023a14` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_000c4604。 | 待确认 | — |
| [0x23aa4](0x23aa4.c) | `FUN_00023aa4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10c4 处的操作。 | 待确认 | — |
| [0x23bf8](0x23bf8.c) | `FUN_00023bf8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10b8 处的操作。 | 待确认 | — |
| [0x23c44](0x23c44.c) | `FUN_00023c44` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10c5 处的操作。 | 待确认 | — |
| [0x23ca4](0x23ca4.c) | `FUN_00023ca4` | 功能未能确认；根据 \*pbVar12 分派处理分支。 | 待确认 | — |
| [0x23ed8](0x23ed8.c) | `FUN_00023ed8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10c5 处的操作。 | 待确认 | — |
| [0x2400c](0x2400c.c) | `FUN_0002400c` | 功能未能确认；检查条件 param\_3 &lt; 0xfa。 | 待确认 | — |
| [0x2414c](0x2414c.c) | `FUN_0002414c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x24180](0x24180.c) | `FUN_00024180` | 功能未能确认；检查条件 param\_4 == 1。 | 待确认 | — |
| [0x241fc](0x241fc.c) | `FUN_000241fc` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xde4 处的操作。 | 待确认 | — |
| [0x24290](0x24290.c) | `FUN_00024290` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xe14 处的操作。 | 待确认 | — |
| [0x242d0](0x242d0.c) | `FUN_000242d0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00024290。 | 待确认 | — |
| [0x242f8](0x242f8.c) | `FUN_000242f8` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x24306](0x24306.c) | `FUN_00024306` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x24428](0x24428.c) | `FUN_00024428` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x24458](0x24458.c) | `FUN_00024458` | 功能未能确认；函数体调用了 FUN\_000c3126、FUN\_000252ba。 | 待确认 | — |
| [0x244ec](0x244ec.c) | `FUN_000244ec` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000204c8。 | 待确认 | — |
| [0x245bc](0x245bc.c) | `FUN_000245bc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xde4 处的操作。 | 待确认 | — |
| [0x24658](0x24658.c) | `FUN_00024658` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xde0 处的操作。 | 待确认 | — |
| [0x246b8](0x246b8.c) | `FUN_000246b8` | 功能未能确认；函数体调用了 FUN\_0002414c、FUN\_000241fc。 | 待确认 | — |
| [0x2473c](0x2473c.c) | `FUN_0002473c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x24a1c](0x24a1c.c) | `FUN_00024a1c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x24cec](0x24cec.c) | `FUN_00024cec` | 功能未能确认；函数体调用了 FUN\_0001fa14。 | 待确认 | — |
| [0x24e10](0x24e10.c) | `FUN_00024e10` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xe1c 处的操作。 | 待确认 | — |
| [0x24e3c](0x24e3c.c) | `FUN_00024e3c` | 功能未能确认；检查 uVar3 与掩码 0xff 按位与的结果是否为零。 | 待确认 | — |
| [0x24f1c](0x24f1c.c) | `FUN_00024f1c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00024306。 | 待确认 | — |
| [0x24f60](0x24f60.c) | `FUN_00024f60` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x24f7a](0x24f7a.c) | `FUN_00024f7a` | 功能未能确认；可见对 gettimeofday 的调用。 | 待确认 | — |
| [0x24f92](0x24f92.c) | `FUN_00024f92` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x24fe4](0x24fe4.c) | `FUN_00024fe4` | 功能未能确认；可见对 mktime、localtime 的调用。 | 待确认 | — |
| [0x25068](0x25068.c) | `FUN_00025068` | 功能未能确认；可见对 gmtime 的调用。 | 待确认 | — |
| [0x250a0](0x250a0.c) | `FUN_000250a0` | 功能未能确认；可见对 daemon、fopen 的调用。 | 待确认 | — |
| [0x250f4](0x250f4.c) | `FUN_000250f4` | 功能未能确认；可见对 unlink 的调用。 | 待确认 | — |
| [0x250fc](0x250fc.c) | `FUN_000250fc` | 功能未能确认；可见打开文件流、从文件流读取数据的操作。 | 待确认 | — |
| [0x25144](0x25144.c) | `<EXTERNAL>::random` | 将调用转发给外部函数 random。 | 已注释 | — |
| [0x25148](0x25148.c) | `FUN_00025148` | 功能未能确认；可见对 strdup、getcwd 的调用。 | 待确认 | — |
| [0x251ec](0x251ec.c) | `FUN_000251ec` | 功能未能确认；可见对 srandom 的调用。 | 待确认 | — |
| [0x25208](0x25208.c) | `FUN_00025208` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x25212](0x25212.c) | `FUN_00025212` | 功能未能确认；可见对 fopen、fseek 的调用。 | 待确认 | — |
| [0x2529c](0x2529c.c) | `FUN_0002529c` | 功能未能确认；可见对 fflush、fileno 的调用。 | 待确认 | — |
| [0x252ba](0x252ba.c) | `FUN_000252ba` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x252c2](0x252c2.c) | `FUN_000252c2` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x252fa](0x252fa.c) | `FUN_000252fa` | 功能未能确认。 | 待确认 | — |
| [0x25314](0x25314.c) | `FUN_00025314` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x25332](0x25332.c) | `FUN_00025332` | 功能未能确认；可见对 fork、perror 的调用。 | 待确认 | — |
| [0x253e8](0x253e8.c) | `FUN_000253e8` | 功能未能确认。 | 待确认 | — |
| [0x25408](0x25408.c) | `FUN_00025408` | 功能未能确认。 | 待确认 | — |
| [0x2542e](0x2542e.c) | `FUN_0002542e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x25482](0x25482.c) | `FUN_00025482` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x254f8](0x254f8.c) | `FUN_000254f8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x25554](0x25554.c) | `FUN_00025554` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x25594](0x25594.c) | `FUN_00025594` | 功能未能确认；可见对 alarm 的调用。 | 待确认 | — |
| [0x255d4](0x255d4.c) | `FUN_000255d4` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x255f4](0x255f4.c) | `FUN_000255f4` | 直接返回常量 0。 | 已注释 | — |
| [0x255f8](0x255f8.c) | `FUN_000255f8` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x25670](0x25670.c) | `FUN_00025670` | 将调用转交给 FUN\_000255f8。 | 已注释 | — |
| [0x25684](0x25684.c) | `FUN_00025684` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x256e0](0x256e0.c) | `FUN_000256e0` | 将调用转交给 FUN\_00025684。 | 已注释 | — |
| [0x256e6](0x256e6.c) | `FUN_000256e6` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x257a0](0x257a0.c) | `FUN_000257a0` | 功能未能确认；函数体调用了 FUN\_00025482。 | 待确认 | — |
| [0x257ec](0x257ec.c) | `FUN_000257ec` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_000253e8。 | 待确认 | — |
| [0x25858](0x25858.c) | `FUN_00025858` | 功能未能确认。 | 待确认 | — |
| [0x25888](0x25888.c) | `FUN_00025888` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_00025408。 | 待确认 | — |
| [0x25908](0x25908.c) | `FUN_00025908` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_00025408。 | 待确认 | — |
| [0x25988](0x25988.c) | `FUN_00025988` | 功能未能确认；可见对 realloc、signal 的调用。 | 待确认 | — |
| [0x259d8](0x259d8.c) | `FUN_000259d8` | 功能未能确认；函数体调用了 FUN\_00025988。 | 待确认 | — |
| [0x259fa](0x259fa.c) | `FUN_000259fa` | 将调用转交给 FUN\_00025988。 | 已注释 | — |
| [0x25a04](0x25a04.c) | `FUN_00025a04` | 功能未能确认；可见对 select、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x25bcc](0x25bcc.c) | `FUN_00025bcc` | 将 1 写入 DAT\_001724bc。 | 已注释 | — |
| [0x25bd8](0x25bd8.c) | `FUN_00025bd8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x25c68](0x25c68.c) | `FUN_00025c68` | 返回表达式 DAT\_001724b8 != 0 \|\| DAT\_001724bc != 0 的值。 | 已注释 | — |
| [0x25c7c](0x25c7c.c) | `FUN_00025c7c` | 功能未能确认；可见对 select 的调用。 | 待确认 | — |
| [0x25cc0](0x25cc0.c) | `FUN_00025cc0` | 功能未能确认。 | 待确认 | — |
| [0x25cc6](0x25cc6.c) | `FUN_00025cc6` | 功能未能确认；可见对 fprintf 的调用。 | 待确认 | — |
| [0x25cdc](0x25cdc.c) | `FUN_00025cdc` | 功能未能确认；可见对 fprintf 的调用。 | 待确认 | — |
| [0x25d08](0x25d08.c) | `FUN_00025d08` | 功能未能确认；可见对 fputc 的调用。 | 待确认 | — |
| [0x25d50](0x25d50.c) | `FUN_00025d50` | 功能未能确认；可见对 fopen、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x262c0](0x262c0.c) | `FUN_000262c0` | 功能未能确认；可见对 strlen、snprintf 的调用。 | 待确认 | — |
| [0x28064](0x28064.c) | `FUN_00028064` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000467dc。 | 待确认 | — |
| [0x28124](0x28124.c) | `FUN_00028124` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0004571a。 | 待确认 | — |
| [0x2822c](0x2822c.c) | `FUN_0002822c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x28380](0x28380.c) | `FUN_00028380` | 功能未能确认；检查条件 param\_3 &lt; 5。 | 待确认 | — |
| [0x283bc](0x283bc.c) | `FUN_000283bc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2875c](0x2875c.c) | `FUN_0002875c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x287cc](0x287cc.c) | `FUN_000287cc` | 返回表达式 param\_1 + 0x5cc 的值。 | 已注释 | — |
| [0x287d2](0x287d2.c) | `FUN_000287d2` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x28b42](0x28b42.c) | `FUN_00028b42` | 功能未能确认。 | 待确认 | — |
| [0x28b60](0x28b60.c) | `FUN_00028b60` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x28b70](0x28b70.c) | `FUN_00028b70` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x29354](0x29354.c) | `FUN_00029354` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x60c 处的操作。 | 待确认 | — |
| [0x293f4](0x293f4.c) | `FUN_000293f4` | 功能未能确认。 | 待确认 | — |
| [0x293fe](0x293fe.c) | `FUN_000293fe` | 功能未能确认。 | 待确认 | — |
| [0x2941a](0x2941a.c) | `FUN_0002941a` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x2945c](0x2945c.c) | `FUN_0002945c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x294f0](0x294f0.c) | `FUN_000294f0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2955a](0x2955a.c) | `FUN_0002955a` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x295a4](0x295a4.c) | `FUN_000295a4` | 功能未能确认；可见对 BN\_new、BN\_is\_zero 的调用。 | 待确认 | — |
| [0x29c00](0x29c00.c) | `FUN_00029c00` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x29c7c](0x29c7c.c) | `FUN_00029c7c` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x29c8e](0x29c8e.c) | `FUN_00029c8e` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x29c9c](0x29c9c.c) | `FUN_00029c9c` | 功能未能确认；函数体调用了 FUN\_000293f4。 | 待确认 | — |
| [0x29cc8](0x29cc8.c) | `FUN_00029cc8` | 功能未能确认；函数体调用了 FUN\_000b13c6、FUN\_0002941a。 | 待确认 | — |
| [0x29d58](0x29d58.c) | `FUN_00029d58` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x29dc2](0x29dc2.c) | `FUN_00029dc2` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x29e24](0x29e24.c) | `FUN_00029e24` | 功能未能确认；可见对 BN\_new、BN\_is\_zero 的调用。 | 待确认 | — |
| [0x2a188](0x2a188.c) | `FUN_0002a188` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x2a1a0](0x2a1a0.c) | `FUN_0002a1a0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2a1b4](0x2a1b4.c) | `FUN_0002a1b4` | 功能未能确认；函数体调用了 FUN\_0002a188。 | 待确认 | — |
| [0x2a1c0](0x2a1c0.c) | `FUN_0002a1c0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2a560](0x2a560.c) | `FUN_0002a560` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2a5f4](0x2a5f4.c) | `FUN_0002a5f4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x2a61e](0x2a61e.c) | `FUN_0002a61e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2a6f0](0x2a6f0.c) | `FUN_0002a6f0` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2a702](0x2a702.c) | `FUN_0002a702` | 功能未能确认；检查条件 param\_1 &lt; 0x101。 | 待确认 | — |
| [0x2a718](0x2a718.c) | `FUN_0002a718` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x2a8c8](0x2a8c8.c) | `FUN_0002a8c8` | 功能未能确认；可见对 memcmp、BN\_new 的调用。 | 待确认 | — |
| [0x2aa70](0x2aa70.c) | `FUN_0002aa70` | 功能未能确认；可见对 memcmp、BN\_new 的调用。 | 待确认 | — |
| [0x2abe0](0x2abe0.c) | `FUN_0002abe0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x2ac0a](0x2ac0a.c) | `FUN_0002ac0a` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000252ba。 | 待确认 | — |
| [0x2ae88](0x2ae88.c) | `FUN_0002ae88` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x2aef0](0x2aef0.c) | `FUN_0002aef0` | 功能未能确认；可见对 memcmp、BN\_new 的调用。 | 待确认 | — |
| [0x2afec](0x2afec.c) | `FUN_0002afec` | 功能未能确认；可见对 BN\_new、BN\_is\_one 的调用。 | 待确认 | — |
| [0x2b366](0x2b366.c) | `FUN_0002b366` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2b520](0x2b520.c) | `FUN_0002b520` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2b5ac](0x2b5ac.c) | `FUN_0002b5ac` | 功能未能确认；可见对 BN\_cmp、BN\_is\_zero 的调用。 | 待确认 | — |
| [0x2ba8c](0x2ba8c.c) | `FUN_0002ba8c` | 功能未能确认；函数体调用了 FUN\_00020f7a、FUN\_00029c7c。 | 待确认 | — |
| [0x2bb22](0x2bb22.c) | `FUN_0002bb22` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00029d58。 | 待确认 | — |
| [0x2bbf4](0x2bbf4.c) | `FUN_0002bbf4` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2bc0c](0x2bc0c.c) | `FUN_0002bc0c` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x2bc1a](0x2bc1a.c) | `FUN_0002bc1a` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x2bc2c](0x2bc2c.c) | `FUN_0002bc2c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x2bc58](0x2bc58.c) | `FUN_0002bc58` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2bc66](0x2bc66.c) | `FUN_0002bc66` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2bc8e](0x2bc8e.c) | `FUN_0002bc8e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2bcaa](0x2bcaa.c) | `FUN_0002bcaa` | 将调用转交给 FUN\_0002bc8e。 | 已注释 | — |
| [0x2bcb0](0x2bcb0.c) | `FUN_0002bcb0` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2bcc8](0x2bcc8.c) | `FUN_0002bcc8` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000c85d4。 | 待确认 | — |
| [0x2bd74](0x2bd74.c) | `FUN_0002bd74` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2bdcc](0x2bdcc.c) | `FUN_0002bdcc` | 功能未能确认；函数体调用了 FUN\_000b2244、FUN\_00020f40。 | 待确认 | — |
| [0x2bde4](0x2bde4.c) | `FUN_0002bde4` | 功能未能确认；函数体调用了 FUN\_000b22ac、FUN\_00020f40。 | 待确认 | — |
| [0x2be12](0x2be12.c) | `FUN_0002be12` | 功能未能确认；函数体调用了 FUN\_000b2314、FUN\_000b07ba。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2be7c](0x2be7c.c) | `FUN_0002be7c` | 将调用转交给 FUN\_00020a34。 | 已注释 | — |
| [0x2be8c](0x2be8c.c) | `FUN_0002be8c` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_0002bc0c。 | 待确认 | — |
| [0x2beda](0x2beda.c) | `FUN_0002beda` | 功能未能确认。 | 待确认 | — |
| [0x2bf12](0x2bf12.c) | `FUN_0002bf12` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x2bf9c](0x2bf9c.c) | `FUN_0002bf9c` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x2bfd6](0x2bfd6.c) | `FUN_0002bfd6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2c048](0x2c048.c) | `FUN_0002c048` | 功能未能确认；可见对 atoi 的调用。 | 待确认 | — |
| [0x2c138](0x2c138.c) | `FUN_0002c138` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2c184](0x2c184.c) | `FUN_0002c184` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x2c1f4](0x2c1f4.c) | `FUN_0002c1f4` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x2c238](0x2c238.c) | `FUN_0002c238` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x2c3c0](0x2c3c0.c) | `FUN_0002c3c0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0002bc1a。 | 待确认 | — |
| [0x2c3f0](0x2c3f0.c) | `FUN_0002c3f0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2c424](0x2c424.c) | `FUN_0002c424` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2c61c](0x2c61c.c) | `FUN_0002c61c` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2c708](0x2c708.c) | `FUN_0002c708` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x2c722](0x2c722.c) | `FUN_0002c722` | 功能未能确认；函数体调用了 FUN\_0002bc0c、FUN\_00020f7a。 | 待确认 | — |
| [0x2c774](0x2c774.c) | `FUN_0002c774` | 功能未能确认；函数体调用了 FUN\_0002bc1a、FUN\_0002bcaa。 | 待确认 | — |
| [0x2c78c](0x2c78c.c) | `FUN_0002c78c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2c918](0x2c918.c) | `FUN_0002c918` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2ca94](0x2ca94.c) | `FUN_0002ca94` | 功能未能确认；可见返回表达式 param\_1 == 4。 | 待确认 | — |
| [0x2caa8](0x2caa8.c) | `FUN_0002caa8` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2cb98](0x2cb98.c) | `FUN_0002cb98` | 返回表达式 param\_1 - 3U &lt; 4 的值。 | 已注释 | — |
| [0x2cba4](0x2cba4.c) | `FUN_0002cba4` | 返回表达式 param\_1 - 2U &lt; 3 的值。 | 已注释 | — |
| [0x2cbb0](0x2cbb0.c) | `FUN_0002cbb0` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0x2cbcc](0x2cbcc.c) | `FUN_0002cbcc` | 功能未能确认；函数体调用了 FUN\_0002ca94。 | 待确认 | — |
| [0x2cbfa](0x2cbfa.c) | `FUN_0002cbfa` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2cc20](0x2cc20.c) | `FUN_0002cc20` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x2cd10](0x2cd10.c) | `FUN_0002cd10` | 功能未能确认；可见对 strstr、strchr 的调用。 | 待确认 | — |
| [0x2cf3c](0x2cf3c.c) | `FUN_0002cf3c` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x2d0bc](0x2d0bc.c) | `FUN_0002d0bc` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x2d1e6](0x2d1e6.c) | `FUN_0002d1e6` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x2d298](0x2d298.c) | `FUN_0002d298` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x2d3d8](0x2d3d8.c) | `FUN_0002d3d8` | 功能未能确认；可见对 strlen、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x2d504](0x2d504.c) | `FUN_0002d504` | 功能未能确认；可见对 strlen、strchr 的调用。 | 待确认 | — |
| [0x2d82c](0x2d82c.c) | `FUN_0002d82c` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 待确认 | — |
| [0x2dd78](0x2dd78.c) | `FUN_0002dd78` | 功能未能确认。 | 待确认 | — |
| [0x2dd94](0x2dd94.c) | `FUN_0002dd94` | 功能未能确认。 | 待确认 | — |
| [0x2e19c](0x2e19c.c) | `FUN_0002e19c` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2e2b0](0x2e2b0.c) | `FUN_0002e2b0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2e5d4](0x2e5d4.c) | `FUN_0002e5d4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2e890](0x2e890.c) | `FUN_0002e890` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2ea34](0x2ea34.c) | `FUN_0002ea34` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_0002be8c。 | 待确认 | — |
| [0x2eb38](0x2eb38.c) | `FUN_0002eb38` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2ed9c](0x2ed9c.c) | `FUN_0002ed9c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2ee20](0x2ee20.c) | `FUN_0002ee20` | 功能未能确认；函数体调用了 FUN\_0002ed9c、FUN\_00020e90。 | 待确认 | — |
| [0x2ef60](0x2ef60.c) | `FUN_0002ef60` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x2ef90](0x2ef90.c) | `FUN_0002ef90` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2f00a](0x2f00a.c) | `FUN_0002f00a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x454 处的操作。 | 待确认 | — |
| [0x2f0bc](0x2f0bc.c) | `FUN_0002f0bc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x2f21c](0x2f21c.c) | `FUN_0002f21c` | 功能未能确认；可见查找字符串中的字符的操作。 | 待确认 | — |
| [0x2f288](0x2f288.c) | `FUN_0002f288` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x2f47c](0x2f47c.c) | `FUN_0002f47c` | 功能未能确认；可见返回表达式 uVar2 + 1。 | 待确认 | — |
| [0x2f496](0x2f496.c) | `FUN_0002f496` | 功能未能确认；可见复制指定字节数的内存、比较两个字符串的操作。 | 待确认 | — |
| [0x2f8fc](0x2f8fc.c) | `FUN_0002f8fc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2f92e](0x2f92e.c) | `FUN_0002f92e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2f960](0x2f960.c) | `FUN_0002f960` | 功能未能确认；可见查找子串、计算字符串长度的操作。 | 待确认 | — |
| [0x2fad8](0x2fad8.c) | `FUN_0002fad8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2faf2](0x2faf2.c) | `FUN_0002faf2` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x2fb24](0x2fb24.c) | `FUN_0002fb24` | 功能未能确认；函数体调用了 FUN\_0002fad8。 | 待确认 | — |
| [0x2fb30](0x2fb30.c) | `FUN_0002fb30` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2fbe0](0x2fbe0.c) | `FUN_0002fbe0` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x2fc18](0x2fc18.c) | `FUN_0002fc18` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2fc9c](0x2fc9c.c) | `FUN_0002fc9c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x2fcce](0x2fcce.c) | `FUN_0002fcce` | 功能未能确认；可见对 EVP\_PKEY\_free、snprintf 的调用。 | 待确认 | — |
| [0x2fe18](0x2fe18.c) | `FUN_0002fe18` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2ffa0](0x2ffa0.c) | `FUN_0002ffa0` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x2ffd0](0x2ffd0.c) | `FUN_0002ffd0` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2fffc](0x2fffc.c) | `FUN_0002fffc` | 功能未能确认；可见将 0 写入 param\_2 偏移 4 处的操作。 | 待确认 | — |
| [0x300a8](0x300a8.c) | `FUN_000300a8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x300d4](0x300d4.c) | `FUN_000300d4` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x30108](0x30108.c) | `FUN_00030108` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x30134](0x30134.c) | `FUN_00030134` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x30146](0x30146.c) | `FUN_00030146` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0002be8c。 | 待确认 | — |
| [0x3017c](0x3017c.c) | `FUN_0003017c` | 功能未能确认；函数体调用了 FUN\_0001faa0、FUN\_00020a34。 | 待确认 | — |
| [0x301cc](0x301cc.c) | `FUN_000301cc` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x301de](0x301de.c) | `FUN_000301de` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x30244](0x30244.c) | `FUN_00030244` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x3025c](0x3025c.c) | `FUN_0003025c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x30290](0x30290.c) | `FUN_00030290` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x302a4](0x302a4.c) | `FUN_000302a4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x304c0](0x304c0.c) | `FUN_000304c0` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x30644](0x30644.c) | `FUN_00030644` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000302a4。 | 待确认 | — |
| [0x306ac](0x306ac.c) | `FUN_000306ac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x30868](0x30868.c) | `FUN_00030868` | 功能未能确认；可见对 memcpy、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x30d0c](0x30d0c.c) | `FUN_00030d0c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x30d6c](0x30d6c.c) | `FUN_00030d6c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x310c0](0x310c0.c) | `FUN_000310c0` | 功能未能确认；可见对 memcmp、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x318a4](0x318a4.c) | `FUN_000318a4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x31c50](0x31c50.c) | `FUN_00031c50` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x31c6c](0x31c6c.c) | `FUN_00031c6c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x31c7a](0x31c7a.c) | `FUN_00031c7a` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x31ca6](0x31ca6.c) | `FUN_00031ca6` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020e90。 | 待确认 | — |
| [0x32274](0x32274.c) | `FUN_00032274` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x32c60](0x32c60.c) | `FUN_00032c60` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x32c9a](0x32c9a.c) | `FUN_00032c9a` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x32cd4](0x32cd4.c) | `FUN_00032cd4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x32ce8](0x32ce8.c) | `FUN_00032ce8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x32cfc](0x32cfc.c) | `FUN_00032cfc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x32d38](0x32d38.c) | `FUN_00032d38` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x32d64](0x32d64.c) | `FUN_00032d64` | 功能未能确认。 | 待确认 | — |
| [0x32d88](0x32d88.c) | `FUN_00032d88` | 功能未能确认；函数体调用了 FUN\_000b2684、FUN\_000b22ac。 | 待确认 | — |
| [0x32dcc](0x32dcc.c) | `FUN_00032dcc` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x32e3e](0x32e3e.c) | `FUN_00032e3e` | 功能未能确认；检查条件 param\_1 == 0x20。 | 待确认 | — |
| [0x32e80](0x32e80.c) | `FUN_00032e80` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x32f50](0x32f50.c) | `FUN_00032f50` | 功能未能确认；函数体调用了 FUN\_000b25fc、FUN\_000b1f54。 | 待确认 | — |
| [0x32f84](0x32f84.c) | `FUN_00032f84` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000b2168。 | 待确认 | — |
| [0x32fb8](0x32fb8.c) | `FUN_00032fb8` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x33010](0x33010.c) | `FUN_00033010` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x33090](0x33090.c) | `FUN_00033090` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x33110](0x33110.c) | `FUN_00033110` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x331f8](0x331f8.c) | `FUN_000331f8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x33298](0x33298.c) | `FUN_00033298` | 功能未能确认；函数体调用了 FUN\_000b07ba、FUN\_00020888。 | 待确认 | — |
| [0x33308](0x33308.c) | `FUN_00033308` | 功能未能确认；函数体调用了 FUN\_000b2244、FUN\_00032ce8。 | 待确认 | — |
| [0x33350](0x33350.c) | `FUN_00033350` | 功能未能确认；可见查找字符串中的字符、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x33418](0x33418.c) | `FUN_00033418` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x33484](0x33484.c) | `FUN_00033484` | 功能未能确认；可见查找字符串中的字符、比较两个字符串的操作。 | 待确认 | — |
| [0x33874](0x33874.c) | `FUN_00033874` | 功能未能确认；可见对 memcpy、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x338e4](0x338e4.c) | `FUN_000338e4` | 功能未能确认；函数体调用了 FUN\_000b2314、FUN\_000204c8。 | 待确认 | — |
| [0x33a78](0x33a78.c) | `FUN_00033a78` | 功能未能确认；函数体调用了 FUN\_000b2314、FUN\_000204c8。 | 待确认 | — |
| [0x33c04](0x33c04.c) | `FUN_00033c04` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x33d08](0x33d08.c) | `FUN_00033d08` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0x33e04](0x33e04.c) | `FUN_00033e04` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x33e84](0x33e84.c) | `FUN_00033e84` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x33f64](0x33f64.c) | `FUN_00033f64` | 功能未能确认；可见对 strlen、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x34130](0x34130.c) | `FUN_00034130` | 功能未能确认；可见对 strlen、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x342fc](0x342fc.c) | `FUN_000342fc` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x34458](0x34458.c) | `FUN_00034458` | 功能未能确认；可见对 BN\_new、memcpy 的调用。 | 待确认 | — |
| [0x34698](0x34698.c) | `FUN_00034698` | 功能未能确认；可见对 EVP\_PKEY\_free、memcpy 的调用。 | 待确认 | — |
| [0x3488c](0x3488c.c) | `FUN_0003488c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x34a64](0x34a64.c) | `FUN_00034a64` | 功能未能确认；函数体调用了 FUN\_000b1b60、FUN\_00021044。 | 待确认 | — |
| [0x34ac0](0x34ac0.c) | `FUN_00034ac0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x34ae4](0x34ae4.c) | `FUN_00034ae4` | 功能未能确认；可见对 EVP\_PKEY\_free、memcpy 的调用。 | 待确认 | — |
| [0x34bbc](0x34bbc.c) | `FUN_00034bbc` | 功能未能确认；可见对 X509\_REQ\_new、X509\_REQ\_free 的调用。 | 待确认 | — |
| [0x34cd8](0x34cd8.c) | `FUN_00034cd8` | 功能未能确认；可见对 X509\_REQ\_free 的调用。 | 待确认 | — |
| [0x34ddc](0x34ddc.c) | `FUN_00034ddc` | 功能未能确认；可见对 BN\_new、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x34ec4](0x34ec4.c) | `FUN_00034ec4` | 功能未能确认；可见对 BN\_new、EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x34fb0](0x34fb0.c) | `FUN_00034fb0` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x34fe8](0x34fe8.c) | `FUN_00034fe8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x35088](0x35088.c) | `FUN_00035088` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x3509a](0x3509a.c) | `FUN_0003509a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x350b6](0x350b6.c) | `FUN_000350b6` | 将调用转交给 FUN\_00020a34。 | 已注释 | — |
| [0x350c4](0x350c4.c) | `FUN_000350c4` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3510c](0x3510c.c) | `FUN_0003510c` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x35206](0x35206.c) | `FUN_00035206` | 功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x35776](0x35776.c) | `FUN_00035776` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x35c58](0x35c58.c) | `FUN_00035c58` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x35f34](0x35f34.c) | `FUN_00035f34` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x35f76](0x35f76.c) | `FUN_00035f76` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0x361a0](0x361a0.c) | `FUN_000361a0` | 功能未能确认；可见复制字符串并分配存储空间、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x36650](0x36650.c) | `FUN_00036650` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xec 处的操作。 | 待确认 | — |
| [0x366cc](0x366cc.c) | `FUN_000366cc` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x366de](0x366de.c) | `FUN_000366de` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x366ec](0x366ec.c) | `FUN_000366ec` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x36708](0x36708.c) | `FUN_00036708` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x3671c](0x3671c.c) | `FUN_0003671c` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0x368d0](0x368d0.c) | `FUN_000368d0` | 功能未能确认；可见对 EVP\_PKEY\_free、strlen 的调用。 | 待确认 | — |
| [0x36bd4](0x36bd4.c) | `FUN_00036bd4` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 待确认 | — |
| [0x36ff8](0x36ff8.c) | `FUN_00036ff8` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000366cc。 | 待确认 | — |
| [0x37174](0x37174.c) | `FUN_00037174` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x374f4](0x374f4.c) | `FUN_000374f4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x37774](0x37774.c) | `FUN_00037774` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x37792](0x37792.c) | `FUN_00037792` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x377ac](0x377ac.c) | `FUN_000377ac` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x377ba](0x377ba.c) | `FUN_000377ba` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x377cc](0x377cc.c) | `FUN_000377cc` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x377da](0x377da.c) | `FUN_000377da` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x37860](0x37860.c) | `FUN_00037860` | 功能未能确认；函数体调用了 FUN\_000377da。 | 待确认 | — |
| [0x37870](0x37870.c) | `FUN_00037870` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00037860。 | 待确认 | — |
| [0x37888](0x37888.c) | `FUN_00037888` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x378c8](0x378c8.c) | `FUN_000378c8` | 功能未能确认；可见对 accept、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x379ac](0x379ac.c) | `FUN_000379ac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x379c8](0x379c8.c) | `FUN_000379c8` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_00037792。 | 待确认 | — |
| [0x37a58](0x37a58.c) | `FUN_00037a58` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0x37a90](0x37a90.c) | `FUN_00037a90` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x37c14](0x37c14.c) | `FUN_00037c14` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x37c8c](0x37c8c.c) | `FUN_00037c8c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x37d14](0x37d14.c) | `FUN_00037d14` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x37dbc](0x37dbc.c) | `FUN_00037dbc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00037a90。 | 待确认 | — |
| [0x37eb4](0x37eb4.c) | `FUN_00037eb4` | 功能未能确认；可见对 recv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3893c](0x3893c.c) | `FUN_0003893c` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x389ac](0x389ac.c) | `FUN_000389ac` | 功能未能确认；可见对 memcmp、socket 的调用。 | 待确认 | — |
| [0x38bfc](0x38bfc.c) | `FUN_00038bfc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x38c90](0x38c90.c) | `FUN_00038c90` | 功能未能确认；可见对 strdup、socket 的调用。 | 待确认 | — |
| [0x38dd4](0x38dd4.c) | `FUN_00038dd4` | 功能未能确认；可见对 strdup、socket 的调用。 | 待确认 | — |
| [0x38f30](0x38f30.c) | `FUN_00038f30` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x38f42](0x38f42.c) | `FUN_00038f42` | 功能未能确认；函数体调用了 FUN\_00038f30。 | 待确认 | — |
| [0x38f54](0x38f54.c) | `FUN_00038f54` | 功能未能确认；函数体调用了 FUN\_00037774。 | 待确认 | — |
| [0x38faa](0x38faa.c) | `FUN_00038faa` | 功能未能确认；函数体调用了 FUN\_00030d0c、FUN\_000204c8。 | 待确认 | — |
| [0x38fec](0x38fec.c) | `FUN_00038fec` | 功能未能确认；函数体调用了 FUN\_00037860。 | 待确认 | — |
| [0x39006](0x39006.c) | `FUN_00039006` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x39054](0x39054.c) | `FUN_00039054` | 功能未能确认。 | 待确认 | — |
| [0x3907a](0x3907a.c) | `FUN_0003907a` | 功能未能确认。 | 待确认 | — |
| [0x39098](0x39098.c) | `FUN_00039098` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0x39114](0x39114.c) | `FUN_00039114` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0x39224](0x39224.c) | `FUN_00039224` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xfb0 处的操作。 | 待确认 | — |
| [0x39438](0x39438.c) | `FUN_00039438` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d4 处的操作。 | 待确认 | — |
| [0x39474](0x39474.c) | `FUN_00039474` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x39a98](0x39a98.c) | `FUN_00039a98` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1054 处的操作。 | 待确认 | — |
| [0x39b14](0x39b14.c) | `FUN_00039b14` | 功能未能确认；函数体调用了 FUN\_00039a98、FUN\_00039474。 | 待确认 | — |
| [0x39b5c](0x39b5c.c) | `FUN_00039b5c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xfc8 处的操作。 | 待确认 | — |
| [0x39c70](0x39c70.c) | `FUN_00039c70` | 功能未能确认；可见将 0x1671 写入 iVar5 偏移 0x104 处的操作。 | 待确认 | — |
| [0x39dc4](0x39dc4.c) | `FUN_00039dc4` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x39dd6](0x39dd6.c) | `FUN_00039dd6` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x39f08](0x39f08.c) | `FUN_00039f08` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x39f64](0x39f64.c) | `FUN_00039f64` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x39f80](0x39f80.c) | `FUN_00039f80` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3a208](0x3a208.c) | `FUN_0003a208` | 功能未能确认；函数体调用了 FUN\_0002f8fc、FUN\_00030d0c。 | 待确认 | — |
| [0x3a2cc](0x3a2cc.c) | `FUN_0003a2cc` | 功能未能确认；函数体调用了 FUN\_0002f92e。 | 待确认 | — |
| [0x3a2e2](0x3a2e2.c) | `FUN_0003a2e2` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3a354](0x3a354.c) | `FUN_0003a354` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3a3cc](0x3a3cc.c) | `FUN_0003a3cc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3a5d8](0x3a5d8.c) | `FUN_0003a5d8` | 功能未能确认；函数体调用了 FUN\_0003a3cc。 | 待确认 | — |
| [0x3a5ec](0x3a5ec.c) | `FUN_0003a5ec` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3a85c](0x3a85c.c) | `FUN_0003a85c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x3a934](0x3a934.c) | `FUN_0003a934` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xfb0 处的操作。 | 待确认 | — |
| [0x3a9c4](0x3a9c4.c) | `FUN_0003a9c4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xfb4 处的操作。 | 待确认 | — |
| [0x3aaa8](0x3aaa8.c) | `FUN_0003aaa8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0x3aae0](0x3aae0.c) | `FUN_0003aae0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xf88 处的操作。 | 待确认 | — |
| [0x3ab3c](0x3ab3c.c) | `FUN_0003ab3c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf94 处的操作。 | 待确认 | — |
| [0x3aba4](0x3aba4.c) | `FUN_0003aba4` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x388 处的操作。 | 待确认 | — |
| [0x3ae94](0x3ae94.c) | `FUN_0003ae94` | 功能未能确认；可见对 atoi、strstr 的调用。 | 待确认 | — |
| [0x3af3c](0x3af3c.c) | `FUN_0003af3c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xf88 处的操作。 | 待确认 | — |
| [0x3b054](0x3b054.c) | `FUN_0003b054` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003b0dc） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x3b124](0x3b124.c) | `FUN_0003b124` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x38c 处的操作。 | 待确认 | — |
| [0x3b230](0x3b230.c) | `FUN_0003b230` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00024f92。 | 待确认 | — |
| [0x3b28c](0x3b28c.c) | `FUN_0003b28c` | 功能未能确认；函数体调用了 FUN\_00039f64、FUN\_000204c8。 | 待确认 | — |
| [0x3b2d0](0x3b2d0.c) | `FUN_0003b2d0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3b340](0x3b340.c) | `FUN_0003b340` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3b53c](0x3b53c.c) | `FUN_0003b53c` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3b708](0x3b708.c) | `FUN_0003b708` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x3b768](0x3b768.c) | `FUN_0003b768` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xf88 处的操作。 | 待确认 | — |
| [0x3b7b6](0x3b7b6.c) | `FUN_0003b7b6` | 功能未能确认；函数体调用了 FUN\_000c6588、FUN\_000300d4。 | 待确认 | — |
| [0x3b818](0x3b818.c) | `FUN_0003b818` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3b8d0](0x3b8d0.c) | `FUN_0003b8d0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1038 处的操作。 | 待确认 | — |
| [0x3b968](0x3b968.c) | `FUN_0003b968` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3cc9c](0x3cc9c.c) | `FUN_0003cc9c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x102c 处的操作。 | 待确认 | — |
| [0x3cd94](0x3cd94.c) | `FUN_0003cd94` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3d2c4](0x3d2c4.c) | `FUN_0003d2c4` | 功能未能确认；可见对 atoi、strstr 的调用。 | 待确认 | — |
| [0x3d3c4](0x3d3c4.c) | `FUN_0003d3c4` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x3d534](0x3d534.c) | `FUN_0003d534` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x3d538](0x3d538.c) | `FUN_0003d538` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3d64c](0x3d64c.c) | `FUN_0003d64c` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x3d758](0x3d758.c) | `FUN_0003d758` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3d864](0x3d864.c) | `FUN_0003d864` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003d86a） .text Thumb，入口 ldr r3, \[r0, #0x5c\]。核对间接跳转目标及返回寄存器 |
| [0x3d872](0x3d872.c) | `FUN_0003d872` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003d878） .text Thumb，入口 ldr r3, \[r0, #0x68\]。核对间接跳转目标及返回寄存器 |
| [0x3d880](0x3d880.c) | `FUN_0003d880` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x3d8dc](0x3d8dc.c) | `FUN_0003d8dc` | 功能未能确认；函数体调用了 FUN\_0003d864、FUN\_0003d880。 | 待确认 | — |
| [0x3d94c](0x3d94c.c) | `FUN_0003d94c` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x1b0 处的操作。 | 待确认 | — |
| [0x3d998](0x3d998.c) | `FUN_0003d998` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3da08](0x3da08.c) | `FUN_0003da08` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x3da64](0x3da64.c) | `FUN_0003da64` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x3dab8](0x3dab8.c) | `FUN_0003dab8` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x3db04](0x3db04.c) | `FUN_0003db04` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3db6c](0x3db6c.c) | `FUN_0003db6c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3dbdc](0x3dbdc.c) | `FUN_0003dbdc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3dc4c](0x3dc4c.c) | `FUN_0003dc4c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x154 处的操作。 | 待确认 | — |
| [0x3dca4](0x3dca4.c) | `FUN_0003dca4` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x18c 处的操作。 | 待确认 | — |
| [0x3dcfc](0x3dcfc.c) | `FUN_0003dcfc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0001fcca。 | 待确认 | — |
| [0x3dd4c](0x3dd4c.c) | `FUN_0003dd4c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0003d538。 | 待确认 | — |
| [0x3ddc0](0x3ddc0.c) | `FUN_0003ddc0` | 功能未能确认。 | 待确认 | — |
| [0x3ddea](0x3ddea.c) | `FUN_0003ddea` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3deb4](0x3deb4.c) | `FUN_0003deb4` | 功能未能确认；可见将 1 写入 param\_2 偏移 300 处的操作。 | 待确认 | — |
| [0x3df84](0x3df84.c) | `FUN_0003df84` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x130 处的操作。 | 待确认 | — |
| [0x3e004](0x3e004.c) | `FUN_0003e004` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x3e048](0x3e048.c) | `FUN_0003e048` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3e0e4](0x3e0e4.c) | `FUN_0003e0e4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3e260](0x3e260.c) | `FUN_0003e260` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3e438](0x3e438.c) | `FUN_0003e438` | 功能未能确认；函数体调用了 FUN\_0003e260、FUN\_0003d8dc。 | 待确认 | — |
| [0x3e544](0x3e544.c) | `FUN_0003e544` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0003e0e4。 | 待确认 | — |
| [0x3e59c](0x3e59c.c) | `FUN_0003e59c` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3eaa4](0x3eaa4.c) | `FUN_0003eaa4` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3f56c](0x3f56c.c) | `FUN_0003f56c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3f5fc](0x3f5fc.c) | `FUN_0003f5fc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3f694](0x3f694.c) | `FUN_0003f694` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3f6e4](0x3f6e4.c) | `FUN_0003f6e4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0003e0e4。 | 待确认 | — |
| [0x3f738](0x3f738.c) | `FUN_0003f738` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3f9a8](0x3f9a8.c) | `FUN_0003f9a8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0003e438。 | 待确认 | — |
| [0x3fa18](0x3fa18.c) | `FUN_0003fa18` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3fa62](0x3fa62.c) | `FUN_0003fa62` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3d4 处的操作。 | 待确认 | — |
| [0x3fb4c](0x3fb4c.c) | `FUN_0003fb4c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x3fbb4](0x3fbb4.c) | `FUN_0003fbb4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3d4 处的操作。 | 待确认 | — |
| [0x3fbd6](0x3fbd6.c) | `FUN_0003fbd6` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0003d864。 | 待确认 | — |
| [0x3fbf0](0x3fbf0.c) | `FUN_0003fbf0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0003d864。 | 待确认 | — |
| [0x3fc0c](0x3fc0c.c) | `FUN_0003fc0c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4c8 处的操作。 | 待确认 | — |
| [0x3fc8c](0x3fc8c.c) | `FUN_0003fc8c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x4c8 处的操作。 | 待确认 | — |
| [0x3fcf4](0x3fcf4.c) | `FUN_0003fcf4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x3fd24](0x3fd24.c) | `FUN_0003fd24` | 读取并返回 param\_1 偏移 0x4d8 处的字段。 | 已注释 | — |
| [0x3fd2a](0x3fd2a.c) | `FUN_0003fd2a` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3fe00](0x3fe00.c) | `FUN_0003fe00` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3fe74](0x3fe74.c) | `FUN_0003fe74` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3feae](0x3feae.c) | `FUN_0003feae` | 通过函数指针 param\_1\[2\] 转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0003feb2） .text Thumb，入口 ldr r3, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x3feb4](0x3feb4.c) | `FUN_0003feb4` | 通过函数指针 param\_1\[3\] 转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0003feb8） .text Thumb，入口 ldr r3, \[r0, #0xc\]。核对间接跳转目标及返回寄存器 |
| [0x3feba](0x3feba.c) | `FUN_0003feba` | 通过函数指针 param\_1\[4\] 转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0003febe） .text Thumb，入口 ldr r3, \[r0, #0x10\]。核对间接跳转目标及返回寄存器 |
| [0x3fec0](0x3fec0.c) | `FUN_0003fec0` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x3ff98](0x3ff98.c) | `FUN_0003ff98` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4006c](0x4006c.c) | `FUN_0004006c` | 功能未能确认。 | 待确认 | — |
| [0x40120](0x40120.c) | `FUN_00040120` | 功能未能确认；函数体调用了 FUN\_00020a34。 | 待确认 | — |
| [0x40148](0x40148.c) | `FUN_00040148` | 功能未能确认；函数体调用了 FUN\_00020a34。 | 待确认 | — |
| [0x40190](0x40190.c) | `FUN_00040190` | 功能未能确认；函数体调用了 FUN\_0004677c、FUN\_00020a34。 | 待确认 | — |
| [0x401fc](0x401fc.c) | `FUN_000401fc` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x40490](0x40490.c) | `FUN_00040490` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x40640](0x40640.c) | `FUN_00040640` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x407b8](0x407b8.c) | `FUN_000407b8` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x408d4](0x408d4.c) | `FUN_000408d4` | 功能未能确认；检查条件 param\_8 == 0。 | 待确认 | — |
| [0x40a70](0x40a70.c) | `FUN_00040a70` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x40f38](0x40f38.c) | `FUN_00040f38` | 功能未能确认；检查 uVar4 与掩码 0x100 按位与的结果是否为零。 | 待确认 | — |
| [0x410f4](0x410f4.c) | `FUN_000410f4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x412d8](0x412d8.c) | `FUN_000412d8` | 功能未能确认；函数体调用了 FUN\_000450c4、FUN\_00020a34。 | 待确认 | — |
| [0x413bc](0x413bc.c) | `FUN_000413bc` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41c14](0x41c14.c) | `FUN_00041c14` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c0 处的操作。 | 待确认 | — |
| [0x41c3c](0x41c3c.c) | `FUN_00041c3c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c0 处的操作。 | 待确认 | — |
| [0x41c68](0x41c68.c) | `FUN_00041c68` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x41eb4](0x41eb4.c) | `FUN_00041eb4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41f24](0x41f24.c) | `FUN_00041f24` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4207c](0x4207c.c) | `FUN_0004207c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x420f8](0x420f8.c) | `FUN_000420f8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x42148](0x42148.c) | `FUN_00042148` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x42fa8](0x42fa8.c) | `FUN_00042fa8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3ec 处的操作。 | 待确认 | — |
| [0x42fb0](0x42fb0.c) | `FUN_00042fb0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 1000 处的操作。 | 待确认 | — |
| [0x42fc2](0x42fc2.c) | `FUN_00042fc2` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x43056](0x43056.c) | `FUN_00043056` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x43066](0x43066.c) | `FUN_00043066` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x454 处的操作。 | 待确认 | — |
| [0x43072](0x43072.c) | `FUN_00043072` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3b8 处的操作。 | 待确认 | — |
| [0x4307a](0x4307a.c) | `FUN_0004307a` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x43122](0x43122.c) | `FUN_00043122` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x43240](0x43240.c) | `FUN_00043240` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x43248](0x43248.c) | `FUN_00043248` | 功能未能确认；函数体调用了 FUN\_00046816。 | 待确认 | — |
| [0x4327a](0x4327a.c) | `FUN_0004327a` | 功能未能确认；函数体调用了 FUN\_00044b26、FUN\_00020888。 | 待确认 | — |
| [0x432d8](0x432d8.c) | `FUN_000432d8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x49c 处的操作。 | 待确认 | — |
| [0x4333c](0x4333c.c) | `FUN_0004333c` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x433a0](0x433a0.c) | `FUN_000433a0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4a4 处的操作。 | 待确认 | — |
| [0x43404](0x43404.c) | `FUN_00043404` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4ac 处的操作。 | 待确认 | — |
| [0x43468](0x43468.c) | `FUN_00043468` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4b0 处的操作。 | 待确认 | — |
| [0x434cc](0x434cc.c) | `FUN_000434cc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4b4 处的操作。 | 待确认 | — |
| [0x43530](0x43530.c) | `FUN_00043530` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x43568](0x43568.c) | `FUN_00043568` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x43578](0x43578.c) | `FUN_00043578` | 将调用转交给 FUN\_0004434c。 | 已注释 | — |
| [0x43580](0x43580.c) | `FUN_00043580` | 功能未能确认；函数体调用了 FUN\_000444fc。 | 待确认 | — |
| [0x435b6](0x435b6.c) | `FUN_000435b6` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x435da](0x435da.c) | `FUN_000435da` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x436b8](0x436b8.c) | `FUN_000436b8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x43734](0x43734.c) | `FUN_00043734` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x448 处的操作。 | 待确认 | — |
| [0x437ac](0x437ac.c) | `FUN_000437ac` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x437b4](0x437b4.c) | `FUN_000437b4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x437bc](0x437bc.c) | `FUN_000437bc` | 功能未能确认。 | 待确认 | — |
| [0x437ca](0x437ca.c) | `FUN_000437ca` | 将调用转交给 FUN\_00044290。 | 已注释 | — |
| [0x437f8](0x437f8.c) | `FUN_000437f8` | 功能未能确认。 | 待确认 | — |
| [0x43818](0x43818.c) | `FUN_00043818` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2d4 处的操作。 | 待确认 | — |
| [0x4383c](0x4383c.c) | `FUN_0004383c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4388c](0x4388c.c) | `FUN_0004388c` | 读取并返回 param\_1 偏移 0x480 处的字段。 | 已注释 | — |
| [0x43892](0x43892.c) | `FUN_00043892` | 直接返回常量 0。 | 已注释 | — |
| [0x43898](0x43898.c) | `FUN_00043898` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x438b8](0x438b8.c) | `FUN_000438b8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x438c4](0x438c4.c) | `FUN_000438c4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x43974](0x43974.c) | `FUN_00043974` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x439d8](0x439d8.c) | `FUN_000439d8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x43a00](0x43a00.c) | `FUN_00043a00` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3d0 处的操作。 | 待确认 | — |
| [0x43bac](0x43bac.c) | `FUN_00043bac` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3e0 处的操作。 | 待确认 | — |
| [0x43bf8](0x43bf8.c) | `FUN_00043bf8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x43d60](0x43d60.c) | `FUN_00043d60` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_00043bac。 | 待确认 | — |
| [0x43e8c](0x43e8c.c) | `FUN_00043e8c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x43f84](0x43f84.c) | `FUN_00043f84` | 功能未能确认；函数体调用了 FUN\_000439d8。 | 待确认 | — |
| [0x43f9a](0x43f9a.c) | `FUN_00043f9a` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x44018](0x44018.c) | `FUN_00044018` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x44080](0x44080.c) | `FUN_00044080` | 功能未能确认；通过 param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x440ce](0x440ce.c) | `FUN_000440ce` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x4411e](0x4411e.c) | `FUN_0004411e` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x441d4](0x441d4.c) | `FUN_000441d4` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_000204c8。 | 待确认 | — |
| [0x44290](0x44290.c) | `FUN_00044290` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4434c](0x4434c.c) | `FUN_0004434c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x444fc](0x444fc.c) | `FUN_000444fc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x445d8](0x445d8.c) | `FUN_000445d8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x44602](0x44602.c) | `FUN_00044602` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x74 处的操作。 | 待确认 | — |
| [0x44718](0x44718.c) | `FUN_00044718` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x44720](0x44720.c) | `FUN_00044720` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c0 处的操作。 | 待确认 | — |
| [0x44740](0x44740.c) | `FUN_00044740` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x44a14](0x44a14.c) | `FUN_00044a14` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x44ab8](0x44ab8.c) | `FUN_00044ab8` | 功能未能确认。 | 待确认 | — |
| [0x44ac8](0x44ac8.c) | `FUN_00044ac8` | 功能未能确认；函数体调用了 FUN\_000454a8、FUN\_00046816。 | 待确认 | — |
| [0x44b00](0x44b00.c) | `FUN_00044b00` | 功能未能确认。 | 待确认 | — |
| [0x44b26](0x44b26.c) | `FUN_00044b26` | 功能未能确认；检查条件 param\_3 &lt; 0x18。 | 待确认 | — |
| [0x44eb0](0x44eb0.c) | `FUN_00044eb0` | 功能未能确认；检查 uVar1 与掩码 0xff00 按位与的结果是否为零。 | 待确认 | — |
| [0x44f30](0x44f30.c) | `FUN_00044f30` | 功能未能确认。 | 待确认 | — |
| [0x44f36](0x44f36.c) | `FUN_00044f36` | 功能未能确认；检查条件 param\_1 != 0x400000。 | 待确认 | — |
| [0x44f88](0x44f88.c) | `FUN_00044f88` | 功能未能确认；函数体调用了 FUN\_00044f30。 | 待确认 | — |
| [0x45010](0x45010.c) | `FUN_00045010` | 功能未能确认；根据 \*puVar3 分派处理分支。 | 待确认 | — |
| [0x450c4](0x450c4.c) | `FUN_000450c4` | 功能未能确认；检查条件 param\_1 != 0x400000。 | 待确认 | — |
| [0x45110](0x45110.c) | `FUN_00045110` | 功能未能确认。 | 待确认 | — |
| [0x4513c](0x4513c.c) | `FUN_0004513c` | 功能未能确认。 | 待确认 | — |
| [0x45164](0x45164.c) | `thunk_FUN_0004513c` | 功能未能确认。 | 待确认 | — |
| [0x45168](0x45168.c) | `FUN_00045168` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x45310](0x45310.c) | `FUN_00045310` | 功能未能确认；检查条件 param\_10 == 0。 | 待确认 | — |
| [0x45484](0x45484.c) | `FUN_00045484` | 功能未能确认；可见返回表达式 param\_1 == 0x2000。 | 待确认 | — |
| [0x454a8](0x454a8.c) | `FUN_000454a8` | 功能未能确认；检查条件 param\_2 &lt; 8。 | 待确认 | — |
| [0x4570c](0x4570c.c) | `FUN_0004570c` | 功能未能确认；检查条件 param\_1 &lt; 0xdb61。 | 待确认 | — |
| [0x4571a](0x4571a.c) | `FUN_0004571a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4590c](0x4590c.c) | `FUN_0004590c` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x45984](0x45984.c) | `FUN_00045984` | 功能未能确认；检查条件 param\_2 != 0x30。 | 待确认 | — |
| [0x45a84](0x45a84.c) | `FUN_00045a84` | 功能未能确认；检查 param\_6 与掩码 0x12a0000 按位与的结果是否为零。 | 待确认 | — |
| [0x45b44](0x45b44.c) | `FUN_00045b44` | 功能未能确认；检查条件 param\_1 == 0x100。 | 待确认 | — |
| [0x45c04](0x45c04.c) | `FUN_00045c04` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x45da8](0x45da8.c) | `FUN_00045da8` | 功能未能确认；检查 param\_1 与掩码 0x800000 按位与的结果是否为零。 | 待确认 | — |
| [0x45e90](0x45e90.c) | `FUN_00045e90` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x46020](0x46020.c) | `FUN_00046020` | 功能未能确认；检查条件 param\_1 == 0x100。 | 待确认 | — |
| [0x4606c](0x4606c.c) | `FUN_0004606c` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x463e8](0x463e8.c) | `FUN_000463e8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x46758](0x46758.c) | `FUN_00046758` | 功能未能确认；检查条件 param\_1 != 0x40。 | 待确认 | — |
| [0x4677c](0x4677c.c) | `FUN_0004677c` | 功能未能确认；检查条件 param\_1 == 0x100。 | 待确认 | — |
| [0x467dc](0x467dc.c) | `FUN_000467dc` | 功能未能确认；可见返回表达式 param\_1 == 8。 | 待确认 | — |
| [0x467fe](0x467fe.c) | `FUN_000467fe` | 功能未能确认；函数体调用了 FUN\_000467dc。 | 待确认 | — |
| [0x46816](0x46816.c) | `FUN_00046816` | 功能未能确认；检查 uVar4 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x46c04](0x46c04.c) | `FUN_00046c04` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x46e7c](0x46e7c.c) | `FUN_00046e7c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x46efc](0x46efc.c) | `FUN_00046efc` | 功能未能确认；检查 param\_2 与掩码 0x2000 按位与的结果是否为零。 | 待确认 | — |
| [0x46fa0](0x46fa0.c) | `FUN_00046fa0` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 2。 | 待确认 | — |
| [0x4704e](0x4704e.c) | `FUN_0004704e` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 2。 | 待确认 | — |
| [0x470aa](0x470aa.c) | `FUN_000470aa` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x470ec](0x470ec.c) | `FUN_000470ec` | 功能未能确认；检查 param\_1 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x47128](0x47128.c) | `FUN_00047128` | 功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。 | 待确认 | — |
| [0x47274](0x47274.c) | `FUN_00047274` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x47428](0x47428.c) | `FUN_00047428` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x47462](0x47462.c) | `FUN_00047462` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x47958](0x47958.c) | `FUN_00047958` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x47990](0x47990.c) | `FUN_00047990` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x47a18](0x47a18.c) | `FUN_00047a18` | 功能未能确认；函数体调用了 FUN\_00020a34。 | 待确认 | — |
| [0x47a5c](0x47a5c.c) | `FUN_00047a5c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x218 处的操作。 | 待确认 | — |
| [0x47ad6](0x47ad6.c) | `FUN_00047ad6` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x47bc0](0x47bc0.c) | `FUN_00047bc0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x47c58](0x47c58.c) | `FUN_00047c58` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000eb6c6。 | 待确认 | — |
| [0x47cfc](0x47cfc.c) | `FUN_00047cfc` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x47d64](0x47d64.c) | `FUN_00047d64` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x47d84](0x47d84.c) | `FUN_00047d84` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x47e5c](0x47e5c.c) | `FUN_00047e5c` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x47f60](0x47f60.c) | `FUN_00047f60` | 功能未能确认；检查 uVar4 与掩码 6 按位与的结果是否为零。 | 待确认 | — |
| [0x48078](0x48078.c) | `FUN_00048078` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x4820c](0x4820c.c) | `FUN_0004820c` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x482b0](0x482b0.c) | `FUN_000482b0` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x48420](0x48420.c) | `FUN_00048420` | 功能未能确认；函数体调用了 FUN\_00047d64、FUN\_00048078。 | 待确认 | — |
| [0x4848c](0x4848c.c) | `FUN_0004848c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x48524](0x48524.c) | `FUN_00048524` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x4854c](0x4854c.c) | `FUN_0004854c` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x48658](0x48658.c) | `FUN_00048658` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x4866e](0x4866e.c) | `FUN_0004866e` | 功能未能确认；检查条件 param\_3 &lt; 0x1e。 | 待确认 | — |
| [0x48838](0x48838.c) | `FUN_00048838` | 功能未能确认。 | 待确认 | — |
| [0x4886c](0x4886c.c) | `FUN_0004886c` | 功能未能确认。 | 待确认 | — |
| [0x4888a](0x4888a.c) | `FUN_0004888a` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00048898） .text Thumb，入口 ldr.w r3, \[r0, #0x1a8\]。核对间接跳转目标及返回寄存器 |
| [0x488a0](0x488a0.c) | `FUN_000488a0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000488ae） .text Thumb，入口 ldr.w r3, \[r0, #0x1a8\]。核对间接跳转目标及返回寄存器 |
| [0x488b6](0x488b6.c) | `FUN_000488b6` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000488cc） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x488d8](0x488d8.c) | `FUN_000488d8` | 功能未能确认。 | 待确认 | — |
| [0x48954](0x48954.c) | `FUN_00048954` | 功能未能确认；函数体调用了 FUN\_000ce238、FUN\_000204c8。 | 待确认 | — |
| [0x489fc](0x489fc.c) | `FUN_000489fc` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_000204c8。 | 待确认 | — |
| [0x48a94](0x48a94.c) | `FUN_00048a94` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000257a0。 | 待确认 | — |
| [0x48ae4](0x48ae4.c) | `FUN_00048ae4` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x48b34](0x48b34.c) | `FUN_00048b34` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x48b44](0x48b44.c) | `FUN_00048b44` | 功能未能确认；函数体调用了 FUN\_000488d8、FUN\_00061934。 | 待确认 | — |
| [0x48b7c](0x48b7c.c) | `FUN_00048b7c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x48bd8](0x48bd8.c) | `FUN_00048bd8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x48c34](0x48c34.c) | `FUN_00048c34` | 功能未能确认；函数体调用了 FUN\_00048b7c。 | 待确认 | — |
| [0x48c60](0x48c60.c) | `FUN_00048c60` | 功能未能确认；函数体调用了 FUN\_0001fe98。 | 待确认 | — |
| [0x48c80](0x48c80.c) | `FUN_00048c80` | 功能未能确认；检查 uVar4 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x48cda](0x48cda.c) | `FUN_00048cda` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x48d20](0x48d20.c) | `FUN_00048d20` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 待确认 | — |
| [0x48eb0](0x48eb0.c) | `FUN_00048eb0` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x48fe4](0x48fe4.c) | `FUN_00048fe4` | 功能未能确认；函数体调用了 FUN\_000252c2、FUN\_000204c8。 | 待确认 | — |
| [0x49088](0x49088.c) | `FUN_00049088` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000490ca） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x490cc](0x490cc.c) | `FUN_000490cc` | 功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。 | 待确认 | — |
| [0x49294](0x49294.c) | `FUN_00049294` | 功能未能确认；可见将 3 写入 iVar5 偏移 0x230 处的操作。 | 待确认 | — |
| [0x49420](0x49420.c) | `FUN_00049420` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_00056a44。 | 待确认 | — |
| [0x4944c](0x4944c.c) | `FUN_0004944c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00049420。 | 待确认 | — |
| [0x49468](0x49468.c) | `FUN_00049468` | 功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x4978c](0x4978c.c) | `FUN_0004978c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00049468。 | 待确认 | — |
| [0x497ac](0x497ac.c) | `FUN_000497ac` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x499c4](0x499c4.c) | `FUN_000499c4` | 功能未能确认；可见对 memset、free 的调用。 | 待确认 | — |
| [0x49a48](0x49a48.c) | `FUN_00049a48` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x49b58](0x49b58.c) | `FUN_00049b58` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x49be8](0x49be8.c) | `FUN_00049be8` | 功能未能确认；函数体调用了 FUN\_00020b58。 | 待确认 | — |
| [0x49c20](0x49c20.c) | `FUN_00049c20` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x49e0c](0x49e0c.c) | `FUN_00049e0c` | 功能未能确认；函数体调用了 FUN\_00020b58。 | 待确认 | — |
| [0x49e50](0x49e50.c) | `FUN_00049e50` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xc80 处的操作。 | 待确认 | — |
| [0x49ed4](0x49ed4.c) | `FUN_00049ed4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4a05e](0x4a05e.c) | `FUN_0004a05e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4a074](0x4a074.c) | `FUN_0004a074` | 功能未能确认；检查 param\_1\[0xb8\] 与掩码 0x2400 按位与的结果是否为零。 | 待确认 | — |
| [0x4a0bc](0x4a0bc.c) | `FUN_0004a0bc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4a13e](0x4a13e.c) | `FUN_0004a13e` | 功能未能确认；检查条件 param\_1\[0x29d\] == 0。 | 待确认 | — |
| [0x4a1a0](0x4a1a0.c) | `FUN_0004a1a0` | 功能未能确认；检查 uVar2 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x4a202](0x4a202.c) | `FUN_0004a202` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x4a454](0x4a454.c) | `FUN_0004a454` | 功能未能确认；函数体调用了 FUN\_000594bc。 | 待确认 | — |
| [0x4a47e](0x4a47e.c) | `FUN_0004a47e` | 功能未能确认；可见对 builtin\_strncpy、memcpy 的调用。 | 待确认 | — |
| [0x4a698](0x4a698.c) | `FUN_0004a698` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00061934。 | 待确认 | — |
| [0x4a6fc](0x4a6fc.c) | `FUN_0004a6fc` | 功能未能确认；函数体调用了 FUN\_00059470、FUN\_00048c34。 | 待确认 | — |
| [0x4a722](0x4a722.c) | `FUN_0004a722` | 功能未能确认；函数体调用了 FUN\_00048c60、FUN\_000594ea。 | 待确认 | — |
| [0x4a758](0x4a758.c) | `FUN_0004a758` | 功能未能确认；检查条件 \*param\_2 == 2。 | 待确认 | — |
| [0x4a9f0](0x4a9f0.c) | `FUN_0004a9f0` | 功能未能确认；函数体调用了 FUN\_0001eaba、FUN\_000204c8。 | 待确认 | — |
| [0x4aa64](0x4aa64.c) | `FUN_0004aa64` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x40 处的操作。 | 待确认 | — |
| [0x4ada4](0x4ada4.c) | `FUN_0004ada4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x4adbc](0x4adbc.c) | `FUN_0004adbc` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xc4c 处的操作。 | 待确认 | — |
| [0x4ae24](0x4ae24.c) | `FUN_0004ae24` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4ae80](0x4ae80.c) | `FUN_0004ae80` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4aeae](0x4aeae.c) | `FUN_0004aeae` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000208cc。 | 待确认 | — |
| [0x4af7c](0x4af7c.c) | `FUN_0004af7c` | 功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x4b1e8](0x4b1e8.c) | `FUN_0004b1e8` | 功能未能确认；函数体调用了 FUN\_000262c0、FUN\_000204c8。 | 待确认 | — |
| [0x4b210](0x4b210.c) | `FUN_0004b210` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x5ac 处的操作。 | 待确认 | — |
| [0x4b260](0x4b260.c) | `FUN_0004b260` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x4b27a](0x4b27a.c) | `FUN_0004b27a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x4b308](0x4b308.c) | `FUN_0004b308` | 功能未能确认；函数体调用了 FUN\_000c7cd2、FUN\_0004b27a。 | 待确认 | — |
| [0x4b370](0x4b370.c) | `FUN_0004b370` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x4b4f4](0x4b4f4.c) | `FUN_0004b4f4` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x4b564](0x4b564.c) | `FUN_0004b564` | 功能未能确认；函数体调用了 FUN\_000ce238、FUN\_0005911e。 | 待确认 | — |
| [0x4b5d4](0x4b5d4.c) | `FUN_0004b5d4` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x4b660](0x4b660.c) | `FUN_0004b660` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4b6ec](0x4b6ec.c) | `FUN_0004b6ec` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa88 处的操作。 | 待确认 | — |
| [0x4b73c](0x4b73c.c) | `FUN_0004b73c` | 功能未能确认；可见将 0 写入 iVar3 偏移 0xc7c 处的操作。 | 待确认 | — |
| [0x4b7e8](0x4b7e8.c) | `FUN_0004b7e8` | 功能未能确认；可见对 strncmp、strrchr 的调用。 | 待确认 | — |
| [0x4b980](0x4b980.c) | `FUN_0004b980` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x4bc1c](0x4bc1c.c) | `FUN_0004bc1c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4bebc](0x4bebc.c) | `FUN_0004bebc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4c014](0x4c014.c) | `FUN_0004c014` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2b5 处的操作。 | 待确认 | — |
| [0x4c070](0x4c070.c) | `FUN_0004c070` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x4c164](0x4c164.c) | `FUN_0004c164` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4c678](0x4c678.c) | `FUN_0004c678` | 功能未能确认；可见逐字节比较两段内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x4c7a8](0x4c7a8.c) | `FUN_0004c7a8` | 功能未能确认；可见逐字节比较两段内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x4c960](0x4c960.c) | `FUN_0004c960` | 功能未能确认；函数体调用了 FUN\_00048954、FUN\_000204c8。 | 待确认 | — |
| [0x4c9a8](0x4c9a8.c) | `FUN_0004c9a8` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x4d060](0x4d060.c) | `FUN_0004d060` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x4d330](0x4d330.c) | `FUN_0004d330` | 功能未能确认；函数体调用了 FUN\_000c427a、FUN\_000c47ec。 | 待确认 | — |
| [0x4d41c](0x4d41c.c) | `FUN_0004d41c` | 功能未能确认；检查条件 \*param\_2 == 2。 | 待确认 | — |
| [0x4d480](0x4d480.c) | `FUN_0004d480` | 功能未能确认；检查条件 \*param\_2 == 2。 | 待确认 | — |
| [0x4d520](0x4d520.c) | `FUN_0004d520` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4d562](0x4d562.c) | `FUN_0004d562` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x4d66c](0x4d66c.c) | `FUN_0004d66c` | 功能未能确认；函数体调用了 FUN\_0004886c、FUN\_00020060。 | 待确认 | — |
| [0x4d774](0x4d774.c) | `FUN_0004d774` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 待确认 | — |
| [0x4dbb0](0x4dbb0.c) | `FUN_0004dbb0` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x4dca0](0x4dca0.c) | `FUN_0004dca0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00057308。 | 待确认 | — |
| [0x4dd10](0x4dd10.c) | `FUN_0004dd10` | 功能未能确认；函数体调用了 FUN\_0005628c。 | 待确认 | — |
| [0x4dd22](0x4dd22.c) | `FUN_0004dd22` | 功能未能确认；函数体调用了 FUN\_000c7cd2、FUN\_000204c8。 | 待确认 | — |
| [0x4ddc8](0x4ddc8.c) | `FUN_0004ddc8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x4de84](0x4de84.c) | `FUN_0004de84` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4e21e](0x4e21e.c) | `FUN_0004e21e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4e2ec](0x4e2ec.c) | `FUN_0004e2ec` | 功能未能确认；检查条件 param\_1\[0x2dc\] == 0。 | 待确认 | — |
| [0x4e3b0](0x4e3b0.c) | `FUN_0004e3b0` | 功能未能确认；检查条件 param\_1\[0x2dc\] == 0。 | 待确认 | — |
| [0x4e420](0x4e420.c) | `FUN_0004e420` | 功能未能确认；函数体调用了 FUN\_00048a94。 | 待确认 | — |
| [0x4e43e](0x4e43e.c) | `thunk_FUN_00053e70` | 功能未能确认；函数体调用了 FUN\_000c38be、FUN\_0005a2dc。 | 待确认 | — |
| [0x4e442](0x4e442.c) | `FUN_0004e442` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x98 处的操作。 | 待确认 | — |
| [0x4e4e8](0x4e4e8.c) | `FUN_0004e4e8` | 功能未能确认；函数体调用了 FUN\_0004b5d4、FUN\_0004c014。 | 待确认 | — |
| [0x4e5a0](0x4e5a0.c) | `FUN_0004e5a0` | 功能未能确认；函数体调用了 FUN\_0001ec26、FUN\_000566f0。 | 待确认 | — |
| [0x4e608](0x4e608.c) | `FUN_0004e608` | 功能未能确认；函数体调用了 FUN\_00058ef4、FUN\_0001e2b4。 | 待确认 | — |
| [0x4e668](0x4e668.c) | `FUN_0004e668` | 功能未能确认；可见对 memcmp、memcpy 的调用。 | 待确认 | — |
| [0x4e686](0x4e686.c) | `FUN_0004e686` | 功能未能确认；函数体调用了 FUN\_000ca80e、FUN\_000540b4。 | 待确认 | — |
| [0x4e6b2](0x4e6b2.c) | `FUN_0004e6b2` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x98 处的操作。 | 待确认 | — |
| [0x4e6ce](0x4e6ce.c) | `FUN_0004e6ce` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2da 处的操作。 | 待确认 | — |
| [0x4e880](0x4e880.c) | `FUN_0004e880` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x4ea00](0x4ea00.c) | `FUN_0004ea00` | 功能未能确认；函数体调用了 FUN\_0005851c。 | 待确认 | — |
| [0x4ea68](0x4ea68.c) | `FUN_0004ea68` | 功能未能确认；函数体调用了 FUN\_000577fc、FUN\_000204c8。 | 待确认 | — |
| [0x4eacc](0x4eacc.c) | `FUN_0004eacc` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x4eae8](0x4eae8.c) | `FUN_0004eae8` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x4ed88](0x4ed88.c) | `FUN_0004ed88` | 功能未能确认；函数体调用了 FUN\_00061ac2。 | 待确认 | — |
| [0x4ed9c](0x4ed9c.c) | `FUN_0004ed9c` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x4edf8](0x4edf8.c) | `FUN_0004edf8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4eea4](0x4eea4.c) | `FUN_0004eea4` | 功能未能确认；函数体调用了 FUN\_00048ae4、FUN\_00025858。 | 待确认 | — |
| [0x4ef0c](0x4ef0c.c) | `FUN_0004ef0c` | 功能未能确认；检查条件 param\_1\[0x5c\] == 0x50a61。 | 待确认 | — |
| [0x4f04c](0x4f04c.c) | `FUN_0004f04c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00049468。 | 待确认 | — |
| [0x4f078](0x4f078.c) | `FUN_0004f078` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x5a0 处的操作。 | 待确认 | — |
| [0x4f084](0x4f084.c) | `FUN_0004f084` | 功能未能确认；函数体调用了 FUN\_0001f814、FUN\_00056c10。 | 待确认 | — |
| [0x4f0ac](0x4f0ac.c) | `FUN_0004f0ac` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4f0e0](0x4f0e0.c) | `FUN_0004f0e0` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x4f114](0x4f114.c) | `FUN_0004f114` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4f1a0](0x4f1a0.c) | `FUN_0004f1a0` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x78 处的操作。 | 待确认 | — |
| [0x4f214](0x4f214.c) | `FUN_0004f214` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_00020a34。 | 待确认 | — |
| [0x4f4d2](0x4f4d2.c) | `FUN_0004f4d2` | 功能未能确认；可见对 memset、free 的调用。 | 待确认 | — |
| [0x4f620](0x4f620.c) | `FUN_0004f620` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4f6aa](0x4f6aa.c) | `FUN_0004f6aa` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4feec](0x4feec.c) | `FUN_0004feec` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x5003e](0x5003e.c) | `FUN_0005003e` | 功能未能确认；检查条件 param\_2 != 8。 | 待确认 | — |
| [0x50290](0x50290.c) | `FUN_00050290` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x68 处的操作。 | 待确认 | — |
| [0x50598](0x50598.c) | `FUN_00050598` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x508c8](0x508c8.c) | `FUN_000508c8` | 功能未能确认；函数体调用了 FUN\_00020a34。 | 待确认 | — |
| [0x50934](0x50934.c) | `FUN_00050934` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x530 处的操作。 | 待确认 | — |
| [0x5096c](0x5096c.c) | `FUN_0005096c` | 功能未能确认；检查条件 param\_1\[0x31e\] != 0。 | 待确认 | — |
| [0x50a60](0x50a60.c) | `FUN_00050a60` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x51064](0x51064.c) | `FUN_00051064` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5122c](0x5122c.c) | `FUN_0005122c` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0xb9c 处的操作。 | 待确认 | — |
| [0x5131c](0x5131c.c) | `FUN_0005131c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x51624](0x51624.c) | `FUN_00051624` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x519ec](0x519ec.c) | `FUN_000519ec` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x51ab8](0x51ab8.c) | `FUN_00051ab8` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x51ba8](0x51ba8.c) | `FUN_00051ba8` | 功能未能确认；检查条件 param\_3 == 3。 | 待确认 | — |
| [0x51c98](0x51c98.c) | `FUN_00051c98` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x51d90](0x51d90.c) | `FUN_00051d90` | 功能未能确认；函数体调用了 FUN\_0004a9f0、FUN\_00020a34。 | 待确认 | — |
| [0x51de4](0x51de4.c) | `FUN_00051de4` | 将调用转交给 FUN\_00051064。 | 已注释 | — |
| [0x51dee](0x51dee.c) | `FUN_00051dee` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x51f58](0x51f58.c) | `FUN_00051f58` | 功能未能确认；检查条件 param\_1\[0x31e\] != 0。 | 待确认 | — |
| [0x51f94](0x51f94.c) | `FUN_00051f94` | 功能未能确认；检查条件 param\_1\[0x31e\] != 0。 | 待确认 | — |
| [0x52254](0x52254.c) | `FUN_00052254` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x523e4](0x523e4.c) | `FUN_000523e4` | 功能未能确认；可见将 0 写入 iVar3 偏移 0xe2 处的操作。 | 待确认 | — |
| [0x5247c](0x5247c.c) | `FUN_0005247c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc74 处的操作。 | 待确认 | — |
| [0x52544](0x52544.c) | `FUN_00052544` | 功能未能确认；函数体调用了 FUN\_0004f4d2。 | 待确认 | — |
| [0x52558](0x52558.c) | `FUN_00052558` | 功能未能确认；可见将 0 写入 iVar3 偏移 0xb50 处的操作。 | 待确认 | — |
| [0x525dc](0x525dc.c) | `FUN_000525dc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb50 处的操作。 | 待确认 | — |
| [0x52610](0x52610.c) | `FUN_00052610` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5272c](0x5272c.c) | `FUN_0005272c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xcc4 处的操作。 | 待确认 | — |
| [0x52768](0x52768.c) | `FUN_00052768` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x52790](0x52790.c) | `FUN_00052790` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x5279e](0x5279e.c) | `FUN_0005279e` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x527b0](0x527b0.c) | `FUN_000527b0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x52890](0x52890.c) | `FUN_00052890` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0x52948](0x52948.c) | `FUN_00052948` | 功能未能确认；函数体调用了 FUN\_00020f7a、FUN\_00052790。 | 待确认 | — |
| [0x52962](0x52962.c) | `FUN_00052962` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5297e](0x5297e.c) | `FUN_0005297e` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x52996](0x52996.c) | `FUN_00052996` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x52a48](0x52a48.c) | `FUN_00052a48` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x52a74](0x52a74.c) | `FUN_00052a74` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x52b20](0x52b20.c) | `FUN_00052b20` | 功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。 | 待确认 | — |
| [0x52ba4](0x52ba4.c) | `FUN_00052ba4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020f7a。 | 待确认 | — |
| [0x52c60](0x52c60.c) | `FUN_00052c60` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x52c7c](0x52c7c.c) | `FUN_00052c7c` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x52ee4](0x52ee4.c) | `FUN_00052ee4` | 功能未能确认；函数体调用了 FUN\_00053cbc、FUN\_00052c7c。 | 待确认 | — |
| [0x52f1c](0x52f1c.c) | `FUN_00052f1c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x53194](0x53194.c) | `FUN_00053194` | 功能未能确认；函数体调用了 FUN\_0005dc24。 | 待确认 | — |
| [0x531ae](0x531ae.c) | `FUN_000531ae` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5321c](0x5321c.c) | `FUN_0005321c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x532c0](0x532c0.c) | `FUN_000532c0` | 功能未能确认；可见查找字符串中的字符、查找子串的操作。 | 待确认 | — |
| [0x53394](0x53394.c) | `FUN_00053394` | 功能未能确认；函数体调用了 FUN\_0005dcb6。 | 待确认 | — |
| [0x533ac](0x533ac.c) | `FUN_000533ac` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x130 处的操作。 | 待确认 | — |
| [0x533c8](0x533c8.c) | `FUN_000533c8` | 功能未能确认；可见复制指定字节数的内存、比较两个字符串的操作。 | 待确认 | — |
| [0x5398c](0x5398c.c) | `FUN_0005398c` | 功能未能确认。 | 待确认 | — |
| [0x53998](0x53998.c) | `FUN_00053998` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x539b0](0x539b0.c) | `FUN_000539b0` | 功能未能确认；函数体调用了 FUN\_000567b4、FUN\_0005398c。 | 待确认 | — |
| [0x539ca](0x539ca.c) | `FUN_000539ca` | 功能未能确认；函数体调用了 FUN\_000567f0、FUN\_0005398c。 | 待确认 | — |
| [0x539fc](0x539fc.c) | `FUN_000539fc` | 将调用转交给 FUN\_0005696c。 | 已注释 | — |
| [0x53a04](0x53a04.c) | `FUN_00053a04` | 功能未能确认；函数体调用了 FUN\_00052768、FUN\_00052c60。 | 待确认 | — |
| [0x53a4c](0x53a4c.c) | `FUN_00053a4c` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_0005398c。 | 待确认 | — |
| [0x53a82](0x53a82.c) | `FUN_00053a82` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x53acc](0x53acc.c) | `FUN_00053acc` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x53b20](0x53b20.c) | `FUN_00053b20` | 功能未能确认；函数体调用了 FUN\_00052a48、FUN\_00052c60。 | 待确认 | — |
| [0x53b40](0x53b40.c) | `FUN_00053b40` | 功能未能确认。 | 待确认 | — |
| [0x53b46](0x53b46.c) | `FUN_00053b46` | 功能未能确认。 | 待确认 | — |
| [0x53b64](0x53b64.c) | `FUN_00053b64` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x53bb6](0x53bb6.c) | `FUN_00053bb6` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x53bc4](0x53bc4.c) | `FUN_00053bc4` | 功能未能确认；函数体调用了 FUN\_000619be。 | 待确认 | — |
| [0x53be4](0x53be4.c) | `FUN_00053be4` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x53c0c](0x53c0c.c) | `FUN_00053c0c` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x53c78](0x53c78.c) | `FUN_00053c78` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x53c98](0x53c98.c) | `FUN_00053c98` | 功能未能确认；函数体调用了 FUN\_00053c0c。 | 待确认 | — |
| [0x53ca4](0x53ca4.c) | `FUN_00053ca4` | 功能未能确认。 | 待确认 | — |
| [0x53cbc](0x53cbc.c) | `FUN_00053cbc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x53cc4](0x53cc4.c) | `FUN_00053cc4` | 功能未能确认。 | 待确认 | — |
| [0x53cd6](0x53cd6.c) | `FUN_00053cd6` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x53cfe](0x53cfe.c) | `FUN_00053cfe` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x53d14](0x53d14.c) | `FUN_00053d14` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x606 处的操作。 | 待确认 | — |
| [0x53d28](0x53d28.c) | `FUN_00053d28` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x53d50](0x53d50.c) | `FUN_00053d50` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x53d90](0x53d90.c) | `FUN_00053d90` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x53dd0](0x53dd0.c) | `FUN_00053dd0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x53e1c](0x53e1c.c) | `FUN_00053e1c` | 功能未能确认；函数体调用了 FUN\_00074bf4、FUN\_00053dd0。 | 待确认 | — |
| [0x53e70](0x53e70.c) | `FUN_00053e70` | 功能未能确认；函数体调用了 FUN\_000c38be、FUN\_0005a2dc。 | 待确认 | — |
| [0x53e9c](0x53e9c.c) | `FUN_00053e9c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x53eb0](0x53eb0.c) | `FUN_00053eb0` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x53eea](0x53eea.c) | `FUN_00053eea` | 功能未能确认；函数体调用了 FUN\_000c38be、FUN\_00053eb0。 | 待确认 | — |
| [0x53f14](0x53f14.c) | `FUN_00053f14` | 功能未能确认。 | 待确认 | — |
| [0x53f1e](0x53f1e.c) | `FUN_00053f1e` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x53f4e](0x53f4e.c) | `FUN_00053f4e` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x53f7c](0x53f7c.c) | `FUN_00053f7c` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x53faa](0x53faa.c) | `FUN_00053faa` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x53fd8](0x53fd8.c) | `FUN_00053fd8` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x54006](0x54006.c) | `FUN_00054006` | 功能未能确认。 | 待确认 | — |
| [0x5400e](0x5400e.c) | `FUN_0005400e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x54026](0x54026.c) | `FUN_00054026` | 功能未能确认。 | 待确认 | — |
| [0x54038](0x54038.c) | `FUN_00054038` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x54054](0x54054.c) | `FUN_00054054` | 功能未能确认；函数体调用了 FUN\_00020f40。 | 待确认 | — |
| [0x54070](0x54070.c) | `FUN_00054070` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x540a6](0x540a6.c) | `FUN_000540a6` | 功能未能确认。 | 待确认 | — |
| [0x540b4](0x540b4.c) | `FUN_000540b4` | 功能未能确认；检查 param\_4 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x54160](0x54160.c) | `FUN_00054160` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5418e](0x5418e.c) | `FUN_0005418e` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 待确认 | — |
| [0x541a8](0x541a8.c) | `FUN_000541a8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x541dc](0x541dc.c) | `FUN_000541dc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x545a2](0x545a2.c) | `FUN_000545a2` | 将调用转交给 FUN\_000596da。 | 已注释 | — |
| [0x545a8](0x545a8.c) | `FUN_000545a8` | 返回表达式 \*(undefined1 \*)(\*param\_1 + 4) 的值。 | 已注释 | — |
| [0x545ae](0x545ae.c) | `FUN_000545ae` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x80c 处的操作。 | 待确认 | — |
| [0x545e2](0x545e2.c) | `FUN_000545e2` | 功能未能确认；函数体调用了 FUN\_00053cd6、FUN\_00053b46。 | 待确认 | — |
| [0x54608](0x54608.c) | `FUN_00054608` | 功能未能确认；函数体调用了 FUN\_00053d28。 | 待确认 | — |
| [0x54626](0x54626.c) | `FUN_00054626` | 功能未能确认；函数体调用了 FUN\_00053d28。 | 待确认 | — |
| [0x54642](0x54642.c) | `FUN_00054642` | 功能未能确认。 | 待确认 | — |
| [0x5464c](0x5464c.c) | `FUN_0005464c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x546b8](0x546b8.c) | `FUN_000546b8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x546ce](0x546ce.c) | `FUN_000546ce` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5e8 处的操作。 | 待确认 | — |
| [0x546da](0x546da.c) | `FUN_000546da` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x62c 处的操作。 | 待确认 | — |
| [0x546f6](0x546f6.c) | `FUN_000546f6` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x630 处的操作。 | 待确认 | — |
| [0x5470c](0x5470c.c) | `FUN_0005470c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x634 处的操作。 | 待确认 | — |
| [0x54728](0x54728.c) | `FUN_00054728` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x638 处的操作。 | 待确认 | — |
| [0x5473e](0x5473e.c) | `FUN_0005473e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x63c 处的操作。 | 待确认 | — |
| [0x54754](0x54754.c) | `FUN_00054754` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x640 处的操作。 | 待确认 | — |
| [0x5476a](0x5476a.c) | `FUN_0005476a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x644 处的操作。 | 待确认 | — |
| [0x54780](0x54780.c) | `FUN_00054780` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x648 处的操作。 | 待确认 | — |
| [0x54796](0x54796.c) | `FUN_00054796` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x64c 处的操作。 | 待确认 | — |
| [0x547c2](0x547c2.c) | `FUN_000547c2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x658 处的操作。 | 待确认 | — |
| [0x547ee](0x547ee.c) | `FUN_000547ee` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x650 处的操作。 | 待确认 | — |
| [0x5481a](0x5481a.c) | `FUN_0005481a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x654 处的操作。 | 待确认 | — |
| [0x54846](0x54846.c) | `FUN_00054846` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x54886](0x54886.c) | `FUN_00054886` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x17d 处的操作。 | 待确认 | — |
| [0x548e4](0x548e4.c) | `FUN_000548e4` | 功能未能确认；函数体调用了 FUN\_00054846、FUN\_000257a0。 | 待确认 | — |
| [0x54938](0x54938.c) | `FUN_00054938` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x54a40](0x54a40.c) | `FUN_00054a40` | 功能未能确认；函数体调用了 FUN\_00054846、FUN\_000257a0。 | 待确认 | — |
| [0x54a78](0x54a78.c) | `FUN_00054a78` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x54b08](0x54b08.c) | `FUN_00054b08` | 功能未能确认；通过 \*param\_1 + 0x8d4 处的函数指针间接调用。 | 待确认 | — |
| [0x54b98](0x54b98.c) | `FUN_00054b98` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_00061964。 | 待确认 | — |
| [0x54c68](0x54c68.c) | `FUN_00054c68` | 功能未能确认；函数体调用了 FUN\_00053cd6、FUN\_00054846。 | 待确认 | — |
| [0x54d1c](0x54d1c.c) | `FUN_00054d1c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x54ebc](0x54ebc.c) | `FUN_00054ebc` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x554a4](0x554a4.c) | `FUN_000554a4` | 功能未能确认；检查条件 param\_1\[0x128\] != 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00055502） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0x5550c](0x5550c.c) | `FUN_0005550c` | 功能未能确认；通过 \*param\_1 + 0x8d8 处的函数指针间接调用。 | 待确认 | — |
| [0x55594](0x55594.c) | `FUN_00055594` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x490 处的操作。 | 待确认 | — |
| [0x5559e](0x5559e.c) | `FUN_0005559e` | 功能未能确认；函数体调用了 FUN\_00054846、FUN\_00055594。 | 待确认 | — |
| [0x555e4](0x555e4.c) | `FUN_000555e4` | 功能未能确认；检查条件 param\_1\[0x16a\] &lt; 1。 | 待确认 | — |
| [0x559b4](0x559b4.c) | `FUN_000559b4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x55bbc](0x55bbc.c) | `FUN_00055bbc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x55cd4](0x55cd4.c) | `FUN_00055cd4` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_00054d1c。 | 待确认 | — |
| [0x55e24](0x55e24.c) | `FUN_00055e24` | 功能未能确认；函数体调用了 FUN\_00053cd6、FUN\_00054c68。 | 待确认 | — |
| [0x55e5a](0x55e5a.c) | `FUN_00055e5a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x56084](0x56084.c) | `FUN_00056084` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x5628c](0x5628c.c) | `FUN_0005628c` | 功能未能确认；检查条件 param\_1\[0x124\] == 0。 | 待确认 | — |
| [0x56374](0x56374.c) | `FUN_00056374` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x534 处的操作。 | 待确认 | — |
| [0x564c4](0x564c4.c) | `FUN_000564c4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x566f0](0x566f0.c) | `FUN_000566f0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x567b4](0x567b4.c) | `FUN_000567b4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x567f0](0x567f0.c) | `FUN_000567f0` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5696c](0x5696c.c) | `FUN_0005696c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5f8 处的操作。 | 待确认 | — |
| [0x569a0](0x569a0.c) | `FUN_000569a0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x56a44](0x56a44.c) | `FUN_00056a44` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x56aa0](0x56aa0.c) | `FUN_00056aa0` | 功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x56c10](0x56c10.c) | `FUN_00056c10` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x56c74](0x56c74.c) | `FUN_00056c74` | 功能未能确认；函数体调用了 FUN\_0005d092、FUN\_00054846。 | 待确认 | — |
| [0x56cf4](0x56cf4.c) | `FUN_00056cf4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x13 处的操作。 | 待确认 | — |
| [0x56d62](0x56d62.c) | `FUN_00056d62` | 功能未能确认；检查 uVar8 与掩码 0xfffffffd 按位与的结果是否为零。 | 待确认 | — |
| [0x57204](0x57204.c) | `FUN_00057204` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x530 处的操作。 | 待确认 | — |
| [0x57254](0x57254.c) | `FUN_00057254` | 功能未能确认；函数体调用了 FUN\_00054846、FUN\_00054ebc。 | 待确认 | — |
| [0x57308](0x57308.c) | `FUN_00057308` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x57c 处的操作。 | 待确认 | — |
| [0x57380](0x57380.c) | `FUN_00057380` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4a4 处的操作。 | 待确认 | — |
| [0x574d8](0x574d8.c) | `FUN_000574d8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5750c](0x5750c.c) | `FUN_0005750c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x584 处的操作。 | 待确认 | — |
| [0x575b0](0x575b0.c) | `FUN_000575b0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x57604](0x57604.c) | `FUN_00057604` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x577fc](0x577fc.c) | `FUN_000577fc` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x578bc](0x578bc.c) | `FUN_000578bc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x578f0](0x578f0.c) | `FUN_000578f0` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x5795c](0x5795c.c) | `FUN_0005795c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x579a8](0x579a8.c) | `FUN_000579a8` | 功能未能确认；函数体调用了 FUN\_0005918a、FUN\_00054846。 | 待确认 | — |
| [0x579e0](0x579e0.c) | `FUN_000579e0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x57a40](0x57a40.c) | `FUN_00057a40` | 功能未能确认；函数体调用了 FUN\_00053b46、FUN\_00054846。 | 待确认 | — |
| [0x57a98](0x57a98.c) | `FUN_00057a98` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x59c 处的操作。 | 待确认 | — |
| [0x57ac8](0x57ac8.c) | `FUN_00057ac8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x57af0](0x57af0.c) | `FUN_00057af0` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x57b48](0x57b48.c) | `FUN_00057b48` | 功能未能确认；通过 \*param\_1 + 0x8bc 处的函数指针间接调用。 | 待确认 | — |
| [0x57fc8](0x57fc8.c) | `FUN_00057fc8` | 功能未能确认；根据 iVar21 分派处理分支。 | 待确认 | — |
| [0x5851c](0x5851c.c) | `FUN_0005851c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48c 处的操作。 | 待确认 | — |
| [0x58678](0x58678.c) | `FUN_00058678` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x586a8](0x586a8.c) | `FUN_000586a8` | 功能未能确认；函数体调用了 FUN\_00054846、FUN\_00054a78。 | 待确认 | — |
| [0x58a00](0x58a00.c) | `FUN_00058a00` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x58a40](0x58a40.c) | `FUN_00058a40` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x58a80](0x58a80.c) | `FUN_00058a80` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x58ba4](0x58ba4.c) | `FUN_00058ba4` | 功能未能确认；可见逐字节比较两段内存、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x58ef4](0x58ef4.c) | `FUN_00058ef4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x58ffc](0x58ffc.c) | `FUN_00058ffc` | 功能未能确认。 | 待确认 | — |
| [0x59012](0x59012.c) | `FUN_00059012` | 将 param\_2 写入 param\_1 偏移 0x660 处的字段。 | 已注释 | — |
| [0x59018](0x59018.c) | `FUN_00059018` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x7f4 处的操作。 | 待确认 | — |
| [0x59058](0x59058.c) | `FUN_00059058` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7f8 处的操作。 | 待确认 | — |
| [0x59062](0x59062.c) | `FUN_00059062` | 功能未能确认；函数体调用了 FUN\_00056084、FUN\_000204c8。 | 待确认 | — |
| [0x590e6](0x590e6.c) | `FUN_000590e6` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x59118](0x59118.c) | `FUN_00059118` | 读取并返回 param\_1 偏移 0x7fa 处的字段。 | 已注释 | — |
| [0x5911e](0x5911e.c) | `FUN_0005911e` | 返回表达式 \*(int \*)(param\_1 + 0x630) != 0 的值。 | 已注释 | — |
| [0x5912a](0x5912a.c) | `FUN_0005912a` | 功能未能确认；函数体调用了 FUN\_00053cd6。 | 待确认 | — |
| [0x5913e](0x5913e.c) | `FUN_0005913e` | 读取并返回 param\_1 偏移 0x7fc 处的字段。 | 已注释 | — |
| [0x5914c](0x5914c.c) | `FUN_0005914c` | 功能未能确认；函数体调用了 FUN\_000250fc、FUN\_000ec26c。 | 待确认 | — |
| [0x5918a](0x5918a.c) | `FUN_0005918a` | 将调用转交给 FUN\_000c3f24。 | 已注释 | — |
| [0x59194](0x59194.c) | `FUN_00059194` | 功能未能确认；函数体调用了 FUN\_000c3c38。 | 待确认 | — |
| [0x591b2](0x591b2.c) | `FUN_000591b2` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x5928c](0x5928c.c) | `FUN_0005928c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x59372](0x59372.c) | `FUN_00059372` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x5938e](0x5938e.c) | `FUN_0005938e` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x59434](0x59434.c) | `FUN_00059434` | 功能未能确认。 | 待确认 | — |
| [0x59470](0x59470.c) | `FUN_00059470` | 功能未能确认；函数体调用了 FUN\_0005918a。 | 待确认 | — |
| [0x594bc](0x594bc.c) | `FUN_000594bc` | 功能未能确认；函数体调用了 FUN\_00059194、FUN\_00059434。 | 待确认 | — |
| [0x594ea](0x594ea.c) | `FUN_000594ea` | 功能未能确认；函数体调用了 FUN\_00059194、FUN\_00059434。 | 待确认 | — |
| [0x5952c](0x5952c.c) | `FUN_0005952c` | 功能未能确认；函数体调用了 FUN\_00059194、FUN\_00059434。 | 待确认 | — |
| [0x59570](0x59570.c) | `FUN_00059570` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x595b4](0x595b4.c) | `FUN_000595b4` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x59668](0x59668.c) | `FUN_00059668` | 功能未能确认；函数体调用了 FUN\_000250fc、FUN\_000ebfbc。 | 待确认 | — |
| [0x596da](0x596da.c) | `FUN_000596da` | 功能未能确认；函数体调用了 FUN\_00059434、FUN\_0001fe98。 | 待确认 | — |
| [0x597e8](0x597e8.c) | `FUN_000597e8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x59880](0x59880.c) | `FUN_00059880` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x598c4](0x598c4.c) | `FUN_000598c4` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x59914](0x59914.c) | `FUN_00059914` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x59918](0x59918.c) | `FUN_00059918` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x59a30](0x59a30.c) | `FUN_00059a30` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x59a6a](0x59a6a.c) | `FUN_00059a6a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x59fdc](0x59fdc.c) | `FUN_00059fdc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020888。 | 待确认 | — |
| [0x5a078](0x5a078.c) | `FUN_0005a078` | 功能未能确认；函数体调用了 FUN\_00020f40。 | 待确认 | — |
| [0x5a098](0x5a098.c) | `FUN_0005a098` | 功能未能确认；函数体调用了 FUN\_000c3126、FUN\_000c38be。 | 待确认 | — |
| [0x5a148](0x5a148.c) | `FUN_0005a148` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5a19c](0x5a19c.c) | `FUN_0005a19c` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x5a218](0x5a218.c) | `FUN_0005a218` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x5a2dc](0x5a2dc.c) | `FUN_0005a2dc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5a544](0x5a544.c) | `FUN_0005a544` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x5a576](0x5a576.c) | `FUN_0005a576` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x5a5a0](0x5a5a0.c) | `FUN_0005a5a0` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x5a5d0](0x5a5d0.c) | `FUN_0005a5d0` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x5a5de](0x5a5de.c) | `FUN_0005a5de` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x5a5f0](0x5a5f0.c) | `FUN_0005a5f0` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x5a602](0x5a602.c) | `FUN_0005a602` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x5a61c](0x5a61c.c) | `FUN_0005a61c` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a602。 | 待确认 | — |
| [0x5a642](0x5a642.c) | `FUN_0005a642` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5a65e](0x5a65e.c) | `FUN_0005a65e` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5a6c8](0x5a6c8.c) | `FUN_0005a6c8` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_00020f7a。 | 待确认 | — |
| [0x5a710](0x5a710.c) | `FUN_0005a710` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_00020f7a。 | 待确认 | — |
| [0x5a760](0x5a760.c) | `FUN_0005a760` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_00020f7a。 | 待确认 | — |
| [0x5a79c](0x5a79c.c) | `FUN_0005a79c` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x5a7ae](0x5a7ae.c) | `FUN_0005a7ae` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5a948](0x5a948.c) | `FUN_0005a948` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5a984](0x5a984.c) | `FUN_0005a984` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5a9b8](0x5a9b8.c) | `FUN_0005a9b8` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5aa00](0x5aa00.c) | `FUN_0005aa00` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5aa48](0x5aa48.c) | `FUN_0005aa48` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x5aaec](0x5aaec.c) | `FUN_0005aaec` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_00020f7a。 | 待确认 | — |
| [0x5ab78](0x5ab78.c) | `FUN_0005ab78` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5aba8](0x5aba8.c) | `FUN_0005aba8` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5ac98](0x5ac98.c) | `FUN_0005ac98` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5acdc](0x5acdc.c) | `FUN_0005acdc` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5ad18](0x5ad18.c) | `FUN_0005ad18` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5ad5c](0x5ad5c.c) | `FUN_0005ad5c` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5ada0](0x5ada0.c) | `FUN_0005ada0` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5ae08](0x5ae08.c) | `FUN_0005ae08` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5ae38](0x5ae38.c) | `FUN_0005ae38` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x5aeac](0x5aeac.c) | `FUN_0005aeac` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5aee8](0x5aee8.c) | `FUN_0005aee8` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5af24](0x5af24.c) | `FUN_0005af24` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5af80](0x5af80.c) | `FUN_0005af80` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5afd4](0x5afd4.c) | `FUN_0005afd4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5b01c](0x5b01c.c) | `FUN_0005b01c` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5b04c](0x5b04c.c) | `FUN_0005b04c` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5b0a4](0x5b0a4.c) | `FUN_0005b0a4` | 功能未能确认；可见逐字节比较两段内存、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x5b20c](0x5b20c.c) | `FUN_0005b20c` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5b264](0x5b264.c) | `FUN_0005b264` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5b2a0](0x5b2a0.c) | `FUN_0005b2a0` | 功能未能确认；函数体调用了 FUN\_0005a5d0、FUN\_0005a5de。 | 待确认 | — |
| [0x5b2f4](0x5b2f4.c) | `FUN_0005b2f4` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x5b558](0x5b558.c) | `FUN_0005b558` | 功能未能确认。 | 待确认 | — |
| [0x5b570](0x5b570.c) | `FUN_0005b570` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5b58c](0x5b58c.c) | `FUN_0005b58c` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5b6ac](0x5b6ac.c) | `FUN_0005b6ac` | 功能未能确认。 | 待确认 | — |
| [0x5b6c0](0x5b6c0.c) | `FUN_0005b6c0` | 功能未能确认；检查条件 param\_1\[0x192\] != 0。 | 待确认 | — |
| [0x5b954](0x5b954.c) | `FUN_0005b954` | 功能未能确认；函数体调用了 FUN\_00059194、FUN\_00059434。 | 待确认 | — |
| [0x5bc04](0x5bc04.c) | `FUN_0005bc04` | 功能未能确认；检查条件 param\_1\[0x1f\] == 0。 | 待确认 | — |
| [0x5bd28](0x5bd28.c) | `FUN_0005bd28` | 功能未能确认；可见移动可重叠的内存区间、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x5cea8](0x5cea8.c) | `FUN_0005cea8` | 功能未能确认。 | 待确认 | — |
| [0x5ceae](0x5ceae.c) | `FUN_0005ceae` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x5cf10](0x5cf10.c) | `FUN_0005cf10` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x5cf7c](0x5cf7c.c) | `FUN_0005cf7c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x5cf94](0x5cf94.c) | `FUN_0005cf94` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x5cfac](0x5cfac.c) | `FUN_0005cfac` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5d074](0x5d074.c) | `FUN_0005d074` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4a8 处的操作。 | 待确认 | — |
| [0x5d092](0x5d092.c) | `FUN_0005d092` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5dc24](0x5dc24.c) | `FUN_0005dc24` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_00020fc0。 | 待确认 | — |
| [0x5dc9c](0x5dc9c.c) | `FUN_0005dc9c` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x5dcb6](0x5dcb6.c) | `FUN_0005dcb6` | 功能未能确认；函数体调用了 FUN\_0005ceae、FUN\_00054846。 | 待确认 | — |
| [0x5dce0](0x5dce0.c) | `FUN_0005dce0` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x5dce4](0x5dce4.c) | `FUN_0005dce4` | 功能未能确认。 | 待确认 | — |
| [0x5dd02](0x5dd02.c) | `FUN_0005dd02` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x5dda0](0x5dda0.c) | `FUN_0005dda0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x5ddbc](0x5ddbc.c) | `FUN_0005ddbc` | 功能未能确认；可见将 param\_4 写入 iVar5 偏移 0x10 处的操作。 | 待确认 | — |
| [0x5de1a](0x5de1a.c) | `FUN_0005de1a` | 功能未能确认；函数体调用了 FUN\_00020f7a、FUN\_0005a79c。 | 待确认 | — |
| [0x5de82](0x5de82.c) | `FUN_0005de82` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x5e248](0x5e248.c) | `FUN_0005e248` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5e294](0x5e294.c) | `FUN_0005e294` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x5f950](0x5f950.c) | `FUN_0005f950` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x606 处的操作。 | 待确认 | — |
| [0x5fa94](0x5fa94.c) | `FUN_0005fa94` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x60118](0x60118.c) | `FUN_00060118` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x605d4](0x605d4.c) | `FUN_000605d4` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x60630](0x60630.c) | `FUN_00060630` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x60694](0x60694.c) | `FUN_00060694` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x608a8](0x608a8.c) | `FUN_000608a8` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_0005a710。 | 待确认 | — |
| [0x60950](0x60950.c) | `FUN_00060950` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x60990](0x60990.c) | `FUN_00060990` | 功能未能确认；函数体调用了 FUN\_00053cd6、FUN\_00054846。 | 待确认 | — |
| [0x60adc](0x60adc.c) | `FUN_00060adc` | 功能未能确认；通过 \*param\_1 + 0x8c0 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00060af6） .text Thumb，入口 mov r2, r1。核对间接跳转目标及返回寄存器 |
| [0x60ce0](0x60ce0.c) | `FUN_00060ce0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x60d88](0x60d88.c) | `FUN_00060d88` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x60da8](0x60da8.c) | `FUN_00060da8` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x60db6](0x60db6.c) | `FUN_00060db6` | 功能未能确认；检查条件 param\_1\[4\] != 0。 | 待确认 | — |
| [0x60e10](0x60e10.c) | `FUN_00060e10` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x60e50](0x60e50.c) | `FUN_00060e50` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x60e68](0x60e68.c) | `FUN_00060e68` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x60e6e](0x60e6e.c) | `FUN_00060e6e` | 将调用转交给 FUN\_00060e68。 | 已注释 | — |
| [0x60e74](0x60e74.c) | `FUN_00060e74` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x60f08](0x60f08.c) | `FUN_00060f08` | 功能未能确认；函数体调用了 FUN\_00074bf4、FUN\_00053dd0。 | 待确认 | — |
| [0x60f6c](0x60f6c.c) | `FUN_00060f6c` | 功能未能确认；函数体调用了 FUN\_00060da8、FUN\_00020f7a。 | 待确认 | — |
| [0x60f94](0x60f94.c) | `FUN_00060f94` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x61002](0x61002.c) | `FUN_00061002` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x61006](0x61006.c) | `FUN_00061006` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_00060da8。 | 待确认 | — |
| [0x61072](0x61072.c) | `FUN_00061072` | 功能未能确认；函数体调用了 FUN\_00054846、FUN\_00020f7a。 | 待确认 | — |
| [0x610fe](0x610fe.c) | `FUN_000610fe` | 功能未能确认；检查条件 param\_1\[6\] != 0。 | 待确认 | — |
| [0x61430](0x61430.c) | `FUN_00061430` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x61490](0x61490.c) | `FUN_00061490` | 功能未能确认；检查条件 param\_1\[3\] == 1。 | 待确认 | — |
| [0x61588](0x61588.c) | `FUN_00061588` | 功能未能确认；检查条件 param\_1\[7\] != 0。 | 待确认 | — |
| [0x615e8](0x615e8.c) | `FUN_000615e8` | 功能未能确认；检查条件 param\_1\[3\] == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00061646） .text Thumb，入口 push {r4, r5, lr}。核对间接跳转目标及返回寄存器 |
| [0x61650](0x61650.c) | `FUN_00061650` | 功能未能确认；函数体调用了 FUN\_00053e1c、FUN\_00060f08。 | 待确认 | — |
| [0x6167c](0x6167c.c) | `FUN_0006167c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x616d2](0x616d2.c) | `FUN_000616d2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x616e2](0x616e2.c) | `FUN_000616e2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x61734](0x61734.c) | `FUN_00061734` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6175a](0x6175a.c) | `FUN_0006175a` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6179a](0x6179a.c) | `FUN_0006179a` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x61884](0x61884.c) | `FUN_00061884` | 返回表达式 \*(int \*)(param\_1 + 4) + 4 的值。 | 已注释 | — |
| [0x6188a](0x6188a.c) | `FUN_0006188a` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x61934](0x61934.c) | `FUN_00061934` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x6193a](0x6193a.c) | `FUN_0006193a` | 功能未能确认。 | 待确认 | — |
| [0x61964](0x61964.c) | `FUN_00061964` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x61986](0x61986.c) | `FUN_00061986` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x619be](0x619be.c) | `FUN_000619be` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x619d0](0x619d0.c) | `FUN_000619d0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x619f8](0x619f8.c) | `FUN_000619f8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x61ab0](0x61ab0.c) | `FUN_00061ab0` | 功能未能确认；函数体调用了 FUN\_0005a2dc。 | 待确认 | — |
| [0x61ac2](0x61ac2.c) | `FUN_00061ac2` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009169e） .text Thumb，入口 push {r0, r1, r2, r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x61b3c](0x61b3c.c) | `FUN_00061b3c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009169e） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x61b70](0x61b70.c) | `FUN_00061b70` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009169e） .text Thumb，入口 push {r4, lr}。核对非连续块和共享尾段 |
| [0x61ba8](0x61ba8.c) | `FUN_00061ba8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x61bc4](0x61bc4.c) | `FUN_00061bc4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x61bd8](0x61bd8.c) | `FUN_00061bd8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000546da。 | 待确认 | — |
| [0x61e1c](0x61e1c.c) | `FUN_00061e1c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xbc 处的操作。 | 待确认 | — |
| [0x61e26](0x61e26.c) | `FUN_00061e26` | 功能未能确认；函数体调用了 FUN\_00020f40。 | 待确认 | — |
| [0x61e42](0x61e42.c) | `FUN_00061e42` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_00061ba8。 | 待确认 | — |
| [0x61e82](0x61e82.c) | `FUN_00061e82` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xbc 处的操作。 | 待确认 | — |
| [0x61eb4](0x61eb4.c) | `FUN_00061eb4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x61f94](0x61f94.c) | `FUN_00061f94` | 功能未能确认；可见对 strchr、strlen 的调用。 | 待确认 | — |
| [0x62080](0x62080.c) | `FUN_00062080` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0x620f4](0x620f4.c) | `FUN_000620f4` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_0001faa0。 | 待确认 | — |
| [0x62154](0x62154.c) | `FUN_00062154` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x62162](0x62162.c) | `FUN_00062162` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x621b8](0x621b8.c) | `FUN_000621b8` | 功能未能确认；可见对 chmod、lchown 的调用。 | 待确认 | — |
| [0x6220c](0x6220c.c) | `FUN_0006220c` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 待确认 | — |
| [0x622e0](0x622e0.c) | `FUN_000622e0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x622fc](0x622fc.c) | `FUN_000622fc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00066518。 | 待确认 | — |
| [0x62340](0x62340.c) | `FUN_00062340` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x623bc](0x623bc.c) | `FUN_000623bc` | 功能未能确认；函数体调用了 FUN\_00062154、FUN\_00020f7a。 | 待确认 | — |
| [0x6240c](0x6240c.c) | `FUN_0006240c` | 功能未能确认；函数体调用了 FUN\_0001eba0。 | 待确认 | — |
| [0x62430](0x62430.c) | `FUN_00062430` | 功能未能确认；函数体调用了 FUN\_0001eba0。 | 待确认 | — |
| [0x62480](0x62480.c) | `FUN_00062480` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00062530） .text Thumb，入口 push {r0, r1, r2, r3, r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x62544](0x62544.c) | `FUN_00062544` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x62570](0x62570.c) | `FUN_00062570` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x62616](0x62616.c) | `FUN_00062616` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6273c](0x6273c.c) | `FUN_0006273c` | 功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。 | 待确认 | — |
| [0x627fc](0x627fc.c) | `FUN_000627fc` | 功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。 | 待确认 | — |
| [0x628b4](0x628b4.c) | `FUN_000628b4` | 功能未能确认；可见对 memcmp、strcmp 的调用。 | 待确认 | — |
| [0x62e44](0x62e44.c) | `FUN_00062e44` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x62e5c](0x62e5c.c) | `FUN_00062e5c` | 功能未能确认；可见对 snprintf、fopen 的调用。 | 待确认 | — |
| [0x63162](0x63162.c) | `FUN_00063162` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x63708](0x63708.c) | `FUN_00063708` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x224 处的操作。 | 待确认 | — |
| [0x63738](0x63738.c) | `FUN_00063738` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd3c 处的操作。 | 待确认 | — |
| [0x637d0](0x637d0.c) | `FUN_000637d0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00066592。 | 待确认 | — |
| [0x637f4](0x637f4.c) | `FUN_000637f4` | 功能未能确认；函数体调用了 FUN\_0006220c、FUN\_000257a0。 | 待确认 | — |
| [0x63824](0x63824.c) | `FUN_00063824` | 功能未能确认；函数体调用了 FUN\_00025858、FUN\_000637f4。 | 待确认 | — |
| [0x63964](0x63964.c) | `FUN_00063964` | 功能未能确认。 | 待确认 | — |
| [0x63972](0x63972.c) | `FUN_00063972` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_00062e44。 | 待确认 | — |
| [0x639a0](0x639a0.c) | `FUN_000639a0` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x63a68](0x63a68.c) | `FUN_00063a68` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x63aa4](0x63aa4.c) | `FUN_00063aa4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x63afc](0x63afc.c) | `FUN_00063afc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x63b8c](0x63b8c.c) | `FUN_00063b8c` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x63f1c](0x63f1c.c) | `FUN_00063f1c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xf0 处的操作。 | 待确认 | — |
| [0x63f82](0x63f82.c) | `FUN_00063f82` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x63f90](0x63f90.c) | `FUN_00063f90` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x63fa2](0x63fa2.c) | `FUN_00063fa2` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x63fbe](0x63fbe.c) | `FUN_00063fbe` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x64022](0x64022.c) | `FUN_00064022` | 功能未能确认；函数体调用了 FUN\_0008577c、FUN\_00020a34。 | 待确认 | — |
| [0x641c0](0x641c0.c) | `FUN_000641c0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6425c](0x6425c.c) | `FUN_0006425c` | 功能未能确认；函数体调用了 FUN\_0001eb52、FUN\_000641c0。 | 待确认 | — |
| [0x64292](0x64292.c) | `FUN_00064292` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x642d8](0x642d8.c) | `FUN_000642d8` | 功能未能确认；可见对 strchr、strcasecmp 的调用。 | 待确认 | — |
| [0x6434a](0x6434a.c) | `FUN_0006434a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x64378](0x64378.c) | `FUN_00064378` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x643e4](0x643e4.c) | `FUN_000643e4` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6493c](0x6493c.c) | `FUN_0006493c` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x649d8](0x649d8.c) | `FUN_000649d8` | 功能未能确认；根据 \*pbVar16 分派处理分支。 | 待确认 | — |
| [0x64c90](0x64c90.c) | `FUN_00064c90` | 功能未能确认；可见对 strlen、strncasecmp 的调用。 | 待确认 | — |
| [0x64d0c](0x64d0c.c) | `FUN_00064d0c` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_00064c90。 | 待确认 | — |
| [0x64d60](0x64d60.c) | `FUN_00064d60` | 功能未能确认；可见返回表达式 uVar6 &lt; uVar4。 | 待确认 | — |
| [0x64e34](0x64e34.c) | `FUN_00064e34` | 功能未能确认；函数体调用了 FUN\_0001eb52、FUN\_00064d0c。 | 待确认 | — |
| [0x64e7e](0x64e7e.c) | `FUN_00064e7e` | 功能未能确认；函数体调用了 FUN\_00064d0c。 | 待确认 | — |
| [0x64f2a](0x64f2a.c) | `FUN_00064f2a` | 功能未能确认；函数体调用了 FUN\_0001eb52、FUN\_000641c0。 | 待确认 | — |
| [0x65082](0x65082.c) | `FUN_00065082` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000649d8。 | 待确认 | — |
| [0x65210](0x65210.c) | `FUN_00065210` | 功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x6584c](0x6584c.c) | `FUN_0006584c` | 功能未能确认；函数体调用了 FUN\_000cdecc、FUN\_000cdf02。 | 待确认 | — |
| [0x658f8](0x658f8.c) | `FUN_000658f8` | 功能未能确认；函数体调用了 FUN\_00064d0c、FUN\_000204c8。 | 待确认 | — |
| [0x664bc](0x664bc.c) | `FUN_000664bc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x66518](0x66518.c) | `FUN_00066518` | 功能未能确认；函数体调用了 FUN\_000256e6。 | 待确认 | — |
| [0x66574](0x66574.c) | `FUN_00066574` | 功能未能确认；函数体调用了 FUN\_00066518。 | 待确认 | — |
| [0x66592](0x66592.c) | `FUN_00066592` | 功能未能确认。 | 待确认 | — |
| [0x665a4](0x665a4.c) | `FUN_000665a4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x6668c](0x6668c.c) | `FUN_0006668c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x268 处的操作。 | 待确认 | — |
| [0x666f0](0x666f0.c) | `FUN_000666f0` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x66826](0x66826.c) | `FUN_00066826` | 功能未能确认；函数体调用了 FUN\_00025314。 | 待确认 | — |
| [0x6686c](0x6686c.c) | `FUN_0006686c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x48 处的操作。 | 待确认 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x6687c](0x6687c.c) | `FUN_0006687c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x66894](0x66894.c) | `FUN_00066894` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x668a8](0x668a8.c) | `FUN_000668a8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x668d6](0x668d6.c) | `FUN_000668d6` | 功能未能确认；可见将 4 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x66b28](0x66b28.c) | `FUN_00066b28` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x66b52](0x66b52.c) | `FUN_00066b52` | 功能未能确认；可见将 0xfe 写入 iVar2 偏移 0x44 处的操作。 | 待确认 | — |
| [0x66c74](0x66c74.c) | `FUN_00066c74` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x66cf0](0x66cf0.c) | `FUN_00066cf0` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x66de6](0x66de6.c) | `FUN_00066de6` | 功能未能确认；函数体调用了 FUN\_000aea78。 | 待确认 | — |
| [0x66e04](0x66e04.c) | `FUN_00066e04` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x66e40](0x66e40.c) | `FUN_00066e40` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x66f10](0x66f10.c) | `FUN_00066f10` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x66f1e](0x66f1e.c) | `FUN_00066f1e` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x66f30](0x66f30.c) | `FUN_00066f30` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x66f44](0x66f44.c) | `FUN_00066f44` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x76 处的操作。 | 待确认 | — |
| [0x66f96](0x66f96.c) | `FUN_00066f96` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x66fe2](0x66fe2.c) | `FUN_00066fe2` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x671b4](0x671b4.c) | `FUN_000671b4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x671d0](0x671d0.c) | `FUN_000671d0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x67da0](0x67da0.c) | `FUN_00067da0` | 功能未能确认；可见将 0 写入 param\_3 偏移 0xc 处的操作。 | 待确认 | — |
| [0x68084](0x68084.c) | `FUN_00068084` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x68100](0x68100.c) | `FUN_00068100` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x681cc](0x681cc.c) | `FUN_000681cc` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x38 处的操作。 | 待确认 | — |
| [0x68288](0x68288.c) | `FUN_00068288` | 功能未能确认；函数体调用了 FUN\_000aea78。 | 待确认 | — |
| [0x682a6](0x682a6.c) | `FUN_000682a6` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x68388](0x68388.c) | `FUN_00068388` | 功能未能确认；可见将 1 写入 param\_2 偏移 0xac 处的操作。 | 待确认 | — |
| [0x684ec](0x684ec.c) | `FUN_000684ec` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x68500](0x68500.c) | `FUN_00068500` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x68550](0x68550.c) | `FUN_00068550` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x68596](0x68596.c) | `FUN_00068596` | 功能未能确认；可见在给定长度内比较字符串、查找子串的操作。 | 待确认 | — |
| [0x68710](0x68710.c) | `FUN_00068710` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x68758](0x68758.c) | `FUN_00068758` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x687b8](0x687b8.c) | `FUN_000687b8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x68e8c](0x68e8c.c) | `FUN_00068e8c` | 功能未能确认；可见将 4 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x68f60](0x68f60.c) | `FUN_00068f60` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020888。 | 待确认 | — |
| [0x69010](0x69010.c) | `FUN_00069010` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x694c8](0x694c8.c) | `FUN_000694c8` | 功能未能确认；可见将 4 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x697fc](0x697fc.c) | `FUN_000697fc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6987e](0x6987e.c) | `FUN_0006987e` | 功能未能确认；可见将 4 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x69998](0x69998.c) | `FUN_00069998` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x699e6](0x699e6.c) | `FUN_000699e6` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x69a08](0x69a08.c) | `FUN_00069a08` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_00025314。 | 待确认 | — |
| [0x69abc](0x69abc.c) | `FUN_00069abc` | 功能未能确认；可见对 memcpy、strncmp 的调用。 | 待确认 | — |
| [0x6a408](0x6a408.c) | `FUN_0006a408` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6a454](0x6a454.c) | `FUN_0006a454` | 功能未能确认。 | 待确认 | — |
| [0x6a474](0x6a474.c) | `FUN_0006a474` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x6a5d8](0x6a5d8.c) | `FUN_0006a5d8` | 功能未能确认；函数体调用了 FUN\_0001f8f2、FUN\_000252fa。 | 待确认 | — |
| [0x6a654](0x6a654.c) | `FUN_0006a654` | 功能未能确认；可见对 memcmp、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x6a7e0](0x6a7e0.c) | `FUN_0006a7e0` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6a822](0x6a822.c) | `FUN_0006a822` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6a900](0x6a900.c) | `FUN_0006a900` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6a94c](0x6a94c.c) | `FUN_0006a94c` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x6a95a](0x6a95a.c) | `FUN_0006a95a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x75 处的操作。 | 待确认 | — |
| [0x6aa84](0x6aa84.c) | `FUN_0006aa84` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6ae5c](0x6ae5c.c) | `FUN_0006ae5c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6af4c](0x6af4c.c) | `FUN_0006af4c` | 功能未能确认；可见将 0 写入 puVar2 偏移 1 处的操作。 | 待确认 | — |
| [0x6afa8](0x6afa8.c) | `FUN_0006afa8` | 功能未能确认；可见对 free、memset 的调用。 | 待确认 | — |
| [0x6b01e](0x6b01e.c) | `FUN_0006b01e` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6b1c4](0x6b1c4.c) | `FUN_0006b1c4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x6b254](0x6b254.c) | `FUN_0006b254` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x6b2a8](0x6b2a8.c) | `FUN_0006b2a8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6bfc0](0x6bfc0.c) | `FUN_0006bfc0` | 功能未能确认；可见对 strstr、memcpy 的调用。 | 待确认 | — |
| [0x6c4cc](0x6c4cc.c) | `FUN_0006c4cc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6c530](0x6c530.c) | `FUN_0006c530` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x6c570](0x6c570.c) | `FUN_0006c570` | 功能未能确认；可见对 memcpy、fgets 的调用。 | 待确认 | — |
| [0x6c602](0x6c602.c) | `FUN_0006c602` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 待确认 | — |
| [0x6c740](0x6c740.c) | `FUN_0006c740` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x6c762](0x6c762.c) | `FUN_0006c762` | 功能未能确认；可见在给定长度内比较字符串、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x6c808](0x6c808.c) | `FUN_0006c808` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6c834](0x6c834.c) | `FUN_0006c834` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6c864](0x6c864.c) | `FUN_0006c864` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6c97a](0x6c97a.c) | `FUN_0006c97a` | 功能未能确认；可见对 strncmp、fopen 的调用。 | 待确认 | — |
| [0x6cc8c](0x6cc8c.c) | `FUN_0006cc8c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x6ce34](0x6ce34.c) | `FUN_0006ce34` | 功能未能确认；函数体调用了 FUN\_0006c808。 | 待确认 | — |
| [0x6ce6a](0x6ce6a.c) | `FUN_0006ce6a` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x6d0a0](0x6d0a0.c) | `FUN_0006d0a0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6d180](0x6d180.c) | `FUN_0006d180` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x6d198](0x6d198.c) | `FUN_0006d198` | 功能未能确认；函数体调用了 FUN\_0006d180。 | 待确认 | — |
| [0x6d1b6](0x6d1b6.c) | `FUN_0006d1b6` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x6d1d4](0x6d1d4.c) | `FUN_0006d1d4` | 功能未能确认；函数体调用了 FUN\_0006d198、FUN\_0006d180。 | 待确认 | — |
| [0x6d1f0](0x6d1f0.c) | `FUN_0006d1f0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6d234](0x6d234.c) | `FUN_0006d234` | 功能未能确认；函数体调用了 FUN\_00020888、FUN\_000c5846。 | 待确认 | — |
| [0x6d2bc](0x6d2bc.c) | `FUN_0006d2bc` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x6d2e8](0x6d2e8.c) | `FUN_0006d2e8` | 功能未能确认；函数体调用了 FUN\_000c5846、FUN\_000208a8。 | 待确认 | — |
| [0x6d328](0x6d328.c) | `FUN_0006d328` | 功能未能确认；函数体调用了 FUN\_000c5846、FUN\_000208a8。 | 待确认 | — |
| [0x6d368](0x6d368.c) | `FUN_0006d368` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x6d54a](0x6d54a.c) | `FUN_0006d54a` | 功能未能确认；函数体调用了 FUN\_000c5700、FUN\_00020f7a。 | 待确认 | — |
| [0x6d582](0x6d582.c) | `FUN_0006d582` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6d598](0x6d598.c) | `FUN_0006d598` | 功能未能确认；函数体调用了 FUN\_00085478、FUN\_0008549c。 | 待确认 | — |
| [0x6d6e8](0x6d6e8.c) | `FUN_0006d6e8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6dc80](0x6dc80.c) | `FUN_0006dc80` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6dcdc](0x6dcdc.c) | `FUN_0006dcdc` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6dd7c](0x6dd7c.c) | `FUN_0006dd7c` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x6ddee](0x6ddee.c) | `FUN_0006ddee` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0006dcdc。 | 待确认 | — |
| [0x6deee](0x6deee.c) | `FUN_0006deee` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6df0e](0x6df0e.c) | `FUN_0006df0e` | 功能未能确认；函数体调用了 FUN\_0008549c、FUN\_000204c8。 | 待确认 | — |
| [0x6e038](0x6e038.c) | `FUN_0006e038` | 功能未能确认；检查条件 \*param\_1 &lt; 5。 | 待确认 | — |
| [0x6e06c](0x6e06c.c) | `FUN_0006e06c` | 功能未能确认；函数体调用了 FUN\_000c5700、FUN\_000204c8。 | 待确认 | — |
| [0x6e0ac](0x6e0ac.c) | `FUN_0006e0ac` | 功能未能确认；可见将 3 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x6e568](0x6e568.c) | `FUN_0006e568` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6e5c4](0x6e5c4.c) | `FUN_0006e5c4` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6e66c](0x6e66c.c) | `FUN_0006e66c` | 功能未能确认；根据 pbVar2 分派处理分支。 | 待确认 | — |
| [0x6e8bc](0x6e8bc.c) | `FUN_0006e8bc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000208a8。 | 待确认 | — |
| [0x6ea1c](0x6ea1c.c) | `FUN_0006ea1c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6eb70](0x6eb70.c) | `FUN_0006eb70` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6ebbe](0x6ebbe.c) | `FUN_0006ebbe` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x6ebd0](0x6ebd0.c) | `FUN_0006ebd0` | 功能未能确认；可见对 free、memset 的调用。 | 待确认 | — |
| [0x6ec0a](0x6ec0a.c) | `FUN_0006ec0a` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x6ed1a](0x6ed1a.c) | `FUN_0006ed1a` | 功能未能确认；检查条件 \*param\_1 &lt; 4。 | 待确认 | — |
| [0x6ed50](0x6ed50.c) | `FUN_0006ed50` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6ed6c](0x6ed6c.c) | `FUN_0006ed6c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x6f460](0x6f460.c) | `FUN_0006f460` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6f4bc](0x6f4bc.c) | `FUN_0006f4bc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6f640](0x6f640.c) | `FUN_0006f640` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6f6b0](0x6f6b0.c) | `FUN_0006f6b0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6f71c](0x6f71c.c) | `FUN_0006f71c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6f72e](0x6f72e.c) | `FUN_0006f72e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6f86c](0x6f86c.c) | `FUN_0006f86c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6fa08](0x6fa08.c) | `FUN_0006fa08` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x6fa20](0x6fa20.c) | `FUN_0006fa20` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x6fa9a](0x6fa9a.c) | `FUN_0006fa9a` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x6faa8](0x6faa8.c) | `FUN_0006faa8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x6fb2e](0x6fb2e.c) | `FUN_0006fb2e` | 功能未能确认；可见复制指定字节数的内存、查找子串的操作。 | 待确认 | — |
| [0x6fce4](0x6fce4.c) | `FUN_0006fce4` | 功能未能确认；检查条件 \*param\_1 &lt; 6。 | 待确认 | — |
| [0x6fd18](0x6fd18.c) | `FUN_0006fd18` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6fd34](0x6fd34.c) | `FUN_0006fd34` | 功能未能确认；可见对 memcpy、BN\_new 的调用。 | 待确认 | — |
| [0x708b0](0x708b0.c) | `FUN_000708b0` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x7090c](0x7090c.c) | `FUN_0007090c` | 功能未能确认；可见对 BN\_is\_zero、BN\_cmp 的调用。 | 待确认 | — |
| [0x7093e](0x7093e.c) | `FUN_0007093e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x709fc](0x709fc.c) | `FUN_000709fc` | 功能未能确认；函数体调用了 FUN\_000b111e。 | 待确认 | — |
| [0x70a20](0x70a20.c) | `thunk_FUN_000b118c` | 功能未能确认；可见对 HMAC\_Update 的调用。 | 待确认 | — |
| [0x70a24](0x70a24.c) | `FUN_00070a24` | 功能未能确认；函数体调用了 FUN\_000b1196。 | 待确认 | — |
| [0x70a36](0x70a36.c) | `FUN_00070a36` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x70a90](0x70a90.c) | `FUN_00070a90` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x70e70](0x70e70.c) | `FUN_00070e70` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x70f88](0x70f88.c) | `FUN_00070f88` | 功能未能确认；函数体调用了 FUN\_000b17d0、FUN\_000b17a2。 | 待确认 | — |
| [0x71014](0x71014.c) | `FUN_00071014` | 功能未能确认；可见对 BN\_is\_zero、BN\_is\_one 的调用。 | 待确认 | — |
| [0x71070](0x71070.c) | `FUN_00071070` | 功能未能确认；函数体调用了 FUN\_000b17d4、FUN\_000ab5fc。 | 待确认 | — |
| [0x7108c](0x7108c.c) | `FUN_0007108c` | 功能未能确认。 | 待确认 | — |
| [0x710d4](0x710d4.c) | `FUN_000710d4` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x71114](0x71114.c) | `FUN_00071114` | 功能未能确认；函数体调用了 FUN\_000257a0。 | 待确认 | — |
| [0x71168](0x71168.c) | `FUN_00071168` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x71210](0x71210.c) | `FUN_00071210` | 功能未能确认；函数体调用了 FUN\_0007108c、FUN\_000204c8。 | 待确认 | — |
| [0x712a0](0x712a0.c) | `FUN_000712a0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x71976](0x71976.c) | `FUN_00071976` | 功能未能确认；函数体调用了 FUN\_00073278、FUN\_0007328e。 | 待确认 | — |
| [0x71a34](0x71a34.c) | `FUN_00071a34` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_0001e012。 | 待确认 | — |
| [0x71e9c](0x71e9c.c) | `FUN_00071e9c` | 功能未能确认；函数体调用了 FUN\_00020f40、FUN\_00020fc0。 | 待确认 | — |
| [0x71ed0](0x71ed0.c) | `FUN_00071ed0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xcf0 处的操作。 | 待确认 | — |
| [0x71f8e](0x71f8e.c) | `FUN_00071f8e` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x2c0 处的操作。 | 待确认 | — |
| [0x7203c](0x7203c.c) | `FUN_0007203c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xcf0 处的操作。 | 待确认 | — |
| [0x7213c](0x7213c.c) | `FUN_0007213c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0007203c。 | 待确认 | — |
| [0x72154](0x72154.c) | `FUN_00072154` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xe8 处的操作。 | 待确认 | — |
| [0x7232c](0x7232c.c) | `FUN_0007232c` | 将调用转交给 FUN\_00025858。 | 已注释 | — |
| [0x7233c](0x7233c.c) | `FUN_0007233c` | 功能未能确认；函数体调用了 FUN\_000856a0、FUN\_000856d8。 | 待确认 | — |
| [0x7235a](0x7235a.c) | `FUN_0007235a` | 功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x72484](0x72484.c) | `FUN_00072484` | 功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x7262c](0x7262c.c) | `FUN_0007262c` | 功能未能确认；函数体调用了 FUN\_0001e02c。 | 待确认 | — |
| [0x7265e](0x7265e.c) | `FUN_0007265e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xce4 处的操作。 | 待确认 | — |
| [0x72708](0x72708.c) | `FUN_00072708` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x72800](0x72800.c) | `FUN_00072800` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x72980](0x72980.c) | `FUN_00072980` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xce4 处的操作。 | 待确认 | — |
| [0x72a20](0x72a20.c) | `FUN_00072a20` | 功能未能确认；函数体调用了 FUN\_0001ec26、FUN\_000856a0。 | 待确认 | — |
| [0x72b00](0x72b00.c) | `FUN_00072b00` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x72b84](0x72b84.c) | `FUN_00072b84` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x72e00](0x72e00.c) | `FUN_00072e00` | 功能未能确认。 | 待确认 | — |
| [0x72e20](0x72e20.c) | `FUN_00072e20` | 功能未能确认；函数体调用了 FUN\_000c38be、FUN\_00074172。 | 待确认 | — |
| [0x72e52](0x72e52.c) | `FUN_00072e52` | 直接返回常量 0。 | 已注释 | — |
| [0x72e56](0x72e56.c) | `FUN_00072e56` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x72f48](0x72f48.c) | `FUN_00072f48` | 功能未能确认。 | 待确认 | — |
| [0x72f5c](0x72f5c.c) | `FUN_00072f5c` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x7316c](0x7316c.c) | `FUN_0007316c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xcf0 处的操作。 | 待确认 | — |
| [0x73194](0x73194.c) | `FUN_00073194` | 功能未能确认；函数体调用了 FUN\_0001f8f2。 | 待确认 | — |
| [0x7320a](0x7320a.c) | `FUN_0007320a` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x73278](0x73278.c) | `FUN_00073278` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7328e](0x7328e.c) | `FUN_0007328e` | 功能未能确认；函数体调用了 FUN\_00024f7a、FUN\_000250fc。 | 待确认 | — |
| [0x732fc](0x732fc.c) | `FUN_000732fc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7332e](0x7332e.c) | `FUN_0007332e` | 功能未能确认；可见对 memcmp、strstr 的调用。 | 待确认 | — |
| [0x736cc](0x736cc.c) | `FUN_000736cc` | 功能未能确认；检查条件 \*param\_1 &lt; 4。 | 待确认 | — |
| [0x73700](0x73700.c) | `FUN_00073700` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x73820](0x73820.c) | `FUN_00073820` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x73af8](0x73af8.c) | `FUN_00073af8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x73b34](0x73b34.c) | `FUN_00073b34` | 功能未能确认；函数体调用了 FUN\_000c5700、FUN\_000204c8。 | 待确认 | — |
| [0x73b84](0x73b84.c) | `FUN_00073b84` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x73d10](0x73d10.c) | `FUN_00073d10` | 功能未能确认；检查条件 param\_1\[0x5f\] == 0。 | 待确认 | — |
| [0x73da8](0x73da8.c) | `FUN_00073da8` | 功能未能确认；可见逐字节比较两段内存、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x73db4](0x73db4.c) | `FUN_00073db4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x73dc0](0x73dc0.c) | `FUN_00073dc0` | 功能未能确认；函数体调用了 FUN\_00074bf4。 | 待确认 | — |
| [0x73df2](0x73df2.c) | `FUN_00073df2` | 功能未能确认；函数体调用了 FUN\_00074bf4。 | 待确认 | — |
| [0x73e28](0x73e28.c) | `FUN_00073e28` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x73ec4](0x73ec4.c) | `FUN_00073ec4` | 功能未能确认；函数体调用了 FUN\_00074bf4。 | 待确认 | — |
| [0x73f0e](0x73f0e.c) | `FUN_00073f0e` | 功能未能确认；函数体调用了 FUN\_00074bf4。 | 待确认 | — |
| [0x73f26](0x73f26.c) | `FUN_00073f26` | 功能未能确认；函数体调用了 FUN\_00074bf4。 | 待确认 | — |
| [0x73f48](0x73f48.c) | `FUN_00073f48` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020e90。 | 待确认 | — |
| [0x73fcc](0x73fcc.c) | `FUN_00073fcc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020e90。 | 待确认 | — |
| [0x7404c](0x7404c.c) | `FUN_0007404c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020e90。 | 待确认 | — |
| [0x74158](0x74158.c) | `FUN_00074158` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x74172](0x74172.c) | `FUN_00074172` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x74330](0x74330.c) | `FUN_00074330` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x74348](0x74348.c) | `FUN_00074348` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x74356](0x74356.c) | `FUN_00074356` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x743e8](0x743e8.c) | `FUN_000743e8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2a0 处的操作。 | 待确认 | — |
| [0x745a0](0x745a0.c) | `FUN_000745a0` | 功能未能确认；函数体调用了 FUN\_000b12d4、FUN\_000208e8。 | 待确认 | — |
| [0x74658](0x74658.c) | `FUN_00074658` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x74714](0x74714.c) | `FUN_00074714` | 功能未能确认；函数体调用了 FUN\_000ebfbc。 | 待确认 | — |
| [0x74764](0x74764.c) | `FUN_00074764` | 功能未能确认；函数体调用了 FUN\_00074714。 | 待确认 | — |
| [0x74788](0x74788.c) | `FUN_00074788` | 功能未能确认；函数体调用了 FUN\_000b3ec4、FUN\_000ebfbc。 | 待确认 | — |
| [0x747c4](0x747c4.c) | `FUN_000747c4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x747f0](0x747f0.c) | `FUN_000747f0` | 功能未能确认；通过 param\_1 + 0x13c 处的函数指针间接调用。 | 待确认 | — |
| [0x74836](0x74836.c) | `FUN_00074836` | 功能未能确认；通过 param\_1 + 0x13c 处的函数指针间接调用。 | 待确认 | — |
| [0x74874](0x74874.c) | `FUN_00074874` | 功能未能确认；通过 param\_1 + 0x13c 处的函数指针间接调用。 | 待确认 | — |
| [0x748b2](0x748b2.c) | `FUN_000748b2` | 功能未能确认；通过 param\_1 + 0x13c 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000748c0） .text Thumb，入口 ldr.w r3, \[r0, #0x13c\]。核对间接跳转目标及返回寄存器 |
| [0x748c4](0x748c4.c) | `FUN_000748c4` | 功能未能确认；通过 param\_1 + 0x13c 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000748d2） .text Thumb，入口 ldr.w r3, \[r0, #0x13c\]。核对间接跳转目标及返回寄存器 |
| [0x748d6](0x748d6.c) | `FUN_000748d6` | 功能未能确认；通过 param\_1 + 0x13c 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000748e4） .text Thumb，入口 ldr.w r3, \[r0, #0x13c\]。核对间接跳转目标及返回寄存器 |
| [0x748fa](0x748fa.c) | `FUN_000748fa` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0x7494c](0x7494c.c) | `FUN_0007494c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x74990](0x74990.c) | `FUN_00074990` | 功能未能确认；函数体调用了 FUN\_000b079c。 | 待确认 | — |
| [0x74a08](0x74a08.c) | `FUN_00074a08` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0x74b14](0x74b14.c) | `FUN_00074b14` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020e90。 | 待确认 | — |
| [0x74b7c](0x74b7c.c) | `FUN_00074b7c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020e90。 | 待确认 | — |
| [0x74bf4](0x74bf4.c) | `FUN_00074bf4` | 功能未能确认；根据 sVar4 分派处理分支。 | 待确认 | — |
| [0x75350](0x75350.c) | `FUN_00075350` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x75362](0x75362.c) | `FUN_00075362` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x75370](0x75370.c) | `FUN_00075370` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x75388](0x75388.c) | `FUN_00075388` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7538e](0x7538e.c) | `FUN_0007538e` | 功能未能确认；可见将 0 写入 iVar3 偏移 0xd4 处的操作。 | 待确认 | — |
| [0x754d4](0x754d4.c) | `FUN_000754d4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75504](0x75504.c) | `FUN_00075504` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75538](0x75538.c) | `FUN_00075538` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x7556c](0x7556c.c) | `FUN_0007556c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x755b0](0x755b0.c) | `FUN_000755b0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x755e4](0x755e4.c) | `FUN_000755e4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75618](0x75618.c) | `FUN_00075618` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000b12a8。 | 待确认 | — |
| [0x7568c](0x7568c.c) | `FUN_0007568c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x756cc](0x756cc.c) | `FUN_000756cc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7583c](0x7583c.c) | `FUN_0007583c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75870](0x75870.c) | `FUN_00075870` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x758a4](0x758a4.c) | `FUN_000758a4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x758d8](0x758d8.c) | `FUN_000758d8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75908](0x75908.c) | `FUN_00075908` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75938](0x75938.c) | `FUN_00075938` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75968](0x75968.c) | `FUN_00075968` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75998](0x75998.c) | `FUN_00075998` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000b12d4。 | 待确认 | — |
| [0x759ec](0x759ec.c) | `FUN_000759ec` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x75a7c](0x75a7c.c) | `FUN_00075a7c` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_00075362。 | 待确认 | — |
| [0x75af0](0x75af0.c) | `FUN_00075af0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075350。 | 待确认 | — |
| [0x75ba4](0x75ba4.c) | `FUN_00075ba4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x75bf0](0x75bf0.c) | `FUN_00075bf0` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x75c3c](0x75c3c.c) | `FUN_00075c3c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x75d10](0x75d10.c) | `FUN_00075d10` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x75d7c](0x75d7c.c) | `FUN_00075d7c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x75dd8](0x75dd8.c) | `FUN_00075dd8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075ba4。 | 待确认 | — |
| [0x75ea8](0x75ea8.c) | `FUN_00075ea8` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x75f64](0x75f64.c) | `FUN_00075f64` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x75f76](0x75f76.c) | `FUN_00075f76` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x75f92](0x75f92.c) | `FUN_00075f92` | 功能未能确认；函数体调用了 FUN\_00075f64、FUN\_00020f7a。 | 待确认 | — |
| [0x75faa](0x75faa.c) | `FUN_00075faa` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x75ff0](0x75ff0.c) | `FUN_00075ff0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x76038](0x76038.c) | `FUN_00076038` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x76080](0x76080.c) | `FUN_00076080` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x760c8](0x760c8.c) | `FUN_000760c8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075f64。 | 待确认 | — |
| [0x760fc](0x760fc.c) | `FUN_000760fc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075f64。 | 待确认 | — |
| [0x76140](0x76140.c) | `FUN_00076140` | 功能未能确认；函数体调用了 FUN\_00020888、FUN\_00075f64。 | 待确认 | — |
| [0x76190](0x76190.c) | `FUN_00076190` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x761d8](0x761d8.c) | `FUN_000761d8` | 功能未能确认；函数体调用了 FUN\_00075faa、FUN\_00075ff0。 | 待确认 | — |
| [0x7622c](0x7622c.c) | `FUN_0007622c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00075f64。 | 待确认 | — |
| [0x76270](0x76270.c) | `FUN_00076270` | 功能未能确认；函数体调用了 FUN\_00020888、FUN\_00075f64。 | 待确认 | — |
| [0x762b0](0x762b0.c) | `FUN_000762b0` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x762c0](0x762c0.c) | `FUN_000762c0` | 功能未能确认；函数体调用了 FUN\_00020888、FUN\_00075f64。 | 待确认 | — |
| [0x76310](0x76310.c) | `FUN_00076310` | 功能未能确认；函数体调用了 FUN\_00020888、FUN\_00075f64。 | 待确认 | — |
| [0x76354](0x76354.c) | `FUN_00076354` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x764ac](0x764ac.c) | `FUN_000764ac` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x764d8](0x764d8.c) | `FUN_000764d8` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x764ec](0x764ec.c) | `FUN_000764ec` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x76518](0x76518.c) | `FUN_00076518` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x76554](0x76554.c) | `FUN_00076554` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x76566](0x76566.c) | `FUN_00076566` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x76590](0x76590.c) | `FUN_00076590` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x77a40](0x77a40.c) | `FUN_00077a40` | 功能未能确认。 | 待确认 | — |
| [0x77a66](0x77a66.c) | `FUN_00077a66` | 功能未能确认。 | 待确认 | — |
| [0x77a84](0x77a84.c) | `FUN_00077a84` | 功能未能确认。 | 待确认 | — |
| [0x77aca](0x77aca.c) | `FUN_00077aca` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00077b06） .text Thumb，入口 ldrh.w r3, \[r0, #0x1a4\]。核对间接跳转目标及返回寄存器 |
| [0x77b20](0x77b20.c) | `FUN_00077b20` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x77bbc](0x77bbc.c) | `FUN_00077bbc` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x77bce](0x77bce.c) | `FUN_00077bce` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00077bbc。 | 待确认 | — |
| [0x77c14](0x77c14.c) | `FUN_00077c14` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x77e40](0x77e40.c) | `FUN_00077e40` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x77e78](0x77e78.c) | `FUN_00077e78` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x77ea4](0x77ea4.c) | `FUN_00077ea4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x77f2c](0x77f2c.c) | `FUN_00077f2c` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0x77f88](0x77f88.c) | `FUN_00077f88` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00077bbc。 | 待确认 | — |
| [0x77fc0](0x77fc0.c) | `FUN_00077fc0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x77fdc](0x77fdc.c) | `FUN_00077fdc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00077bbc。 | 待确认 | — |
| [0x78010](0x78010.c) | `FUN_00078010` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00077bbc。 | 待确认 | — |
| [0x78040](0x78040.c) | `FUN_00078040` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00077bbc。 | 待确认 | — |
| [0x78070](0x78070.c) | `FUN_00078070` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00077bbc。 | 待确认 | — |
| [0x7817c](0x7817c.c) | `FUN_0007817c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x78248](0x78248.c) | `FUN_00078248` | 功能未能确认；通过 iVar3 + 0x140 处的函数指针间接调用。 | 待确认 | — |
| [0x7835c](0x7835c.c) | `FUN_0007835c` | 功能未能确认；可见逐字节比较两段内存、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x78408](0x78408.c) | `FUN_00078408` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x78518](0x78518.c) | `FUN_00078518` | 功能未能确认；可见返回表达式 param\_1 + 0x86。 | 待确认 | — |
| [0x78542](0x78542.c) | `FUN_00078542` | 功能未能确认；检查条件 param\_1\[4\] == 0。 | 待确认 | — |
| [0x787b8](0x787b8.c) | `FUN_000787b8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x78820](0x78820.c) | `FUN_00078820` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x78864](0x78864.c) | `FUN_00078864` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x78914](0x78914.c) | `FUN_00078914` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x78a80](0x78a80.c) | `FUN_00078a80` | 功能未能确认；通过 param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00078a8e） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x78a98](0x78a98.c) | `FUN_00078a98` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_00078070。 | 待确认 | — |
| [0x78ae4](0x78ae4.c) | `FUN_00078ae4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x78ed4](0x78ed4.c) | `thunk_FUN_00078542` | 功能未能确认；检查条件 param\_1\[4\] == 0。 | 待确认 | — |
| [0x78ed8](0x78ed8.c) | `FUN_00078ed8` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | — |
| [0x78fd8](0x78fd8.c) | `FUN_00078fd8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x79030](0x79030.c) | `FUN_00079030` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_00020888。 | 待确认 | — |
| [0x79714](0x79714.c) | `FUN_00079714` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x79768](0x79768.c) | `FUN_00079768` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x797b8](0x797b8.c) | `FUN_000797b8` | 功能未能确认；函数体调用了 FUN\_000252fa、FUN\_00020888。 | 待确认 | — |
| [0x79844](0x79844.c) | `FUN_00079844` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x7986c](0x7986c.c) | `FUN_0007986c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000748c4。 | 待确认 | — |
| [0x7988c](0x7988c.c) | `FUN_0007988c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000748f6） .text Thumb，入口 push {r4, lr}。核对非连续块和共享尾段 |
| [0x798bc](0x798bc.c) | `FUN_000798bc` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x79a9c](0x79a9c.c) | `FUN_00079a9c` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x79ac8](0x79ac8.c) | `FUN_00079ac8` | 功能未能确认；函数体调用了 FUN\_00079a9c、FUN\_00077b20。 | 待确认 | — |
| [0x79b30](0x79b30.c) | `FUN_00079b30` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00079a9c。 | 待确认 | — |
| [0x7a614](0x7a614.c) | `FUN_0007a614` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7a9dc](0x7a9dc.c) | `FUN_0007a9dc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7ab94](0x7ab94.c) | `FUN_0007ab94` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7ac00](0x7ac00.c) | `FUN_0007ac00` | 功能未能确认；检查条件 \*param\_1 &lt; 5。 | 待确认 | — |
| [0x7ac34](0x7ac34.c) | `FUN_0007ac34` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7ae34](0x7ae34.c) | `FUN_0007ae34` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7b098](0x7b098.c) | `FUN_0007b098` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x7b0f4](0x7b0f4.c) | `FUN_0007b0f4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x7b102](0x7b102.c) | `FUN_0007b102` | 功能未能确认；可见将 0 写入 puVar1 偏移 5 处的操作。 | 待确认 | — |
| [0x7b150](0x7b150.c) | `FUN_0007b150` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x7b162](0x7b162.c) | `FUN_0007b162` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x7b17a](0x7b17a.c) | `FUN_0007b17a` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020f7a。 | 待确认 | — |
| [0x7b1f0](0x7b1f0.c) | `FUN_0007b1f0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020f7a。 | 待确认 | — |
| [0x7b2a8](0x7b2a8.c) | `FUN_0007b2a8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7b2f8](0x7b2f8.c) | `FUN_0007b2f8` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7bae8](0x7bae8.c) | `FUN_0007bae8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7c168](0x7c168.c) | `FUN_0007c168` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7c1f8](0x7c1f8.c) | `FUN_0007c1f8` | 功能未能确认；函数体调用了 FUN\_000c5700、FUN\_000204c8。 | 待确认 | — |
| [0x7c228](0x7c228.c) | `FUN_0007c228` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x7c2f0](0x7c2f0.c) | `FUN_0007c2f0` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x7c310](0x7c310.c) | `FUN_0007c310` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x7c35e](0x7c35e.c) | `FUN_0007c35e` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x7c37c](0x7c37c.c) | `FUN_0007c37c` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x7c3b0](0x7c3b0.c) | `FUN_0007c3b0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7c44e](0x7c44e.c) | `FUN_0007c44e` | 功能未能确认；检查条件 param\_1 == 0xc。 | 待确认 | — |
| [0x7c470](0x7c470.c) | `FUN_0007c470` | 功能未能确认；检查条件 param\_1 == 3。 | 待确认 | — |
| [0x7c4e0](0x7c4e0.c) | `FUN_0007c4e0` | 功能未能确认；检查条件 param\_1 == 3。 | 待确认 | — |
| [0x7c550](0x7c550.c) | `FUN_0007c550` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x7c6dc](0x7c6dc.c) | `FUN_0007c6dc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7c7fa](0x7c7fa.c) | `FUN_0007c7fa` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x7c928](0x7c928.c) | `FUN_0007c928` | 功能未能确认。 | 待确认 | — |
| [0x7c93c](0x7c93c.c) | `FUN_0007c93c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7ca94](0x7ca94.c) | `FUN_0007ca94` | 功能未能确认。 | 待确认 | — |
| [0x7cab8](0x7cab8.c) | `FUN_0007cab8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7caf8](0x7caf8.c) | `FUN_0007caf8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7cca0](0x7cca0.c) | `FUN_0007cca0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7ccc0](0x7ccc0.c) | `FUN_0007ccc0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7cd04](0x7cd04.c) | `FUN_0007cd04` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7cd20](0x7cd20.c) | `FUN_0007cd20` | 功能未能确认；可见将 3 写入 param\_2 偏移 4 处的操作。 | 待确认 | — |
| [0x7ce04](0x7ce04.c) | `FUN_0007ce04` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x7d18c](0x7d18c.c) | `FUN_0007d18c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x7d200](0x7d200.c) | `FUN_0007d200` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 待确认 | — |
| [0x7d22c](0x7d22c.c) | `FUN_0007d22c` | 功能未能确认；可见对 strstr、strtoul 的调用。 | 待确认 | — |
| [0x7d254](0x7d254.c) | `FUN_0007d254` | 功能未能确认；可见查找子串、计算字符串长度的操作。 | 待确认 | — |
| [0x7d2a8](0x7d2a8.c) | `FUN_0007d2a8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7d314](0x7d314.c) | `FUN_0007d314` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x7d326](0x7d326.c) | `FUN_0007d326` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x7d340](0x7d340.c) | `FUN_0007d340` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x7d34e](0x7d34e.c) | `FUN_0007d34e` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x7d38c](0x7d38c.c) | `FUN_0007d38c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x7d438](0x7d438.c) | `FUN_0007d438` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x7d4d4](0x7d4d4.c) | `FUN_0007d4d4` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x7d4ec](0x7d4ec.c) | `FUN_0007d4ec` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7d53c](0x7d53c.c) | `FUN_0007d53c` | 功能未能确认。 | 待确认 | — |
| [0x7d54c](0x7d54c.c) | `FUN_0007d54c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7d578](0x7d578.c) | `FUN_0007d578` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x7d5a0](0x7d5a0.c) | `FUN_0007d5a0` | 功能未能确认；可见复制字符串的操作。 | 待确认 | — |
| [0x7d5bc](0x7d5bc.c) | `FUN_0007d5bc` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x7d928](0x7d928.c) | `FUN_0007d928` | 功能未能确认；可见对 dlclose 的调用。 | 待确认 | — |
| [0x7d9a4](0x7d9a4.c) | `FUN_0007d9a4` | 功能未能确认；可见对 strncmp、dlopen 的调用。 | 待确认 | — |
| [0x7dca4](0x7dca4.c) | `FUN_0007dca4` | 功能未能确认；函数体调用了 FUN\_00020888、FUN\_000204c8。 | 待确认 | — |
| [0x7e16c](0x7e16c.c) | `FUN_0007e16c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd54 处的操作。 | 待确认 | — |
| [0x7e182](0x7e182.c) | `FUN_0007e182` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7e2b8](0x7e2b8.c) | `FUN_0007e2b8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7e448](0x7e448.c) | `FUN_0007e448` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7e4e8](0x7e4e8.c) | `FUN_0007e4e8` | 功能未能确认。 | 待确认 | — |
| [0x7e57c](0x7e57c.c) | `FUN_0007e57c` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 待确认 | — |
| [0x7e734](0x7e734.c) | `FUN_0007e734` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 待确认 | — |
| [0x7e784](0x7e784.c) | `FUN_0007e784` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7e7d8](0x7e7d8.c) | `FUN_0007e7d8` | 将 0 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7e7e4](0x7e7e4.c) | `FUN_0007e7e4` | 将 2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7e7ea](0x7e7ea.c) | `FUN_0007e7ea` | 将 3 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7e7f0](0x7e7f0.c) | `FUN_0007e7f0` | 将 1 写入 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x7e7f6](0x7e7f6.c) | `FUN_0007e7f6` | 将 param\_2 写入 param\_1 偏移 0xd 处的字段。 | 已注释 | — |
| [0x7e7fa](0x7e7fa.c) | `FUN_0007e7fa` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x7e800](0x7e800.c) | `FUN_0007e800` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x7e804](0x7e804.c) | `FUN_0007e804` | 将 1 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x7e80c](0x7e80c.c) | `FUN_0007e80c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7e820](0x7e820.c) | `FUN_0007e820` | 将 param\_2 写入 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x7e826](0x7e826.c) | `FUN_0007e826` | 将 param\_2 写入 param\_1 偏移 0x35 处的字段。 | 已注释 | — |
| [0x7e82c](0x7e82c.c) | `FUN_0007e82c` | 将 param\_2 写入 param\_1 偏移 0x36 处的字段。 | 已注释 | — |
| [0x7e832](0x7e832.c) | `FUN_0007e832` | 将 param\_2 写入 param\_1 偏移 0x37 处的字段。 | 已注释 | — |
| [0x7e838](0x7e838.c) | `FUN_0007e838` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x7e83e](0x7e83e.c) | `FUN_0007e83e` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_000256e6。 | 待确认 | — |
| [0x7e864](0x7e864.c) | `FUN_0007e864` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0x7eb3c](0x7eb3c.c) | `FUN_0007eb3c` | 功能未能确认；可见将 0 写入 puVar2 偏移 3 处的操作。 | 待确认 | — |
| [0x7ec34](0x7ec34.c) | `FUN_0007ec34` | 功能未能确认。 | 待确认 | — |
| [0x7ec44](0x7ec44.c) | `FUN_0007ec44` | 直接返回常量 1。 | 已注释 | — |
| [0x7ec48](0x7ec48.c) | `FUN_0007ec48` | 返回表达式 \*(int \*)(param\_1 + 0x20) + 0x23U &amp; 0xfffffffc 的值。 | 已注释 | — |
| [0x7ec52](0x7ec52.c) | `FUN_0007ec52` | 返回表达式 \*(int \*)(param\_1 + 0x58) != param\_1 + 0x58 的值。 | 已注释 | — |
| [0x7ec60](0x7ec60.c) | `FUN_0007ec60` | 功能未能确认。 | 待确认 | — |
| [0x7ec8e](0x7ec8e.c) | `FUN_0007ec8e` | 功能未能确认。 | 待确认 | — |
| [0x7ecb4](0x7ecb4.c) | `FUN_0007ecb4` | 功能未能确认。 | 待确认 | — |
| [0x7ece8](0x7ece8.c) | `FUN_0007ece8` | 功能未能确认。 | 待确认 | — |
| [0x7ed20](0x7ed20.c) | `FUN_0007ed20` | 功能未能确认。 | 待确认 | — |
| [0x7ed9c](0x7ed9c.c) | `FUN_0007ed9c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7edba](0x7edba.c) | `FUN_0007edba` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7ede6](0x7ede6.c) | `FUN_0007ede6` | 功能未能确认；函数体调用了 FUN\_0007edba。 | 待确认 | — |
| [0x7ee02](0x7ee02.c) | `FUN_0007ee02` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x7ee12](0x7ee12.c) | `FUN_0007ee12` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7ee54](0x7ee54.c) | `FUN_0007ee54` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7eef0](0x7eef0.c) | `FUN_0007eef0` | 功能未能确认；可见将 0 写入 param\_1 偏移 299 处的操作。 | 待确认 | — |
| [0x7ef92](0x7ef92.c) | `FUN_0007ef92` | 功能未能确认；函数体调用了 FUN\_0001faa0。 | 待确认 | — |
| [0x7efac](0x7efac.c) | `FUN_0007efac` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0007ef92。 | 待确认 | — |
| [0x7f0ec](0x7f0ec.c) | `FUN_0007f0ec` | 功能未能确认；函数体调用了 FUN\_0007ed9c、FUN\_00082344。 | 待确认 | — |
| [0x7f132](0x7f132.c) | `FUN_0007f132` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x104 处的操作。 | 待确认 | — |
| [0x7f14e](0x7f14e.c) | `FUN_0007f14e` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7f1c4](0x7f1c4.c) | `FUN_0007f1c4` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x7f200](0x7f200.c) | `FUN_0007f200` | 功能未能确认；函数体调用了 FUN\_0007ef92、FUN\_0007f1c4。 | 待确认 | — |
| [0x7f22c](0x7f22c.c) | `FUN_0007f22c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x7f2a0](0x7f2a0.c) | `FUN_0007f2a0` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x7f2d0](0x7f2d0.c) | `FUN_0007f2d0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7f2f2](0x7f2f2.c) | `FUN_0007f2f2` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7f330](0x7f330.c) | `FUN_0007f330` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7f36c](0x7f36c.c) | `FUN_0007f36c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x7f3e4](0x7f3e4.c) | `FUN_0007f3e4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7f6b0](0x7f6b0.c) | `FUN_0007f6b0` | 功能未能确认；函数体调用了 FUN\_0007ece8、FUN\_00020f7a。 | 待确认 | — |
| [0x7f798](0x7f798.c) | `FUN_0007f798` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0007ef92。 | 待确认 | — |
| [0x7fb2c](0x7fb2c.c) | `FUN_0007fb2c` | 功能未能确认；可见对 time 的调用。 | 待确认 | — |
| [0x7fb74](0x7fb74.c) | `FUN_0007fb74` | 功能未能确认；函数体调用了 FUN\_0007fb2c、FUN\_000204c8。 | 待确认 | — |
| [0x7fbac](0x7fbac.c) | `FUN_0007fbac` | 功能未能确认；可见将 0 写入 puVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x7fc00](0x7fc00.c) | `FUN_0007fc00` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x7fc50](0x7fc50.c) | `FUN_0007fc50` | 功能未能确认；可见将 0x300 写入 puVar7 偏移 1 处的操作。 | 待确认 | — |
| [0x7fdc4](0x7fdc4.c) | `FUN_0007fdc4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x7fe78](0x7fe78.c) | `FUN_0007fe78` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0007f1c4。 | 待确认 | — |
| [0x7ff68](0x7ff68.c) | `FUN_0007ff68` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x80006](0x80006.c) | `FUN_00080006` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x80a0c](0x80a0c.c) | `FUN_00080a0c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x12a 处的操作。 | 待确认 | — |
| [0x80b80](0x80b80.c) | `FUN_00080b80` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x80ba2](0x80ba2.c) | `FUN_00080ba2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xb8 处的操作。 | 待确认 | — |
| [0x80c04](0x80c04.c) | `FUN_00080c04` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xcc 处的操作。 | 待确认 | — |
| [0x80c66](0x80c66.c) | `FUN_00080c66` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x129 处的操作。 | 待确认 | — |
| [0x80e08](0x80e08.c) | `FUN_00080e08` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x130 处的操作。 | 待确认 | — |
| [0x80efc](0x80efc.c) | `FUN_00080efc` | 功能未能确认；函数体调用了 FUN\_0007f2a0、FUN\_0007ed9c。 | 待确认 | — |
| [0x80f66](0x80f66.c) | `FUN_00080f66` | 功能未能确认；函数体调用了 FUN\_0007f2a0、FUN\_0007ed9c。 | 待确认 | — |
| [0x80fe8](0x80fe8.c) | `FUN_00080fe8` | 功能未能确认；函数体调用了 FUN\_0007f2a0、FUN\_0007fc50。 | 待确认 | — |
| [0x81018](0x81018.c) | `FUN_00081018` | 功能未能确认；可见对 memcpy、time 的调用。 | 待确认 | — |
| [0x8136c](0x8136c.c) | `FUN_0008136c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8147c](0x8147c.c) | `FUN_0008147c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x814d0](0x814d0.c) | `FUN_000814d0` | 功能未能确认；可见将 0 写入 puVar2 偏移 1 处的操作。 | 待确认 | — |
| [0x8169c](0x8169c.c) | `FUN_0008169c` | 功能未能确认；可见对 time 的调用。 | 待确认 | — |
| [0x81b3c](0x81b3c.c) | `FUN_00081b3c` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 0x49 处的操作。 | 待确认 | — |
| [0x81bf8](0x81bf8.c) | `FUN_00081bf8` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x81df0](0x81df0.c) | `FUN_00081df0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x81ef8](0x81ef8.c) | `FUN_00081ef8` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x81fce](0x81fce.c) | `FUN_00081fce` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x82008](0x82008.c) | `FUN_00082008` | 功能未能确认；函数体调用了 FUN\_00081fce、FUN\_00081ef8。 | 待确认 | — |
| [0x8203c](0x8203c.c) | `FUN_0008203c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8213c](0x8213c.c) | `FUN_0008213c` | 功能未能确认；检查条件 param\_2 == 0x10。 | 待确认 | — |
| [0x8216c](0x8216c.c) | `FUN_0008216c` | 将调用转交给 FUN\_00081ef8。 | 已注释 | — |
| [0x82190](0x82190.c) | `FUN_00082190` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x82198](0x82198.c) | `FUN_00082198` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x000821c4） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x821d4](0x821d4.c) | `FUN_000821d4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082200） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82210](0x82210.c) | `FUN_00082210` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008223e） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x8224c](0x8224c.c) | `FUN_0008224c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008227a） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82288](0x82288.c) | `FUN_00082288` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x82290](0x82290.c) | `FUN_00082290` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x000822bc） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x822cc](0x822cc.c) | `FUN_000822cc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x000822f8） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82308](0x82308.c) | `FUN_00082308` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082336） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82344](0x82344.c) | `FUN_00082344` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082372） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x823bc](0x823bc.c) | `FUN_000823bc` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x000823ea） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x823f8](0x823f8.c) | `FUN_000823f8` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008242c） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x8243c](0x8243c.c) | `FUN_0008243c` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008246a） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82478](0x82478.c) | `FUN_00082478` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x000824a6） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x824b4](0x824b4.c) | `FUN_000824b4` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x000824e2） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x824f0](0x824f0.c) | `FUN_000824f0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082524） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82534](0x82534.c) | `FUN_00082534` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082568） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82578](0x82578.c) | `FUN_00082578` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x000825ac） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x825bc](0x825bc.c) | `FUN_000825bc` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x000825ea） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x825f8](0x825f8.c) | `FUN_000825f8` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082626） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82634](0x82634.c) | `FUN_00082634` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082662） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x82670](0x82670.c) | `FUN_00082670` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000826a4） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x826b4](0x826b4.c) | `FUN_000826b4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000826e8） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x826f8](0x826f8.c) | `FUN_000826f8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x82744](0x82744.c) | `FUN_00082744` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082770） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x829a6](0x829a6.c) | `FUN_000829a6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5d0 处的操作。 | 待确认 | — |
| [0x829bc](0x829bc.c) | `FUN_000829bc` | 功能未能确认；函数体调用了 FUN\_000829a6、FUN\_000204c8。 | 待确认 | — |
| [0x82afc](0x82afc.c) | `FUN_00082afc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x82e96](0x82e96.c) | `FUN_00082e96` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x82efc](0x82efc.c) | `FUN_00082efc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082f1e） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x82f28](0x82f28.c) | `FUN_00082f28` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082f4c） .text Thumb，入口 ldr r3, \[r0, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x82f50](0x82f50.c) | `FUN_00082f50` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00082f6c） .text Thumb，入口 ldr r3, \[r0, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x82f74](0x82f74.c) | `FUN_00082f74` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x92 处的操作。 | 待确认 | — |
| [0x82fbc](0x82fbc.c) | `FUN_00082fbc` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x83004](0x83004.c) | `FUN_00083004` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x92 处的操作。 | 待确认 | — |
| [0x8308c](0x8308c.c) | `FUN_0008308c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x92 处的操作。 | 待确认 | — |
| [0x830d8](0x830d8.c) | `FUN_000830d8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x92 处的操作。 | 待确认 | — |
| [0x8310c](0x8310c.c) | `FUN_0008310c` | 功能未能确认；根据 iVar5 分派处理分支。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008362c） .text Thumb，入口 push.w {r0, r1, r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x83710](0x83710.c) | `FUN_00083710` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | — |
| [0x83744](0x83744.c) | `FUN_00083744` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x83764](0x83764.c) | `FUN_00083764` | 功能未能确认。 | 待确认 | — |
| [0x8377c](0x8377c.c) | `FUN_0008377c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x8384c](0x8384c.c) | `FUN_0008384c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x83910](0x83910.c) | `FUN_00083910` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x83abc](0x83abc.c) | `FUN_00083abc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x83ac6](0x83ac6.c) | `FUN_00083ac6` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xe7 处的操作。 | 待确认 | — |
| [0x83afc](0x83afc.c) | `FUN_00083afc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x83b24](0x83b24.c) | `FUN_00083b24` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x83b58](0x83b58.c) | `FUN_00083b58` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x83b80](0x83b80.c) | `FUN_00083b80` | 功能未能确认；函数体调用了 FUN\_00084510、FUN\_00084514。 | 待确认 | — |
| [0x83bdc](0x83bdc.c) | `FUN_00083bdc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x83c4c](0x83c4c.c) | `FUN_00083c4c` | 功能未能确认；函数体调用了 FUN\_000855d8、FUN\_000204c8。 | 待确认 | — |
| [0x83c7c](0x83c7c.c) | `FUN_00083c7c` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x83c8c](0x83c8c.c) | `FUN_00083c8c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x16 处的操作。 | 待确认 | — |
| [0x83cb8](0x83cb8.c) | `FUN_00083cb8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xe4 处的操作。 | 待确认 | — |
| [0x83cd4](0x83cd4.c) | `FUN_00083cd4` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x83ce6](0x83ce6.c) | `FUN_00083ce6` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x83d24](0x83d24.c) | `FUN_00083d24` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x83d30](0x83d30.c) | `FUN_00083d30` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | — |
| [0x83d64](0x83d64.c) | `FUN_00083d64` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x83d72](0x83d72.c) | `FUN_00083d72` | 功能未能确认；函数体调用了 FUN\_000855ec、FUN\_0008310c。 | 待确认 | — |
| [0x83d90](0x83d90.c) | `FUN_00083d90` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x83d9c](0x83d9c.c) | `FUN_00083d9c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x83e30](0x83e30.c) | `FUN_00083e30` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x83e80](0x83e80.c) | `FUN_00083e80` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0xd4 处的操作。 | 待确认 | — |
| [0x83e8e](0x83e8e.c) | `FUN_00083e8e` | 功能未能确认。 | 待确认 | — |
| [0x83e9c](0x83e9c.c) | `FUN_00083e9c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x83ebc](0x83ebc.c) | `FUN_00083ebc` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00083ec2） .text Thumb，入口 ldr r3, \[r0, #0x5c\]。核对间接跳转目标及返回寄存器 |
| [0x83ec4](0x83ec4.c) | `FUN_00083ec4` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00083eca） .text Thumb，入口 ldr r3, \[r0, #0x5c\]。核对间接跳转目标及返回寄存器 |
| [0x83ecc](0x83ecc.c) | `FUN_00083ecc` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00083ed2） .text Thumb，入口 ldr r3, \[r0, #0x5c\]。核对间接跳转目标及返回寄存器 |
| [0x83ed4](0x83ed4.c) | `FUN_00083ed4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00083ef8） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x83f00](0x83f00.c) | `FUN_00083f00` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd8 处的操作。 | 待确认 | — |
| [0x83f38](0x83f38.c) | `FUN_00083f38` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x83f46](0x83f46.c) | `FUN_00083f46` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd8 处的操作。 | 待确认 | — |
| [0x83f84](0x83f84.c) | `FUN_00083f84` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | — |
| [0x83fdc](0x83fdc.c) | `FUN_00083fdc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x83ff0](0x83ff0.c) | `FUN_00083ff0` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x8402c](0x8402c.c) | `FUN_0008402c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | — |
| [0x8405c](0x8405c.c) | `FUN_0008405c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | — |
| [0x841b4](0x841b4.c) | `FUN_000841b4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | — |
| [0x8424a](0x8424a.c) | `FUN_0008424a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x842f0](0x842f0.c) | `FUN_000842f0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x84320](0x84320.c) | `FUN_00084320` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x84354](0x84354.c) | `FUN_00084354` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x84454](0x84454.c) | `FUN_00084454` | 功能未能确认；函数体调用了 FUN\_00085750。 | 待确认 | — |
| [0x84498](0x84498.c) | `FUN_00084498` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x84510](0x84510.c) | `FUN_00084510` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x84514](0x84514.c) | `FUN_00084514` | 将 param\_2 写入 param\_1 偏移 0xb0 处的字段。 | 已注释 | — |
| [0x8451a](0x8451a.c) | `FUN_0008451a` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00084520） .text Thumb，入口 ldr r3, \[r0, #0x5c\]。核对间接跳转目标及返回寄存器 |
| [0x84522](0x84522.c) | `FUN_00084522` | 功能未能确认；函数体调用了 FUN\_0008451a。 | 待确认 | — |
| [0x84550](0x84550.c) | `FUN_00084550` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000845fc） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x846fc](0x846fc.c) | `FUN_000846fc` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x84704](0x84704.c) | `FUN_00084704` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x8470c](0x8470c.c) | `FUN_0008470c` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x84714](0x84714.c) | `FUN_00084714` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x8471c](0x8471c.c) | `FUN_0008471c` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x84724](0x84724.c) | `FUN_00084724` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x8472c](0x8472c.c) | `FUN_0008472c` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x84746](0x84746.c) | `FUN_00084746` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x84814](0x84814.c) | `FUN_00084814` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | — |
| [0x8491c](0x8491c.c) | `FUN_0008491c` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0x8499a](0x8499a.c) | `FUN_0008499a` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x15 处的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00084a14） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x84a24](0x84a24.c) | `FUN_00084a24` | 功能未能确认；可见对 memcmp、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x85478](0x85478.c) | `FUN_00085478` | 功能未能确认；函数体调用了 FUN\_0008451a。 | 待确认 | — |
| [0x8549c](0x8549c.c) | `FUN_0008549c` | 功能未能确认；函数体调用了 FUN\_0008451a、FUN\_00083f46。 | 待确认 | — |
| [0x854e8](0x854e8.c) | `FUN_000854e8` | 功能未能确认；函数体调用了 FUN\_0008451a、FUN\_00083f46。 | 待确认 | — |
| [0x85554](0x85554.c) | `FUN_00085554` | 功能未能确认；函数体调用了 FUN\_0008451a。 | 待确认 | — |
| [0x8556a](0x8556a.c) | `FUN_0008556a` | 功能未能确认；函数体调用了 FUN\_0008451a。 | 待确认 | — |
| [0x85580](0x85580.c) | `FUN_00085580` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x11c 处的操作。 | 待确认 | — |
| [0x855a8](0x855a8.c) | `FUN_000855a8` | 功能未能确认；函数体调用了 FUN\_0008451a。 | 待确认 | — |
| [0x855b6](0x855b6.c) | `FUN_000855b6` | 功能未能确认；函数体调用了 FUN\_0008451a。 | 待确认 | — |
| [0x855c4](0x855c4.c) | `FUN_000855c4` | 功能未能确认；函数体调用了 FUN\_0008451a。 | 待确认 | — |
| [0x855d8](0x855d8.c) | `FUN_000855d8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x855e0](0x855e0.c) | `FUN_000855e0` | 功能未能确认。 | 待确认 | — |
| [0x855ec](0x855ec.c) | `FUN_000855ec` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x85642](0x85642.c) | `FUN_00085642` | 功能未能确认。 | 待确认 | — |
| [0x85654](0x85654.c) | `FUN_00085654` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x8566c](0x8566c.c) | `FUN_0008566c` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00085672） .text Thumb，入口 ldr r3, \[r0, #0x5c\]。核对间接跳转目标及返回寄存器 |
| [0x85674](0x85674.c) | `FUN_00085674` | 通过表中偏移 0x1c 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0008567a） .text Thumb，入口 ldr r3, \[r0, #0x5c\]。核对间接跳转目标及返回寄存器 |
| [0x8567c](0x8567c.c) | `FUN_0008567c` | 将 param\_2 写入 param\_1 偏移 0xc4 处的字段。 | 已注释 | — |
| [0x856a0](0x856a0.c) | `FUN_000856a0` | 功能未能确认；可见逐字节比较两段内存、查找子串的操作。 | 待确认 | — |
| [0x856d8](0x856d8.c) | `FUN_000856d8` | 功能未能确认；可见逐字节比较两段内存、查找子串的操作。 | 待确认 | — |
| [0x85724](0x85724.c) | `FUN_00085724` | 返回表达式 \*(byte \*)(param\_1 + 0xe0) &amp; 1 的值。 | 已注释 | — |
| [0x85730](0x85730.c) | `FUN_00085730` | 功能未能确认。 | 待确认 | — |
| [0x85750](0x85750.c) | `FUN_00085750` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x8577c](0x8577c.c) | `FUN_0008577c` | 功能未能确认。 | 待确认 | — |
| [0x857ac](0x857ac.c) | `FUN_000857ac` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x85814](0x85814.c) | `FUN_00085814` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x85890](0x85890.c) | `FUN_00085890` | 功能未能确认。 | 待确认 | — |
| [0x858ac](0x858ac.c) | `FUN_000858ac` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x85928](0x85928.c) | `FUN_00085928` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x85948](0x85948.c) | `FUN_00085948` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x85972](0x85972.c) | `FUN_00085972` | 功能未能确认；可见将 2 写入 param\_3 偏移 0x140 处的操作。 | 待确认 | — |
| [0x85b26](0x85b26.c) | `FUN_00085b26` | 将调用转交给 FUN\_0004e608，不传入参数。 | 已注释 | — |
| [0x85be8](0x85be8.c) | `FUN_00085be8` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x5ac 处的操作。 | 待确认 | — |
| [0x85c30](0x85c30.c) | `FUN_00085c30` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x40 处的操作。 | 待确认 | — |
| [0x85f74](0x85f74.c) | `FUN_00085f74` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xf4 处的操作。 | 待确认 | — |
| [0x8601c](0x8601c.c) | `FUN_0008601c` | 功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x8697c](0x8697c.c) | `FUN_0008697c` | 将调用转交给 FUN\_0009c048。 | 已注释 | — |
| [0x86988](0x86988.c) | `FUN_00086988` | 功能未能确认；函数体调用了 FUN\_0009c048。 | 待确认 | — |
| [0x86998](0x86998.c) | `FUN_00086998` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_00020a34。 | 待确认 | — |
| [0x869a8](0x869a8.c) | `FUN_000869a8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x869b4](0x869b4.c) | `FUN_000869b4` | 功能未能确认；函数体调用了 FUN\_0009b4f4。 | 待确认 | — |
| [0x869de](0x869de.c) | `FUN_000869de` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x869f6](0x869f6.c) | `FUN_000869f6` | 功能未能确认；函数体调用了 FUN\_0009ec58。 | 待确认 | — |
| [0x86a0c](0x86a0c.c) | `FUN_00086a0c` | 功能未能确认；函数体调用了 FUN\_00079b30、FUN\_0008b602。 | 待确认 | — |
| [0x86a58](0x86a58.c) | `FUN_00086a58` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x86adc](0x86adc.c) | `FUN_00086adc` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x86b20](0x86b20.c) | `FUN_00086b20` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00086adc。 | 待确认 | — |
| [0x86b3c](0x86b3c.c) | `FUN_00086b3c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x86b98](0x86b98.c) | `FUN_00086b98` | 功能未能确认。 | 待确认 | — |
| [0x86baa](0x86baa.c) | `FUN_00086baa` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x86bfc](0x86bfc.c) | `FUN_00086bfc` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x5ac 处的操作。 | 待确认 | — |
| [0x86c4c](0x86c4c.c) | `FUN_00086c4c` | 功能未能确认；函数体调用了 FUN\_0009500a。 | 待确认 | — |
| [0x86c68](0x86c68.c) | `FUN_00086c68` | 功能未能确认；函数体调用了 FUN\_000956d6。 | 待确认 | — |
| [0x86c90](0x86c90.c) | `FUN_00086c90` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x86cb8](0x86cb8.c) | `FUN_00086cb8` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x86ccc](0x86ccc.c) | `FUN_00086ccc` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0x86ce0](0x86ce0.c) | `FUN_00086ce0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x86d9e](0x86d9e.c) | `FUN_00086d9e` | 功能未能确认；函数体调用了 FUN\_0008975c。 | 待确认 | — |
| [0x86dbc](0x86dbc.c) | `FUN_00086dbc` | 功能未能确认；函数体调用了 FUN\_00095e24、FUN\_00086d9e。 | 待确认 | — |
| [0x86dd8](0x86dd8.c) | `FUN_00086dd8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x104 处的操作。 | 待确认 | — |
| [0x86e12](0x86e12.c) | `FUN_00086e12` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x158 处的操作。 | 待确认 | — |
| [0x86eac](0x86eac.c) | `FUN_00086eac` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00095f2a） .text Thumb，入口 ldr.w r3, \[r0, #0xa74\]。核对非连续块和共享尾段 |
| [0x86ec0](0x86ec0.c) | `FUN_00086ec0` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x86f90](0x86f90.c) | `FUN_00086f90` | 功能未能确认；函数体调用了 FUN\_00095f38。 | 待确认 | — |
| [0x86fca](0x86fca.c) | `FUN_00086fca` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x560 处的操作。 | 待确认 | — |
| [0x87030](0x87030.c) | `FUN_00087030` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0009e0f0。 | 待确认 | — |
| [0x87074](0x87074.c) | `FUN_00087074` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0009e5b6。 | 待确认 | — |
| [0x870b8](0x870b8.c) | `FUN_000870b8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0009dff2。 | 待确认 | — |
| [0x87100](0x87100.c) | `FUN_00087100` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0009dff2。 | 待确认 | — |
| [0x87148](0x87148.c) | `FUN_00087148` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0009e4d4。 | 待确认 | — |
| [0x8718c](0x8718c.c) | `FUN_0008718c` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x488 处的操作。 | 待确认 | — |
| [0x87198](0x87198.c) | `FUN_00087198` | 功能未能确认。 | 待确认 | — |
| [0x871d0](0x871d0.c) | `FUN_000871d0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x87208](0x87208.c) | `FUN_00087208` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x87580](0x87580.c) | `FUN_00087580` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x875e8](0x875e8.c) | `FUN_000875e8` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x8772a](0x8772a.c) | `FUN_0008772a` | 功能未能确认；函数体调用了 FUN\_00092a50、FUN\_00090ee6。 | 待确认 | — |
| [0x877fe](0x877fe.c) | `FUN_000877fe` | 功能未能确认；通过 \*param\_1 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x87840](0x87840.c) | `FUN_00087840` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x520 处的操作。 | 待确认 | — |
| [0x87a98](0x87a98.c) | `FUN_00087a98` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x87c62](0x87c62.c) | `FUN_00087c62` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5d4 处的操作。 | 待确认 | — |
| [0x87dd4](0x87dd4.c) | `FUN_00087dd4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x87ec4](0x87ec4.c) | `FUN_00087ec4` | 功能未能确认；检查条件 param\_1\[0x148\] != 0。 | 待确认 | — |
| [0x87ed6](0x87ed6.c) | `FUN_00087ed6` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00087ec4。 | 待确认 | — |
| [0x87f1c](0x87f1c.c) | `FUN_00087f1c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x87f78](0x87f78.c) | `FUN_00087f78` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x87fcc](0x87fcc.c) | `FUN_00087fcc` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x87fe6](0x87fe6.c) | `FUN_00087fe6` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x88110](0x88110.c) | `FUN_00088110` | 功能未能确认；检查条件 param\_1 &lt; 7。 | 待确认 | — |
| [0x8812c](0x8812c.c) | `FUN_0008812c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x88180](0x88180.c) | `FUN_00088180` | 功能未能确认；检查条件 param\_1\[0x11d\] == 0。 | 待确认 | — |
| [0x884d8](0x884d8.c) | `FUN_000884d8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x885fc](0x885fc.c) | `FUN_000885fc` | 功能未能确认；函数体调用了 FUN\_0009cdea、FUN\_000884d8。 | 待确认 | — |
| [0x88814](0x88814.c) | `FUN_00088814` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x88b40](0x88b40.c) | `FUN_00088b40` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0008b024。 | 待确认 | unresolved 跳转目标未完全恢复（0x00088b56） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x88be4](0x88be4.c) | `FUN_00088be4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x895dc](0x895dc.c) | `FUN_000895dc` | 功能未能确认。 | 待确认 | — |
| [0x895fc](0x895fc.c) | `FUN_000895fc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x61c 处的操作。 | 待确认 | — |
| [0x89638](0x89638.c) | `FUN_00089638` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008964c） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x8975c](0x8975c.c) | `FUN_0008975c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000c3c38。 | 待确认 | — |
| [0x898e8](0x898e8.c) | `FUN_000898e8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00089638。 | 待确认 | — |
| [0x899f8](0x899f8.c) | `FUN_000899f8` | 功能未能确认。 | 待确认 | — |
| [0x89a1c](0x89a1c.c) | `FUN_00089a1c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x89a96](0x89a96.c) | `FUN_00089a96` | 功能未能确认；检查条件 param\_3 == 4。 | 待确认 | — |
| [0x89ac0](0x89ac0.c) | `FUN_00089ac0` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_00090eb6。 | 待确认 | — |
| [0x89b34](0x89b34.c) | `FUN_00089b34` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x89c20](0x89c20.c) | `FUN_00089c20` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_0008ac42。 | 待确认 | — |
| [0x89ce8](0x89ce8.c) | `FUN_00089ce8` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x89d8c](0x89d8c.c) | `FUN_00089d8c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0008be58。 | 待确认 | — |
| [0x89dfc](0x89dfc.c) | `FUN_00089dfc` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x89f26](0x89f26.c) | `FUN_00089f26` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x89f80](0x89f80.c) | `FUN_00089f80` | 功能未能确认；检查 uVar4 与掩码 0x10000 按位与的结果是否为零。 | 待确认 | — |
| [0x8a0f0](0x8a0f0.c) | `FUN_0008a0f0` | 功能未能确认；函数体调用了 FUN\_00089dfc、FUN\_000a7848。 | 待确认 | — |
| [0x8a10c](0x8a10c.c) | `FUN_0008a10c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x8b8 处的操作。 | 待确认 | — |
| [0x8a174](0x8a174.c) | `FUN_0008a174` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_000204c8。 | 待确认 | — |
| [0x8a1e0](0x8a1e0.c) | `FUN_0008a1e0` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x8a220](0x8a220.c) | `FUN_0008a220` | 功能未能确认；通过 iVar1 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x8a240](0x8a240.c) | `FUN_0008a240` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x554 处的操作。 | 待确认 | — |
| [0x8a254](0x8a254.c) | `FUN_0008a254` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0x8a370](0x8a370.c) | `FUN_0008a370` | 功能未能确认。 | 待确认 | — |
| [0x8a38e](0x8a38e.c) | `FUN_0008a38e` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x8a3bc](0x8a3bc.c) | `FUN_0008a3bc` | 功能未能确认；可见将 0xe10 写入 param\_1 偏移 0x148 处的操作。 | 待确认 | — |
| [0x8a498](0x8a498.c) | `FUN_0008a498` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8a5c8](0x8a5c8.c) | `FUN_0008a5c8` | 逐字节比较两段内存（memcmp）。 | 已注释 | — |
| [0x8a6b6](0x8a6b6.c) | `FUN_0008a6b6` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8a6d0](0x8a6d0.c) | `FUN_0008a6d0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x8a6fa](0x8a6fa.c) | `FUN_0008a6fa` | 功能未能确认；函数体调用了 FUN\_0008a6d0。 | 待确认 | — |
| [0x8a70a](0x8a70a.c) | `FUN_0008a70a` | 功能未能确认；函数体调用了 FUN\_000202fa。 | 待确认 | — |
| [0x8a722](0x8a722.c) | `FUN_0008a722` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8ab38](0x8ab38.c) | `FUN_0008ab38` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8ab92](0x8ab92.c) | `FUN_0008ab92` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8abe0](0x8abe0.c) | `FUN_0008abe0` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x8abf8](0x8abf8.c) | `FUN_0008abf8` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x8ac30](0x8ac30.c) | `FUN_0008ac30` | 功能未能确认。 | 待确认 | — |
| [0x8ac42](0x8ac42.c) | `FUN_0008ac42` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x8ad2c](0x8ad2c.c) | `FUN_0008ad2c` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x3f4 处的操作。 | 待确认 | — |
| [0x8b024](0x8b024.c) | `FUN_0008b024` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x19c 处的操作。 | 待确认 | — |
| [0x8b0f4](0x8b0f4.c) | `FUN_0008b0f4` | 功能未能确认。 | 待确认 | — |
| [0x8b126](0x8b126.c) | `FUN_0008b126` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x8b1c0](0x8b1c0.c) | `FUN_0008b1c0` | 功能未能确认；可见对 strlen、fopen 的调用。 | 待确认 | — |
| [0x8b4a8](0x8b4a8.c) | `FUN_0008b4a8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008b4ba） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x8b4c0](0x8b4c0.c) | `FUN_0008b4c0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008b4d6） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x8b4de](0x8b4de.c) | `FUN_0008b4de` | 功能未能确认；函数体调用了 FUN\_0008e01c、FUN\_0008b4c0。 | 待确认 | — |
| [0x8b602](0x8b602.c) | `FUN_0008b602` | 功能未能确认。 | 待确认 | — |
| [0x8b624](0x8b624.c) | `FUN_0008b624` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x8b648](0x8b648.c) | `FUN_0008b648` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x8b680](0x8b680.c) | `FUN_0008b680` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8b682](0x8b682.c) | `FUN_0008b682` | 功能未能确认；函数体调用了 FUN\_00025908、FUN\_00020d64。 | 待确认 | — |
| [0x8b6bc](0x8b6bc.c) | `FUN_0008b6bc` | 功能未能确认；函数体调用了 FUN\_00020d64、FUN\_000257a0。 | 待确认 | — |
| [0x8b6fc](0x8b6fc.c) | `FUN_0008b6fc` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x8b738](0x8b738.c) | `FUN_0008b738` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x8b870](0x8b870.c) | `FUN_0008b870` | 直接返回常量 0。 | 已注释 | — |
| [0x8b874](0x8b874.c) | `FUN_0008b874` | 功能未能确认；可见将 1 写入 param\_2 偏移 0xdc 处的操作。 | 待确认 | — |
| [0x8b904](0x8b904.c) | `FUN_0008b904` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x8ba0c](0x8ba0c.c) | `thunk_FUN_0008b904` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x8ba34](0x8ba34.c) | `FUN_0008ba34` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x8bbec](0x8bbec.c) | `FUN_0008bbec` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x8bc14](0x8bc14.c) | `FUN_0008bc14` | 功能未能确认；可见将 0xffff 写入 param\_2 偏移 0x134 处的操作。 | 待确认 | — |
| [0x8bd18](0x8bd18.c) | `FUN_0008bd18` | 功能未能确认；可见将 0xffff 写入 param\_2 偏移 0x134 处的操作。 | 待确认 | — |
| [0x8be0c](0x8be0c.c) | `FUN_0008be0c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x8be58](0x8be58.c) | `FUN_0008be58` | 功能未能确认；可见将 3 写入 param\_2 偏移 0x54 处的操作。 | 待确认 | — |
| [0x8bfc4](0x8bfc4.c) | `FUN_0008bfc4` | 功能未能确认；可见将 0xffff 写入 piVar1 偏移 0x4d 处的操作。 | 待确认 | — |
| [0x8c158](0x8c158.c) | `FUN_0008c158` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_0008be58。 | 待确认 | — |
| [0x8c228](0x8c228.c) | `FUN_0008c228` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_000204c8。 | 待确认 | — |
| [0x8c2e8](0x8c2e8.c) | `FUN_0008c2e8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x8c69c](0x8c69c.c) | `FUN_0008c69c` | 功能未能确认；可见将 5 写入 param\_2 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x8c738](0x8c738.c) | `FUN_0008c738` | 功能未能确认；函数体调用了 FUN\_0008d048、FUN\_000204c8。 | 待确认 | — |
| [0x8cb38](0x8cb38.c) | `FUN_0008cb38` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x8ccc0](0x8ccc0.c) | `FUN_0008ccc0` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000257a0。 | 待确认 | — |
| [0x8cd14](0x8cd14.c) | `FUN_0008cd14` | 将调用转交给 FUN\_00025858。 | 已注释 | — |
| [0x8cd24](0x8cd24.c) | `FUN_0008cd24` | 功能未能确认；函数体调用了 FUN\_0008bbec、FUN\_0008b4a8。 | 待确认 | — |
| [0x8cda0](0x8cda0.c) | `FUN_0008cda0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008cdb0） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x8cdb6](0x8cdb6.c) | `FUN_0008cdb6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x568 处的操作。 | 待确认 | — |
| [0x8cde0](0x8cde0.c) | `FUN_0008cde0` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x8cf4c](0x8cf4c.c) | `FUN_0008cf4c` | 将调用转交给 FUN\_00020d64。 | 已注释 | — |
| [0x8cf80](0x8cf80.c) | `FUN_0008cf80` | 功能未能确认；函数体调用了 FUN\_00020d64、FUN\_000a84b4。 | 待确认 | — |
| [0x8cfc4](0x8cfc4.c) | `FUN_0008cfc4` | 功能未能确认；函数体调用了 FUN\_00020d64、FUN\_0008cf80。 | 待确认 | — |
| [0x8d048](0x8d048.c) | `FUN_0008d048` | 功能未能确认；函数体调用了 FUN\_00020d64、FUN\_0008cf80。 | 待确认 | — |
| [0x8d098](0x8d098.c) | `FUN_0008d098` | 功能未能确认；函数体调用了 FUN\_00020d64、FUN\_0008cf80。 | 待确认 | — |
| [0x8d0f0](0x8d0f0.c) | `FUN_0008d0f0` | 功能未能确认；函数体调用了 FUN\_00020d64、FUN\_0008cf80。 | 待确认 | — |
| [0x8d148](0x8d148.c) | `FUN_0008d148` | 功能未能确认；函数体调用了 FUN\_00020d64、FUN\_0008cf80。 | 待确认 | — |
| [0x8d298](0x8d298.c) | `FUN_0008d298` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x8d344](0x8d344.c) | `FUN_0008d344` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8d560](0x8d560.c) | `FUN_0008d560` | 功能未能确认；函数体调用了 FUN\_000a8964、FUN\_0008f174。 | 待确认 | — |
| [0x8d5ae](0x8d5ae.c) | `FUN_0008d5ae` | 功能未能确认；根据 uVar10 分派处理分支。 | 待确认 | — |
| [0x8d9f8](0x8d9f8.c) | `FUN_0008d9f8` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x60 处的操作。 | 待确认 | — |
| [0x8da34](0x8da34.c) | `FUN_0008da34` | 功能未能确认；可见将 1 写入 iVar6 偏移 0x1a 处的操作。 | 待确认 | — |
| [0x8dc0c](0x8dc0c.c) | `FUN_0008dc0c` | 功能未能确认；函数体调用了 FUN\_0008f5a8、FUN\_000913c8。 | 待确认 | — |
| [0x8decc](0x8decc.c) | `FUN_0008decc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x8dede](0x8dede.c) | `FUN_0008dede` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x8e008](0x8e008.c) | `FUN_0008e008` | 功能未能确认。 | 待确认 | — |
| [0x8e01c](0x8e01c.c) | `FUN_0008e01c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x8e036](0x8e036.c) | `FUN_0008e036` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x8e052](0x8e052.c) | `FUN_0008e052` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x8e328](0x8e328.c) | `FUN_0008e328` | 通过表中偏移 0x34 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0008e32c） .text Thumb，入口 ldr r3, \[r0, #0x34\]。核对间接跳转目标及返回寄存器 |
| [0x8e382](0x8e382.c) | `FUN_0008e382` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e3d4](0x8e3d4.c) | `FUN_0008e3d4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e468](0x8e468.c) | `FUN_0008e468` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e4d8](0x8e4d8.c) | `FUN_0008e4d8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e51c](0x8e51c.c) | `FUN_0008e51c` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x8e574](0x8e574.c) | `FUN_0008e574` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e5b8](0x8e5b8.c) | `FUN_0008e5b8` | 功能未能确认；可见对 strlen、vsnprintf 的调用。 | 待确认 | — |
| [0x8e60a](0x8e60a.c) | `FUN_0008e60a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x8e680](0x8e680.c) | `FUN_0008e680` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e6ec](0x8e6ec.c) | `FUN_0008e6ec` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e758](0x8e758.c) | `FUN_0008e758` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008e784） .text Thumb，入口 push {r0, r1, r2, r3, r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x8e830](0x8e830.c) | `FUN_0008e830` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e878](0x8e878.c) | `FUN_0008e878` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e8c4](0x8e8c4.c) | `FUN_0008e8c4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x111 处的操作。 | 待确认 | — |
| [0x8e918](0x8e918.c) | `FUN_0008e918` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8e960](0x8e960.c) | `FUN_0008e960` | 将调用转交给 FUN\_000256e6。 | 已注释 | — |
| [0x8e97c](0x8e97c.c) | `FUN_0008e97c` | 功能未能确认；根据 iVar4 分派处理分支。 | 待确认 | — |
| [0x8f174](0x8f174.c) | `FUN_0008f174` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0x8f3bc](0x8f3bc.c) | `FUN_0008f3bc` | 功能未能确认；函数体调用了 FUN\_00096a48、FUN\_0008e960。 | 待确认 | — |
| [0x8f5a8](0x8f5a8.c) | `FUN_0008f5a8` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x8f64a](0x8f64a.c) | `FUN_0008f64a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8f668](0x8f668.c) | `FUN_0008f668` | 功能未能确认；函数体调用了 FUN\_0008ab92。 | 待确认 | — |
| [0x8f6ac](0x8f6ac.c) | `FUN_0008f6ac` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x8f6d2](0x8f6d2.c) | `FUN_0008f6d2` | 直接返回常量 0。 | 已注释 | — |
| [0x8f6d6](0x8f6d6.c) | `FUN_0008f6d6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x548 处的操作。 | 待确认 | — |
| [0x8f6f8](0x8f6f8.c) | `FUN_0008f6f8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x8f706](0x8f706.c) | `FUN_0008f706` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8f724](0x8f724.c) | `FUN_0008f724` | 功能未能确认；可见返回表达式 param\_3 + 7。 | 待确认 | — |
| [0x8f850](0x8f850.c) | `FUN_0008f850` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x8fa78](0x8fa78.c) | `FUN_0008fa78` | 功能未能确认；根据 uVar5 分派处理分支。 | 待确认 | — |
| [0x8fc78](0x8fc78.c) | `FUN_0008fc78` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8fca2](0x8fca2.c) | `FUN_0008fca2` | 功能未能确认。 | 待确认 | — |
| [0x8fd5e](0x8fd5e.c) | `FUN_0008fd5e` | 功能未能确认。 | 待确认 | — |
| [0x8fd84](0x8fd84.c) | `FUN_0008fd84` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8fe32](0x8fe32.c) | `FUN_0008fe32` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8fe6c](0x8fe6c.c) | `FUN_0008fe6c` | 功能未能确认；函数体调用了 FUN\_00024f7a、FUN\_00025068。 | 待确认 | — |
| [0x8ff04](0x8ff04.c) | `FUN_0008ff04` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8ff42](0x8ff42.c) | `FUN_0008ff42` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x8ff46](0x8ff46.c) | `FUN_0008ff46` | 直接返回常量 0。 | 已注释 | — |
| [0x8ff4a](0x8ff4a.c) | `FUN_0008ff4a` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x8ff4e](0x8ff4e.c) | `FUN_0008ff4e` | 功能未能确认。 | 待确认 | — |
| [0x8ff5e](0x8ff5e.c) | `FUN_0008ff5e` | 功能未能确认。 | 待确认 | — |
| [0x8ff94](0x8ff94.c) | `FUN_0008ff94` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8ffc4](0x8ffc4.c) | `FUN_0008ffc4` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x8ffc8](0x8ffc8.c) | `FUN_0008ffc8` | 功能未能确认；检查 uVar2 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x90088](0x90088.c) | `FUN_00090088` | 功能未能确认；函数体调用了 FUN\_0009d604。 | 待确认 | — |
| [0x900dc](0x900dc.c) | `FUN_000900dc` | 功能未能确认；函数体调用了 FUN\_0008b874。 | 待确认 | — |
| [0x90128](0x90128.c) | `FUN_00090128` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x90790](0x90790.c) | `FUN_00090790` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x90828](0x90828.c) | `FUN_00090828` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_00020d64。 | 待确认 | — |
| [0x90878](0x90878.c) | `FUN_00090878` | 功能未能确认；检查条件 param\_3 &lt; 4。 | 待确认 | — |
| [0x90c54](0x90c54.c) | `FUN_00090c54` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x90ca8](0x90ca8.c) | `FUN_00090ca8` | 功能未能确认；函数体调用了 FUN\_000b3e40。 | 待确认 | — |
| [0x90d0a](0x90d0a.c) | `FUN_00090d0a` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x90e4c](0x90e4c.c) | `FUN_00090e4c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x90e7e](0x90e7e.c) | `FUN_00090e7e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x90eb6](0x90eb6.c) | `FUN_00090eb6` | 功能未能确认。 | 待确认 | — |
| [0x90ee6](0x90ee6.c) | `FUN_00090ee6` | 功能未能确认；函数体调用了 FUN\_0008ff04、FUN\_00090e4c。 | 待确认 | — |
| [0x910b4](0x910b4.c) | `FUN_000910b4` | 功能未能确认；函数体调用了 FUN\_00020f40。 | 待确认 | — |
| [0x910f8](0x910f8.c) | `FUN_000910f8` | 功能未能确认；函数体调用了 FUN\_00090ee6、FUN\_000910b4。 | 待确认 | — |
| [0x91146](0x91146.c) | `FUN_00091146` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x911a0](0x911a0.c) | `FUN_000911a0` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x911ee](0x911ee.c) | `FUN_000911ee` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x91220](0x91220.c) | `FUN_00091220` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x912d6](0x912d6.c) | `FUN_000912d6` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000912e6） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x912ec](0x912ec.c) | `FUN_000912ec` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000912fc） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91302](0x91302.c) | `FUN_00091302` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091312） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91318](0x91318.c) | `FUN_00091318` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091328） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x9132e](0x9132e.c) | `FUN_0009132e` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x9136a](0x9136a.c) | `FUN_0009136a` | 功能未能确认；函数体调用了 FUN\_0009132e。 | 待确认 | — |
| [0x91390](0x91390.c) | `FUN_00091390` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000913a2） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x913b2](0x913b2.c) | `FUN_000913b2` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000913c2） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x913c8](0x913c8.c) | `FUN_000913c8` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x9143a](0x9143a.c) | `FUN_0009143a` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091452） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x9145c](0x9145c.c) | `FUN_0009145c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009146c） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91472](0x91472.c) | `FUN_00091472` | 功能未能确认；函数体调用了 FUN\_000c4fd0。 | 待确认 | — |
| [0x914d8](0x914d8.c) | `FUN_000914d8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000914e8） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x914ee](0x914ee.c) | `FUN_000914ee` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000914fe） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91504](0x91504.c) | `FUN_00091504` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009151e） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x91528](0x91528.c) | `FUN_00091528` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x9155a](0x9155a.c) | `FUN_0009155a` | 功能未能确认；检查 uVar2 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x915b8](0x915b8.c) | `FUN_000915b8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000915c6） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x915cc](0x915cc.c) | `FUN_000915cc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000915e4） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x915ee](0x915ee.c) | `FUN_000915ee` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091604） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x9160e](0x9160e.c) | `FUN_0009160e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009161e） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91624](0x91624.c) | `FUN_00091624` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x9165c](0x9165c.c) | `FUN_0009165c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009166a） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91672](0x91672.c) | `FUN_00091672` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091680） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x916aa](0x916aa.c) | `FUN_000916aa` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x916f2](0x916f2.c) | `FUN_000916f2` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x91724](0x91724.c) | `FUN_00091724` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091746） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x9174e](0x9174e.c) | `FUN_0009174e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091770） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91778](0x91778.c) | `FUN_00091778` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091790） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x9179c](0x9179c.c) | `FUN_0009179c` | 功能未能确认；函数体调用了 FUN\_0008b624。 | 待确认 | — |
| [0x91858](0x91858.c) | `FUN_00091858` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x9188a](0x9188a.c) | `FUN_0009188a` | 功能未能确认；函数体调用了 FUN\_000c4fd0、FUN\_00024f92。 | 待确认 | — |
| [0x9192c](0x9192c.c) | `FUN_0009192c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009193e） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91970](0x91970.c) | `FUN_00091970` | 功能未能确认；通过 param\_1\[0x147\] + 0x250 处的函数指针间接调用。 | 待确认 | — |
| [0x91b54](0x91b54.c) | `FUN_00091b54` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00091b66） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x91b6c](0x91b6c.c) | `FUN_00091b6c` | 功能未能确认；可见返回表达式 uVar1 \| 4。 | 待确认 | — |
| [0x91baa](0x91baa.c) | `FUN_00091baa` | 功能未能确认；可见返回表达式 param\_2 + 4。 | 待确认 | — |
| [0x91c04](0x91c04.c) | `FUN_00091c04` | 功能未能确认；可见返回表达式 param\_2 + 3。 | 待确认 | — |
| [0x91c84](0x91c84.c) | `FUN_00091c84` | 功能未能确认；函数体调用了 FUN\_000a897a、FUN\_000c4604。 | 待确认 | — |
| [0x91ca2](0x91ca2.c) | `FUN_00091ca2` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x91cd4](0x91cd4.c) | `FUN_00091cd4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x91d08](0x91d08.c) | `FUN_00091d08` | 功能未能确认；函数体调用了 FUN\_000ebfd8。 | 待确认 | — |
| [0x91e18](0x91e18.c) | `FUN_00091e18` | 功能未能确认；函数体调用了 FUN\_000a897a、FUN\_000c45b4。 | 待确认 | — |
| [0x91e3a](0x91e3a.c) | `FUN_00091e3a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x91e64](0x91e64.c) | `FUN_00091e64` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x91e8e](0x91e8e.c) | `FUN_00091e8e` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x91eb8](0x91eb8.c) | `FUN_00091eb8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x92210](0x92210.c) | `FUN_00092210` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x922ac](0x922ac.c) | `FUN_000922ac` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x9237c](0x9237c.c) | `FUN_0009237c` | 功能未能确认；可见比较两个字符串、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x923ee](0x923ee.c) | `FUN_000923ee` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x92a4c](0x92a4c.c) | `<EXTERNAL>::free` | 将调用转发给外部函数 free，用于释放堆内存。 | 已注释 | — |
| [0x92a50](0x92a50.c) | `FUN_00092a50` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x93050](0x93050.c) | `FUN_00093050` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x93070](0x93070.c) | `FUN_00093070` | 功能未能确认；检查条件 param\_1\[0x148\] == 0。 | 待确认 | — |
| [0x93188](0x93188.c) | `FUN_00093188` | 功能未能确认；函数体调用了 FUN\_00093070、FUN\_000c47ec。 | 待确认 | — |
| [0x931fe](0x931fe.c) | `FUN_000931fe` | 功能未能确认；函数体调用了 FUN\_00093188。 | 待确认 | — |
| [0x9322c](0x9322c.c) | `FUN_0009322c` | 功能未能确认；函数体调用了 FUN\_00093188。 | 待确认 | — |
| [0x93260](0x93260.c) | `FUN_00093260` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x93354](0x93354.c) | `FUN_00093354` | 功能未能确认；函数体调用了 FUN\_00093260、FUN\_000256e6。 | 待确认 | — |
| [0x93388](0x93388.c) | `FUN_00093388` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x93398](0x93398.c) | `FUN_00093398` | 功能未能确认；可见逐字节比较两段内存、计算字符串长度的操作。 | 待确认 | — |
| [0x93480](0x93480.c) | `FUN_00093480` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x934be](0x934be.c) | `FUN_000934be` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x934cc](0x934cc.c) | `FUN_000934cc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x93510](0x93510.c) | `FUN_00093510` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x93640](0x93640.c) | `FUN_00093640` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x93666](0x93666.c) | `FUN_00093666` | 功能未能确认；可见将 param\_8 写入 piVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x93736](0x93736.c) | `FUN_00093736` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x93762](0x93762.c) | `FUN_00093762` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x93984](0x93984.c) | `FUN_00093984` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x939a8](0x939a8.c) | `FUN_000939a8` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x939cc](0x939cc.c) | `FUN_000939cc` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x939da](0x939da.c) | `FUN_000939da` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x939f6](0x939f6.c) | `FUN_000939f6` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0x93a08](0x93a08.c) | `FUN_00093a08` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0001faa0。 | 待确认 | — |
| [0x93a9c](0x93a9c.c) | `FUN_00093a9c` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x941e4](0x941e4.c) | `FUN_000941e4` | 功能未能确认；函数体调用了 FUN\_00093736、FUN\_000257a0。 | 待确认 | — |
| [0x94224](0x94224.c) | `FUN_00094224` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_000204c8。 | 待确认 | — |
| [0x943e0](0x943e0.c) | `FUN_000943e0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000931fe。 | 待确认 | — |
| [0x94404](0x94404.c) | `FUN_00094404` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x944e2](0x944e2.c) | `FUN_000944e2` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x94542](0x94542.c) | `FUN_00094542` | 功能未能确认；检查 uVar2 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x94624](0x94624.c) | `FUN_00094624` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x9492c](0x9492c.c) | `FUN_0009492c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xbc 处的操作。 | 待确认 | — |
| [0x9499c](0x9499c.c) | `FUN_0009499c` | 功能未能确认；检查 bVar1 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x94a28](0x94a28.c) | `FUN_00094a28` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000257a0。 | 待确认 | — |
| [0x94a9c](0x94a9c.c) | `FUN_00094a9c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0009499c。 | 待确认 | — |
| [0x94bec](0x94bec.c) | `FUN_00094bec` | 功能未能确认；检查 uVar1 与掩码 0x300 按位与的结果是否为零。 | 待确认 | — |
| [0x94c30](0x94c30.c) | `FUN_00094c30` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x94cca](0x94cca.c) | `FUN_00094cca` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x94d32](0x94d32.c) | `FUN_00094d32` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xc0 处的操作。 | 待确认 | — |
| [0x94e16](0x94e16.c) | `FUN_00094e16` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x94e7a](0x94e7a.c) | `FUN_00094e7a` | 功能未能确认；函数体调用了 FUN\_00094c30、FUN\_00094cca。 | 待确认 | — |
| [0x94ecc](0x94ecc.c) | `FUN_00094ecc` | 功能未能确认。 | 待确认 | — |
| [0x94ee8](0x94ee8.c) | `FUN_00094ee8` | 功能未能确认；检查 uVar2 与掩码 0xc 按位与的结果是否为零。 | 待确认 | — |
| [0x94f68](0x94f68.c) | `FUN_00094f68` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00094f7a） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x94f80](0x94f80.c) | `FUN_00094f80` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x94fd8](0x94fd8.c) | `FUN_00094fd8` | 功能未能确认；函数体调用了 FUN\_00024f92。 | 待确认 | — |
| [0x9500a](0x9500a.c) | `FUN_0009500a` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x956d6](0x956d6.c) | `FUN_000956d6` | 功能未能确认；可见查找字符串中的字符、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x95e24](0x95e24.c) | `FUN_00095e24` | 功能未能确认；可见对 strtol、atoi 的调用。 | 待确认 | — |
| [0x95f30](0x95f30.c) | `FUN_00095f30` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x95f38](0x95f38.c) | `FUN_00095f38` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000aacf2。 | 待确认 | — |
| [0x95f40](0x95f40.c) | `FUN_00095f40` | 功能未能确认；可见对 strchr、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x95fec](0x95fec.c) | `FUN_00095fec` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 待确认 | — |
| [0x960c0](0x960c0.c) | `FUN_000960c0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x960e6](0x960e6.c) | `FUN_000960e6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x96138](0x96138.c) | `FUN_00096138` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x961dc](0x961dc.c) | `FUN_000961dc` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x96234](0x96234.c) | `FUN_00096234` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x9626c](0x9626c.c) | `FUN_0009626c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x96298](0x96298.c) | `FUN_00096298` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x9633c](0x9633c.c) | `FUN_0009633c` | 功能未能确认；可见对 rand 的调用。 | 待确认 | — |
| [0x963cc](0x963cc.c) | `FUN_000963cc` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x9642c](0x9642c.c) | `FUN_0009642c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x96458](0x96458.c) | `FUN_00096458` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x964b0](0x964b0.c) | `FUN_000964b0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x96698](0x96698.c) | `FUN_00096698` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x96724](0x96724.c) | `FUN_00096724` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x9674a](0x9674a.c) | `FUN_0009674a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd8 处的操作。 | 待确认 | — |
| [0x967b0](0x967b0.c) | `FUN_000967b0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x96950](0x96950.c) | `FUN_00096950` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x969b0](0x969b0.c) | `FUN_000969b0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x96a40](0x96a40.c) | `FUN_00096a40` | 功能未能确认。 | 待确认 | — |
| [0x96a48](0x96a48.c) | `FUN_00096a48` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x16c 处的操作。 | 待确认 | — |
| [0x96a7a](0x96a7a.c) | `FUN_00096a7a` | 功能未能确认。 | 待确认 | — |
| [0x96aaa](0x96aaa.c) | `FUN_00096aaa` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x96aae](0x96aae.c) | `FUN_00096aae` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x96ac2](0x96ac2.c) | `FUN_00096ac2` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x96bac](0x96bac.c) | `FUN_00096bac` | 功能未能确认；可见对 rand、strlen 的调用。 | 待确认 | — |
| [0x974ec](0x974ec.c) | `FUN_000974ec` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x97532](0x97532.c) | `FUN_00097532` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x97542](0x97542.c) | `FUN_00097542` | 功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x97550](0x97550.c) | `FUN_00097550` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x9768c](0x9768c.c) | `FUN_0009768c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x976f0](0x976f0.c) | `FUN_000976f0` | 功能未能确认。 | 待确认 | — |
| [0x97710](0x97710.c) | `FUN_00097710` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x9773c](0x9773c.c) | `FUN_0009773c` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0x977b8](0x977b8.c) | `FUN_000977b8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x977d8](0x977d8.c) | `FUN_000977d8` | 功能未能确认。 | 待确认 | — |
| [0x97810](0x97810.c) | `FUN_00097810` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x97982](0x97982.c) | `FUN_00097982` | 功能未能确认；检查条件 param\_3 &lt; 7。 | 待确认 | — |
| [0x979f0](0x979f0.c) | `FUN_000979f0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000ebd60。 | 待确认 | — |
| [0x97b4c](0x97b4c.c) | `FUN_00097b4c` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x97d04](0x97d04.c) | `FUN_00097d04` | 功能未能确认。 | 待确认 | — |
| [0x97d50](0x97d50.c) | `FUN_00097d50` | 功能未能确认。 | 待确认 | — |
| [0x97d70](0x97d70.c) | `FUN_00097d70` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x97df8](0x97df8.c) | `FUN_00097df8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x980d8](0x980d8.c) | `FUN_000980d8` | 直接返回常量 0。 | 已注释 | — |
| [0x980dc](0x980dc.c) | `FUN_000980dc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x980f4](0x980f4.c) | `FUN_000980f4` | 功能未能确认。 | 待确认 | — |
| [0x98114](0x98114.c) | `FUN_00098114` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00098126） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0x9812c](0x9812c.c) | `FUN_0009812c` | 功能未能确认；函数体调用了 FUN\_0002bbf4、FUN\_000204c8。 | 待确认 | — |
| [0x9817c](0x9817c.c) | `FUN_0009817c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x981ca](0x981ca.c) | `FUN_000981ca` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x98314](0x98314.c) | `FUN_00098314` | 功能未能确认；函数体调用了 FUN\_000c47ec。 | 待确认 | — |
| [0x98378](0x98378.c) | `FUN_00098378` | 功能未能确认；函数体调用了 FUN\_000c3c38、FUN\_000c47ec。 | 待确认 | — |
| [0x98740](0x98740.c) | `FUN_00098740` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x987b6](0x987b6.c) | `FUN_000987b6` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x987fe](0x987fe.c) | `FUN_000987fe` | 功能未能确认；函数体调用了 FUN\_0009812c。 | 待确认 | — |
| [0x98830](0x98830.c) | `FUN_00098830` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_000256e6。 | 待确认 | — |
| [0x98868](0x98868.c) | `FUN_00098868` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x98940](0x98940.c) | `FUN_00098940` | 功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。 | 待确认 | — |
| [0x98b1c](0x98b1c.c) | `FUN_00098b1c` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_0002ba8c。 | 待确认 | — |
| [0x98b7c](0x98b7c.c) | `FUN_00098b7c` | 功能未能确认；函数体调用了 FUN\_000987fe、FUN\_0002bbf4。 | 待确认 | — |
| [0x98c4c](0x98c4c.c) | `FUN_00098c4c` | 功能未能确认；函数体调用了 FUN\_0008f6ac、FUN\_000204c8。 | 待确认 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x98ca8](0x98ca8.c) | `FUN_00098ca8` | 功能未能确认；检查条件 param\_3 &lt; 0x24。 | 待确认 | — |
| [0x98ce4](0x98ce4.c) | `FUN_00098ce4` | 功能未能确认；函数体调用了 FUN\_0008b874。 | 待确认 | — |
| [0x98d36](0x98d36.c) | `FUN_00098d36` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x98d64](0x98d64.c) | `FUN_00098d64` | 功能未能确认；函数体调用了 FUN\_0008b0f4。 | 待确认 | — |
| [0x98e70](0x98e70.c) | `FUN_00098e70` | 功能未能确认；可见返回表达式 pbVar2 + 1。 | 待确认 | — |
| [0x98f94](0x98f94.c) | `FUN_00098f94` | 功能未能确认；检查条件 param\_3 &lt; 7。 | 待确认 | — |
| [0x98fd2](0x98fd2.c) | `FUN_00098fd2` | 功能未能确认；可见返回表达式 uVar6 \| 0x1000。 | 待确认 | — |
| [0x99060](0x99060.c) | `FUN_00099060` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x99070](0x99070.c) | `FUN_00099070` | 功能未能确认；可见将 3 写入 param\_2 偏移 0x50 处的操作。 | 待确认 | — |
| [0x990d8](0x990d8.c) | `FUN_000990d8` | 功能未能确认；根据 \*puVar3 分派处理分支。 | 待确认 | — |
| [0x993d8](0x993d8.c) | `FUN_000993d8` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x9a2f4](0x9a2f4.c) | `FUN_0009a2f4` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x9a358](0x9a358.c) | `FUN_0009a358` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x9b4f4](0x9b4f4.c) | `FUN_0009b4f4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x9c044](0x9c044.c) | `FUN_0009c044` | 直接返回常量 0。 | 已注释 | — |
| [0x9c048](0x9c048.c) | `FUN_0009c048` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x9c100](0x9c100.c) | `FUN_0009c100` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x9c370](0x9c370.c) | `FUN_0009c370` | 功能未能确认；函数体调用了 FUN\_000c3ec8、FUN\_0009e548。 | 待确认 | — |
| [0x9c446](0x9c446.c) | `FUN_0009c446` | 功能未能确认；函数体调用了 FUN\_000c3ec8。 | 待确认 | — |
| [0x9c4de](0x9c4de.c) | `FUN_0009c4de` | 功能未能确认；检查条件 param\_2 == 8。 | 待确认 | — |
| [0x9c5d4](0x9c5d4.c) | `FUN_0009c5d4` | 功能未能确认；检查条件 param\_3 == 8。 | 待确认 | — |
| [0x9c738](0x9c738.c) | `FUN_0009c738` | 功能未能确认；函数体调用了 FUN\_000c4c52、FUN\_000c5572。 | 待确认 | — |
| [0x9c8d0](0x9c8d0.c) | `FUN_0009c8d0` | 功能未能确认；检查 uVar5 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x9c954](0x9c954.c) | `FUN_0009c954` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x9cb64](0x9cb64.c) | `FUN_0009cb64` | 功能未能确认；函数体调用了 FUN\_00020d64。 | 待确认 | — |
| [0x9cbdc](0x9cbdc.c) | `FUN_0009cbdc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000252ba。 | 待确认 | — |
| [0x9cc68](0x9cc68.c) | `FUN_0009cc68` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000252ba。 | 待确认 | — |
| [0x9ccfc](0x9ccfc.c) | `FUN_0009ccfc` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x9cdb8](0x9cdb8.c) | `FUN_0009cdb8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x9cdea](0x9cdea.c) | `FUN_0009cdea` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x9cf78](0x9cf78.c) | `FUN_0009cf78` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x9d0e4](0x9d0e4.c) | `FUN_0009d0e4` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x9d0f4](0x9d0f4.c) | `FUN_0009d0f4` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x9d360](0x9d360.c) | `FUN_0009d360` | 功能未能确认；函数体调用了 FUN\_000c4a28、FUN\_000c4a6c。 | 待确认 | — |
| [0x9d3d4](0x9d3d4.c) | `FUN_0009d3d4` | 直接返回常量 0。 | 已注释 | — |
| [0x9d3d8](0x9d3d8.c) | `FUN_0009d3d8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x9d46c](0x9d46c.c) | `FUN_0009d46c` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x40 处的操作。 | 待确认 | — |
| [0x9d58c](0x9d58c.c) | `FUN_0009d58c` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x9d5a4](0x9d5a4.c) | `FUN_0009d5a4` | 将调用转交给 FUN\_000c4c90。 | 已注释 | — |
| [0x9d5ae](0x9d5ae.c) | `FUN_0009d5ae` | 功能未能确认；函数体调用了 FUN\_000c4ca0。 | 待确认 | — |
| [0x9d604](0x9d604.c) | `FUN_0009d604` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x9d640](0x9d640.c) | `FUN_0009d640` | 功能未能确认；根据 \*(undefined1 \*)(iVar5 + 0x140) 分派处理分支。 | 待确认 | — |
| [0x9d74c](0x9d74c.c) | `FUN_0009d74c` | 功能未能确认。 | 待确认 | — |
| [0x9d792](0x9d792.c) | `FUN_0009d792` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x9d7b6](0x9d7b6.c) | `FUN_0009d7b6` | 功能未能确认；可见返回表达式 iVar1 == param\_3。 | 待确认 | — |
| [0x9d7ec](0x9d7ec.c) | `FUN_0009d7ec` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x9d848](0x9d848.c) | `FUN_0009d848` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x9d90c](0x9d90c.c) | `FUN_0009d90c` | 功能未能确认；函数体调用了 FUN\_0009d74c、FUN\_000204c8。 | 待确认 | — |
| [0x9db6c](0x9db6c.c) | `FUN_0009db6c` | 功能未能确认；根据 \*(undefined1 \*)(\*(int \*)(param\_1 + 0xc) + 0x140) 分派处理分支。 | 待确认 | — |
| [0x9dd28](0x9dd28.c) | `FUN_0009dd28` | 功能未能确认；检查条件 \*param\_5 != 0。 | 待确认 | — |
| [0x9dd94](0x9dd94.c) | `FUN_0009dd94` | 功能未能确认；函数体调用了 FUN\_000c47a8、FUN\_000204c8。 | 待确认 | — |
| [0x9dfc8](0x9dfc8.c) | `FUN_0009dfc8` | 功能未能确认；函数体调用了 FUN\_0009d640、FUN\_0009d74c。 | 待确认 | — |
| [0x9dff2](0x9dff2.c) | `FUN_0009dff2` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x9e090](0x9e090.c) | `FUN_0009e090` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_0009d848。 | 待确认 | — |
| [0x9e0f0](0x9e0f0.c) | `FUN_0009e0f0` | 功能未能确认；根据 param\_5 分派处理分支。 | 待确认 | — |
| [0x9e4d4](0x9e4d4.c) | `FUN_0009e4d4` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_0009d848。 | 待确认 | — |
| [0x9e548](0x9e548.c) | `FUN_0009e548` | 功能未能确认；函数体调用了 FUN\_0009d640、FUN\_0009d74c。 | 待确认 | — |
| [0x9e5b6](0x9e5b6.c) | `FUN_0009e5b6` | 功能未能确认；可见将 60000 写入 param\_1 偏移 0x4d4 处的操作。 | 待确认 | — |
| [0x9e628](0x9e628.c) | `FUN_0009e628` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x9e760](0x9e760.c) | `FUN_0009e760` | 功能未能确认；函数体调用了 FUN\_0007320a、FUN\_0007494c。 | 待确认 | — |
| [0x9e80a](0x9e80a.c) | `FUN_0009e80a` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、打开文件流的操作。 | 待确认 | — |
| [0x9e954](0x9e954.c) | `FUN_0009e954` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5a4 处的操作。 | 待确认 | — |
| [0x9e98a](0x9e98a.c) | `FUN_0009e98a` | 功能未能确认；可见打开文件流、关闭文件流的操作。 | 待确认 | — |
| [0x9eb58](0x9eb58.c) | `FUN_0009eb58` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x9eb9a](0x9eb9a.c) | `FUN_0009eb9a` | 功能未能确认；函数体调用了 FUN\_000798bc。 | 待确认 | — |
| [0x9ec14](0x9ec14.c) | `FUN_0009ec14` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x9ec58](0x9ec58.c) | `FUN_0009ec58` | 功能未能确认；通过 iVar1 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x9ede0](0x9ede0.c) | `FUN_0009ede0` | 功能未能确认；通过 param\_1 + 0x5f4 处的函数指针间接调用。 | 待确认 | — |
| [0x9ee58](0x9ee58.c) | `FUN_0009ee58` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0x9ef02](0x9ef02.c) | `FUN_0009ef02` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x9f0ec](0x9f0ec.c) | `FUN_0009f0ec` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x9f918](0x9f918.c) | `FUN_0009f918` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000910ee） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x9f956](0x9f956.c) | `FUN_0009f956` | 功能未能确认；函数体调用了 FUN\_00020f40、FUN\_00020fc0。 | 待确认 | — |
| [0x9f9ae](0x9f9ae.c) | `FUN_0009f9ae` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x9fa20](0x9fa20.c) | `FUN_0009fa20` | 功能未能确认；函数体调用了 FUN\_00025888、FUN\_000204c8。 | 待确认 | — |
| [0x9fa50](0x9fa50.c) | `FUN_0009fa50` | 功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x9ffa4](0x9ffa4.c) | `FUN_0009ffa4` | 直接返回常量 0。 | 已注释 | — |
| [0x9ffa8](0x9ffa8.c) | `FUN_0009ffa8` | 功能未能确认；检查条件 param\_1\[0x167\] != 0。 | 待确认 | — |
| [0xa0008](0xa0008.c) | `FUN_000a0008` | 功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0xa016c](0xa016c.c) | `FUN_000a016c` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 待确认 | — |
| [0xa0220](0xa0220.c) | `FUN_000a0220` | 功能未能确认；可见逐字节比较两段内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xa022e](0xa022e.c) | `FUN_000a022e` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0009ec58。 | 待确认 | — |
| [0xa0250](0xa0250.c) | `FUN_000a0250` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000a022e。 | 待确认 | — |
| [0xa027c](0xa027c.c) | `FUN_000a027c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xa02c4](0xa02c4.c) | `FUN_000a02c4` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xa0426](0xa0426.c) | `FUN_000a0426` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xa0454](0xa0454.c) | `FUN_000a0454` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xa0578](0xa0578.c) | `FUN_000a0578` | 功能未能确认；检查条件 \*param\_1 &lt; 6。 | 待确认 | — |
| [0xa05dc](0xa05dc.c) | `FUN_000a05dc` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x24 处的操作。 | 待确认 | — |
| [0xa0604](0xa0604.c) | `FUN_000a0604` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa0a00](0xa0a00.c) | `FUN_000a0a00` | 功能未能确认。 | 待确认 | — |
| [0xa0a1e](0xa0a1e.c) | `FUN_000a0a1e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a0a30） .text Thumb，入口 ldr.w r3, \[r0, #0x51c\]。核对间接跳转目标及返回寄存器 |
| [0xa0a34](0xa0a34.c) | `FUN_000a0a34` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0xa0b68](0xa0b68.c) | `FUN_000a0b68` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x8cc 处的操作。 | 待确认 | — |
| [0xa0d7c](0xa0d7c.c) | `FUN_000a0d7c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020a34。 | 待确认 | — |
| [0xa0e5c](0xa0e5c.c) | `FUN_000a0e5c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa0ed0](0xa0ed0.c) | `FUN_000a0ed0` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xa0ee6](0xa0ee6.c) | `FUN_000a0ee6` | 功能未能确认。 | 待确认 | — |
| [0xa0f38](0xa0f38.c) | `FUN_000a0f38` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xa10ba](0xa10ba.c) | `FUN_000a10ba` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa11fc](0xa11fc.c) | `FUN_000a11fc` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x388 处的操作。 | 待确认 | — |
| [0xa1850](0xa1850.c) | `FUN_000a1850` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0xa1a80](0xa1a80.c) | `FUN_000a1a80` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xa1b4c](0xa1b4c.c) | `FUN_000a1b4c` | 功能未能确认；可见对 atoi、strstr 的调用。 | 待确认 | — |
| [0xa1bcc](0xa1bcc.c) | `FUN_000a1bcc` | 将调用转交给 FUN\_00091b54。 | 已注释 | — |
| [0xa1bd2](0xa1bd2.c) | `FUN_000a1bd2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x8c0 处的操作。 | 待确认 | — |
| [0xa1bfc](0xa1bfc.c) | `FUN_000a1bfc` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_000204c8。 | 待确认 | — |
| [0xa1d38](0xa1d38.c) | `FUN_000a1d38` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xa1e38](0xa1e38.c) | `FUN_000a1e38` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x8c0 处的操作。 | 待确认 | — |
| [0xa20f0](0xa20f0.c) | `FUN_000a20f0` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0xa2170](0xa2170.c) | `FUN_000a2170` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x231 处的操作。 | 待确认 | — |
| [0xa2294](0xa2294.c) | `FUN_000a2294` | 功能未能确认；检查条件 param\_1\[0x245\] != 0。 | 待确认 | — |
| [0xa2318](0xa2318.c) | `FUN_000a2318` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xa31ac](0xa31ac.c) | `FUN_000a31ac` | 功能未能确认；检查条件 param\_1\[0x22f\] != 0。 | 待确认 | — |
| [0xa325c](0xa325c.c) | `FUN_000a325c` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0xa3320](0xa3320.c) | `FUN_000a3320` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xa364c](0xa364c.c) | `FUN_000a364c` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xa36a0](0xa36a0.c) | `FUN_000a36a0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xa3710](0xa3710.c) | `FUN_000a3710` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000257a0。 | 待确认 | — |
| [0xa377c](0xa377c.c) | `FUN_000a377c` | 功能未能确认；函数体调用了 FUN\_00024f92。 | 待确认 | — |
| [0xa37bc](0xa37bc.c) | `FUN_000a37bc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa37f8](0xa37f8.c) | `FUN_000a37f8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0xa38b8](0xa38b8.c) | `FUN_000a38b8` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000a37f8。 | 待确认 | — |
| [0xa38f4](0xa38f4.c) | `FUN_000a38f4` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_000204c8。 | 待确认 | — |
| [0xa3990](0xa3990.c) | `FUN_000a3990` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0xa3a88](0xa3a88.c) | `FUN_000a3a88` | 功能未能确认；函数体调用了 FUN\_000c666a、FUN\_000a37f8。 | 待确认 | — |
| [0xa3afc](0xa3afc.c) | `FUN_000a3afc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000a3a88。 | 待确认 | — |
| [0xa3b30](0xa3b30.c) | `FUN_000a3b30` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0xa3b4c](0xa3b4c.c) | `FUN_000a3b4c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xa3c78](0xa3c78.c) | `FUN_000a3c78` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xa40a8](0xa40a8.c) | `FUN_000a40a8` | 功能未能确认；函数体调用了 FUN\_000a36a0、FUN\_000252ba。 | 待确认 | — |
| [0xa4148](0xa4148.c) | `FUN_000a4148` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_000204c8。 | 待确认 | — |
| [0xa4248](0xa4248.c) | `FUN_000a4248` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xa4256](0xa4256.c) | `FUN_000a4256` | 功能未能确认；函数体调用了 FUN\_000a4248。 | 待确认 | — |
| [0xa42d4](0xa42d4.c) | `FUN_000a42d4` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xa42e6](0xa42e6.c) | `FUN_000a42e6` | 功能未能确认。 | 待确认 | — |
| [0xa4302](0xa4302.c) | `FUN_000a4302` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa431e](0xa431e.c) | `FUN_000a431e` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0xa4336](0xa4336.c) | `FUN_000a4336` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 待确认 | — |
| [0xa43c4](0xa43c4.c) | `FUN_000a43c4` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xa43da](0xa43da.c) | `FUN_000a43da` | 功能未能确认；函数体调用了 FUN\_000c67fe、FUN\_000a43c4。 | 待确认 | — |
| [0xa44ae](0xa44ae.c) | `FUN_000a44ae` | 功能未能确认；函数体调用了 FUN\_000a4248、FUN\_000a43c4。 | 待确认 | — |
| [0xa44f0](0xa44f0.c) | `FUN_000a44f0` | 功能未能确认；函数体调用了 FUN\_000a42e6、FUN\_000204c8。 | 待确认 | — |
| [0xa4544](0xa4544.c) | `FUN_000a4544` | 功能未能确认；函数体调用了 FUN\_000a42e6、FUN\_000a44f0。 | 待确认 | — |
| [0xa4562](0xa4562.c) | `FUN_000a4562` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xa4588](0xa4588.c) | `FUN_000a4588` | 功能未能确认；函数体调用了 FUN\_0008b624、FUN\_000204c8。 | 待确认 | — |
| [0xa461c](0xa461c.c) | `FUN_000a461c` | 功能未能确认；函数体调用了 FUN\_00020f40。 | 待确认 | — |
| [0xa4636](0xa4636.c) | `FUN_000a4636` | 功能未能确认；可见将 param\_5 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0xa5f60](0xa5f60.c) | `FUN_000a5f60` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 0x5e8 处的操作。 | 待确认 | — |
| [0xa5f74](0xa5f74.c) | `FUN_000a5f74` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa5f78](0xa5f78.c) | `FUN_000a5f78` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xa5f86](0xa5f86.c) | `FUN_000a5f86` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xa5f9e](0xa5f9e.c) | `FUN_000a5f9e` | 功能未能确认。 | 待确认 | — |
| [0xa600e](0xa600e.c) | `FUN_000a600e` | 功能未能确认。 | 待确认 | — |
| [0xa60a6](0xa60a6.c) | `FUN_000a60a6` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xa6188](0xa6188.c) | `FUN_000a6188` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000a5f78。 | 待确认 | — |
| [0xa6224](0xa6224.c) | `FUN_000a6224` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xa62fc](0xa62fc.c) | `FUN_000a62fc` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xa6398](0xa6398.c) | `FUN_000a6398` | 功能未能确认。 | 待确认 | — |
| [0xa639e](0xa639e.c) | `FUN_000a639e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a63b2） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0xa63ba](0xa63ba.c) | `FUN_000a63ba` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a63ce） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0xa63d8](0xa63d8.c) | `FUN_000a63d8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a63ec） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0xa640a](0xa640a.c) | `FUN_000a640a` | 功能未能确认；函数体调用了 FUN\_000b3ec4、FUN\_000208a8。 | 待确认 | — |
| [0xa6494](0xa6494.c) | `FUN_000a6494` | 功能未能确认；函数体调用了 FUN\_00046020。 | 待确认 | — |
| [0xa64d2](0xa64d2.c) | `FUN_000a64d2` | 功能未能确认；函数体调用了 FUN\_0001f9e4、FUN\_000b3ec4。 | 待确认 | — |
| [0xa6558](0xa6558.c) | `FUN_000a6558` | 功能未能确认；函数体调用了 FUN\_0001f9a4、FUN\_000a64d2。 | 待确认 | — |
| [0xa66b0](0xa66b0.c) | `FUN_000a66b0` | 功能未能确认；可见将 0 写入 param\_2 偏移 200 处的操作。 | 待确认 | — |
| [0xa66f8](0xa66f8.c) | `FUN_000a66f8` | 功能未能确认；可见返回表达式 iVar2 &gt;&gt; 0x1f。 | 待确认 | — |
| [0xa67ac](0xa67ac.c) | `FUN_000a67ac` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xa67d4](0xa67d4.c) | `FUN_000a67d4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa685a](0xa685a.c) | `FUN_000a685a` | 功能未能确认；可见将 1 写入 param\_1 偏移 9 处的操作。 | 待确认 | — |
| [0xa68b4](0xa68b4.c) | `FUN_000a68b4` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a68f8） .text Thumb，入口 ldr.w r3, \[r0, #0xe0\]。核对间接跳转目标及返回寄存器 |
| [0xa693c](0xa693c.c) | `FUN_000a693c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xa697c](0xa697c.c) | `FUN_000a697c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xa6a30](0xa6a30.c) | `FUN_000a6a30` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0xa6a80](0xa6a80.c) | `FUN_000a6a80` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0xa6ac0](0xa6ac0.c) | `FUN_000a6ac0` | 功能未能确认；可见将 1 写入 iVar2 偏移 0xc9 处的操作。 | 待确认 | — |
| [0xa6bb0](0xa6bb0.c) | `FUN_000a6bb0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa6cd4](0xa6cd4.c) | `FUN_000a6cd4` | 功能未能确认；检查条件 param\_1\[0xa7\] == 0x800000。 | 待确认 | — |
| [0xa6d5c](0xa6d5c.c) | `FUN_000a6d5c` | 功能未能确认；可见将 0 写入 param\_1 偏移 9 处的操作。 | 待确认 | — |
| [0xa6db4](0xa6db4.c) | `FUN_000a6db4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a6dce） .text Thumb，入口 mov r3, r2。核对间接跳转目标及返回寄存器 |
| [0xa6dda](0xa6dda.c) | `FUN_000a6dda` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa6f0c](0xa6f0c.c) | `FUN_000a6f0c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a6f18） .text Thumb，入口 ldr.w r3, \[r0, #0xe0\]。核对间接跳转目标及返回寄存器 |
| [0xa6f1e](0xa6f1e.c) | `FUN_000a6f1e` | 功能未能确认；可见将 1 写入 param\_2 偏移 200 处的操作。 | 待确认 | — |
| [0xa6fe8](0xa6fe8.c) | `FUN_000a6fe8` | 功能未能确认；可见将 1 写入 param\_2 偏移 200 处的操作。 | 待确认 | — |
| [0xa7036](0xa7036.c) | `FUN_000a7036` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xa70fc](0xa70fc.c) | `FUN_000a70fc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a7108） .text Thumb，入口 ldr.w r3, \[r0, #0xe0\]。核对间接跳转目标及返回寄存器 |
| [0xa710e](0xa710e.c) | `FUN_000a710e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a7122） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0xa712a](0xa712a.c) | `FUN_000a712a` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a7136） .text Thumb，入口 ldr.w r3, \[r0, #0xe0\]。核对间接跳转目标及返回寄存器 |
| [0xa713a](0xa713a.c) | `FUN_000a713a` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a714e） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0xa7156](0xa7156.c) | `FUN_000a7156` | 功能未能确认；可见将 1 写入 piVar2 偏移 4 处的操作。 | 待确认 | — |
| [0xa721c](0xa721c.c) | `FUN_000a721c` | 功能未能确认；可见对 strlen、vsnprintf 的调用。 | 待确认 | — |
| [0xa7270](0xa7270.c) | `FUN_000a7270` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xa7680](0xa7680.c) | `FUN_000a7680` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000257a0。 | 待确认 | — |
| [0xa76d0](0xa76d0.c) | `FUN_000a76d0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa77c4](0xa77c4.c) | `FUN_000a77c4` | 功能未能确认；可见将 0 写入 iVar2 偏移 8 处的操作。 | 待确认 | — |
| [0xa77f8](0xa77f8.c) | `FUN_000a77f8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xa7848](0xa7848.c) | `FUN_000a7848` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa789c](0xa789c.c) | `FUN_000a789c` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0xa78e8](0xa78e8.c) | `FUN_000a78e8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x29c 处的操作。 | 待确认 | — |
| [0xa78f2](0xa78f2.c) | `FUN_000a78f2` | 功能未能确认；函数体调用了 FUN\_000a713a、FUN\_00025888。 | 待确认 | — |
| [0xa79b4](0xa79b4.c) | `FUN_000a79b4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa7dc4](0xa7dc4.c) | `FUN_000a7dc4` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x2ac 处的操作。 | 待确认 | — |
| [0xa7e90](0xa7e90.c) | `FUN_000a7e90` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0xa8000](0xa8000.c) | `FUN_000a8000` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0xa8194](0xa8194.c) | `FUN_000a8194` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa84b4](0xa84b4.c) | `FUN_000a84b4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xa8544](0xa8544.c) | `FUN_000a8544` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x87 处的操作。 | 待确认 | — |
| [0xa8628](0xa8628.c) | `FUN_000a8628` | 功能未能确认；函数体调用了 FUN\_000a6558、FUN\_000a66f8。 | 待确认 | — |
| [0xa87fc](0xa87fc.c) | `FUN_000a87fc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xa88e0](0xa88e0.c) | `FUN_000a88e0` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa88ea](0xa88ea.c) | `FUN_000a88ea` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa88f2](0xa88f2.c) | `FUN_000a88f2` | 读取并返回 param\_1 偏移 0x298 处的字段。 | 已注释 | — |
| [0xa88f8](0xa88f8.c) | `FUN_000a88f8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa8904](0xa8904.c) | `FUN_000a8904` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa891a](0xa891a.c) | `FUN_000a891a` | 功能未能确认。 | 待确认 | — |
| [0xa8934](0xa8934.c) | `FUN_000a8934` | 功能未能确认。 | 待确认 | — |
| [0xa894a](0xa894a.c) | `FUN_000a894a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2a0 处的操作。 | 待确认 | — |
| [0xa8964](0xa8964.c) | `FUN_000a8964` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa896c](0xa896c.c) | `FUN_000a896c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa897a](0xa897a.c) | `FUN_000a897a` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa8988](0xa8988.c) | `FUN_000a8988` | 功能未能确认；函数体调用了 FUN\_000208a8、FUN\_000ab00c。 | 待确认 | — |
| [0xa8a14](0xa8a14.c) | `FUN_000a8a14` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa8a6c](0xa8a6c.c) | `FUN_000a8a6c` | 功能未能确认；函数体调用了 FUN\_000208a8、FUN\_000ab00c。 | 待确认 | — |
| [0xa8ac8](0xa8ac8.c) | `FUN_000a8ac8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa8aec](0xa8aec.c) | `FUN_000a8aec` | 功能未能确认；函数体调用了 FUN\_000208a8、FUN\_000ab00c。 | 待确认 | — |
| [0xa8b48](0xa8b48.c) | `FUN_000a8b48` | 功能未能确认；函数体调用了 FUN\_000ab144、FUN\_000204c8。 | 待确认 | — |
| [0xa8d64](0xa8d64.c) | `FUN_000a8d64` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000257a0。 | 待确认 | — |
| [0xa8dcc](0xa8dcc.c) | `FUN_000a8dcc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa8dde](0xa8dde.c) | `FUN_000a8dde` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa9568](0xa9568.c) | `FUN_000a9568` | 功能未能确认；检查条件 param\_1\[6\] == 0xb。 | 待确认 | — |
| [0xa95cc](0xa95cc.c) | `FUN_000a95cc` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x20 处的操作。 | 待确认 | — |
| [0xa964c](0xa964c.c) | `FUN_000a964c` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xa9e44](0xa9e44.c) | `FUN_000a9e44` | 功能未能确认；可见将 1 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0xa9f78](0xa9f78.c) | `FUN_000a9f78` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa9f88](0xa9f88.c) | `FUN_000a9f88` | 功能未能确认；函数体调用了 FUN\_000a6398。 | 待确认 | — |
| [0xa9fc8](0xa9fc8.c) | `FUN_000a9fc8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0xa9fce](0xa9fce.c) | `FUN_000a9fce` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xaa014](0xaa014.c) | `FUN_000aa014` | 功能未能确认；函数体调用了 FUN\_00046efc、FUN\_00046fa0。 | 待确认 | — |
| [0xaa2d8](0xaa2d8.c) | `FUN_000aa2d8` | 功能未能确认；检查 uVar1 与掩码 0xff00 按位与的结果是否为零。 | 待确认 | — |
| [0xaa356](0xaa356.c) | `FUN_000aa356` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xaa500](0xaa500.c) | `FUN_000aa500` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xaa542](0xaa542.c) | `FUN_000aa542` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xaab64](0xaab64.c) | `FUN_000aab64` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xaabca](0xaabca.c) | `FUN_000aabca` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xaabd8](0xaabd8.c) | `FUN_000aabd8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xaabfc](0xaabfc.c) | `FUN_000aabfc` | 功能未能确认；函数体调用了 FUN\_000257a0、FUN\_00024f92。 | 待确认 | — |
| [0xaac3c](0xaac3c.c) | `FUN_000aac3c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x200 处的操作。 | 待确认 | — |
| [0xaaccc](0xaaccc.c) | `FUN_000aaccc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xaacf2](0xaacf2.c) | `FUN_000aacf2` | 功能未能确认；通过 param\_1 + 0x208 处的函数指针间接调用。 | 待确认 | — |
| [0xaad54](0xaad54.c) | `FUN_000aad54` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_000204c8。 | 待确认 | — |
| [0xaae00](0xaae00.c) | `FUN_000aae00` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xaae84](0xaae84.c) | `FUN_000aae84` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xaaf96](0xaaf96.c) | `FUN_000aaf96` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xab00c](0xab00c.c) | `FUN_000ab00c` | 功能未能确认；函数体调用了 FUN\_000aae84、FUN\_000aaf96。 | 待确认 | — |
| [0xab04c](0xab04c.c) | `FUN_000ab04c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xab104](0xab104.c) | `FUN_000ab104` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xab144](0xab144.c) | `FUN_000ab144` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xab186](0xab186.c) | `FUN_000ab186` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xab1f0](0xab1f0.c) | `FUN_000ab1f0` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x208 处的操作。 | 待确认 | — |
| [0xab206](0xab206.c) | `FUN_000ab206` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xab390](0xab390.c) | `FUN_000ab390` | 功能未能确认；可见对 BN\_is\_zero、BN\_is\_one 的调用。 | 待确认 | — |
| [0xab3b6](0xab3b6.c) | `FUN_000ab3b6` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xab3d4](0xab3d4.c) | `FUN_000ab3d4` | 功能未能确认；可见对 getenv、strncasecmp 的调用。 | 待确认 | — |
| [0xab41c](0xab41c.c) | `FUN_000ab41c` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0xab4a0](0xab4a0.c) | `FUN_000ab4a0` | 功能未能确认；可见对 BN\_new、BN\_is\_odd 的调用。 | 待确认 | — |
| [0xab5fc](0xab5fc.c) | `FUN_000ab5fc` | 功能未能确认；可见对 BN\_is\_zero、BN\_is\_one 的调用。 | 待确认 | — |
| [0xab670](0xab670.c) | `FUN_000ab670` | 功能未能确认；可见对 BN\_new 的调用。 | 待确认 | — |
| [0xab708](0xab708.c) | `FUN_000ab708` | 功能未能确认；可见将 0 写入 iVar7 偏移 1 处的操作。 | 待确认 | — |
| [0xab79a](0xab79a.c) | `FUN_000ab79a` | 功能未能确认；函数体调用了 FUN\_000b079c。 | 待确认 | — |
| [0xab7d4](0xab7d4.c) | `FUN_000ab7d4` | 功能未能确认；函数体调用了 FUN\_000ab708、FUN\_000b060e。 | 待确认 | — |
| [0xab808](0xab808.c) | `FUN_000ab808` | 功能未能确认；函数体调用了 FUN\_000b060e。 | 待确认 | — |
| [0xab822](0xab822.c) | `FUN_000ab822` | 功能未能确认；函数体调用了 FUN\_000b062c。 | 待确认 | — |
| [0xab86e](0xab86e.c) | `FUN_000ab86e` | 功能未能确认；函数体调用了 FUN\_000ab79a、FUN\_000ab7d4。 | 待确认 | — |
| [0xab8ac](0xab8ac.c) | `FUN_000ab8ac` | 功能未能确认；函数体调用了 FUN\_000ab79a、FUN\_000ab822。 | 待确认 | — |
| [0xab8dc](0xab8dc.c) | `FUN_000ab8dc` | 功能未能确认；函数体调用了 FUN\_000ab808、FUN\_000b079c。 | 待确认 | — |
| [0xab968](0xab968.c) | `FUN_000ab968` | 功能未能确认；函数体调用了 FUN\_000ab7d4、FUN\_000ab8dc。 | 待确认 | — |
| [0xab99a](0xab99a.c) | `FUN_000ab99a` | 功能未能确认；函数体调用了 FUN\_000ab7d4、FUN\_000ab822。 | 待确认 | — |
| [0xab9ca](0xab9ca.c) | `FUN_000ab9ca` | 功能未能确认；函数体调用了 FUN\_000b079c。 | 待确认 | — |
| [0xaba24](0xaba24.c) | `FUN_000aba24` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xabaa4](0xabaa4.c) | `FUN_000abaa4` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0xabb20](0xabb20.c) | `FUN_000abb20` | 功能未能确认；函数体调用了 FUN\_000ab7d4、FUN\_000abaa4。 | 待确认 | — |
| [0xabb52](0xabb52.c) | `FUN_000abb52` | 功能未能确认；函数体调用了 FUN\_000b062c。 | 待确认 | — |
| [0xabb7a](0xabb7a.c) | `FUN_000abb7a` | 功能未能确认；函数体调用了 FUN\_000ab7d4、FUN\_000abb52。 | 待确认 | — |
| [0xabbb8](0xabbb8.c) | `FUN_000abbb8` | 功能未能确认；函数体调用了 FUN\_000b077e。 | 待确认 | — |
| [0xabbe8](0xabbe8.c) | `FUN_000abbe8` | 功能未能确认。 | 待确认 | — |
| [0xabc4e](0xabc4e.c) | `FUN_000abc4e` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0xabdf4](0xabdf4.c) | `FUN_000abdf4` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0xabe54](0xabe54.c) | `FUN_000abe54` | 功能未能确认；检查条件 param\_1 == 0xff。 | 待确认 | — |
| [0xabe82](0xabe82.c) | `FUN_000abe82` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0xac0c8](0xac0c8.c) | `FUN_000ac0c8` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0xac106](0xac106.c) | `FUN_000ac106` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xac1d4](0xac1d4.c) | `FUN_000ac1d4` | 功能未能确认；函数体调用了 FUN\_000abe54、FUN\_000204c8。 | 待确认 | — |
| [0xac20c](0xac20c.c) | `FUN_000ac20c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xac274](0xac274.c) | `FUN_000ac274` | 功能未能确认；可见将 3 写入 param\_4 偏移 4 处的操作。 | 待确认 | — |
| [0xac38c](0xac38c.c) | `FUN_000ac38c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0xac3a0](0xac3a0.c) | `FUN_000ac3a0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xac458](0xac458.c) | `FUN_000ac458` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0xac46a](0xac46a.c) | `FUN_000ac46a` | 功能未能确认；函数体调用了 FUN\_000ae9fc、FUN\_000ac38c。 | 待确认 | — |
| [0xac486](0xac486.c) | `FUN_000ac486` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xac5a0](0xac5a0.c) | `FUN_000ac5a0` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xac708](0xac708.c) | `FUN_000ac708` | 功能未能确认；可见对 SSL\_set\_quiet\_shutdown、SSL\_shutdown 的调用。 | 待确认 | — |
| [0xac724](0xac724.c) | `FUN_000ac724` | 功能未能确认；检查条件 \*param\_4 == 0。 | 待确认 | — |
| [0xac774](0xac774.c) | `FUN_000ac774` | 功能未能确认；检查条件 param\_6 != 0。 | 待确认 | — |
| [0xac7d0](0xac7d0.c) | `FUN_000ac7d0` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0xac8ec](0xac8ec.c) | `FUN_000ac8ec` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00020888。 | 待确认 | — |
| [0xac968](0xac968.c) | `FUN_000ac968` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0xac9d4](0xac9d4.c) | `FUN_000ac9d4` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0xac9f0](0xac9f0.c) | `FUN_000ac9f0` | 功能未能确认；可见对 SSL\_SESSION\_get\_ex\_data、SSL\_SESSION\_set\_ex\_data 的调用。 | 待确认 | — |
| [0xaca30](0xaca30.c) | `FUN_000aca30` | 功能未能确认；可见对 SSL\_get\_ex\_data、SSL\_alert\_type\_string\_long 的调用。 | 待确认 | — |
| [0xacb4c](0xacb4c.c) | `FUN_000acb4c` | 功能未能确认；可见对 ERR\_get\_error、ERR\_error\_string 的调用。 | 待确认 | — |
| [0xacb94](0xacb94.c) | `FUN_000acb94` | 功能未能确认；可见对 ENGINE\_by\_id、ERR\_clear\_error 的调用。 | 待确认 | — |
| [0xaccc4](0xaccc4.c) | `FUN_000accc4` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0xace80](0xace80.c) | `FUN_000ace80` | 功能未能确认；可见对 i2d\_X509 的调用。 | 待确认 | — |
| [0xaceb0](0xaceb0.c) | `FUN_000aceb0` | 功能未能确认；可见对 X509\_get\_serialNumber、ASN1\_STRING\_get0\_data 的调用。 | 待确认 | — |
| [0xad0e4](0xad0e4.c) | `FUN_000ad0e4` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 待确认 | — |
| [0xad160](0xad160.c) | `FUN_000ad160` | 功能未能确认；可见对 BIO\_s\_mem、BIO\_new 的调用。 | 待确认 | — |
| [0xad1c0](0xad1c0.c) | `FUN_000ad1c0` | 功能未能确认；可见对 SSL\_ctrl、d2i\_OCSP\_RESPONSE 的调用。 | 待确认 | — |
| [0xad500](0xad500.c) | `FUN_000ad500` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0xad578](0xad578.c) | `FUN_000ad578` | 功能未能确认；可见对 strncasecmp 的调用。 | 待确认 | — |
| [0xad5d8](0xad5d8.c) | `FUN_000ad5d8` | 功能未能确认；可见对 X509\_get\_ext\_d2i、OPENSSL\_sk\_num 的调用。 | 待确认 | — |
| [0xad760](0xad760.c) | `FUN_000ad760` | 功能未能确认；可见对 SSL\_set\_options、SSL\_clear\_options 的调用。 | 待确认 | — |
| [0xad890](0xad890.c) | `FUN_000ad890` | 功能未能确认；可见对 SSL\_get\_client\_random、SSL\_get\_server\_random 的调用。 | 待确认 | — |
| [0xad90a](0xad90a.c) | `FUN_000ad90a` | 功能未能确认；可见对 BIO\_new\_file、d2i\_PrivateKey\_bio 的调用。 | 待确认 | — |
| [0xad9b4](0xad9b4.c) | `FUN_000ad9b4` | 功能未能确认；可见对 SSL\_CTX\_use\_certificate\_file、SSL\_CTX\_use\_certificate\_chain\_file 的调用。 | 待确认 | — |
| [0xad9fc](0xad9fc.c) | `FUN_000ad9fc` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_NAME\_oneline 的调用。 | 待确认 | — |
| [0xadabc](0xadabc.c) | `FUN_000adabc` | 功能未能确认；可见将 0 写入 param\_4 偏移 0x48 处的操作。 | 待确认 | — |
| [0xadb14](0xadb14.c) | `FUN_000adb14` | 功能未能确认；可见对 ENGINE\_ctrl\_cmd、ERR\_get\_error 的调用。 | 待确认 | — |
| [0xadba0](0xadba0.c) | `FUN_000adba0` | 功能未能确认；可见对 X509\_STORE\_CTX\_get\_current\_cert、X509\_STORE\_CTX\_get\_error 的调用。 | 待确认 | — |
| [0xae300](0xae300.c) | `FUN_000ae300` | 功能未能确认；可见对 SSL\_CTX\_get\_ex\_data、SSL\_CTX\_flush\_sessions 的调用。 | 待确认 | — |
| [0xae360](0xae360.c) | `FUN_000ae360` | 功能未能确认；可见对 TLS\_method、SSL\_CTX\_new 的调用。 | 待确认 | — |
| [0xae5a8](0xae5a8.c) | `FUN_000ae5a8` | 功能未能确认；可见对 ERR\_get\_error、ERR\_error\_string 的调用。 | 待确认 | — |
| [0xae5d0](0xae5d0.c) | `FUN_000ae5d0` | 功能未能确认；可见对 PKCS12\_parse、PKCS12\_free 的调用。 | 待确认 | — |
| [0xae798](0xae798.c) | `FUN_000ae798` | 功能未能确认；可见对 fopen、d2i\_PKCS12\_fp 的调用。 | 待确认 | — |
| [0xae7ec](0xae7ec.c) | `FUN_000ae7ec` | 功能未能确认；可见对 ERR\_clear\_error、SSL\_CTX\_check\_private\_key 的调用。 | 待确认 | — |
| [0xae850](0xae850.c) | `FUN_000ae850` | 功能未能确认；可见对 SSL\_CTX\_get\_ex\_data、X509\_STORE\_new 的调用。 | 待确认 | — |
| [0xae9fc](0xae9fc.c) | `FUN_000ae9fc` | 功能未能确认；可见对 SSL\_set\_quiet\_shutdown、SSL\_shutdown 的调用。 | 待确认 | — |
| [0xaea78](0xaea78.c) | `FUN_000aea78` | 功能未能确认；可见对 SSL\_is\_init\_finished 的调用。 | 待确认 | — |
| [0xaeaf4](0xaeaf4.c) | `FUN_000aeaf4` | 功能未能确认；可见对 SSL\_CTX\_get\_cert\_store、X509\_STORE\_set\_flags 的调用。 | 待确认 | — |
| [0xaebd0](0xaebd0.c) | `FUN_000aebd0` | 功能未能确认；可见对 SSL\_get\_client\_random、SSL\_get\_server\_random 的调用。 | 待确认 | — |
| [0xaec18](0xaec18.c) | `FUN_000aec18` | 功能未能确认；可见对 strlen、SSL\_export\_keying\_material 的调用。 | 待确认 | — |
| [0xaec56](0xaec56.c) | `FUN_000aec56` | 功能未能确认；可见对 SSL\_get\_version、SSL\_get\_session 的调用。 | 待确认 | — |
| [0xaee28](0xaee28.c) | `FUN_000aee28` | 功能未能确认；可见对 BIO\_ctrl、SSL\_write 的调用。 | 待确认 | — |
| [0xaeebc](0xaeebc.c) | `FUN_000aeebc` | 功能未能确认；可见对 BIO\_write、BIO\_ctrl 的调用。 | 待确认 | — |
| [0xaef6c](0xaef6c.c) | `FUN_000aef6c` | 功能未能确认；可见对 SSL\_session\_reused 的调用。 | 待确认 | — |
| [0xaef78](0xaef78.c) | `FUN_000aef78` | 功能未能确认；可见对 BIO\_write、SSL\_accept 的调用。 | 待确认 | — |
| [0xaf1e0](0xaf1e0.c) | `FUN_000af1e0` | 将调用转交给 FUN\_000aef78。 | 已注释 | — |
| [0xaf202](0xaf202.c) | `FUN_000af202` | 功能未能确认；可见对 snprintf、strstr 的调用。 | 待确认 | — |
| [0xaf2e0](0xaf2e0.c) | `FUN_000af2e0` | 功能未能确认；可见对 SSL\_get\_version 的调用。 | 待确认 | — |
| [0xaf30a](0xaf30a.c) | `FUN_000af30a` | 功能未能确认；可见对 SSL\_get\_current\_cipher、SSL\_CIPHER\_get\_name 的调用。 | 待确认 | — |
| [0xaf338](0xaf338.c) | `FUN_000af338` | 功能未能确认；可见对 SSL\_set\_options 的调用。 | 待确认 | — |
| [0xaf34a](0xaf34a.c) | `FUN_000af34a` | 功能未能确认；可见对 SSL\_set\_session\_ticket\_ext 的调用。 | 待确认 | — |
| [0xaf370](0xaf370.c) | `FUN_000af370` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xaf394](0xaf394.c) | `FUN_000af394` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 待确认 | — |
| [0xaff90](0xaff90.c) | `FUN_000aff90` | 功能未能确认；可见对 ERR\_get\_error、ERR\_error\_string 的调用。 | 待确认 | — |
| [0xb02fc](0xb02fc.c) | `FUN_000b02fc` | 功能未能确认；可见对 SSL\_set\_session\_secret\_cb、SSL\_set\_session\_ticket\_ext\_cb 的调用。 | 待确认 | — |
| [0xb034c](0xb034c.c) | `FUN_000b034c` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0xb0374](0xb0374.c) | `FUN_000b0374` | 功能未能确认；可见对 SSL\_get\_session、SSL\_SESSION\_get\_ex\_data 的调用。 | 待确认 | — |
| [0xb04e0](0xb04e0.c) | `FUN_000b04e0` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex 的调用。 | 待确认 | — |
| [0xb0584](0xb0584.c) | `FUN_000b0584` | 功能未能确认；可见对 EVP\_aes\_192\_ecb、EVP\_aes\_256\_ecb 的调用。 | 待确认 | — |
| [0xb05a0](0xb05a0.c) | `FUN_000b05a0` | 功能未能确认；可见对 HMAC\_CTX\_new、HMAC\_Init\_ex 的调用。 | 待确认 | — |
| [0xb060c](0xb060c.c) | `FUN_000b060c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb060e](0xb060e.c) | `FUN_000b060e` | 功能未能确认；可见对 EVP\_md4 的调用。 | 待确认 | — |
| [0xb062c](0xb062c.c) | `FUN_000b062c` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_des\_ecb 的调用。 | 待确认 | — |
| [0xb06d8](0xb06d8.c) | `FUN_000b06d8` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_rc4 的调用。 | 待确认 | — |
| [0xb077e](0xb077e.c) | `FUN_000b077e` | 功能未能确认；可见对 EVP\_md5 的调用。 | 待确认 | — |
| [0xb079c](0xb079c.c) | `FUN_000b079c` | 功能未能确认；可见对 EVP\_sha1 的调用。 | 待确认 | — |
| [0xb07ba](0xb07ba.c) | `FUN_000b07ba` | 功能未能确认；可见对 EVP\_sha256 的调用。 | 待确认 | — |
| [0xb07d8](0xb07d8.c) | `FUN_000b07d8` | 功能未能确认；可见对 EVP\_sha384 的调用。 | 待确认 | — |
| [0xb07f6](0xb07f6.c) | `FUN_000b07f6` | 功能未能确认；可见对 EVP\_sha512 的调用。 | 待确认 | — |
| [0xb0814](0xb0814.c) | `FUN_000b0814` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_EncryptInit\_ex 的调用。 | 待确认 | — |
| [0xb0870](0xb0870.c) | `FUN_000b0870` | 功能未能确认；可见对 EVP\_EncryptUpdate、ERR\_get\_error 的调用。 | 待确认 | — |
| [0xb08ac](0xb08ac.c) | `FUN_000b08ac` | 功能未能确认；可见对 EVP\_EncryptFinal\_ex、ERR\_get\_error 的调用。 | 待确认 | — |
| [0xb09d4](0xb09d4.c) | `FUN_000b09d4` | 功能未能确认；可见对 AES\_set\_encrypt\_key、AES\_wrap\_key 的调用。 | 待确认 | — |
| [0xb0a14](0xb0a14.c) | `FUN_000b0a14` | 功能未能确认；可见对 AES\_set\_decrypt\_key、AES\_unwrap\_key 的调用。 | 待确认 | — |
| [0xb0a56](0xb0a56.c) | `FUN_000b0a56` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_aes\_128\_cbc 的调用。 | 待确认 | — |
| [0xb0ae2](0xb0ae2.c) | `FUN_000b0ae2` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_aes\_128\_cbc 的调用。 | 待确认 | — |
| [0xb0b6e](0xb0b6e.c) | `FUN_000b0b6e` | 功能未能确认；可见对 BN\_CTX\_new、BN\_bin2bn 的调用。 | 待确认 | — |
| [0xb0c14](0xb0c14.c) | `FUN_000b0c14` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0xb0c86](0xb0c86.c) | `FUN_000b0c86` | 功能未能确认；可见对 BN\_bin2bn、BN\_is\_zero 的调用。 | 待确认 | — |
| [0xb0d70](0xb0d70.c) | `FUN_000b0d70` | 功能未能确认；可见对 EVP\_aes\_192\_cbc、EVP\_aes\_256\_cbc 的调用。 | 待确认 | — |
| [0xb0e80](0xb0e80.c) | `FUN_000b0e80` | 功能未能确认；可见对 EVP\_EncryptUpdate 的调用。 | 待确认 | — |
| [0xb0e9e](0xb0e9e.c) | `FUN_000b0e9e` | 功能未能确认；可见对 EVP\_DecryptUpdate 的调用。 | 待确认 | — |
| [0xb0ebe](0xb0ebe.c) | `FUN_000b0ebe` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xb0ed8](0xb0ed8.c) | `FUN_000b0ed8` | 功能未能确认；可见对 DH\_new、BN\_new 的调用。 | 待确认 | — |
| [0xb1000](0xb1000.c) | `FUN_000b1000` | 功能未能确认；可见对 DH\_new、BN\_new 的调用。 | 待确认 | — |
| [0xb10c2](0xb10c2.c) | `FUN_000b10c2` | 功能未能确认；可见对 BN\_bin2bn、DH\_size 的调用。 | 待确认 | — |
| [0xb1116](0xb1116.c) | `FUN_000b1116` | 功能未能确认；可见对 DH\_free 的调用。 | 待确认 | — |
| [0xb111e](0xb111e.c) | `FUN_000b111e` | 功能未能确认；可见对 EVP\_sha1、EVP\_sha256 的调用。 | 待确认 | — |
| [0xb118c](0xb118c.c) | `FUN_000b118c` | 功能未能确认；可见对 HMAC\_Update 的调用。 | 待确认 | — |
| [0xb1196](0xb1196.c) | `FUN_000b1196` | 功能未能确认；可见对 HMAC\_CTX\_free、HMAC\_Final 的调用。 | 待确认 | — |
| [0xb11e6](0xb11e6.c) | `FUN_000b11e6` | 功能未能确认；可见对 EVP\_md5 的调用。 | 待确认 | — |
| [0xb1212](0xb1212.c) | `FUN_000b1212` | 功能未能确认；函数体调用了 FUN\_000b11e6。 | 待确认 | — |
| [0xb122e](0xb122e.c) | `FUN_000b122e` | 功能未能确认；可见对 strlen、PKCS5\_PBKDF2\_HMAC\_SHA1 的调用。 | 待确认 | — |
| [0xb1260](0xb1260.c) | `FUN_000b1260` | 功能未能确认；可见对 EVP\_sha1 的调用。 | 待确认 | — |
| [0xb128c](0xb128c.c) | `FUN_000b128c` | 功能未能确认；函数体调用了 FUN\_000b1260。 | 待确认 | — |
| [0xb12a8](0xb12a8.c) | `FUN_000b12a8` | 功能未能确认；可见对 EVP\_sha256 的调用。 | 待确认 | — |
| [0xb12d4](0xb12d4.c) | `FUN_000b12d4` | 功能未能确认；函数体调用了 FUN\_000b12a8。 | 待确认 | — |
| [0xb12f0](0xb12f0.c) | `FUN_000b12f0` | 功能未能确认；可见对 EVP\_sha384 的调用。 | 待确认 | — |
| [0xb131c](0xb131c.c) | `FUN_000b131c` | 功能未能确认；函数体调用了 FUN\_000b12f0。 | 待确认 | — |
| [0xb1338](0xb1338.c) | `FUN_000b1338` | 功能未能确认；可见对 EVP\_sha512 的调用。 | 待确认 | — |
| [0xb1364](0xb1364.c) | `FUN_000b1364` | 功能未能确认；函数体调用了 FUN\_000b1338。 | 待确认 | — |
| [0xb1390](0xb1390.c) | `<EXTERNAL>::BN_new` | 将调用转发给外部函数 BN\_new。 | 已注释 | — |
| [0xb1394](0xb1394.c) | `FUN_000b1394` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0xb139a](0xb139a.c) | `FUN_000b139a` | 功能未能确认；可见对 BN\_new、BN\_set\_word 的调用。 | 待确认 | — |
| [0xb13bc](0xb13bc.c) | `FUN_000b13bc` | 功能未能确认；可见对 BN\_free、BN\_clear\_free 的调用。 | 待确认 | — |
| [0xb13c6](0xb13c6.c) | `FUN_000b13c6` | 功能未能确认；可见对 BN\_bn2binpad、BN\_num\_bits 的调用。 | 待确认 | — |
| [0xb1406](0xb1406.c) | `FUN_000b1406` | 功能未能确认；可见对 BN\_rand\_range 的调用。 | 待确认 | — |
| [0xb1416](0xb1416.c) | `FUN_000b1416` | 功能未能确认；可见对 BN\_add 的调用。 | 待确认 | — |
| [0xb142e](0xb142e.c) | `FUN_000b142e` | 功能未能确认；可见对 BN\_CTX\_new、BN\_div 的调用。 | 待确认 | — |
| [0xb1466](0xb1466.c) | `FUN_000b1466` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_exp\_mont\_consttime 的调用。 | 待确认 | — |
| [0xb14a8](0xb14a8.c) | `FUN_000b14a8` | 功能未能确认；可见对 BN\_CTX\_new、BN\_set\_flags 的调用。 | 待确认 | — |
| [0xb14e4](0xb14e4.c) | `FUN_000b14e4` | 功能未能确认；可见对 BN\_sub 的调用。 | 待确认 | — |
| [0xb14fc](0xb14fc.c) | `FUN_000b14fc` | 功能未能确认；可见对 BN\_CTX\_new、BN\_set\_flags 的调用。 | 待确认 | — |
| [0xb153c](0xb153c.c) | `FUN_000b153c` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_add 的调用。 | 待确认 | — |
| [0xb157a](0xb157a.c) | `FUN_000b157a` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_mul 的调用。 | 待确认 | — |
| [0xb15b8](0xb15b8.c) | `FUN_000b15b8` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_sqr 的调用。 | 待确认 | — |
| [0xb15ec](0xb15ec.c) | `FUN_000b15ec` | 功能未能确认；可见对 BN\_rshift 的调用。 | 待确认 | — |
| [0xb1602](0xb1602.c) | `<EXTERNAL>::BN_cmp` | 将调用转发给外部函数 BN\_cmp。 | 已注释 | — |
| [0xb1606](0xb1606.c) | `<EXTERNAL>::BN_is_zero` | 将调用转发给外部函数 BN\_is\_zero。 | 已注释 | — |
| [0xb160a](0xb160a.c) | `<EXTERNAL>::BN_is_one` | 将调用转发给外部函数 BN\_is\_one。 | 已注释 | — |
| [0xb160e](0xb160e.c) | `<EXTERNAL>::BN_is_odd` | 将调用转发给外部函数 BN\_is\_odd。 | 已注释 | — |
| [0xb1612](0xb1612.c) | `FUN_000b1612` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 待确认 | — |
| [0xb16c6](0xb16c6.c) | `FUN_000b16c6` | 功能未能确认；可见对 BN\_clear\_free、EC\_GROUP\_free 的调用。 | 待确认 | — |
| [0xb16fc](0xb16fc.c) | `FUN_000b16fc` | 功能未能确认；可见对 BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name 的调用。 | 待确认 | — |
| [0xb1798](0xb1798.c) | `FUN_000b1798` | 功能未能确认；可见对 EC\_POINT\_new 的调用。 | 待确认 | — |
| [0xb17a2](0xb17a2.c) | `FUN_000b17a2` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 待确认 | — |
| [0xb17b6](0xb17b6.c) | `FUN_000b17b6` | 将调用转交给 BN\_num\_bits。 | 已注释 | — |
| [0xb17bc](0xb17bc.c) | `FUN_000b17bc` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 待确认 | — |
| [0xb17d0](0xb17d0.c) | `FUN_000b17d0` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0xb17d4](0xb17d4.c) | `FUN_000b17d4` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0xb17d8](0xb17d8.c) | `FUN_000b17d8` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0xb17dc](0xb17dc.c) | `FUN_000b17dc` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xb17e0](0xb17e0.c) | `FUN_000b17e0` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xb17e6](0xb17e6.c) | `FUN_000b17e6` | 功能未能确认；可见对 EC\_POINT\_free、EC\_POINT\_clear\_free 的调用。 | 待确认 | — |
| [0xb17f0](0xb17f0.c) | `FUN_000b17f0` | 功能未能确认；可见对 EC\_POINT\_get\_affine\_coordinates\_GFp 的调用。 | 待确认 | — |
| [0xb180c](0xb180c.c) | `FUN_000b180c` | 功能未能确认；可见对 BN\_num\_bits、BN\_new 的调用。 | 待确认 | — |
| [0xb1890](0xb1890.c) | `FUN_000b1890` | 功能未能确认；可见对 BN\_num\_bits、BN\_bin2bn 的调用。 | 待确认 | — |
| [0xb1910](0xb1910.c) | `FUN_000b1910` | 功能未能确认；可见对 EC\_POINT\_add 的调用。 | 待确认 | — |
| [0xb1930](0xb1930.c) | `FUN_000b1930` | 功能未能确认；可见对 EC\_POINT\_mul 的调用。 | 待确认 | — |
| [0xb1952](0xb1952.c) | `FUN_000b1952` | 功能未能确认；可见对 EC\_POINT\_invert 的调用。 | 待确认 | — |
| [0xb1966](0xb1966.c) | `FUN_000b1966` | 功能未能确认；可见对 BN\_new、BN\_mod\_sqr 的调用。 | 待确认 | — |
| [0xb19c6](0xb19c6.c) | `FUN_000b19c6` | 将调用转交给 EC\_POINT\_is\_at\_infinity。 | 已注释 | — |
| [0xb19cc](0xb19cc.c) | `FUN_000b19cc` | 功能未能确认；可见对 EC\_POINT\_is\_on\_curve 的调用。 | 待确认 | — |
| [0xb19de](0xb19de.c) | `FUN_000b19de` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xb19e6](0xb19e6.c) | `FUN_000b19e6` | 功能未能确认；可见对 BN\_new、EC\_POINT\_get\_affine\_coordinates\_GFp 的调用。 | 待确认 | — |
| [0xb1a74](0xb1a74.c) | `FUN_000b1a74` | 功能未能确认；可见对 BN\_num\_bits、EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 待确认 | — |
| [0xb1b60](0xb1b60.c) | `FUN_000b1b60` | 功能未能确认；可见对 BN\_bin2bn、EC\_POINT\_new 的调用。 | 待确认 | — |
| [0xb1d68](0xb1d68.c) | `FUN_000b1d68` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 待确认 | — |
| [0xb1d86](0xb1d86.c) | `FUN_000b1d86` | 功能未能确认；可见对 EC\_KEY\_new\_by\_curve\_name、EC\_KEY\_set\_asn1\_flag 的调用。 | 待确认 | — |
| [0xb1e5c](0xb1e5c.c) | `FUN_000b1e5c` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 待确认 | — |
| [0xb1eae](0xb1eae.c) | `FUN_000b1eae` | 功能未能确认；可见对 d2i\_ECPrivateKey、ERR\_get\_error 的调用。 | 待确认 | — |
| [0xb1f10](0xb1f10.c) | `FUN_000b1f10` | 功能未能确认；可见对 d2i\_PUBKEY、ERR\_get\_error 的调用。 | 待确认 | — |
| [0xb1f54](0xb1f54.c) | `FUN_000b1f54` | 功能未能确认；可见对 BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name 的调用。 | 待确认 | — |
| [0xb20e8](0xb20e8.c) | `FUN_000b20e8` | 功能未能确认；可见对 EC\_KEY\_new、EC\_KEY\_set\_group 的调用。 | 待确认 | — |
| [0xb2168](0xb2168.c) | `FUN_000b2168` | 功能未能确认；可见对 EC\_KEY\_new\_by\_curve\_name、EC\_KEY\_set\_asn1\_flag 的调用。 | 待确认 | — |
| [0xb2240](0xb2240.c) | `<EXTERNAL>::EVP_PKEY_free` | 将调用转发给外部函数 EVP\_PKEY\_free。 | 已注释 | — |
| [0xb2244](0xb2244.c) | `FUN_000b2244` | 功能未能确认；可见对 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form 的调用。 | 待确认 | — |
| [0xb22ac](0xb22ac.c) | `FUN_000b22ac` | 功能未能确认；可见对 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_get\_enc\_flags 的调用。 | 待确认 | — |
| [0xb2314](0xb2314.c) | `FUN_000b2314` | 功能未能确认；可见对 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form 的调用。 | 待确认 | — |
| [0xb23b4](0xb23b4.c) | `FUN_000b23b4` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_public\_key 的调用。 | 待确认 | — |
| [0xb23c6](0xb23c6.c) | `FUN_000b23c6` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_private\_key 的调用。 | 待确认 | — |
| [0xb23d8](0xb23d8.c) | `FUN_000b23d8` | 功能未能确认；可见对 EVP\_PKEY\_size、EVP\_PKEY\_CTX\_new 的调用。 | 待确认 | — |
| [0xb243c](0xb243c.c) | `FUN_000b243c` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 待确认 | — |
| [0xb250a](0xb250a.c) | `FUN_000b250a` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_verify\_init 的调用。 | 待确认 | — |
| [0xb2558](0xb2558.c) | `FUN_000b2558` | 功能未能确认；可见对 BN\_bin2bn、ECDSA\_SIG\_new 的调用。 | 待确认 | — |
| [0xb25fc](0xb25fc.c) | `FUN_000b25fc` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 待确认 | — |
| [0xb2674](0xb2674.c) | `FUN_000b2674` | 功能未能确认；可见对 EVP\_PKEY\_cmp 的调用。 | 待确认 | — |
| [0xb2684](0xb2684.c) | `FUN_000b2684` | 功能未能确认；可见对 BIO\_s\_mem、BIO\_new 的调用。 | 待确认 | — |
| [0xb26e8](0xb26e8.c) | `FUN_000b26e8` | 功能未能确认；可见对 d2i\_PKCS7、ERR\_get\_error 的调用。 | 待确认 | — |
| [0xb27c8](0xb27c8.c) | `<EXTERNAL>::X509_REQ_new` | 将调用转发给外部函数 X509\_REQ\_new。 | 已注释 | — |
| [0xb27cc](0xb27cc.c) | `FUN_000b27cc` | 功能未能确认；可见对 d2i\_X509\_REQ、X509\_REQ\_get\_pubkey 的调用。 | 待确认 | — |
| [0xb2802](0xb2802.c) | `<EXTERNAL>::X509_REQ_free` | 将调用转发给外部函数 X509\_REQ\_free。 | 已注释 | — |
| [0xb2806](0xb2806.c) | `FUN_000b2806` | 功能未能确认；可见对 X509\_REQ\_set\_pubkey 的调用。 | 待确认 | — |
| [0xb2816](0xb2816.c) | `FUN_000b2816` | 功能未能确认；可见对 X509\_REQ\_get\_subject\_name、strlen 的调用。 | 待确认 | — |
| [0xb2868](0xb2868.c) | `FUN_000b2868` | 功能未能确认；可见对 X509\_REQ\_add1\_attr\_by\_NID 的调用。 | 待确认 | — |
| [0xb288a](0xb288a.c) | `FUN_000b288a` | 功能未能确认；可见对 X509\_REQ\_get\_attr\_by\_NID、X509\_REQ\_get\_attr 的调用。 | 待确认 | — |
| [0xb28e0](0xb28e0.c) | `FUN_000b28e0` | 功能未能确认；可见对 EVP\_sha384、EVP\_sha512 的调用。 | 待确认 | — |
| [0xb2944](0xb2944.c) | `FUN_000b2944` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xb2978](0xb2978.c) | `FUN_000b2978` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb2ac8](0xb2ac8.c) | `FUN_000b2ac8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb2b8e](0xb2b8e.c) | `FUN_000b2b8e` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xb2c7c](0xb2c7c.c) | `FUN_000b2c7c` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0xb2d1e](0xb2d1e.c) | `FUN_000b2d1e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xb2d52](0xb2d52.c) | `FUN_000b2d52` | 功能未能确认；函数体调用了 FUN\_000b0814、FUN\_000b0870。 | 待确认 | — |
| [0xb2e90](0xb2e90.c) | `FUN_000b2e90` | 将调用转交给 FUN\_000b2d52。 | 已注释 | — |
| [0xb2ea6](0xb2ea6.c) | `FUN_000b2ea6` | 功能未能确认；函数体调用了 FUN\_000b2e90。 | 待确认 | — |
| [0xb2ebe](0xb2ebe.c) | `FUN_000b2ebe` | 功能未能确认；函数体调用了 FUN\_000b2d52。 | 待确认 | — |
| [0xb2edc](0xb2edc.c) | `FUN_000b2edc` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb2fac](0xb2fac.c) | `FUN_000b2fac` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb307c](0xb307c.c) | `FUN_000b307c` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb314c](0xb314c.c) | `FUN_000b314c` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb3218](0xb3218.c) | `FUN_000b3218` | 将调用转交给 FUN\_000b314c，不传入参数。 | 已注释 | — |
| [0xb3228](0xb3228.c) | `FUN_000b3228` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb338e](0xb338e.c) | `FUN_000b338e` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb346a](0xb346a.c) | `FUN_000b346a` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb3498](0xb3498.c) | `FUN_000b3498` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xb34a6](0xb34a6.c) | `FUN_000b34a6` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xb34be](0xb34be.c) | `FUN_000b34be` | 功能未能确认；函数体调用了 FUN\_000b34a6。 | 待确认 | — |
| [0xb34ca](0xb34ca.c) | `FUN_000b34ca` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 待确认 | — |
| [0xb3552](0xb3552.c) | `FUN_000b3552` | 将调用转交给 FUN\_000204c8。 | 已注释 | — |
| [0xb3574](0xb3574.c) | `FUN_000b3574` | 功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0xb3738](0xb3738.c) | `FUN_000b3738` | 将调用转交给 FUN\_000204c8。 | 已注释 | — |
| [0xb3758](0xb3758.c) | `FUN_000b3758` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xb37dc](0xb37dc.c) | `FUN_000b37dc` | 功能未能确认；函数体调用了 FUN\_000b3574、FUN\_000b3738。 | 待确认 | — |
| [0xb3820](0xb3820.c) | `FUN_000b3820` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb38e8](0xb38e8.c) | `FUN_000b38e8` | 功能未能确认。 | 待确认 | — |
| [0xb3910](0xb3910.c) | `FUN_000b3910` | 功能未能确认；函数体调用了 FUN\_000b3574、FUN\_000b3738。 | 待确认 | — |
| [0xb3970](0xb3970.c) | `FUN_000b3970` | 功能未能确认；函数体调用了 FUN\_000b3574、FUN\_000b3738。 | 待确认 | — |
| [0xb39ac](0xb39ac.c) | `FUN_000b39ac` | 功能未能确认；函数体调用了 FUN\_000b3970、FUN\_000b37dc。 | 待确认 | — |
| [0xb39f6](0xb39f6.c) | `FUN_000b39f6` | 功能未能确认；函数体调用了 FUN\_000b3498、FUN\_000b34a6。 | 待确认 | — |
| [0xb3a40](0xb3a40.c) | `FUN_000b3a40` | 功能未能确认；函数体调用了 FUN\_000b3498、FUN\_000b34ca。 | 待确认 | — |
| [0xb3a5e](0xb3a5e.c) | `FUN_000b3a5e` | 功能未能确认；函数体调用了 FUN\_000b3498、FUN\_00020f7a。 | 待确认 | — |
| [0xb3aee](0xb3aee.c) | `FUN_000b3aee` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xb3b16](0xb3b16.c) | `FUN_000b3b16` | 功能未能确认；函数体调用了 FUN\_000b3498、FUN\_000b34ca。 | 待确认 | — |
| [0xb3b36](0xb3b36.c) | `FUN_000b3b36` | 功能未能确认；函数体调用了 FUN\_000b3498、FUN\_000b34ca。 | 待确认 | — |
| [0xb3b56](0xb3b56.c) | `FUN_000b3b56` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xb3b86](0xb3b86.c) | `FUN_000b3b86` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xb3bc0](0xb3bc0.c) | `FUN_000b3bc0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xb3bfc](0xb3bfc.c) | `FUN_000b3bfc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xb3c1c](0xb3c1c.c) | `FUN_000b3c1c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xb3cc0](0xb3cc0.c) | `FUN_000b3cc0` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000b0c86。 | 待确认 | — |
| [0xb3d48](0xb3d48.c) | `FUN_000b3d48` | 功能未能确认；函数体调用了 FUN\_000208a8。 | 待确认 | — |
| [0xb3e20](0xb3e20.c) | `FUN_000b3e20` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0xb3e40](0xb3e40.c) | `FUN_000b3e40` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_00024f7a。 | 待确认 | — |
| [0xb3ec4](0xb3ec4.c) | `FUN_000b3ec4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000250fc。 | 待确认 | — |
| [0xb3fcc](0xb3fcc.c) | `FUN_000b3fcc` | 功能未能确认；可见打开文件流、向文件流写入数据的操作。 | 待确认 | — |
| [0xb40f0](0xb40f0.c) | `FUN_000b40f0` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xb41e4](0xb41e4.c) | `FUN_000b41e4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000b3fcc。 | 待确认 | — |
| [0xb420c](0xb420c.c) | `FUN_000b420c` | 功能未能确认；可见对 strdup、open 的调用。 | 待确认 | — |
| [0xb42e0](0xb42e0.c) | `FUN_000b42e0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xb4300](0xb4300.c) | `FUN_000b4300` | 功能未能确认；可见对 strchr、atoi 的调用。 | 待确认 | — |
| [0xb4350](0xb4350.c) | `FUN_000b4350` | 功能未能确认；检查条件 \*param\_3 == 1。 | 待确认 | — |
| [0xb438c](0xb438c.c) | `FUN_000b438c` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xb4428](0xb4428.c) | `FUN_000b4428` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xb4494](0xb4494.c) | `FUN_000b4494` | 功能未能确认；可见对 memcmp、atoi 的调用。 | 待确认 | — |
| [0xb450c](0xb450c.c) | `FUN_000b450c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000b4522） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0xb452e](0xb452e.c) | `FUN_000b452e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000b453c） .text Thumb，入口 ldr.w r3, \[r0, #0x1a8\]。核对间接跳转目标及返回寄存器 |
| [0xb4544](0xb4544.c) | `FUN_000b4544` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xb4618](0xb4618.c) | `FUN_000b4618` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xb469a](0xb469a.c) | `FUN_000b469a` | 功能未能确认；函数体调用了 FUN\_00020ae4、FUN\_00020a34。 | 待确认 | — |
| [0xb480c](0xb480c.c) | `FUN_000b480c` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 待确认 | — |
| [0xb48f8](0xb48f8.c) | `FUN_000b48f8` | 功能未能确认；可见对 atoi、strstr 的调用。 | 待确认 | — |
| [0xb4a6c](0xb4a6c.c) | `FUN_000b4a6c` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0xb4ac4](0xb4ac4.c) | `FUN_000b4ac4` | 功能未能确认；可见对 memcmp、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0xb4b68](0xb4b68.c) | `FUN_000b4b68` | 功能未能确认；可见对 strstr、strlen 的调用。 | 待确认 | — |
| [0xb4d2c](0xb4d2c.c) | `FUN_000b4d2c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xb4d88](0xb4d88.c) | `FUN_000b4d88` | 功能未能确认；可见对 strchr、atoi 的调用。 | 待确认 | — |
| [0xb4f04](0xb4f04.c) | `FUN_000b4f04` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2da 处的操作。 | 待确认 | — |
| [0xb4f38](0xb4f38.c) | `FUN_000b4f38` | 功能未能确认；可见对 strchr、strcmp 的调用。 | 待确认 | — |
| [0xb5434](0xb5434.c) | `FUN_000b5434` | 功能未能确认；可见对 strchr、atoi 的调用。 | 待确认 | — |
| [0xb54be](0xb54be.c) | `FUN_000b54be` | 功能未能确认；可见对 strchr、atoi 的调用。 | 待确认 | — |
| [0xb5500](0xb5500.c) | `FUN_000b5500` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xb55d0](0xb55d0.c) | `FUN_000b55d0` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb5628](0xb5628.c) | `FUN_000b5628` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xb5676](0xb5676.c) | `FUN_000b5676` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb5930](0xb5930.c) | `FUN_000b5930` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb59a8](0xb59a8.c) | `FUN_000b59a8` | 功能未能确认；可见逐字节比较两段内存、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb5d64](0xb5d64.c) | `FUN_000b5d64` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 待确认 | — |
| [0xb5e64](0xb5e64.c) | `FUN_000b5e64` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0xb5f50](0xb5f50.c) | `FUN_000b5f50` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0xb6014](0xb6014.c) | `FUN_000b6014` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0xb6740](0xb6740.c) | `FUN_000b6740` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xb677c](0xb677c.c) | `FUN_000b677c` | 功能未能确认；可见对 \_\_isoc99\_sscanf、strcmp 的调用。 | 待确认 | — |
| [0xb6930](0xb6930.c) | `FUN_000b6930` | 功能未能确认；可见对 strncmp、atoi 的调用。 | 待确认 | — |
| [0xb6b8c](0xb6b8c.c) | `FUN_000b6b8c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb6c38](0xb6c38.c) | `FUN_000b6c38` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb6cb4](0xb6cb4.c) | `FUN_000b6cb4` | 功能未能确认；可见查找子串、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb6d38](0xb6d38.c) | `FUN_000b6d38` | 功能未能确认；可见对 atoi 的调用。 | 待确认 | — |
| [0xb6d6c](0xb6d6c.c) | `FUN_000b6d6c` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 待确认 | — |
| [0xb6de8](0xb6de8.c) | `FUN_000b6de8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xb6ee0](0xb6ee0.c) | `FUN_000b6ee0` | 功能未能确认；可见对 strchr、atoi 的调用。 | 待确认 | — |
| [0xb6fa4](0xb6fa4.c) | `FUN_000b6fa4` | 功能未能确认；可见对 memcpy、snprintf 的调用。 | 待确认 | — |
| [0xb73d8](0xb73d8.c) | `FUN_000b73d8` | 功能未能确认；可见对 strcmp、snprintf 的调用。 | 待确认 | — |
| [0xb75dc](0xb75dc.c) | `FUN_000b75dc` | 功能未能确认；可见对 strtoul、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0xb7708](0xb7708.c) | `FUN_000b7708` | 功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb780c](0xb780c.c) | `FUN_000b780c` | 功能未能确认；可见对 atoi、memcmp 的调用。 | 待确认 | — |
| [0xb7920](0xb7920.c) | `FUN_000b7920` | 功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0xb7b34](0xb7b34.c) | `FUN_000b7b34` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xb7ba0](0xb7ba0.c) | `FUN_000b7ba0` | 功能未能确认；可见对 strncmp、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0xb7d44](0xb7d44.c) | `FUN_000b7d44` | 功能未能确认；可见对 strstr、atoi 的调用。 | 待确认 | — |
| [0xb8148](0xb8148.c) | `FUN_000b8148` | 功能未能确认；可见对 strncmp、strchr 的调用。 | 待确认 | — |
| [0xb8d44](0xb8d44.c) | `FUN_000b8d44` | 功能未能确认；可见对 strcpy、strncmp 的调用。 | 待确认 | — |
| [0xb8eac](0xb8eac.c) | `FUN_000b8eac` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0xb8f78](0xb8f78.c) | `FUN_000b8f78` | 功能未能确认；可见对 strchr、strcmp 的调用。 | 待确认 | — |
| [0xb906c](0xb906c.c) | `FUN_000b906c` | 功能未能确认；可见查找字符串中的字符、比较两个字符串的操作。 | 待确认 | — |
| [0xb9a78](0xb9a78.c) | `FUN_000b9a78` | 功能未能确认；可见对 strcmp、strcpy 的调用。 | 待确认 | — |
| [0xb9b74](0xb9b74.c) | `FUN_000b9b74` | 功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xba25c](0xba25c.c) | `FUN_000ba25c` | 功能未能确认；可见对 strchr、strcasecmp 的调用。 | 待确认 | — |
| [0xbac94](0xbac94.c) | `FUN_000bac94` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0xbafb4](0xbafb4.c) | `FUN_000bafb4` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0xbb048](0xbb048.c) | `FUN_000bb048` | 功能未能确认；可见对 strncmp、strcmp 的调用。 | 待确认 | — |
| [0xbe9e4](0xbe9e4.c) | `FUN_000be9e4` | 功能未能确认；可见对 strncmp、strchr 的调用。 | 待确认 | — |
| [0xbf170](0xbf170.c) | `FUN_000bf170` | 功能未能确认。 | 待确认 | — |
| [0xbf180](0xbf180.c) | `FUN_000bf180` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xbf1c4](0xbf1c4.c) | `FUN_000bf1c4` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xbf468](0xbf468.c) | `FUN_000bf468` | 功能未能确认；可见对 getsockopt、ioctl 的调用。 | 待确认 | — |
| [0xbf4b6](0xbf4b6.c) | `FUN_000bf4b6` | 功能未能确认；可见对 strncmp、getsockopt 的调用。 | 待确认 | — |
| [0xbf534](0xbf534.c) | `FUN_000bf534` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xbf59c](0xbf59c.c) | `FUN_000bf59c` | 功能未能确认；可见复制字符串并分配存储空间、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0xbf634](0xbf634.c) | `FUN_000bf634` | 功能未能确认；可见对 strdup、strncmp 的调用。 | 待确认 | — |
| [0xbf994](0xbf994.c) | `FUN_000bf994` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0xbf9cc](0xbf9cc.c) | `FUN_000bf9cc` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xbf9f8](0xbf9f8.c) | `FUN_000bf9f8` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xbfbe8](0xbfbe8.c) | `FUN_000bfbe8` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0xbfdb0](0xbfdb0.c) | `FUN_000bfdb0` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x1c 处的操作。 | 待确认 | — |
| [0xbffec](0xbffec.c) | `FUN_000bffec` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xc0140](0xc0140.c) | `FUN_000c0140` | 功能未能确认；可见在给定长度内比较字符串、查找字符串中的字符的操作。 | 待确认 | — |
| [0xc01e0](0xc01e0.c) | `FUN_000c01e0` | 功能未能确认；可见对 close、unlink 的调用。 | 待确认 | — |
| [0xc033c](0xc033c.c) | `FUN_000c033c` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xc0434](0xc0434.c) | `FUN_000c0434` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc0484](0xc0484.c) | `FUN_000c0484` | 功能未能确认；可见对 close、unlink 的调用。 | 待确认 | — |
| [0xc04e0](0xc04e0.c) | `FUN_000c04e0` | 功能未能确认；检查 param\_5 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0xc0726](0xc0726.c) | `FUN_000c0726` | 将调用转交给 FUN\_000c04e0，不传入参数。 | 已注释 | — |
| [0xc073c](0xc073c.c) | `FUN_000c073c` | 将调用转交给 FUN\_000c04e0，不传入参数。 | 已注释 | — |
| [0xc0754](0xc0754.c) | `FUN_000c0754` | 将调用转交给 FUN\_000c04e0，不传入参数。 | 已注释 | — |
| [0xc076c](0xc076c.c) | `FUN_000c076c` | 功能未能确认；可见对 memset、malloc 的调用。 | 待确认 | — |
| [0xc0774](0xc0774.c) | `FUN_000c0774` | 功能未能确认；可见对 memset、malloc 的调用。 | 待确认 | — |
| [0xc077c](0xc077c.c) | `FUN_000c077c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xc07a6](0xc07a6.c) | `FUN_000c07a6` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xc07fa](0xc07fa.c) | `FUN_000c07fa` | 功能未能确认；函数体调用了 FUN\_0002a61e、FUN\_00020a34。 | 待确认 | — |
| [0xc0880](0xc0880.c) | `FUN_000c0880` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc0892](0xc0892.c) | `FUN_000c0892` | 功能未能确认；可见逐字节比较两段内存、计算字符串长度的操作。 | 待确认 | — |
| [0xc0a84](0xc0a84.c) | `FUN_000c0a84` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc0aee](0xc0aee.c) | `FUN_000c0aee` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9c8 处的操作。 | 待确认 | — |
| [0xc0b28](0xc0b28.c) | `FUN_000c0b28` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0xc0b52](0xc0b52.c) | `FUN_000c0b52` | 功能未能确认；可见返回表达式 param\_1 == 0x800000。 | 待确认 | — |
| [0xc0b70](0xc0b70.c) | `FUN_000c0b70` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_0004207c。 | 待确认 | — |
| [0xc0bf0](0xc0bf0.c) | `FUN_000c0bf0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000c0bfe） .text Thumb，入口 ldr.w r3, \[r0, #0x1a8\]。核对间接跳转目标及返回寄存器 |
| [0xc0d6c](0xc0d6c.c) | `FUN_000c0d6c` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0xc0fb0](0xc0fb0.c) | `FUN_000c0fb0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x9e8 处的操作。 | 待确认 | — |
| [0xc1124](0xc1124.c) | `FUN_000c1124` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc11d0](0xc11d0.c) | `FUN_000c11d0` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0xc16a0](0xc16a0.c) | `FUN_000c16a0` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc20a8](0xc20a8.c) | `FUN_000c20a8` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x9e8 处的操作。 | 待确认 | — |
| [0xc255c](0xc255c.c) | `FUN_000c255c` | 功能未能确认；检查条件 param\_3 &lt; 0x1e。 | 待确认 | — |
| [0xc25ae](0xc25ae.c) | `FUN_000c25ae` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc28b8](0xc28b8.c) | `FUN_000c28b8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9b4 处的操作。 | 待确认 | — |
| [0xc2974](0xc2974.c) | `FUN_000c2974` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000cca0c。 | 待确认 | — |
| [0xc2998](0xc2998.c) | `FUN_000c2998` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000cca0c。 | 待确认 | — |
| [0xc29bc](0xc29bc.c) | `FUN_000c29bc` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000c0bf0。 | 待确认 | — |
| [0xc29f0](0xc29f0.c) | `FUN_000c29f0` | 功能未能确认；函数体调用了 FUN\_000257a0。 | 待确认 | — |
| [0xc2a28](0xc2a28.c) | `FUN_000c2a28` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000ccbc0。 | 待确认 | — |
| [0xc2a70](0xc2a70.c) | `FUN_000c2a70` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9b4 处的操作。 | 待确认 | — |
| [0xc2ac8](0xc2ac8.c) | `FUN_000c2ac8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xc2b0c](0xc2b0c.c) | `FUN_000c2b0c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc2cfc](0xc2cfc.c) | `FUN_000c2cfc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9e0 处的操作。 | 待确认 | — |
| [0xc2df8](0xc2df8.c) | `FUN_000c2df8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc2e88](0xc2e88.c) | `FUN_000c2e88` | 功能未能确认；可见对 random 的调用。 | 待确认 | — |
| [0xc2ee4](0xc2ee4.c) | `FUN_000c2ee4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc308c](0xc308c.c) | `FUN_000c308c` | 功能未能确认。 | 待确认 | — |
| [0xc3092](0xc3092.c) | `FUN_000c3092` | 功能未能确认；可见返回表达式 param\_1 == 0x7fff。 | 待确认 | — |
| [0xc30e8](0xc30e8.c) | `FUN_000c30e8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xc310e](0xc310e.c) | `FUN_000c310e` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xc3126](0xc3126.c) | `FUN_000c3126` | 功能未能确认；根据 bVar3 分派处理分支。 | 待确认 | — |
| [0xc389c](0xc389c.c) | `FUN_000c389c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xc38be](0xc38be.c) | `FUN_000c38be` | 功能未能确认；函数体调用了 FUN\_000c308c、FUN\_00020e90。 | 待确认 | — |
| [0xc3944](0xc3944.c) | `FUN_000c3944` | 功能未能确认；检查 \*param\_1 与掩码 0x100 按位与的结果是否为零。 | 待确认 | — |
| [0xc398c](0xc398c.c) | `FUN_000c398c` | 功能未能确认；可见对 strncmp、strcmp 的调用。 | 待确认 | — |
| [0xc3ae8](0xc3ae8.c) | `FUN_000c3ae8` | 功能未能确认；可见对 strncmp、strcmp 的调用。 | 待确认 | — |
| [0xc3c38](0xc3c38.c) | `FUN_000c3c38` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0xc3ec8](0xc3ec8.c) | `FUN_000c3ec8` | 功能未能确认；函数体调用了 FUN\_000c3c38。 | 待确认 | — |
| [0xc3ede](0xc3ede.c) | `FUN_000c3ede` | 功能未能确认；检查条件 param\_2 &lt; 0xb。 | 待确认 | — |
| [0xc3f24](0xc3f24.c) | `FUN_000c3f24` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0xc421c](0xc421c.c) | `FUN_000c421c` | 功能未能确认。 | 待确认 | — |
| [0xc427a](0xc427a.c) | `FUN_000c427a` | 返回表达式 param\_1 - 0x76U &lt; 6 的值。 | 已注释 | — |
| [0xc4286](0xc4286.c) | `FUN_000c4286` | 功能未能确认。 | 待确认 | — |
| [0xc42f8](0xc42f8.c) | `FUN_000c42f8` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0xc4434](0xc4434.c) | `FUN_000c4434` | 功能未能确认。 | 待确认 | — |
| [0xc4454](0xc4454.c) | `FUN_000c4454` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 待确认 | — |
| [0xc4584](0xc4584.c) | `FUN_000c4584` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xc45b4](0xc45b4.c) | `FUN_000c45b4` | 功能未能确认。 | 待确认 | — |
| [0xc45d8](0xc45d8.c) | `FUN_000c45d8` | 功能未能确认。 | 待确认 | — |
| [0xc4604](0xc4604.c) | `FUN_000c4604` | 功能未能确认；函数体调用了 FUN\_000c308c。 | 待确认 | — |
| [0xc468c](0xc468c.c) | `FUN_000c468c` | 功能未能确认；检查条件 param\_2 &lt; 9。 | 待确认 | — |
| [0xc46ba](0xc46ba.c) | `FUN_000c46ba` | 功能未能确认；函数体调用了 FUN\_000c30e8。 | 待确认 | — |
| [0xc4734](0xc4734.c) | `FUN_000c4734` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xc4770](0xc4770.c) | `FUN_000c4770` | 功能未能确认。 | 待确认 | — |
| [0xc47a8](0xc47a8.c) | `FUN_000c47a8` | 功能未能确认；检查条件 param\_1 == 0x172f。 | 待确认 | — |
| [0xc47ec](0xc47ec.c) | `FUN_000c47ec` | 返回表达式 (byte)(param\_1 + 0x7dU) &lt; 6 的值。 | 已注释 | — |
| [0xc47fa](0xc47fa.c) | `FUN_000c47fa` | 功能未能确认；函数体调用了 FUN\_000c47a8、FUN\_000ec26c。 | 待确认 | — |
| [0xc4854](0xc4854.c) | `FUN_000c4854` | 功能未能确认；检查 uVar2 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0xc4868](0xc4868.c) | `FUN_000c4868` | 功能未能确认；可见对 strstr、strtol 的调用。 | 待确认 | — |
| [0xc49d0](0xc49d0.c) | `FUN_000c49d0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xc4a18](0xc4a18.c) | `FUN_000c4a18` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xc4a28](0xc4a28.c) | `FUN_000c4a28` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0xc4a6c](0xc4a6c.c) | `FUN_000c4a6c` | 功能未能确认。 | 待确认 | — |
| [0xc4aa8](0xc4aa8.c) | `FUN_000c4aa8` | 功能未能确认。 | 待确认 | — |
| [0xc4ac4](0xc4ac4.c) | `FUN_000c4ac4` | 功能未能确认。 | 待确认 | — |
| [0xc4adc](0xc4adc.c) | `FUN_000c4adc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xc4ba0](0xc4ba0.c) | `FUN_000c4ba0` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0xc4bcc](0xc4bcc.c) | `FUN_000c4bcc` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0xc4bec](0xc4bec.c) | `FUN_000c4bec` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xc4c26](0xc4c26.c) | `FUN_000c4c26` | 功能未能确认。 | 待确认 | — |
| [0xc4c52](0xc4c52.c) | `FUN_000c4c52` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0xc4c90](0xc4c90.c) | `FUN_000c4c90` | 功能未能确认；函数体调用了 FUN\_000c4bec。 | 待确认 | — |
| [0xc4ca0](0xc4ca0.c) | `FUN_000c4ca0` | 功能未能确认；函数体调用了 FUN\_000c4c52。 | 待确认 | — |
| [0xc4cb4](0xc4cb4.c) | `FUN_000c4cb4` | 功能未能确认；函数体调用了 FUN\_000c3126。 | 待确认 | — |
| [0xc4cf4](0xc4cf4.c) | `FUN_000c4cf4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000c4cb4。 | 待确认 | — |
| [0xc4de4](0xc4de4.c) | `FUN_000c4de4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xc4fd0](0xc4fd0.c) | `FUN_000c4fd0` | 功能未能确认；根据 param\_11 分派处理分支。 | 待确认 | — |
| [0xc5334](0xc5334.c) | `FUN_000c5334` | 功能未能确认；函数体调用了 FUN\_000c4ba0、FUN\_000c4bcc。 | 待确认 | — |
| [0xc550c](0xc550c.c) | `FUN_000c550c` | 功能未能确认；可见返回表达式 param\_1 \* 0x14。 | 待确认 | — |
| [0xc5526](0xc5526.c) | `FUN_000c5526` | 功能未能确认；检查条件 param\_2 == 0x50。 | 待确认 | — |
| [0xc5562](0xc5562.c) | `FUN_000c5562` | 功能未能确认。 | 待确认 | — |
| [0xc5572](0xc5572.c) | `FUN_000c5572` | 功能未能确认；检查条件 param\_1 != 2。 | 待确认 | — |
| [0xc5648](0xc5648.c) | `FUN_000c5648` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xc5680](0xc5680.c) | `FUN_000c5680` | 功能未能确认；可见返回表达式 iVar1 + 0xc。 | 待确认 | — |
| [0xc5700](0xc5700.c) | `FUN_000c5700` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xc5776](0xc5776.c) | `FUN_000c5776` | 功能未能确认。 | 待确认 | — |
| [0xc5784](0xc5784.c) | `FUN_000c5784` | 功能未能确认。 | 待确认 | — |
| [0xc5792](0xc5792.c) | `FUN_000c5792` | 功能未能确认。 | 待确认 | — |
| [0xc57a0](0xc57a0.c) | `FUN_000c57a0` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc5846](0xc5846.c) | `FUN_000c5846` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc590e](0xc590e.c) | `FUN_000c590e` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xc5a80](0xc5a80.c) | `FUN_000c5a80` | 功能未能确认；可见对 atoi、strchr 的调用。 | 待确认 | — |
| [0xc5b88](0xc5b88.c) | `FUN_000c5b88` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xc5c68](0xc5c68.c) | `FUN_000c5c68` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xc5d38](0xc5d38.c) | `FUN_000c5d38` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xccc 处的操作。 | 待确认 | — |
| [0xc5d70](0xc5d70.c) | `FUN_000c5d70` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0xc5df8](0xc5df8.c) | `FUN_000c5df8` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000c5e06） .text Thumb，入口 ldr.w r3, \[r0, #0xccc\]。核对间接跳转目标及返回寄存器 |
| [0xc5e0c](0xc5e0c.c) | `FUN_000c5e0c` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000c5e1a） .text Thumb，入口 ldr.w r3, \[r0, #0xccc\]。核对间接跳转目标及返回寄存器 |
| [0xc5e1e](0xc5e1e.c) | `FUN_000c5e1e` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000c5e34） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0xc5e3c](0xc5e3c.c) | `FUN_000c5e3c` | 功能未能确认。 | 待确认 | — |
| [0xc5e4c](0xc5e4c.c) | `FUN_000c5e4c` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc5e5a](0xc5e5a.c) | `FUN_000c5e5a` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc5e6c](0xc5e6c.c) | `FUN_000c5e6c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc5e88](0xc5e88.c) | `FUN_000c5e88` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc5ebc](0xc5ebc.c) | `FUN_000c5ebc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0xc5f28](0xc5f28.c) | `FUN_000c5f28` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc64dc](0xc64dc.c) | `FUN_000c64dc` | 功能未能确认。 | 待确认 | — |
| [0xc6500](0xc6500.c) | `FUN_000c6500` | 功能未能确认。 | 待确认 | — |
| [0xc6526](0xc6526.c) | `FUN_000c6526` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0xc6546](0xc6546.c) | `FUN_000c6546` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc6588](0xc6588.c) | `FUN_000c6588` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc65d4](0xc65d4.c) | `FUN_000c65d4` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc660e](0xc660e.c) | `FUN_000c660e` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc6620](0xc6620.c) | `FUN_000c6620` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc663c](0xc663c.c) | `FUN_000c663c` | 功能未能确认；函数体调用了 FUN\_000c65d4。 | 待确认 | — |
| [0xc6662](0xc6662.c) | `FUN_000c6662` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000c65d4。 | 待确认 | — |
| [0xc666a](0xc666a.c) | `FUN_000c666a` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000c65d4。 | 待确认 | — |
| [0xc6672](0xc6672.c) | `FUN_000c6672` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000c65d4。 | 待确认 | — |
| [0xc66b0](0xc66b0.c) | `FUN_000c66b0` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0xc670a](0xc670a.c) | `FUN_000c670a` | 功能未能确认；函数体调用了 FUN\_000c6662、FUN\_000c663c。 | 待确认 | — |
| [0xc6728](0xc6728.c) | `FUN_000c6728` | 功能未能确认；函数体调用了 FUN\_000c6672、FUN\_000c663c。 | 待确认 | — |
| [0xc6746](0xc6746.c) | `FUN_000c6746` | 功能未能确认；函数体调用了 FUN\_000c66b0、FUN\_000c663c。 | 待确认 | — |
| [0xc6770](0xc6770.c) | `FUN_000c6770` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc67ac](0xc67ac.c) | `FUN_000c67ac` | 功能未能确认；函数体调用了 FUN\_000c6728、FUN\_000c6620。 | 待确认 | — |
| [0xc67ce](0xc67ce.c) | `FUN_000c67ce` | 功能未能确认；函数体调用了 FUN\_000c6746、FUN\_000c6620。 | 待确认 | — |
| [0xc67fe](0xc67fe.c) | `FUN_000c67fe` | 功能未能确认；函数体调用了 FUN\_000c660e、FUN\_00020f7a。 | 待确认 | — |
| [0xc6812](0xc6812.c) | `FUN_000c6812` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc682c](0xc682c.c) | `FUN_000c682c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc687e](0xc687e.c) | `FUN_000c687e` | 功能未能确认；函数体调用了 FUN\_000c7c1c、FUN\_000204c8。 | 待确认 | — |
| [0xc68fc](0xc68fc.c) | `FUN_000c68fc` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x10 处的操作。 | 待确认 | — |
| [0xc6940](0xc6940.c) | `FUN_000c6940` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc6a48](0xc6a48.c) | `FUN_000c6a48` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc6a84](0xc6a84.c) | `FUN_000c6a84` | 功能未能确认；函数体调用了 FUN\_00024f92。 | 待确认 | — |
| [0xc6ac4](0xc6ac4.c) | `FUN_000c6ac4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc6bec](0xc6bec.c) | `FUN_000c6bec` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000c7c1c。 | 待确认 | — |
| [0xc6da0](0xc6da0.c) | `FUN_000c6da0` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000c6bec。 | 待确认 | — |
| [0xc6ddc](0xc6ddc.c) | `FUN_000c6ddc` | 功能未能确认；函数体调用了 FUN\_000c666a、FUN\_000c6bec。 | 待确认 | — |
| [0xc6e50](0xc6e50.c) | `FUN_000c6e50` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000c6ddc。 | 待确认 | — |
| [0xc6f04](0xc6f04.c) | `FUN_000c6f04` | 功能未能确认；函数体调用了 FUN\_000252ba。 | 待确认 | — |
| [0xc6f1c](0xc6f1c.c) | `FUN_000c6f1c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc6f48](0xc6f48.c) | `FUN_000c6f48` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc7380](0xc7380.c) | `FUN_000c7380` | 功能未能确认；检查 uVar10 与掩码 0x4000 按位与的结果是否为零。 | 待确认 | — |
| [0xc7644](0xc7644.c) | `FUN_000c7644` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc76d8](0xc76d8.c) | `FUN_000c76d8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xc76f0](0xc76f0.c) | `FUN_000c76f0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc7970](0xc7970.c) | `FUN_000c7970` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xc7c1c](0xc7c1c.c) | `FUN_000c7c1c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa8c 处的操作。 | 待确认 | — |
| [0xc7cbc](0xc7cbc.c) | `FUN_000c7cbc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa88 处的操作。 | 待确认 | — |
| [0xc7cca](0xc7cca.c) | `FUN_000c7cca` | 将 0 写入 param\_1 偏移 0xa88 处的字段。 | 已注释 | — |
| [0xc7cd2](0xc7cd2.c) | `FUN_000c7cd2` | 读取并返回 param\_1 偏移 0xa8c 处的字段。 | 已注释 | — |
| [0xc7cd8](0xc7cd8.c) | `FUN_000c7cd8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa8c 处的操作。 | 待确认 | — |
| [0xc7cfc](0xc7cfc.c) | `FUN_000c7cfc` | 功能未能确认；函数体调用了 FUN\_000c7cd8、FUN\_000257a0。 | 待确认 | — |
| [0xc7d18](0xc7d18.c) | `FUN_000c7d18` | 功能未能确认；函数体调用了 FUN\_000c7d18、FUN\_000204c8。 | 待确认 | — |
| [0xc7d64](0xc7d64.c) | `FUN_000c7d64` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xc7df6](0xc7df6.c) | `FUN_000c7df6` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_000204c8。 | 待确认 | — |
| [0xc7e20](0xc7e20.c) | `FUN_000c7e20` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xc7ebc](0xc7ebc.c) | `FUN_000c7ebc` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc7ee6](0xc7ee6.c) | `FUN_000c7ee6` | 功能未能确认；可见对 realloc、strncmp 的调用。 | 待确认 | — |
| [0xc8454](0xc8454.c) | `FUN_000c8454` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xc8484](0xc8484.c) | `FUN_000c8484` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xc84c6](0xc84c6.c) | `FUN_000c84c6` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xc8514](0xc8514.c) | `FUN_000c8514` | 将调用转交给 FUN\_00021080。 | 已注释 | — |
| [0xc8524](0xc8524.c) | `FUN_000c8524` | 将调用转交给 FUN\_00021080。 | 已注释 | — |
| [0xc8534](0xc8534.c) | `FUN_000c8534` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0xc8578](0xc8578.c) | `FUN_000c8578` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc85a6](0xc85a6.c) | `FUN_000c85a6` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc85d4](0xc85d4.c) | `FUN_000c85d4` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xc85f4](0xc85f4.c) | `FUN_000c85f4` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc85fa](0xc85fa.c) | `FUN_000c85fa` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xc8618](0xc8618.c) | `FUN_000c8618` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc861e](0xc861e.c) | `FUN_000c861e` | 功能未能确认；函数体调用了 FUN\_00020f7a。 | 待确认 | — |
| [0xc8624](0xc8624.c) | `FUN_000c8624` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xc863e](0xc863e.c) | `FUN_000c863e` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc866a](0xc866a.c) | `FUN_000c866a` | 功能未能确认；检查条件 param\_1 &lt; 0x3e。 | 待确认 | — |
| [0xc8680](0xc8680.c) | `FUN_000c8680` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 待确认 | — |
| [0xc86b0](0xc86b0.c) | `FUN_000c86b0` | 功能未能确认。 | 待确认 | — |
| [0xc86c6](0xc86c6.c) | `FUN_000c86c6` | 功能未能确认。 | 待确认 | — |
| [0xc86e0](0xc86e0.c) | `FUN_000c86e0` | 功能未能确认；可见对 strdup、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0xc8804](0xc8804.c) | `FUN_000c8804` | 功能未能确认；根据 param\_1 + -1 分派处理分支。 | 待确认 | — |
| [0xc8d98](0xc8d98.c) | `FUN_000c8d98` | 功能未能确认。 | 待确认 | — |
| [0xc8dc0](0xc8dc0.c) | `FUN_000c8dc0` | 功能未能确认。 | 待确认 | — |
| [0xc8de6](0xc8de6.c) | `FUN_000c8de6` | 功能未能确认。 | 待确认 | — |
| [0xc8e04](0xc8e04.c) | `FUN_000c8e04` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xc8e34](0xc8e34.c) | `FUN_000c8e34` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x218 处的操作。 | 待确认 | — |
| [0xc8eae](0xc8eae.c) | `FUN_000c8eae` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc8f3c](0xc8f3c.c) | `FUN_000c8f3c` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0xc8fb0](0xc8fb0.c) | `FUN_000c8fb0` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xc8fbe](0xc8fbe.c) | `FUN_000c8fbe` | 功能未能确认；函数体调用了 FUN\_000204c8。 | 待确认 | — |
| [0xc9018](0xc9018.c) | `FUN_000c9018` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0xc9088](0xc9088.c) | `FUN_000c9088` | 功能未能确认；函数体调用了 FUN\_000c4bec。 | 待确认 | — |
| [0xc90b6](0xc90b6.c) | `FUN_000c90b6` | 功能未能确认；函数体调用了 FUN\_000c7970。 | 待确认 | — |
| [0xc9100](0xc9100.c) | `FUN_000c9100` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc9178](0xc9178.c) | `FUN_000c9178` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc91b8](0xc91b8.c) | `FUN_000c91b8` | 功能未能确认；检查条件 param\_1\[0x18\] != 0。 | 待确认 | — |
| [0xc91f8](0xc91f8.c) | `FUN_000c91f8` | 功能未能确认；可见返回表达式 param\_1 == 0x800000。 | 待确认 | — |
| [0xc923c](0xc923c.c) | `FUN_000c923c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xc9264](0xc9264.c) | `FUN_000c9264` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xc928c](0xc928c.c) | `FUN_000c928c` | 功能未能确认。 | 待确认 | — |
| [0xc92da](0xc92da.c) | `FUN_000c92da` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xc932a](0xc932a.c) | `FUN_000c932a` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000c8e34。 | 待确认 | — |
| [0xc940c](0xc940c.c) | `FUN_000c940c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf80 处的操作。 | 待确认 | — |
| [0xc9464](0xc9464.c) | `FUN_000c9464` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xc97d0](0xc97d0.c) | `FUN_000c97d0` | 功能未能确认；函数体调用了 FUN\_00025858、FUN\_00020a34。 | 待确认 | — |
| [0xc9818](0xc9818.c) | `FUN_000c9818` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x108 处的操作。 | 待确认 | — |
| [0xc9850](0xc9850.c) | `FUN_000c9850` | 功能未能确认；检查 uVar4 与掩码 0x13fc0a1 按位与的结果是否为零。 | 待确认 | — |
| [0xc998c](0xc998c.c) | `FUN_000c998c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x110 处的操作。 | 待确认 | — |
| [0xc9a48](0xc9a48.c) | `FUN_000c9a48` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd48 处的操作。 | 待确认 | — |
| [0xc9a8c](0xc9a8c.c) | `FUN_000c9a8c` | 功能未能确认；函数体调用了 FUN\_000c92da。 | 待确认 | — |
| [0xc9aac](0xc9aac.c) | `FUN_000c9aac` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc9adc](0xc9adc.c) | `FUN_000c9adc` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x218 处的操作。 | 待确认 | — |
| [0xc9b86](0xc9b86.c) | `FUN_000c9b86` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 待确认 | — |
| [0xc9ba2](0xc9ba2.c) | `FUN_000c9ba2` | 功能未能确认；函数体调用了 FUN\_00072e52、FUN\_0004f0ac。 | 待确认 | — |
| [0xc9be6](0xc9be6.c) | `FUN_000c9be6` | 功能未能确认；根据 uVar3 &amp; 0xff 分派处理分支。 | 待确认 | — |
| [0xc9cf4](0xc9cf4.c) | `FUN_000c9cf4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xc9d28](0xc9d28.c) | `FUN_000c9d28` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xc9d30](0xc9d30.c) | `FUN_000c9d30` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xca228](0xca228.c) | `FUN_000ca228` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x238 处的操作。 | 待确认 | — |
| [0xca250](0xca250.c) | `FUN_000ca250` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0xca2ea](0xca2ea.c) | `FUN_000ca2ea` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xca354](0xca354.c) | `FUN_000ca354` | 功能未能确认；检查条件 param\_2 &lt; 10。 | 待确认 | — |
| [0xca38c](0xca38c.c) | `FUN_000ca38c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xca3c0](0xca3c0.c) | `FUN_000ca3c0` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 待确认 | — |
| [0xca45c](0xca45c.c) | `FUN_000ca45c` | 功能未能确认；函数体调用了 FUN\_000eb9d8、FUN\_000eb760。 | 待确认 | — |
| [0xca53c](0xca53c.c) | `FUN_000ca53c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x370 处的操作。 | 待确认 | — |
| [0xca640](0xca640.c) | `FUN_000ca640` | 功能未能确认；函数体调用了 FUN\_000ca53c。 | 待确认 | — |
| [0xca65a](0xca65a.c) | `FUN_000ca65a` | 功能未能确认；函数体调用了 FUN\_000ca45c、FUN\_00020a34。 | 待确认 | — |
| [0xca794](0xca794.c) | `FUN_000ca794` | 功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。 | 待确认 | — |
| [0xca7f4](0xca7f4.c) | `FUN_000ca7f4` | 功能未能确认；检查条件 param\_1 &lt; 3000。 | 待确认 | — |
| [0xca80e](0xca80e.c) | `FUN_000ca80e` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xca830](0xca830.c) | `FUN_000ca830` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000c8eae。 | 待确认 | — |
| [0xca880](0xca880.c) | `FUN_000ca880` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000257a0。 | 待确认 | — |
| [0xca8cc](0xca8cc.c) | `FUN_000ca8cc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xca954](0xca954.c) | `FUN_000ca954` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xcab30](0xcab30.c) | `FUN_000cab30` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xcac20](0xcac20.c) | `FUN_000cac20` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0xcac80](0xcac80.c) | `FUN_000cac80` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd9c 处的操作。 | 待确认 | — |
| [0xcaca2](0xcaca2.c) | `FUN_000caca2` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xcaec0](0xcaec0.c) | `FUN_000caec0` | 功能未能确认；函数体调用了 FUN\_000caca2。 | 待确认 | — |
| [0xcaed2](0xcaed2.c) | `FUN_000caed2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xf8 处的操作。 | 待确认 | — |
| [0xcaf94](0xcaf94.c) | `FUN_000caf94` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xcb0f2](0xcb0f2.c) | `FUN_000cb0f2` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x238 处的操作。 | 待确认 | — |
| [0xcb1bc](0xcb1bc.c) | `FUN_000cb1bc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xcb1e8](0xcb1e8.c) | `FUN_000cb1e8` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000cb248。 | 待确认 | — |
| [0xcb248](0xcb248.c) | `FUN_000cb248` | 功能未能确认；检查条件 param\_1\[0x4a\] != 0。 | 待确认 | — |
| [0xcb680](0xcb680.c) | `FUN_000cb680` | 功能未能确认；函数体调用了 FUN\_00083764。 | 待确认 | — |
| [0xcb6b4](0xcb6b4.c) | `FUN_000cb6b4` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xcb6d2](0xcb6d2.c) | `FUN_000cb6d2` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0xcb740](0xcb740.c) | `FUN_000cb740` | 功能未能确认；检查条件 param\_1\[0x11\] != 0。 | 待确认 | — |
| [0xcb804](0xcb804.c) | `FUN_000cb804` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0xcb99c](0xcb99c.c) | `FUN_000cb99c` | 功能未能确认。 | 待确认 | — |
| [0xcb9be](0xcb9be.c) | `FUN_000cb9be` | 功能未能确认。 | 待确认 | — |
| [0xcb9dc](0xcb9dc.c) | `FUN_000cb9dc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xcc8 处的操作。 | 待确认 | — |
| [0xcba78](0xcba78.c) | `FUN_000cba78` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000ca794。 | 待确认 | — |
| [0xcbb80](0xcbb80.c) | `FUN_000cbb80` | 功能未能确认；可见计算字符串长度、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0xcbd4c](0xcbd4c.c) | `FUN_000cbd4c` | 功能未能确认。 | 待确认 | — |
| [0xcbd94](0xcbd94.c) | `FUN_000cbd94` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xcbe7c](0xcbe7c.c) | `FUN_000cbe7c` | 功能未能确认。 | 待确认 | — |
| [0xcbeae](0xcbeae.c) | `FUN_000cbeae` | 功能未能确认；可见将 0x20 写入 param\_1 偏移 0x124 处的操作。 | 待确认 | — |
| [0xcbf84](0xcbf84.c) | `FUN_000cbf84` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xcbfb4](0xcbfb4.c) | `FUN_000cbfb4` | 功能未能确认。 | 待确认 | — |
| [0xcbfcc](0xcbfcc.c) | `FUN_000cbfcc` | 功能未能确认；可见对 random 的调用。 | 待确认 | — |
| [0xcc0ac](0xcc0ac.c) | `FUN_000cc0ac` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xcca0c](0xcca0c.c) | `FUN_000cca0c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xccb84](0xccb84.c) | `FUN_000ccb84` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x2d8 处的操作。 | 待确认 | — |
| [0xccbc0](0xccbc0.c) | `FUN_000ccbc0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0xcceac](0xcceac.c) | `FUN_000cceac` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x110 处的操作。 | 待确认 | — |
| [0xcceec](0xcceec.c) | `FUN_000cceec` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xcd0a8](0xcd0a8.c) | `FUN_000cd0a8` | 功能未能确认；可见将 param\_2 写入 pbVar1 偏移 4 处的操作。 | 待确认 | — |
| [0xcd2d0](0xcd2d0.c) | `FUN_000cd2d0` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xcd460](0xcd460.c) | `FUN_000cd460` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 待确认 | — |
| [0xcdcc8](0xcdcc8.c) | `FUN_000cdcc8` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x238 处的操作。 | 待确认 | — |
| [0xcdd06](0xcdd06.c) | `FUN_000cdd06` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x224 处的操作。 | 待确认 | — |
| [0xcdd78](0xcdd78.c) | `FUN_000cdd78` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xce0 处的操作。 | 待确认 | — |
| [0xcdecc](0xcdecc.c) | `FUN_000cdecc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xcdf02](0xcdf02.c) | `FUN_000cdf02` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xcdf42](0xcdf42.c) | `FUN_000cdf42` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x268 处的操作。 | 待确认 | — |
| [0xcdf82](0xcdf82.c) | `FUN_000cdf82` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xf0 处的操作。 | 待确认 | — |
| [0xcdfd8](0xcdfd8.c) | `FUN_000cdfd8` | 功能未能确认；函数体调用了 FUN\_00020a34。 | 待确认 | — |
| [0xce024](0xce024.c) | `FUN_000ce024` | 功能未能确认；通过 piVar3\[0x68\] + 8 处的函数指针间接调用。 | 待确认 | — |
| [0xce0f8](0xce0f8.c) | `FUN_000ce0f8` | 功能未能确认；可见对 memset、free 的调用。 | 待确认 | — |
| [0xce14a](0xce14a.c) | `FUN_000ce14a` | 功能未能确认；检查条件 param\_2 &lt; 0xd。 | 待确认 | — |
| [0xce152](0xce152.c) | `FUN_000ce152` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xce1b8](0xce1b8.c) | `FUN_000ce1b8` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0xce238](0xce238.c) | `FUN_000ce238` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0xce28c](0xce28c.c) | `FUN_000ce28c` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0xcf0f8](0xcf0f8.c) | `FUN_000cf0f8` | 功能未能确认。 | 待确认 | — |
| [0xcf12c](0xcf12c.c) | `FUN_000cf12c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xcf1bc](0xcf1bc.c) | `FUN_000cf1bc` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xcf218](0xcf218.c) | `FUN_000cf218` | 功能未能确认；函数体调用了 FUN\_000d7bc0、FUN\_000d7efa。 | 待确认 | — |
| [0xcf2c0](0xcf2c0.c) | `FUN_000cf2c0` | 功能未能确认；函数体调用了 FUN\_000d7b72、FUN\_000d7efa。 | 待确认 | — |
| [0xcf2f8](0xcf2f8.c) | `FUN_000cf2f8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000cf306） .text Thumb，入口 ldr.w r3, \[r0, #0x1a8\]。核对间接跳转目标及返回寄存器 |
| [0xcf30e](0xcf30e.c) | `FUN_000cf30e` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000cf31a） .text Thumb，入口 ldr.w r3, \[r0, #0x1a8\]。核对间接跳转目标及返回寄存器 |
| [0xcf320](0xcf320.c) | `FUN_000cf320` | 功能未能确认。 | 待确认 | — |
| [0xcf346](0xcf346.c) | `FUN_000cf346` | 功能未能确认。 | 待确认 | — |
| [0xcf364](0xcf364.c) | `FUN_000cf364` | 功能未能确认。 | 待确认 | — |
| [0xcf394](0xcf394.c) | `FUN_000cf394` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0xcf40c](0xcf40c.c) | `FUN_000cf40c` | 功能未能确认；函数体调用了 FUN\_0001e760、FUN\_0001ea3c。 | 待确认 | — |
| [0xcf432](0xcf432.c) | `FUN_000cf432` | 功能未能确认；函数体调用了 FUN\_00043f84、FUN\_0001eb52。 | 待确认 | — |
| [0xcf47a](0xcf47a.c) | `FUN_000cf47a` | 功能未能确认；函数体调用了 FUN\_000cf40c、FUN\_000d6720。 | 待确认 | — |
| [0xcf4a0](0xcf4a0.c) | `FUN_000cf4a0` | 功能未能确认；可见返回表达式 param\_1 == 0x800000。 | 待确认 | — |
| [0xcf4c0](0xcf4c0.c) | `FUN_000cf4c0` | 功能未能确认。 | 待确认 | — |
| [0xcf4ec](0xcf4ec.c) | `FUN_000cf4ec` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x26c 处的操作。 | 待确认 | — |
| [0xcf528](0xcf528.c) | `FUN_000cf528` | 功能未能确认；函数体调用了 FUN\_000c9818、FUN\_000ccbc0。 | 待确认 | — |
| [0xcf55a](0xcf55a.c) | `FUN_000cf55a` | 功能未能确认；函数体调用了 FUN\_00020888、FUN\_000204c8。 | 待确认 | — |
| [0xcf5a0](0xcf5a0.c) | `FUN_000cf5a0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd0 处的操作。 | 待确认 | — |
| [0xcf5e4](0xcf5e4.c) | `FUN_000cf5e4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xcfb40](0xcfb40.c) | `FUN_000cfb40` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xcfb76](0xcfb76.c) | `FUN_000cfb76` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd0500](0xd0500.c) | `FUN_000d0500` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x374 处的操作。 | 待确认 | — |
| [0xd063c](0xd063c.c) | `FUN_000d063c` | 直接返回常量 0。 | 已注释 | — |
| [0xd0640](0xd0640.c) | `FUN_000d0640` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd1100](0xd1100.c) | `FUN_000d1100` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0xd126c](0xd126c.c) | `FUN_000d126c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14c 处的操作。 | 待确认 | — |
| [0xd1380](0xd1380.c) | `FUN_000d1380` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd1538](0xd1538.c) | `FUN_000d1538` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xe8 处的操作。 | 待确认 | — |
| [0xd1874](0xd1874.c) | `FUN_000d1874` | 功能未能确认；可见对 memcmp、VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0xd1bfc](0xd1bfc.c) | `FUN_000d1bfc` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xd1ea4](0xd1ea4.c) | `FUN_000d1ea4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xd216c](0xd216c.c) | `FUN_000d216c` | 功能未能确认；函数体调用了 FUN\_00024f92、FUN\_000cf320。 | 待确认 | — |
| [0xd220c](0xd220c.c) | `FUN_000d220c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd220e](0xd220e.c) | `FUN_000d220e` | 功能未能确认；检查条件 \*param\_2 &lt; 5。 | 待确认 | — |
| [0xd2318](0xd2318.c) | `FUN_000d2318` | 功能未能确认；可见比较两个字符串、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd3cf0](0xd3cf0.c) | `FUN_000d3cf0` | 功能未能确认；函数体调用了 FUN\_000cb6b4、FUN\_00020a34。 | 待确认 | — |
| [0xd3d3c](0xd3d3c.c) | `FUN_000d3d3c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd3dac](0xd3dac.c) | `FUN_000d3dac` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x21c 处的操作。 | 待确认 | — |
| [0xd3dec](0xd3dec.c) | `FUN_000d3dec` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xd3e74](0xd3e74.c) | `FUN_000d3e74` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd3ec2](0xd3ec2.c) | `FUN_000d3ec2` | 功能未能确认；函数体调用了 FUN\_000d3e74、FUN\_00024f92。 | 待确认 | — |
| [0xd3fa0](0xd3fa0.c) | `FUN_000d3fa0` | 功能未能确认；函数体调用了 FUN\_000d3e74、FUN\_00024f92。 | 待确认 | — |
| [0xd4004](0xd4004.c) | `FUN_000d4004` | 功能未能确认；检查 uVar1 与掩码 0x80000 按位与的结果是否为零。 | 待确认 | — |
| [0xd4058](0xd4058.c) | `FUN_000d4058` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000d4072） .text Thumb，入口 push {r4, r5}。核对间接跳转目标及返回寄存器 |
| [0xd40fe](0xd40fe.c) | `FUN_000d40fe` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x244 处的操作。 | 待确认 | — |
| [0xd413a](0xd413a.c) | `FUN_000d413a` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0xd41b8](0xd41b8.c) | `FUN_000d41b8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xd424c](0xd424c.c) | `FUN_000d424c` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x3b4 处的操作。 | 待确认 | — |
| [0xd4390](0xd4390.c) | `FUN_000d4390` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x218 处的操作。 | 待确认 | — |
| [0xd45d0](0xd45d0.c) | `FUN_000d45d0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd46a0](0xd46a0.c) | `FUN_000d46a0` | 功能未能确认；函数体调用了 FUN\_000caca2、FUN\_000d5814。 | 待确认 | — |
| [0xd46b6](0xd46b6.c) | `FUN_000d46b6` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0xd4894](0xd4894.c) | `FUN_000d4894` | 功能未能确认；函数体调用了 FUN\_0001db6e、FUN\_000262c0。 | 待确认 | — |
| [0xd48c4](0xd48c4.c) | `FUN_000d48c4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xd4918](0xd4918.c) | `FUN_000d4918` | 功能未能确认；函数体调用了 FUN\_000d45d0、FUN\_000d6720。 | 待确认 | — |
| [0xd493a](0xd493a.c) | `FUN_000d493a` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xd49d8](0xd49d8.c) | `FUN_000d49d8` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xd4a7a](0xd4a7a.c) | `FUN_000d4a7a` | 功能未能确认；函数体调用了 FUN\_0001ea3c。 | 待确认 | — |
| [0xd4af4](0xd4af4.c) | `FUN_000d4af4` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0xd4b88](0xd4b88.c) | `FUN_000d4b88` | 功能未能确认；函数体调用了 FUN\_000eb6c6、FUN\_000437b4。 | 待确认 | — |
| [0xd4bf8](0xd4bf8.c) | `FUN_000d4bf8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xd4d9c](0xd4d9c.c) | `FUN_000d4d9c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xd4e44](0xd4e44.c) | `FUN_000d4e44` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0xd4ef0](0xd4ef0.c) | `FUN_000d4ef0` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xd4fd8](0xd4fd8.c) | `FUN_000d4fd8` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xd50a8](0xd50a8.c) | `FUN_000d50a8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1b4 处的操作。 | 待确认 | — |
| [0xd51f8](0xd51f8.c) | `FUN_000d51f8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xd52c4](0xd52c4.c) | `FUN_000d52c4` | 功能未能确认。 | 待确认 | — |
| [0xd52ca](0xd52ca.c) | `FUN_000d52ca` | 功能未能确认。 | 待确认 | — |
| [0xd52e8](0xd52e8.c) | `FUN_000d52e8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xd5312](0xd5312.c) | `FUN_000d5312` | 功能未能确认；可见返回表达式 iVar4 + iVar5。 | 待确认 | — |
| [0xd535e](0xd535e.c) | `FUN_000d535e` | 功能未能确认；可见返回表达式 iVar1 + iVar4。 | 待确认 | — |
| [0xd5398](0xd5398.c) | `FUN_000d5398` | 功能未能确认。 | 待确认 | — |
| [0xd53dc](0xd53dc.c) | `FUN_000d53dc` | 功能未能确认；函数体调用了 FUN\_00020a34。 | 待确认 | — |
| [0xd540c](0xd540c.c) | `FUN_000d540c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0xd545e](0xd545e.c) | `FUN_000d545e` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xd5476](0xd5476.c) | `FUN_000d5476` | 功能未能确认；函数体调用了 FUN\_000d545e。 | 待确认 | — |
| [0xd5482](0xd5482.c) | `FUN_000d5482` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0xd5624](0xd5624.c) | `FUN_000d5624` | 功能未能确认；可见返回表达式 iVar2 + 1。 | 待确认 | — |
| [0xd5684](0xd5684.c) | `FUN_000d5684` | 功能未能确认；函数体调用了 FUN\_000d52e8、FUN\_000c9be6。 | 待确认 | — |
| [0xd570a](0xd570a.c) | `FUN_000d570a` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0xd577e](0xd577e.c) | `FUN_000d577e` | 功能未能确认；函数体调用了 FUN\_000d570a。 | 待确认 | — |
| [0xd57ce](0xd57ce.c) | `FUN_000d57ce` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x264 处的操作。 | 待确认 | — |
| [0xd5814](0xd5814.c) | `FUN_000d5814` | 功能未能确认；函数体调用了 FUN\_00025888、FUN\_00020a34。 | 待确认 | — |
| [0xd5884](0xd5884.c) | `FUN_000d5884` | 功能未能确认；函数体调用了 FUN\_000256e6。 | 待确认 | — |
| [0xd58ac](0xd58ac.c) | `FUN_000d58ac` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000257a0。 | 待确认 | — |
| [0xd58d0](0xd58d0.c) | `FUN_000d58d0` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000257a0。 | 待确认 | — |
| [0xd58fc](0xd58fc.c) | `FUN_000d58fc` | 功能未能确认；函数体调用了 FUN\_00020a34、FUN\_000257a0。 | 待确认 | — |
| [0xd5958](0xd5958.c) | `FUN_000d5958` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c8 处的操作。 | 待确认 | — |

<a id="range-4000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xd596a](0xd596a.c) | `FUN_000d596a` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1cc 处的操作。 | 待确认 | — |
| [0xd59a6](0xd59a6.c) | `FUN_000d59a6` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xd5e3c](0xd5e3c.c) | `FUN_000d5e3c` | 功能未能确认；函数体调用了 FUN\_000c45b4。 | 待确认 | — |
| [0xd5e4a](0xd5e4a.c) | `FUN_000d5e4a` | 功能未能确认；函数体调用了 FUN\_000d52c4。 | 待确认 | — |
| [0xd5e86](0xd5e86.c) | `FUN_000d5e86` | 功能未能确认；可见返回表达式 uVar7 - uVar9。 | 待确认 | — |
| [0xd5fb4](0xd5fb4.c) | `FUN_000d5fb4` | 功能未能确认；函数体调用了 FUN\_000d52c4。 | 待确认 | — |
| [0xd5ff4](0xd5ff4.c) | `FUN_000d5ff4` | 功能未能确认；函数体调用了 FUN\_00020e90、FUN\_000d52c4。 | 待确认 | — |
| [0xd6056](0xd6056.c) | `FUN_000d6056` | 功能未能确认；可见返回表达式 iVar2 - iVar1。 | 待确认 | — |
| [0xd60c8](0xd60c8.c) | `FUN_000d60c8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xd60fe](0xd60fe.c) | `FUN_000d60fe` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xd6160](0xd6160.c) | `FUN_000d6160` | 功能未能确认；函数体调用了 FUN\_000c47a8。 | 待确认 | — |
| [0xd61a2](0xd61a2.c) | `FUN_000d61a2` | 功能未能确认；检查 bVar6 与掩码 0x18 按位与的结果是否为零。 | 待确认 | — |
| [0xd6490](0xd6490.c) | `FUN_000d6490` | 功能未能确认；函数体调用了 FUN\_000d5e3c、FUN\_000d61a2。 | 待确认 | — |
| [0xd651e](0xd651e.c) | `FUN_000d651e` | 功能未能确认；可见对 qsort 的调用。 | 待确认 | — |
| [0xd6720](0xd6720.c) | `FUN_000d6720` | 功能未能确认；函数体调用了 FUN\_000d651e、FUN\_000c863e。 | 待确认 | — |
| [0xd67c4](0xd67c4.c) | `FUN_000d67c4` | 将调用转交给 FUN\_00025858。 | 已注释 | — |
| [0xd67d4](0xd67d4.c) | `FUN_000d67d4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0xd682c](0xd682c.c) | `FUN_000d682c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0xd69f0](0xd69f0.c) | `FUN_000d69f0` | 功能未能确认；函数体调用了 FUN\_000252ba、FUN\_00025314。 | 待确认 | — |
| [0xd6b9e](0xd6b9e.c) | `FUN_000d6b9e` | 功能未能确认；函数体调用了 FUN\_000d69f0、FUN\_000cab30。 | 待确认 | — |
| [0xd78d0](0xd78d0.c) | `FUN_000d78d0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xd7b38](0xd7b38.c) | `FUN_000d7b38` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd58 处的操作。 | 待确认 | — |
| [0xd7b72](0xd7b72.c) | `FUN_000d7b72` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd8c 处的操作。 | 待确认 | — |
| [0xd7bc0](0xd7bc0.c) | `FUN_000d7bc0` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0xd7ca0](0xd7ca0.c) | `FUN_000d7ca0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000d7d12） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0xd7d24](0xd7d24.c) | `FUN_000d7d24` | 功能未能确认；可见对 realloc、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0xd7ee0](0xd7ee0.c) | `FUN_000d7ee0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x268 处的操作。 | 待确认 | — |
| [0xd7efa](0xd7efa.c) | `FUN_000d7efa` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 待确认 | — |
| [0xd7f0c](0xd7f0c.c) | `FUN_000d7f0c` | 功能未能确认；可见对 printf、puts 的调用。 | 待确认 | — |
| [0xd7f70](0xd7f70.c) | `FUN_000d7f70` | 功能未能确认；可见对 memcpy、send 的调用。 | 待确认 | — |
| [0xd8404](0xd8404.c) | `FUN_000d8404` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0xd843e](0xd843e.c) | `FUN_000d843e` | 功能未能确认；可见对 nl\_send\_auto\_complete、nl\_geterror 的调用。 | 待确认 | — |
| [0xd848c](0xd848c.c) | `FUN_000d848c` | 功能未能确认；可见对 nlmsg\_alloc、genlmsg\_put 的调用。 | 待确认 | — |
| [0xd879c](0xd879c.c) | `FUN_000d879c` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xd8aa4](0xd8aa4.c) | `FUN_000d8aa4` | 功能未能确认；可见对 nlmsg\_alloc、genlmsg\_put 的调用。 | 待确认 | — |
| [0xd8b08](0xd8b08.c) | `FUN_000d8b08` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0xd8ca8](0xd8ca8.c) | `FUN_000d8ca8` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0xd92a0](0xd92a0.c) | `FUN_000d92a0` | 功能未能确认；可见对 nl\_geterror、nlmsg\_free 的调用。 | 待确认 | — |
| [0xd9df8](0xd9df8.c) | `FUN_000d9df8` | 功能未能确认。 | 待确认 | — |
| [0xd9e16](0xd9e16.c) | `FUN_000d9e16` | 功能未能确认。 | 待确认 | — |
| [0xd9e40](0xd9e40.c) | `FUN_000d9e40` | 功能未能确认；检查条件 param\_1 == 0x40。 | 待确认 | — |
| [0xd9ea8](0xd9ea8.c) | `FUN_000d9ea8` | 功能未能确认；检查 param\_1 与掩码 0x40 按位与的结果是否为零。 | 待确认 | — |
| [0xd9ee4](0xd9ee4.c) | `FUN_000d9ee4` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0xd9f20](0xd9f20.c) | `FUN_000d9f20` | 功能未能确认。 | 待确认 | — |
| [0xda3e8](0xda3e8.c) | `FUN_000da3e8` | 功能未能确认；可见对 nla\_put 的调用。 | 待确认 | — |
| [0xda508](0xda508.c) | `FUN_000da508` | 功能未能确认；可见对 nla\_put\_flag、nla\_put 的调用。 | 待确认 | — |
| [0xda618](0xda618.c) | `FUN_000da618` | 功能未能确认；可见对 nla\_put\_u8 的调用。 | 待确认 | — |
| [0xda660](0xda660.c) | `FUN_000da660` | 功能未能确认；可见对 nla\_put\_flag、nla\_nest\_start 的调用。 | 待确认 | — |
| [0xda7ac](0xda7ac.c) | `FUN_000da7ac` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xda7e4](0xda7e4.c) | `FUN_000da7e4` | 功能未能确认；函数体调用了 FUN\_000eb010、FUN\_000eb1cc。 | 待确认 | — |
| [0xda8b4](0xda8b4.c) | `FUN_000da8b4` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_u8 的调用。 | 待确认 | — |
| [0xdab06](0xdab06.c) | `FUN_000dab06` | 功能未能确认；可见对 nl\_socket\_free 的调用。 | 待确认 | — |
| [0xdab18](0xdab18.c) | `FUN_000dab18` | 功能未能确认；可见对 nl\_socket\_set\_buffer\_size、nl\_geterror 的调用。 | 待确认 | — |
| [0xdab6c](0xdab6c.c) | `FUN_000dab6c` | 将调用转交给 FUN\_000dab18。 | 已注释 | — |
| [0xdab7c](0xdab7c.c) | `FUN_000dab7c` | 功能未能确认；可见对 nl\_socket\_get\_fd 的调用。 | 待确认 | — |
| [0xdaba0](0xdaba0.c) | `FUN_000daba0` | 功能未能确认；可见对 nl\_cb\_put 的调用。 | 待确认 | — |
| [0xdac02](0xdac02.c) | `FUN_000dac02` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000dab7c。 | 待确认 | — |
| [0xdac2c](0xdac2c.c) | `FUN_000dac2c` | 功能未能确认；可见对 nl\_cb\_put 的调用。 | 待确认 | — |
| [0xdac4c](0xdac4c.c) | `FUN_000dac4c` | 功能未能确认；可见对 snprintf、open 的调用。 | 待确认 | — |
| [0xdad00](0xdad00.c) | `FUN_000dad00` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xdb0fc](0xdb0fc.c) | `FUN_000db0fc` | 功能未能确认；可见对 rtnl\_neigh\_alloc、nl\_addr\_build 的调用。 | 待确认 | — |
| [0xdb220](0xdb220.c) | `FUN_000db220` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xdb358](0xdb358.c) | `FUN_000db358` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xdb408](0xdb408.c) | `FUN_000db408` | 功能未能确认；可见对 nl\_cb\_put、close 的调用。 | 待确认 | — |
| [0xdb468](0xdb468.c) | `FUN_000db468` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xdb486](0xdb486.c) | `FUN_000db486` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xdb4ea](0xdb4ea.c) | `FUN_000db4ea` | 功能未能确认；可见对 nl\_cb\_clone、nl\_socket\_get\_fd 的调用。 | 待确认 | — |
| [0xdb648](0xdb648.c) | `FUN_000db648` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000d2318。 | 待确认 | — |
| [0xdb670](0xdb670.c) | `FUN_000db670` | 功能未能确认；可见对 nl\_socket\_alloc\_cb、genl\_connect 的调用。 | 待确认 | — |
| [0xdb6b0](0xdb6b0.c) | `FUN_000db6b0` | 功能未能确认；函数体调用了 FUN\_000db670、FUN\_000204c8。 | 待确认 | — |
| [0xdb6e4](0xdb6e4.c) | `FUN_000db6e4` | 功能未能确认；可见对 nl\_cb\_alloc、nl\_cb\_set 的调用。 | 待确认 | — |
| [0xdb7b8](0xdb7b8.c) | `FUN_000db7b8` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 待确认 | — |
| [0xdb858](0xdb858.c) | `FUN_000db858` | 功能未能确认；可见对 nla\_put\_flag、nla\_put 的调用。 | 待确认 | — |
| [0xdbde8](0xdbde8.c) | `FUN_000dbde8` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xdc154](0xdc154.c) | `FUN_000dc154` | 功能未能确认；可见对 nlmsg\_alloc、genlmsg\_put 的调用。 | 待确认 | — |
| [0xdc3d4](0xdc3d4.c) | `FUN_000dc3d4` | 功能未能确认；可见对 nl\_socket\_add\_membership、nl\_geterror 的调用。 | 待确认 | — |
| [0xdc43c](0xdc43c.c) | `FUN_000dc43c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xdc450](0xdc450.c) | `FUN_000dc450` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xdc50c](0xdc50c.c) | `FUN_000dc50c` | 功能未能确认；可见对 if\_nametoindex、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xdc63c](0xdc63c.c) | `FUN_000dc63c` | 功能未能确认。 | 待确认 | — |
| [0xdc644](0xdc644.c) | `FUN_000dc644` | 功能未能确认；检查条件 param\_1 == 3。 | 待确认 | — |
| [0xdc656](0xdc656.c) | `FUN_000dc656` | 功能未能确认；可见对 strcpy、memcpy 的调用。 | 待确认 | — |
| [0xdc77c](0xdc77c.c) | `FUN_000dc77c` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0xdc78e](0xdc78e.c) | `FUN_000dc78e` | 功能未能确认。 | 待确认 | — |
| [0xdc7a0](0xdc7a0.c) | `FUN_000dc7a0` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xdc868](0xdc868.c) | `FUN_000dc868` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1fc 处的操作。 | 待确认 | — |
| [0xdc892](0xdc892.c) | `FUN_000dc892` | 将调用转交给 FUN\_000db4ea。 | 已注释 | — |
| [0xdc8b0](0xdc8b0.c) | `FUN_000dc8b0` | 功能未能确认。 | 待确认 | — |
| [0xdc8d2](0xdc8d2.c) | `FUN_000dc8d2` | 功能未能确认；可见对 nla\_put\_flag、nla\_put\_u16 的调用。 | 待确认 | — |
| [0xdc970](0xdc970.c) | `FUN_000dc970` | 将调用转交给 genlmsg\_put。 | 已注释 | — |
| [0xdc992](0xdc992.c) | `FUN_000dc992` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 待确认 | — |
| [0xdc9c2](0xdc9c2.c) | `FUN_000dc9c2` | 功能未能确认；可见对 nlmsg\_alloc 的调用。 | 待确认 | — |
| [0xdc9e2](0xdc9e2.c) | `FUN_000dc9e2` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0xdcaa4](0xdcaa4.c) | `FUN_000dcaa4` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000dc9e2。 | 待确认 | — |
| [0xdcc5c](0xdcc5c.c) | `FUN_000dcc5c` | 功能未能确认；可见对 snprintf、nlmsg\_alloc 的调用。 | 待确认 | — |
| [0xdd230](0xdd230.c) | `FUN_000dd230` | 功能未能确认；可见对 nlmsg\_alloc、nla\_put\_u64 的调用。 | 待确认 | — |
| [0xdd280](0xdd280.c) | `FUN_000dd280` | 功能未能确认；函数体调用了 FUN\_000dd230、FUN\_000dc892。 | 待确认 | — |
| [0xdd2c0](0xdd2c0.c) | `FUN_000dd2c0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0xdd394](0xdd394.c) | `FUN_000dd394` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xdd4ac](0xdd4ac.c) | `FUN_000dd4ac` | 功能未能确认；可见对 nla\_put\_flag、nla\_put\_u16 的调用。 | 待确认 | — |
| [0xdd594](0xdd594.c) | `FUN_000dd594` | 将调用转交给 FUN\_000dd4ac。 | 已注释 | — |
| [0xdd5ac](0xdd5ac.c) | `FUN_000dd5ac` | 功能未能确认；函数体调用了 FUN\_000dd594。 | 待确认 | — |
| [0xdd68c](0xdd68c.c) | `FUN_000dd68c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xdd74c](0xdd74c.c) | `FUN_000dd74c` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000dd68c。 | 待确认 | — |
| [0xdd7ca](0xdd7ca.c) | `FUN_000dd7ca` | 功能未能确认；函数体调用了 FUN\_000db6b0、FUN\_000204c8。 | 待确认 | — |
| [0xddab8](0xddab8.c) | `FUN_000ddab8` | 功能未能确认；可见查找子串的操作。 | 待确认 | — |
| [0xddcb4](0xddcb4.c) | `FUN_000ddcb4` | 功能未能确认；可见对 nla\_put\_u8、nlmsg\_free 的调用。 | 待确认 | — |
| [0xdde7c](0xdde7c.c) | `FUN_000dde7c` | 功能未能确认；可见对 nla\_put、nla\_put\_u8 的调用。 | 待确认 | — |
| [0xddfcc](0xddfcc.c) | `FUN_000ddfcc` | 功能未能确认；可见对 nla\_put\_u8、nla\_put 的调用。 | 待确认 | — |
| [0xde08c](0xde08c.c) | `FUN_000de08c` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_flag 的调用。 | 待确认 | — |
| [0xde250](0xde250.c) | `FUN_000de250` | 功能未能确认；可见对 nla\_put\_u32、nla\_put 的调用。 | 待确认 | — |
| [0xde484](0xde484.c) | `FUN_000de484` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 待确认 | — |
| [0xde52c](0xde52c.c) | `FUN_000de52c` | 功能未能确认；可见对 nla\_put\_u64、nlmsg\_free 的调用。 | 待确认 | — |
| [0xde5a0](0xde5a0.c) | `FUN_000de5a0` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x300 处的操作。 | 待确认 | — |
| [0xde5dc](0xde5dc.c) | `FUN_000de5dc` | 将调用转交给 FUN\_000dc9c2。 | 已注释 | — |
| [0xde5e6](0xde5e6.c) | `FUN_000de5e6` | 功能未能确认；可见对 if\_nametoindex、nla\_put 的调用。 | 待确认 | — |
| [0xdebe4](0xdebe4.c) | `FUN_000debe4` | 功能未能确认；可见对 nlmsg\_free、strerror 的调用。 | 待确认 | — |
| [0xdec7c](0xdec7c.c) | `FUN_000dec7c` | 功能未能确认；可见对 nla\_put、nla\_put\_u32 的调用。 | 待确认 | — |
| [0xded60](0xded60.c) | `FUN_000ded60` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xdee10](0xdee10.c) | `FUN_000dee10` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000daba0。 | 待确认 | — |
| [0xdef40](0xdef40.c) | `FUN_000def40` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000de5dc。 | 待确认 | — |
| [0xdf0d8](0xdf0d8.c) | `FUN_000df0d8` | 功能未能确认；可见对 nla\_put、nla\_put\_u8 的调用。 | 待确认 | — |
| [0xdf340](0xdf340.c) | `FUN_000df340` | 功能未能确认；可见对 nla\_put\_u32、strerror 的调用。 | 待确认 | — |
| [0xdf4b4](0xdf4b4.c) | `FUN_000df4b4` | 将调用转交给 FUN\_000dc9c2。 | 已注释 | — |
| [0xdf4c0](0xdf4c0.c) | `FUN_000df4c0` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xdf65c](0xdf65c.c) | `FUN_000df65c` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 待确认 | — |
| [0xdf70c](0xdf70c.c) | `FUN_000df70c` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_flag 的调用。 | 待确认 | — |
| [0xdf918](0xdf918.c) | `FUN_000df918` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0xdfa90](0xdfa90.c) | `FUN_000dfa90` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_u32 的调用。 | 待确认 | — |
| [0xdfb10](0xdfb10.c) | `FUN_000dfb10` | 功能未能确认；可见对 if\_nametoindex、nla\_put 的调用。 | 待确认 | — |
| [0xdfc32](0xdfc32.c) | `FUN_000dfc32` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0xdfd1c](0xdfd1c.c) | `FUN_000dfd1c` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_u8 的调用。 | 待确认 | — |
| [0xdfe18](0xdfe18.c) | `FUN_000dfe18` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 待确认 | — |
| [0xdfeb4](0xdfeb4.c) | `FUN_000dfeb4` | 功能未能确认；可见对 nla\_put、nla\_nest\_start 的调用。 | 待确认 | — |
| [0xdffbc](0xdffbc.c) | `FUN_000dffbc` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0xe0004](0xe0004.c) | `FUN_000e0004` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xe04ec](0xe04ec.c) | `FUN_000e04ec` | 功能未能确认；可见对 nla\_put、nla\_put\_u8 的调用。 | 待确认 | — |
| [0xe0678](0xe0678.c) | `FUN_000e0678` | 功能未能确认；可见对 nla\_put\_u16、nla\_put 的调用。 | 待确认 | — |
| [0xe076c](0xe076c.c) | `FUN_000e076c` | 功能未能确认；可见对 memcpy、sendto 的调用。 | 待确认 | — |
| [0xe099c](0xe099c.c) | `FUN_000e099c` | 功能未能确认；可见对 nla\_put、nla\_put\_u32 的调用。 | 待确认 | — |
| [0xe0a64](0xe0a64.c) | `FUN_000e0a64` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xe0ae4](0xe0ae4.c) | `FUN_000e0ae4` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xe0b64](0xe0b64.c) | `FUN_000e0b64` | 功能未能确认；函数体调用了 FUN\_000dd230、FUN\_000dc892。 | 待确认 | — |
| [0xe1924](0xe1924.c) | `FUN_000e1924` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 待确认 | — |
| [0xe19d0](0xe19d0.c) | `FUN_000e19d0` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xe1a8c](0xe1a8c.c) | `FUN_000e1a8c` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0xe1cf4](0xe1cf4.c) | `FUN_000e1cf4` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0xe1e10](0xe1e10.c) | `FUN_000e1e10` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xe1f74](0xe1f74.c) | `FUN_000e1f74` | 功能未能确认；检查 bVar1 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0xe1ffc](0xe1ffc.c) | `FUN_000e1ffc` | 功能未能确认；检查 bVar1 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0xe20d4](0xe20d4.c) | `FUN_000e20d4` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 待确认 | — |
| [0xe2124](0xe2124.c) | `FUN_000e2124` | 功能未能确认；函数体调用了 FUN\_000de5dc、FUN\_000dc892。 | 待确认 | — |
| [0xe21c0](0xe21c0.c) | `FUN_000e21c0` | 功能未能确认；可见对 nla\_put\_u16、nla\_put 的调用。 | 待确认 | — |
| [0xe2280](0xe2280.c) | `FUN_000e2280` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000dc868。 | 待确认 | — |
| [0xe22cc](0xe22cc.c) | `FUN_000e22cc` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000da7ac。 | 待确认 | — |
| [0xe2340](0xe2340.c) | `FUN_000e2340` | 功能未能确认；可见对 if\_nametoindex、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xe24f4](0xe24f4.c) | `FUN_000e24f4` | 功能未能确认。 | 待确认 | — |
| [0xe2510](0xe2510.c) | `FUN_000e2510` | 功能未能确认；可见对 nla\_put\_string、nla\_put\_u32 的调用。 | 待确认 | — |
| [0xe2664](0xe2664.c) | `FUN_000e2664` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 待确认 | — |
| [0xe26e8](0xe26e8.c) | `FUN_000e26e8` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0xe29b8](0xe29b8.c) | `FUN_000e29b8` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 待确认 | — |
| [0xe2aa8](0xe2aa8.c) | `FUN_000e2aa8` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xe2c1c](0xe2c1c.c) | `FUN_000e2c1c` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 待确认 | — |
| [0xe2f38](0xe2f38.c) | `FUN_000e2f38` | 将调用转交给 FUN\_000e26e8。 | 已注释 | — |
| [0xe2f3e](0xe2f3e.c) | `FUN_000e2f3e` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xe2fa0](0xe2fa0.c) | `FUN_000e2fa0` | 功能未能确认；函数体调用了 FUN\_000dc868、FUN\_000e2f3e。 | 待确认 | — |
| [0xe3046](0xe3046.c) | `FUN_000e3046` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_flag 的调用。 | 待确认 | — |
| [0xe3500](0xe3500.c) | `FUN_000e3500` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xe35b2](0xe35b2.c) | `FUN_000e35b2` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0xe3652](0xe3652.c) | `FUN_000e3652` | 功能未能确认；函数体调用了 FUN\_000dc644、FUN\_000dee10。 | 待确认 | — |
| [0xe3696](0xe3696.c) | `FUN_000e3696` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xe3930](0xe3930.c) | `FUN_000e3930` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 待确认 | — |
| [0xe3bf4](0xe3bf4.c) | `FUN_000e3bf4` | 功能未能确认；可见对 socket、setsockopt 的调用。 | 待确认 | — |
| [0xe3fa2](0xe3fa2.c) | `FUN_000e3fa2` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xe405c](0xe405c.c) | `FUN_000e405c` | 功能未能确认；可见对 if\_indextoname、strcmp 的调用。 | 待确认 | — |
| [0xe4254](0xe4254.c) | `FUN_000e4254` | 功能未能确认；可见对 memcpy、nla\_get\_u32 的调用。 | 待确认 | — |
| [0xe4634](0xe4634.c) | `FUN_000e4634` | 功能未能确认；可见对 nla\_put、memcpy 的调用。 | 待确认 | — |
| [0xe4a1c](0xe4a1c.c) | `FUN_000e4a1c` | 功能未能确认；可见将 0 写入 DAT\_001727dc 的操作。 | 待确认 | — |
| [0xe4a40](0xe4a40.c) | `FUN_000e4a40` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0xe4ad4](0xe4ad4.c) | `FUN_000e4ad4` | 功能未能确认；可见对 builtin\_strncpy、memcpy 的调用。 | 待确认 | — |
| [0xe4c7e](0xe4c7e.c) | `FUN_000e4c7e` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xe523c](0xe523c.c) | `FUN_000e523c` | 功能未能确认；可见对 nlmsg\_alloc、nlmsg\_free 的调用。 | 待确认 | — |
| [0xe5288](0xe5288.c) | `FUN_000e5288` | 功能未能确认。 | 待确认 | — |
| [0xe52a4](0xe52a4.c) | `FUN_000e52a4` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 待确认 | — |
| [0xe53a0](0xe53a0.c) | `FUN_000e53a0` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xe60ea](0xe60ea.c) | `FUN_000e60ea` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xe67a8](0xe67a8.c) | `FUN_000e67a8` | 功能未能确认；可见对 nla\_put\_flag、nlmsg\_free 的调用。 | 待确认 | — |
| [0xe6b04](0xe6b04.c) | `FUN_000e6b04` | 功能未能确认；可见对 nla\_put\_flag、nlmsg\_free 的调用。 | 待确认 | — |
| [0xe6ea0](0xe6ea0.c) | `FUN_000e6ea0` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0xe6f28](0xe6f28.c) | `FUN_000e6f28` | 功能未能确认；可见对 nla\_get\_u32、nla\_get\_u64 的调用。 | 待确认 | — |
| [0xe6fe4](0xe6fe4.c) | `FUN_000e6fe4` | 功能未能确认；可见对 nla\_data 的调用。 | 待确认 | — |
| [0xe7018](0xe7018.c) | `FUN_000e7018` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0xe718c](0xe718c.c) | `FUN_000e718c` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0xe7404](0xe7404.c) | `FUN_000e7404` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xe742c](0xe742c.c) | `FUN_000e742c` | 功能未能确认；可见对 nla\_get\_u64 的调用。 | 待确认 | — |
| [0xe7480](0xe7480.c) | `FUN_000e7480` | 功能未能确认；可见对 nla\_data 的调用。 | 待确认 | — |
| [0xe7504](0xe7504.c) | `FUN_000e7504` | 功能未能确认；可见对 nla\_get\_u32 的调用。 | 待确认 | — |
| [0xe769c](0xe769c.c) | `FUN_000e769c` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0xe7758](0xe7758.c) | `FUN_000e7758` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xe7938](0xe7938.c) | `FUN_000e7938` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 待确认 | — |
| [0xe8268](0xe8268.c) | `FUN_000e8268` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xe9530](0xe9530.c) | `FUN_000e9530` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0xe9572](0xe9572.c) | `FUN_000e9572` | 功能未能确认；可见对 recv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xe9724](0xe9724.c) | `FUN_000e9724` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0xe9788](0xe9788.c) | `FUN_000e9788` | 功能未能确认；可见对 strncmp、snprintf 的调用。 | 待确认 | — |
| [0xe99b8](0xe99b8.c) | `FUN_000e99b8` | 功能未能确认；可见对 sendmsg、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xe9a70](0xe9a70.c) | `FUN_000e9a70` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xe9b18](0xe9b18.c) | `FUN_000e9b18` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0xe9de4](0xe9de4.c) | `FUN_000e9de4` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0xe9fac](0xe9fac.c) | `FUN_000e9fac` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 待确认 | — |
| [0xea1e4](0xea1e4.c) | `FUN_000ea1e4` | 功能未能确认；检查 \*\_\_ptr 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0xea254](0xea254.c) | `FUN_000ea254` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000e21c0。 | 待确认 | — |
| [0xea2e4](0xea2e4.c) | `FUN_000ea2e4` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0xea478](0xea478.c) | `FUN_000ea478` | 功能未能确认；可见对 nla\_put\_u32、nla\_nest\_start 的调用。 | 待确认 | — |
| [0xea890](0xea890.c) | `FUN_000ea890` | 功能未能确认；函数体调用了 FUN\_000204c8、FUN\_000dd230。 | 待确认 | — |
| [0xea8d4](0xea8d4.c) | `FUN_000ea8d4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000ea8f8） .text Thumb，入口 push {r4, r5}。核对间接跳转目标及返回寄存器 |
| [0xea8fe](0xea8fe.c) | `FUN_000ea8fe` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xea9b8](0xea9b8.c) | `FUN_000ea9b8` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0xea9e0](0xea9e0.c) | `FUN_000ea9e0` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeaa70](0xeaa70.c) | `FUN_000eaa70` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeab6c](0xeab6c.c) | `FUN_000eab6c` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeac24](0xeac24.c) | `FUN_000eac24` | 功能未能确认；可见对 snprintf、realpath 的调用。 | 待确认 | — |
| [0xeadc0](0xeadc0.c) | `FUN_000eadc0` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0xeade8](0xeade8.c) | `FUN_000eade8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xeadf0](0xeadf0.c) | `FUN_000eadf0` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xeadf4](0xeadf4.c) | `FUN_000eadf4` | 功能未能确认；函数体调用了 FUN\_000eadf0。 | 待确认 | — |
| [0xeae78](0xeae78.c) | `FUN_000eae78` | 功能未能确认；检查 bVar2 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0xeb010](0xeb010.c) | `FUN_000eb010` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb0ec](0xeb0ec.c) | `FUN_000eb0ec` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb158](0xeb158.c) | `FUN_000eb158` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb1cc](0xeb1cc.c) | `FUN_000eb1cc` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb230](0xeb230.c) | `FUN_000eb230` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb26c](0xeb26c.c) | `FUN_000eb26c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb2a4](0xeb2a4.c) | `FUN_000eb2a4` | 功能未能确认；可见对 if\_nametoindex、ioctl 的调用。 | 待确认 | — |
| [0xeb314](0xeb314.c) | `FUN_000eb314` | 功能未能确认；可见对 if\_nametoindex、ioctl 的调用。 | 待确认 | — |
| [0xeb380](0xeb380.c) | `FUN_000eb380` | 功能未能确认；可见对 snprintf、readlink 的调用。 | 待确认 | — |
| [0xeb3d4](0xeb3d4.c) | `FUN_000eb3d4` | 功能未能确认；可见对 snprintf、readlink 的调用。 | 待确认 | — |
| [0xeb580](0xeb580.c) | `FUN_000eb580` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb6b8](0xeb6b8.c) | `FUN_000eb6b8` | 功能未能确认。 | 待确认 | — |
| [0xeb6c6](0xeb6c6.c) | `FUN_000eb6c6` | 功能未能确认；可见对 sendto、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb760](0xeb760.c) | `FUN_000eb760` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb8bc](0xeb8bc.c) | `FUN_000eb8bc` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xeb9d8](0xeb9d8.c) | `FUN_000eb9d8` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0xeba0a](0xeba0a.c) | `FUN_000eba0a` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xebac8](0xebac8.c) | `FUN_000ebac8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebaca](0xebaca.c) | `FUN_000ebaca` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 待确认 | — |
| [0xebb10](0xebb10.c) | `FUN_000ebb10` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0xebbdc](0xebbdc.c) | `FUN_000ebbdc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0xebc3c](0xebc3c.c) | `FUN_000ebc3c` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0xebc98](0xebc98.c) | `FUN_000ebc98` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。 | 待确认 | — |
| [0xebd60](0xebd60.c) | `FUN_000ebd60` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000ebd90） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0xebfbc](0xebfbc.c) | `FUN_000ebfbc` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0xebfd8](0xebfd8.c) | `FUN_000ebfd8` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000ec018） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0xebfde](0xebfde.c) | `FUN_000ebfde` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000ec018） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0xec26c](0xec26c.c) | `FUN_000ec26c` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0xec288](0xec288.c) | `FUN_000ec288` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0xec2c4](0xec2c4.c) | `FUN_000ec2c4` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0xec3d8](0xec3d8.c) | `FUN_000ec3d8` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0xec41c](0xec41c.c) | `FUN_000ec41c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xec428](0xec428.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
