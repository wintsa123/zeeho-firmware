<!-- index_readmes.py -->

# libssl.so.1.1 · ARM:LE:32:v8 · 9ae26c44a36b 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,385 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 13 · 已判定 1 · 待运行验证 12

建议从 0x22804 → 0x22848 → 0x22878 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x20acc–0x37190](#range-0) · [0x37354–0x541b4](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x20acc](0x20acc.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x20aec](0x20aec.c) | `<EXTERNAL>::EVP_camellia_128_cbc` | 通过过程链接表转发对 EVP\_camellia\_128\_cbc 的调用。 | 已注释 | — |
| [0x20af8](0x20af8.c) | `<EXTERNAL>::CT_POLICY_EVAL_CTX_set_shared_CTLOG_STORE` | 通过过程链接表转发对 CT\_POLICY\_EVAL\_CTX\_set\_shared\_CTLOG\_STORE 的调用。 | 已注释 | — |
| [0x20b04](0x20b04.c) | `<EXTERNAL>::ENGINE_load_ssl_client_cert` | 通过过程链接表转发对 ENGINE\_load\_ssl\_client\_cert 的调用。 | 已注释 | — |
| [0x20b10](0x20b10.c) | `<EXTERNAL>::OCSP_response_get1_basic` | 通过过程链接表转发对 OCSP\_response\_get1\_basic 的调用。 | 已注释 | — |
| [0x20b1c](0x20b1c.c) | `<EXTERNAL>::OPENSSL_sk_value` | 通过过程链接表转发对 OPENSSL\_sk\_value 的调用。 | 已注释 | — |
| [0x20b28](0x20b28.c) | `<EXTERNAL>::HMAC_CTX_new` | 通过过程链接表转发对 HMAC\_CTX\_new 的调用。 | 已注释 | — |
| [0x20b34](0x20b34.c) | `<EXTERNAL>::EVP_PKEY_get0` | 通过过程链接表转发对 EVP\_PKEY\_get0 的调用。 | 已注释 | — |
| [0x20b40](0x20b40.c) | `<EXTERNAL>::EVP_MD_type` | 通过过程链接表转发对 EVP\_MD\_type 的调用。 | 已注释 | — |
| [0x20b4c](0x20b4c.c) | `<EXTERNAL>::d2i_PrivateKey` | 通过过程链接表转发对 d2i\_PrivateKey 的调用。 | 已注释 | — |
| [0x20b58](0x20b58.c) | `<EXTERNAL>::EVP_aes_256_ccm` | 通过过程链接表转发对 EVP\_aes\_256\_ccm 的调用。 | 已注释 | — |
| [0x20b64](0x20b64.c) | `<EXTERNAL>::EVP_DigestInit_ex` | 通过过程链接表转发对 EVP\_DigestInit\_ex 的调用。 | 已注释 | — |
| [0x20b70](0x20b70.c) | `<EXTERNAL>::BIO_printf` | 通过过程链接表转发对 BIO\_printf 的调用。 | 已注释 | — |
| [0x20b7c](0x20b7c.c) | `<EXTERNAL>::X509_verify_cert` | 通过过程链接表转发对 X509\_verify\_cert 的调用。 | 已注释 | — |
| [0x20b88](0x20b88.c) | `<EXTERNAL>::EVP_PKEY_paramgen` | 通过过程链接表转发对 EVP\_PKEY\_paramgen 的调用。 | 已注释 | — |
| [0x20b98](0x20b98.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x20ba4](0x20ba4.c) | `<EXTERNAL>::BIO_get_init` | 通过过程链接表转发对 BIO\_get\_init 的调用。 | 已注释 | — |
| [0x20bb0](0x20bb0.c) | `<EXTERNAL>::X509_STORE_CTX_set_default` | 通过过程链接表转发对 X509\_STORE\_CTX\_set\_default 的调用。 | 已注释 | — |
| [0x20bbc](0x20bbc.c) | `<EXTERNAL>::COMP_zlib` | 通过过程链接表转发对 COMP\_zlib 的调用。 | 已注释 | — |
| [0x20bc8](0x20bc8.c) | `<EXTERNAL>::CRYPTO_free_ex_data` | 通过过程链接表转发对 CRYPTO\_free\_ex\_data 的调用。 | 已注释 | — |
| [0x20bd4](0x20bd4.c) | `<EXTERNAL>::EC_KEY_free` | 通过过程链接表转发对 EC\_KEY\_free 的调用。 | 已注释 | — |
| [0x20be0](0x20be0.c) | `<EXTERNAL>::BN_get_rfc3526_prime_8192` | 通过过程链接表转发对 BN\_get\_rfc3526\_prime\_8192 的调用。 | 已注释 | — |
| [0x20bec](0x20bec.c) | `<EXTERNAL>::EVP_PKEY_get0_RSA` | 通过过程链接表转发对 EVP\_PKEY\_get0\_RSA 的调用。 | 已注释 | — |
| [0x20bf8](0x20bf8.c) | `<EXTERNAL>::OBJ_bsearch_` | 通过过程链接表转发对 OBJ\_bsearch\_ 的调用。 | 已注释 | — |
| [0x20c04](0x20c04.c) | `<EXTERNAL>::BIO_dump_indent` | 通过过程链接表转发对 BIO\_dump\_indent 的调用。 | 已注释 | — |
| [0x20c10](0x20c10.c) | `<EXTERNAL>::EVP_PKEY_encrypt` | 通过过程链接表转发对 EVP\_PKEY\_encrypt 的调用。 | 已注释 | — |
| [0x20c1c](0x20c1c.c) | `<EXTERNAL>::CTLOG_STORE_free` | 通过过程链接表转发对 CTLOG\_STORE\_free 的调用。 | 已注释 | — |
| [0x20c28](0x20c28.c) | `<EXTERNAL>::EVP_CipherInit_ex` | 通过过程链接表转发对 EVP\_CipherInit\_ex 的调用。 | 已注释 | — |
| [0x20c34](0x20c34.c) | `<EXTERNAL>::CRYPTO_strndup` | 通过过程链接表转发对 CRYPTO\_strndup 的调用。 | 已注释 | — |
| [0x20c40](0x20c40.c) | `<EXTERNAL>::RSA_pkey_ctx_ctrl` | 通过过程链接表转发对 RSA\_pkey\_ctx\_ctrl 的调用。 | 已注释 | — |
| [0x20c4c](0x20c4c.c) | `<EXTERNAL>::OPENSSL_sk_sort` | 通过过程链接表转发对 OPENSSL\_sk\_sort 的调用。 | 已注释 | — |
| [0x20c58](0x20c58.c) | `<EXTERNAL>::EVP_CIPHER_CTX_iv_length` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_iv\_length 的调用。 | 已注释 | — |
| [0x20c64](0x20c64.c) | `<EXTERNAL>::BN_get_rfc3526_prime_3072` | 通过过程链接表转发对 BN\_get\_rfc3526\_prime\_3072 的调用。 | 已注释 | — |
| [0x20c74](0x20c74.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x20c80](0x20c80.c) | `<EXTERNAL>::CRYPTO_get_ex_new_index` | 通过过程链接表转发对 CRYPTO\_get\_ex\_new\_index 的调用。 | 已注释 | — |
| [0x20c8c](0x20c8c.c) | `<EXTERNAL>::RAND_priv_bytes` | 通过过程链接表转发对 RAND\_priv\_bytes 的调用。 | 已注释 | — |
| [0x20c98](0x20c98.c) | `<EXTERNAL>::X509_VERIFY_PARAM_new` | 通过过程链接表转发对 X509\_VERIFY\_PARAM\_new 的调用。 | 已注释 | — |
| [0x20ca4](0x20ca4.c) | `<EXTERNAL>::EVP_MD_CTX_md` | 通过过程链接表转发对 EVP\_MD\_CTX\_md 的调用。 | 已注释 | — |
| [0x20cc0](0x20cc0.c) | `<EXTERNAL>::X509_get_issuer_name` | 通过过程链接表转发对 X509\_get\_issuer\_name 的调用。 | 已注释 | — |
| [0x20ccc](0x20ccc.c) | `<EXTERNAL>::BIO_ADDR_free` | 通过过程链接表转发对 BIO\_ADDR\_free 的调用。 | 已注释 | — |
| [0x20cd8](0x20cd8.c) | `<EXTERNAL>::HMAC_size` | 通过过程链接表转发对 HMAC\_size 的调用。 | 已注释 | — |
| [0x20ce4](0x20ce4.c) | `<EXTERNAL>::CRYPTO_memdup` | 通过过程链接表转发对 CRYPTO\_memdup 的调用。 | 已注释 | — |
| [0x20cf0](0x20cf0.c) | `<EXTERNAL>::EVP_PKEY_paramgen_init` | 通过过程链接表转发对 EVP\_PKEY\_paramgen\_init 的调用。 | 已注释 | — |
| [0x20cfc](0x20cfc.c) | `<EXTERNAL>::ERR_load_strings_const` | 通过过程链接表转发对 ERR\_load\_strings\_const 的调用。 | 已注释 | — |
| [0x20d08](0x20d08.c) | `<EXTERNAL>::OPENSSL_sk_dup` | 通过过程链接表转发对 OPENSSL\_sk\_dup 的调用。 | 已注释 | — |
| [0x20d14](0x20d14.c) | `<EXTERNAL>::PEM_ASN1_read_bio` | 通过过程链接表转发对 PEM\_ASN1\_read\_bio 的调用。 | 已注释 | — |
| [0x20d20](0x20d20.c) | `<EXTERNAL>::X509_VERIFY_PARAM_free` | 通过过程链接表转发对 X509\_VERIFY\_PARAM\_free 的调用。 | 已注释 | — |
| [0x20d2c](0x20d2c.c) | `<EXTERNAL>::EVP_CIPHER_flags` | 通过过程链接表转发对 EVP\_CIPHER\_flags 的调用。 | 已注释 | — |
| [0x20d38](0x20d38.c) | `<EXTERNAL>::BN_is_zero` | 通过过程链接表转发对 BN\_is\_zero 的调用。 | 已注释 | — |
| [0x20d48](0x20d48.c) | `<EXTERNAL>::BIO_next` | 通过过程链接表转发对 BIO\_next 的调用。 | 已注释 | — |
| [0x20d54](0x20d54.c) | `<EXTERNAL>::i2d_OCSP_RESPID` | 通过过程链接表转发对 i2d\_OCSP\_RESPID 的调用。 | 已注释 | — |
| [0x20d60](0x20d60.c) | `<EXTERNAL>::X509_get_signature_nid` | 通过过程链接表转发对 X509\_get\_signature\_nid 的调用。 | 已注释 | — |
| [0x20d6c](0x20d6c.c) | `<EXTERNAL>::X509_get_key_usage` | 通过过程链接表转发对 X509\_get\_key\_usage 的调用。 | 已注释 | — |
| [0x20d78](0x20d78.c) | `<EXTERNAL>::ASN1_item_d2i` | 通过过程链接表转发对 ASN1\_item\_d2i 的调用。 | 已注释 | — |
| [0x20d84](0x20d84.c) | `<EXTERNAL>::EVP_sha384` | 通过过程链接表转发对 EVP\_sha384 的调用。 | 已注释 | — |
| [0x20dac](0x20dac.c) | `<EXTERNAL>::OCSP_SINGLERESP_get1_ext_d2i` | 通过过程链接表转发对 OCSP\_SINGLERESP\_get1\_ext\_d2i 的调用。 | 已注释 | — |
| [0x20db8](0x20db8.c) | `<EXTERNAL>::X509_cmp` | 通过过程链接表转发对 X509\_cmp 的调用。 | 已注释 | — |
| [0x20dc4](0x20dc4.c) | `<EXTERNAL>::DH_get0_key` | 通过过程链接表转发对 DH\_get0\_key 的调用。 | 已注释 | — |
| [0x20dd0](0x20dd0.c) | `<EXTERNAL>::OCSP_RESPID_free` | 通过过程链接表转发对 OCSP\_RESPID\_free 的调用。 | 已注释 | — |
| [0x20ddc](0x20ddc.c) | `<EXTERNAL>::X509_VERIFY_PARAM_set_auth_level` | 通过过程链接表转发对 X509\_VERIFY\_PARAM\_set\_auth\_level 的调用。 | 已注释 | — |
| [0x20de8](0x20de8.c) | `<EXTERNAL>::X509_STORE_CTX_set_ex_data` | 通过过程链接表转发对 X509\_STORE\_CTX\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x20df4](0x20df4.c) | `<EXTERNAL>::ERR_func_error_string` | 通过过程链接表转发对 ERR\_func\_error\_string 的调用。 | 已注释 | — |
| [0x20e00](0x20e00.c) | `<EXTERNAL>::CRYPTO_THREAD_write_lock` | 通过过程链接表转发对 CRYPTO\_THREAD\_write\_lock 的调用。 | 已注释 | — |
| [0x20e0c](0x20e0c.c) | `<EXTERNAL>::d2i_RSAPrivateKey` | 通过过程链接表转发对 d2i\_RSAPrivateKey 的调用。 | 已注释 | — |
| [0x20e18](0x20e18.c) | `<EXTERNAL>::ASYNC_get_current_job` | 通过过程链接表转发对 ASYNC\_get\_current\_job 的调用。 | 已注释 | — |
| [0x20e24](0x20e24.c) | `<EXTERNAL>::EVP_MD_CTX_reset` | 通过过程链接表转发对 EVP\_MD\_CTX\_reset 的调用。 | 已注释 | — |
| [0x20e30](0x20e30.c) | `<EXTERNAL>::COMP_compress_block` | 通过过程链接表转发对 COMP\_compress\_block 的调用。 | 已注释 | — |
| [0x20e40](0x20e40.c) | `<EXTERNAL>::COMP_get_name` | 通过过程链接表转发对 COMP\_get\_name 的调用。 | 已注释 | — |
| [0x20e4c](0x20e4c.c) | `<EXTERNAL>::COMP_CTX_free` | 通过过程链接表转发对 COMP\_CTX\_free 的调用。 | 已注释 | — |
| [0x20e58](0x20e58.c) | `<EXTERNAL>::BIO_get_retry_reason` | 通过过程链接表转发对 BIO\_get\_retry\_reason 的调用。 | 已注释 | — |
| [0x20e64](0x20e64.c) | `<EXTERNAL>::ERR_clear_error` | 通过过程链接表转发对 ERR\_clear\_error 的调用。 | 已注释 | — |
| [0x20e70](0x20e70.c) | `<EXTERNAL>::EVP_PKEY_CTX_new` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_new 的调用。 | 已注释 | — |
| [0x20e7c](0x20e7c.c) | `<EXTERNAL>::PEM_ASN1_write` | 通过过程链接表转发对 PEM\_ASN1\_write 的调用。 | 已注释 | — |
| [0x20e98](0x20e98.c) | `<EXTERNAL>::EVP_PKEY_missing_parameters` | 通过过程链接表转发对 EVP\_PKEY\_missing\_parameters 的调用。 | 已注释 | — |
| [0x20ea4](0x20ea4.c) | `<EXTERNAL>::EVP_PKEY_new` | 通过过程链接表转发对 EVP\_PKEY\_new 的调用。 | 已注释 | — |
| [0x20eb0](0x20eb0.c) | `<EXTERNAL>::X509_LOOKUP_ctrl` | 通过过程链接表转发对 X509\_LOOKUP\_ctrl 的调用。 | 已注释 | — |
| [0x20ebc](0x20ebc.c) | `<EXTERNAL>::BIO_copy_next_retry` | 通过过程链接表转发对 BIO\_copy\_next\_retry 的调用。 | 已注释 | — |
| [0x20ec8](0x20ec8.c) | `<EXTERNAL>::X509_get_pubkey` | 通过过程链接表转发对 X509\_get\_pubkey 的调用。 | 已注释 | — |
| [0x20ed4](0x20ed4.c) | `<EXTERNAL>::CT_POLICY_EVAL_CTX_set1_cert` | 通过过程链接表转发对 CT\_POLICY\_EVAL\_CTX\_set1\_cert 的调用。 | 已注释 | — |
| [0x20ee0](0x20ee0.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x20eec](0x20eec.c) | `<EXTERNAL>::EVP_PKEY_get0_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_get0\_EC\_KEY 的调用。 | 已注释 | — |
| [0x20ef8](0x20ef8.c) | `<EXTERNAL>::CRYPTO_THREAD_lock_new` | 通过过程链接表转发对 CRYPTO\_THREAD\_lock\_new 的调用。 | 已注释 | — |
| [0x20f04](0x20f04.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x20f10](0x20f10.c) | `<EXTERNAL>::EVP_CIPHER_key_length` | 通过过程链接表转发对 EVP\_CIPHER\_key\_length 的调用。 | 已注释 | — |
| [0x20f1c](0x20f1c.c) | `<EXTERNAL>::HMAC_Update` | 通过过程链接表转发对 HMAC\_Update 的调用。 | 已注释 | — |
| [0x20f28](0x20f28.c) | `<EXTERNAL>::OPENSSL_sk_pop` | 通过过程链接表转发对 OPENSSL\_sk\_pop 的调用。 | 已注释 | — |
| [0x20f34](0x20f34.c) | `<EXTERNAL>::EVP_CIPHER_CTX_cipher` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_cipher 的调用。 | 已注释 | — |
| [0x20f40](0x20f40.c) | `<EXTERNAL>::EVP_PKEY_encrypt_init` | 通过过程链接表转发对 EVP\_PKEY\_encrypt\_init 的调用。 | 已注释 | — |
| [0x20f4c](0x20f4c.c) | `<EXTERNAL>::EVP_aes_256_cbc_hmac_sha256` | 通过过程链接表转发对 EVP\_aes\_256\_cbc\_hmac\_sha256 的调用。 | 已注释 | — |
| [0x20f58](0x20f58.c) | `<EXTERNAL>::SRP_Calc_client_key` | 通过过程链接表转发对 SRP\_Calc\_client\_key 的调用。 | 已注释 | — |
| [0x20f74](0x20f74.c) | `<EXTERNAL>::BN_set_word` | 通过过程链接表转发对 BN\_set\_word 的调用。 | 已注释 | — |
| [0x20f80](0x20f80.c) | `<EXTERNAL>::EVP_DigestSignInit` | 通过过程链接表转发对 EVP\_DigestSignInit 的调用。 | 已注释 | — |
| [0x20f9c](0x20f9c.c) | `<EXTERNAL>::BUF_reverse` | 通过过程链接表转发对 BUF\_reverse 的调用。 | 已注释 | — |
| [0x20fa8](0x20fa8.c) | `<EXTERNAL>::d2i_X509_NAME` | 通过过程链接表转发对 d2i\_X509\_NAME 的调用。 | 已注释 | — |
| [0x20fb4](0x20fb4.c) | `<EXTERNAL>::BN_bin2bn` | 通过过程链接表转发对 BN\_bin2bn 的调用。 | 已注释 | — |
| [0x20fc0](0x20fc0.c) | `<EXTERNAL>::ASYNC_WAIT_CTX_free` | 通过过程链接表转发对 ASYNC\_WAIT\_CTX\_free 的调用。 | 已注释 | — |
| [0x20fcc](0x20fcc.c) | `<EXTERNAL>::EC_GROUP_method_of` | 通过过程链接表转发对 EC\_GROUP\_method\_of 的调用。 | 已注释 | — |
| [0x20fd8](0x20fd8.c) | `<EXTERNAL>::EVP_CIPHER_CTX_ctrl` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_ctrl 的调用。 | 已注释 | — |
| [0x20fe4](0x20fe4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x20ff0](0x20ff0.c) | `<EXTERNAL>::SHA224_Init` | 通过过程链接表转发对 SHA224\_Init 的调用。 | 已注释 | — |
| [0x20ffc](0x20ffc.c) | `<EXTERNAL>::EVP_DecryptInit_ex` | 通过过程链接表转发对 EVP\_DecryptInit\_ex 的调用。 | 已注释 | — |
| [0x21008](0x21008.c) | `<EXTERNAL>::BIO_puts` | 通过过程链接表转发对 BIO\_puts 的调用。 | 已注释 | — |
| [0x21014](0x21014.c) | `<EXTERNAL>::EVP_get_digestbyname` | 通过过程链接表转发对 EVP\_get\_digestbyname 的调用。 | 已注释 | — |
| [0x21020](0x21020.c) | `<EXTERNAL>::EVP_PKEY_up_ref` | 通过过程链接表转发对 EVP\_PKEY\_up\_ref 的调用。 | 已注释 | — |
| [0x2102c](0x2102c.c) | `<EXTERNAL>::COMP_get_type` | 通过过程链接表转发对 COMP\_get\_type 的调用。 | 已注释 | — |
| [0x21038](0x21038.c) | `<EXTERNAL>::BN_ucmp` | 通过过程链接表转发对 BN\_ucmp 的调用。 | 已注释 | — |
| [0x21044](0x21044.c) | `<EXTERNAL>::BIO_s_connect` | 通过过程链接表转发对 BIO\_s\_connect 的调用。 | 已注释 | — |
| [0x21050](0x21050.c) | `<EXTERNAL>::OPENSSL_sk_new_reserve` | 通过过程链接表转发对 OPENSSL\_sk\_new\_reserve 的调用。 | 已注释 | — |
| [0x2105c](0x2105c.c) | `<EXTERNAL>::BIO_push` | 通过过程链接表转发对 BIO\_push 的调用。 | 已注释 | — |
| [0x21068](0x21068.c) | `<EXTERNAL>::EVP_PKEY_id` | 通过过程链接表转发对 EVP\_PKEY\_id 的调用。 | 已注释 | — |
| [0x21074](0x21074.c) | `<EXTERNAL>::SRP_get_default_gN` | 通过过程链接表转发对 SRP\_get\_default\_gN 的调用。 | 已注释 | — |
| [0x21080](0x21080.c) | `<EXTERNAL>::X509_chain_check_suiteb` | 通过过程链接表转发对 X509\_chain\_check\_suiteb 的调用。 | 已注释 | — |
| [0x2108c](0x2108c.c) | `<EXTERNAL>::EVP_aes_128_ccm` | 通过过程链接表转发对 EVP\_aes\_128\_ccm 的调用。 | 已注释 | — |
| [0x21098](0x21098.c) | `<EXTERNAL>::SRP_Calc_B` | 通过过程链接表转发对 SRP\_Calc\_B 的调用。 | 已注释 | — |
| [0x210b4](0x210b4.c) | `<EXTERNAL>::BN_copy` | 通过过程链接表转发对 BN\_copy 的调用。 | 已注释 | — |
| [0x210c0](0x210c0.c) | `<EXTERNAL>::EVP_md5` | 通过过程链接表转发对 EVP\_md5 的调用。 | 已注释 | — |
| [0x210cc](0x210cc.c) | `<EXTERNAL>::BN_num_bits` | 通过过程链接表转发对 BN\_num\_bits 的调用。 | 已注释 | — |
| [0x210d8](0x210d8.c) | `<EXTERNAL>::EVP_MD_size` | 通过过程链接表转发对 EVP\_MD\_size 的调用。 | 已注释 | — |
| [0x210f4](0x210f4.c) | `<EXTERNAL>::EVP_MD_CTX_set_flags` | 通过过程链接表转发对 EVP\_MD\_CTX\_set\_flags 的调用。 | 已注释 | — |
| [0x21110](0x21110.c) | `<EXTERNAL>::X509_STORE_new` | 通过过程链接表转发对 X509\_STORE\_new 的调用。 | 已注释 | — |
| [0x2111c](0x2111c.c) | `<EXTERNAL>::CRYPTO_THREAD_unlock` | 通过过程链接表转发对 CRYPTO\_THREAD\_unlock 的调用。 | 已注释 | — |
| [0x21128](0x21128.c) | `<EXTERNAL>::conf_ssl_name_find` | 通过过程链接表转发对 conf\_ssl\_name\_find 的调用。 | 已注释 | — |
| [0x21134](0x21134.c) | `<EXTERNAL>::CRYPTO_new_ex_data` | 通过过程链接表转发对 CRYPTO\_new\_ex\_data 的调用。 | 已注释 | — |
| [0x21140](0x21140.c) | `<EXTERNAL>::X509_STORE_CTX_get0_chain` | 通过过程链接表转发对 X509\_STORE\_CTX\_get0\_chain 的调用。 | 已注释 | — |
| [0x2114c](0x2114c.c) | `<EXTERNAL>::CRYPTO_malloc` | 通过过程链接表转发对 CRYPTO\_malloc 的调用。 | 已注释 | — |
| [0x21158](0x21158.c) | `<EXTERNAL>::OPENSSL_LH_free` | 通过过程链接表转发对 OPENSSL\_LH\_free 的调用。 | 已注释 | — |
| [0x21168](0x21168.c) | `<EXTERNAL>::CRYPTO_strdup` | 通过过程链接表转发对 CRYPTO\_strdup 的调用。 | 已注释 | — |
| [0x21174](0x21174.c) | `<EXTERNAL>::SRP_Calc_u` | 通过过程链接表转发对 SRP\_Calc\_u 的调用。 | 已注释 | — |
| [0x21180](0x21180.c) | `<EXTERNAL>::EVP_DigestUpdate` | 通过过程链接表转发对 EVP\_DigestUpdate 的调用。 | 已注释 | — |
| [0x2118c](0x2118c.c) | `<EXTERNAL>::DH_new` | 通过过程链接表转发对 DH\_new 的调用。 | 已注释 | — |
| [0x21198](0x21198.c) | `<EXTERNAL>::SRP_Verify_B_mod_N` | 通过过程链接表转发对 SRP\_Verify\_B\_mod\_N 的调用。 | 已注释 | — |
| [0x211a4](0x211a4.c) | `<EXTERNAL>::OPENSSL_sk_insert` | 通过过程链接表转发对 OPENSSL\_sk\_insert 的调用。 | 已注释 | — |
| [0x211b0](0x211b0.c) | `<EXTERNAL>::EC_KEY_get0_group` | 通过过程链接表转发对 EC\_KEY\_get0\_group 的调用。 | 已注释 | — |
| [0x211bc](0x211bc.c) | `<EXTERNAL>::EVP_aria_256_gcm` | 通过过程链接表转发对 EVP\_aria\_256\_gcm 的调用。 | 已注释 | — |
| [0x211c8](0x211c8.c) | `<EXTERNAL>::OPENSSL_sk_new_null` | 通过过程链接表转发对 OPENSSL\_sk\_new\_null 的调用。 | 已注释 | — |
| [0x211d4](0x211d4.c) | `<EXTERNAL>::OPENSSL_LH_new` | 通过过程链接表转发对 OPENSSL\_LH\_new 的调用。 | 已注释 | — |
| [0x211e0](0x211e0.c) | `<EXTERNAL>::BIO_s_file` | 通过过程链接表转发对 BIO\_s\_file 的调用。 | 已注释 | — |
| [0x211ec](0x211ec.c) | `<EXTERNAL>::X509_LOOKUP_file` | 通过过程链接表转发对 X509\_LOOKUP\_file 的调用。 | 已注释 | — |
| [0x211f8](0x211f8.c) | `<EXTERNAL>::SRP_Calc_x` | 通过过程链接表转发对 SRP\_Calc\_x 的调用。 | 已注释 | — |
| [0x21208](0x21208.c) | `<EXTERNAL>::CRYPTO_free` | 通过过程链接表转发对 CRYPTO\_free 的调用。 | 已注释 | — |
| [0x21214](0x21214.c) | `<EXTERNAL>::BUF_MEM_grow` | 通过过程链接表转发对 BUF\_MEM\_grow 的调用。 | 已注释 | — |
| [0x21220](0x21220.c) | `<EXTERNAL>::RSA_size` | 通过过程链接表转发对 RSA\_size 的调用。 | 已注释 | — |
| [0x2122c](0x2122c.c) | `<EXTERNAL>::EVP_DigestFinal_ex` | 通过过程链接表转发对 EVP\_DigestFinal\_ex 的调用。 | 已注释 | — |
| [0x21238](0x21238.c) | `<EXTERNAL>::EVP_seed_cbc` | 通过过程链接表转发对 EVP\_seed\_cbc 的调用。 | 已注释 | — |
| [0x21244](0x21244.c) | `<EXTERNAL>::OPENSSL_sk_shift` | 通过过程链接表转发对 OPENSSL\_sk\_shift 的调用。 | 已注释 | — |
| [0x21250](0x21250.c) | `<EXTERNAL>::BIO_get_data` | 通过过程链接表转发对 BIO\_get\_data 的调用。 | 已注释 | — |
| [0x2125c](0x2125c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x21268](0x21268.c) | `<EXTERNAL>::COMP_CTX_new` | 通过过程链接表转发对 COMP\_CTX\_new 的调用。 | 已注释 | — |
| [0x21274](0x21274.c) | `<EXTERNAL>::CRYPTO_secure_free` | 通过过程链接表转发对 CRYPTO\_secure\_free 的调用。 | 已注释 | — |
| [0x21280](0x21280.c) | `<EXTERNAL>::EVP_PKEY_keygen_init` | 通过过程链接表转发对 EVP\_PKEY\_keygen\_init 的调用。 | 已注释 | — |
| [0x2128c](0x2128c.c) | `<EXTERNAL>::BN_dup` | 通过过程链接表转发对 BN\_dup 的调用。 | 已注释 | — |
| [0x21298](0x21298.c) | `<EXTERNAL>::DH_set0_pqg` | 通过过程链接表转发对 DH\_set0\_pqg 的调用。 | 已注释 | — |
| [0x212a4](0x212a4.c) | `<EXTERNAL>::BUF_MEM_grow_clean` | 通过过程链接表转发对 BUF\_MEM\_grow\_clean 的调用。 | 已注释 | — |
| [0x212b0](0x212b0.c) | `<EXTERNAL>::ASYNC_WAIT_CTX_new` | 通过过程链接表转发对 ASYNC\_WAIT\_CTX\_new 的调用。 | 已注释 | — |
| [0x212bc](0x212bc.c) | `<EXTERNAL>::SRP_check_known_gN_param` | 通过过程链接表转发对 SRP\_check\_known\_gN\_param 的调用。 | 已注释 | — |
| [0x212c8](0x212c8.c) | `<EXTERNAL>::BN_clear_free` | 通过过程链接表转发对 BN\_clear\_free 的调用。 | 已注释 | — |
| [0x212d4](0x212d4.c) | `<EXTERNAL>::EVP_DigestFinal` | 通过过程链接表转发对 EVP\_DigestFinal 的调用。 | 已注释 | — |
| [0x212e0](0x212e0.c) | `<EXTERNAL>::EVP_PKEY_set1_tls_encodedpoint` | 通过过程链接表转发对 EVP\_PKEY\_set1\_tls\_encodedpoint 的调用。 | 已注释 | — |
| [0x212ec](0x212ec.c) | `<EXTERNAL>::EVP_CIPHER_CTX_block_size` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_block\_size 的调用。 | 已注释 | — |
| [0x212f8](0x212f8.c) | `<EXTERNAL>::PEM_ASN1_read` | 通过过程链接表转发对 PEM\_ASN1\_read 的调用。 | 已注释 | — |
| [0x21304](0x21304.c) | `<EXTERNAL>::BIO_new` | 通过过程链接表转发对 BIO\_new 的调用。 | 已注释 | — |
| [0x21310](0x21310.c) | `<EXTERNAL>::CRYPTO_THREAD_lock_free` | 通过过程链接表转发对 CRYPTO\_THREAD\_lock\_free 的调用。 | 已注释 | — |
| [0x2131c](0x2131c.c) | `<EXTERNAL>::EC_KEY_get_conv_form` | 通过过程链接表转发对 EC\_KEY\_get\_conv\_form 的调用。 | 已注释 | — |
| [0x21328](0x21328.c) | `<EXTERNAL>::OPENSSL_LH_retrieve` | 通过过程链接表转发对 OPENSSL\_LH\_retrieve 的调用。 | 已注释 | — |
| [0x21334](0x21334.c) | `<EXTERNAL>::EVP_PKEY_derive` | 通过过程链接表转发对 EVP\_PKEY\_derive 的调用。 | 已注释 | — |
| [0x21340](0x21340.c) | `<EXTERNAL>::BIO_ADDR_new` | 通过过程链接表转发对 BIO\_ADDR\_new 的调用。 | 已注释 | — |
| [0x2134c](0x2134c.c) | `<EXTERNAL>::EVP_DigestVerifyInit` | 通过过程链接表转发对 EVP\_DigestVerifyInit 的调用。 | 已注释 | — |
| [0x21358](0x21358.c) | `<EXTERNAL>::OPENSSL_LH_doall_arg` | 通过过程链接表转发对 OPENSSL\_LH\_doall\_arg 的调用。 | 已注释 | — |
| [0x21374](0x21374.c) | `<EXTERNAL>::OPENSSL_sk_find` | 通过过程链接表转发对 OPENSSL\_sk\_find 的调用。 | 已注释 | — |
| [0x21380](0x21380.c) | `<EXTERNAL>::X509_get_signature_info` | 通过过程链接表转发对 X509\_get\_signature\_info 的调用。 | 已注释 | — |
| [0x2138c](0x2138c.c) | `<EXTERNAL>::EVP_PKEY_decrypt` | 通过过程链接表转发对 EVP\_PKEY\_decrypt 的调用。 | 已注释 | — |
| [0x21398](0x21398.c) | `<EXTERNAL>::EVP_chacha20_poly1305` | 通过过程链接表转发对 EVP\_chacha20\_poly1305 的调用。 | 已注释 | — |
| [0x213a4](0x213a4.c) | `<EXTERNAL>::EVP_MD_CTX_copy` | 通过过程链接表转发对 EVP\_MD\_CTX\_copy 的调用。 | 已注释 | — |
| [0x213b0](0x213b0.c) | `<EXTERNAL>::d2i_PUBKEY` | 通过过程链接表转发对 d2i\_PUBKEY 的调用。 | 已注释 | — |
| [0x213bc](0x213bc.c) | `<EXTERNAL>::RSA_private_decrypt` | 通过过程链接表转发对 RSA\_private\_decrypt 的调用。 | 已注释 | — |
| [0x213c8](0x213c8.c) | `<EXTERNAL>::d2i_RSAPrivateKey_bio` | 通过过程链接表转发对 d2i\_RSAPrivateKey\_bio 的调用。 | 已注释 | — |
| [0x213d4](0x213d4.c) | `<EXTERNAL>::EVP_DecryptFinal` | 通过过程链接表转发对 EVP\_DecryptFinal 的调用。 | 已注释 | — |
| [0x213e0](0x213e0.c) | `<EXTERNAL>::EVP_PKEY_derive_set_peer` | 通过过程链接表转发对 EVP\_PKEY\_derive\_set\_peer 的调用。 | 已注释 | — |
| [0x213ec](0x213ec.c) | `<EXTERNAL>::OPENSSL_sk_new` | 通过过程链接表转发对 OPENSSL\_sk\_new 的调用。 | 已注释 | — |
| [0x213f8](0x213f8.c) | `<EXTERNAL>::CRYPTO_secure_zalloc` | 通过过程链接表转发对 CRYPTO\_secure\_zalloc 的调用。 | 已注释 | — |
| [0x21404](0x21404.c) | `<EXTERNAL>::EVP_aes_128_cbc_hmac_sha1` | 通过过程链接表转发对 EVP\_aes\_128\_cbc\_hmac\_sha1 的调用。 | 已注释 | — |
| [0x21410](0x21410.c) | `<EXTERNAL>::d2i_OCSP_RESPID` | 通过过程链接表转发对 d2i\_OCSP\_RESPID 的调用。 | 已注释 | — |
| [0x2141c](0x2141c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x21428](0x21428.c) | `<EXTERNAL>::EVP_des_cbc` | 通过过程链接表转发对 EVP\_des\_cbc 的调用。 | 已注释 | — |
| [0x21434](0x21434.c) | `<EXTERNAL>::OCSP_resp_get0` | 通过过程链接表转发对 OCSP\_resp\_get0 的调用。 | 已注释 | — |
| [0x21440](0x21440.c) | `<EXTERNAL>::ASYNC_start_job` | 通过过程链接表转发对 ASYNC\_start\_job 的调用。 | 已注释 | — |
| [0x2144c](0x2144c.c) | `<EXTERNAL>::PEM_read_bio_PrivateKey` | 通过过程链接表转发对 PEM\_read\_bio\_PrivateKey 的调用。 | 已注释 | — |
| [0x21458](0x21458.c) | `<EXTERNAL>::EVP_DigestSignFinal` | 通过过程链接表转发对 EVP\_DigestSignFinal 的调用。 | 已注释 | — |
| [0x21464](0x21464.c) | `<EXTERNAL>::EVP_MD_CTX_copy_ex` | 通过过程链接表转发对 EVP\_MD\_CTX\_copy\_ex 的调用。 | 已注释 | — |
| [0x21470](0x21470.c) | `<EXTERNAL>::BUF_MEM_free` | 通过过程链接表转发对 BUF\_MEM\_free 的调用。 | 已注释 | — |
| [0x2147c](0x2147c.c) | `<EXTERNAL>::EVP_sha224` | 通过过程链接表转发对 EVP\_sha224 的调用。 | 已注释 | — |
| [0x21488](0x21488.c) | `<EXTERNAL>::EC_KEY_new_by_curve_name` | 通过过程链接表转发对 EC\_KEY\_new\_by\_curve\_name 的调用。 | 已注释 | — |
| [0x21494](0x21494.c) | `<EXTERNAL>::X509_STORE_CTX_get1_chain` | 通过过程链接表转发对 X509\_STORE\_CTX\_get1\_chain 的调用。 | 已注释 | — |
| [0x214a0](0x214a0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x214ac](0x214ac.c) | `<EXTERNAL>::EVP_PKEY_asn1_get0_info` | 通过过程链接表转发对 EVP\_PKEY\_asn1\_get0\_info 的调用。 | 已注释 | — |
| [0x214b8](0x214b8.c) | `<EXTERNAL>::BIO_set_init` | 通过过程链接表转发对 BIO\_set\_init 的调用。 | 已注释 | — |
| [0x214c4](0x214c4.c) | `<EXTERNAL>::d2i_OCSP_RESPONSE` | 通过过程链接表转发对 d2i\_OCSP\_RESPONSE 的调用。 | 已注释 | — |
| [0x214e0](0x214e0.c) | `<EXTERNAL>::X509_chain_up_ref` | 通过过程链接表转发对 X509\_chain\_up\_ref 的调用。 | 已注释 | — |
| [0x214ec](0x214ec.c) | `<EXTERNAL>::EVP_PKEY_set1_DH` | 通过过程链接表转发对 EVP\_PKEY\_set1\_DH 的调用。 | 已注释 | — |
| [0x214f8](0x214f8.c) | `<EXTERNAL>::EVP_MD_CTX_new` | 通过过程链接表转发对 EVP\_MD\_CTX\_new 的调用。 | 已注释 | — |
| [0x21504](0x21504.c) | `<EXTERNAL>::BIO_s_mem` | 通过过程链接表转发对 BIO\_s\_mem 的调用。 | 已注释 | — |
| [0x21510](0x21510.c) | `<EXTERNAL>::EC_GROUP_get_curve_name` | 通过过程链接表转发对 EC\_GROUP\_get\_curve\_name 的调用。 | 已注释 | — |
| [0x2151c](0x2151c.c) | `<EXTERNAL>::CRYPTO_THREAD_run_once` | 通过过程链接表转发对 CRYPTO\_THREAD\_run\_once 的调用。 | 已注释 | — |
| [0x21528](0x21528.c) | `<EXTERNAL>::SRP_create_verifier_BN` | 通过过程链接表转发对 SRP\_create\_verifier\_BN 的调用。 | 已注释 | — |
| [0x21534](0x21534.c) | `<EXTERNAL>::i2d_X509_EXTENSIONS` | 通过过程链接表转发对 i2d\_X509\_EXTENSIONS 的调用。 | 已注释 | — |
| [0x21540](0x21540.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x2154c](0x2154c.c) | `<EXTERNAL>::EVP_camellia_256_cbc` | 通过过程链接表转发对 EVP\_camellia\_256\_cbc 的调用。 | 已注释 | — |
| [0x21558](0x21558.c) | `<EXTERNAL>::EVP_md5_sha1` | 通过过程链接表转发对 EVP\_md5\_sha1 的调用。 | 已注释 | — |
| [0x21564](0x21564.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x21570](0x21570.c) | `<EXTERNAL>::SHA384_Init` | 通过过程链接表转发对 SHA384\_Init 的调用。 | 已注释 | — |
| [0x2157c](0x2157c.c) | `<EXTERNAL>::conf_ssl_get` | 通过过程链接表转发对 conf\_ssl\_get 的调用。 | 已注释 | — |
| [0x21588](0x21588.c) | `<EXTERNAL>::X509_STORE_add_cert` | 通过过程链接表转发对 X509\_STORE\_add\_cert 的调用。 | 已注释 | — |
| [0x21594](0x21594.c) | `<EXTERNAL>::i2d_X509_NAME` | 通过过程链接表转发对 i2d\_X509\_NAME 的调用。 | 已注释 | — |
| [0x215a0](0x215a0.c) | `<EXTERNAL>::OCSP_BASICRESP_free` | 通过过程链接表转发对 OCSP\_BASICRESP\_free 的调用。 | 已注释 | — |
| [0x215ac](0x215ac.c) | `<EXTERNAL>::EVP_PKEY_set_type` | 通过过程链接表转发对 EVP\_PKEY\_set\_type 的调用。 | 已注释 | — |
| [0x215b8](0x215b8.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x215c4](0x215c4.c) | `<EXTERNAL>::X509_get_extension_flags` | 通过过程链接表转发对 X509\_get\_extension\_flags 的调用。 | 已注释 | — |
| [0x215d0](0x215d0.c) | `<EXTERNAL>::BIO_pop` | 通过过程链接表转发对 BIO\_pop 的调用。 | 已注释 | — |
| [0x215dc](0x215dc.c) | `<EXTERNAL>::X509_LOOKUP_hash_dir` | 通过过程链接表转发对 X509\_LOOKUP\_hash\_dir 的调用。 | 已注释 | — |
| [0x215e8](0x215e8.c) | `<EXTERNAL>::EVP_Digest` | 通过过程链接表转发对 EVP\_Digest 的调用。 | 已注释 | — |
| [0x215f4](0x215f4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x21600](0x21600.c) | `<EXTERNAL>::EVP_PKEY_assign` | 通过过程链接表转发对 EVP\_PKEY\_assign 的调用。 | 已注释 | — |
| [0x2160c](0x2160c.c) | `<EXTERNAL>::EVP_DigestSign` | 通过过程链接表转发对 EVP\_DigestSign 的调用。 | 已注释 | — |
| [0x21618](0x21618.c) | `<EXTERNAL>::EVP_EncryptFinal` | 通过过程链接表转发对 EVP\_EncryptFinal 的调用。 | 已注释 | — |
| [0x21624](0x21624.c) | `<EXTERNAL>::EVP_sha1` | 通过过程链接表转发对 EVP\_sha1 的调用。 | 已注释 | — |
| [0x21630](0x21630.c) | `<EXTERNAL>::EVP_PKEY_CTX_free` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_free 的调用。 | 已注释 | — |
| [0x2163c](0x2163c.c) | `<EXTERNAL>::EVP_PKEY_size` | 通过过程链接表转发对 EVP\_PKEY\_size 的调用。 | 已注释 | — |
| [0x21648](0x21648.c) | `<EXTERNAL>::CRYPTO_realloc` | 通过过程链接表转发对 CRYPTO\_realloc 的调用。 | 已注释 | — |
| [0x21654](0x21654.c) | `<EXTERNAL>::PEM_read_bio` | 通过过程链接表转发对 PEM\_read\_bio 的调用。 | 已注释 | — |
| [0x21660](0x21660.c) | `<EXTERNAL>::X509_up_ref` | 通过过程链接表转发对 X509\_up\_ref 的调用。 | 已注释 | — |
| [0x2166c](0x2166c.c) | `<EXTERNAL>::EVP_PKEY_decrypt_init` | 通过过程链接表转发对 EVP\_PKEY\_decrypt\_init 的调用。 | 已注释 | — |
| [0x21678](0x21678.c) | `<EXTERNAL>::EC_KEY_can_sign` | 通过过程链接表转发对 EC\_KEY\_can\_sign 的调用。 | 已注释 | — |
| [0x21694](0x21694.c) | `<EXTERNAL>::OPENSSL_sk_set_cmp_func` | 通过过程链接表转发对 OPENSSL\_sk\_set\_cmp\_func 的调用。 | 已注释 | — |
| [0x216a0](0x216a0.c) | `<EXTERNAL>::EVP_CIPHER_CTX_new` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_new 的调用。 | 已注释 | — |
| [0x216ac](0x216ac.c) | `<EXTERNAL>::EVP_enc_null` | 通过过程链接表转发对 EVP\_enc\_null 的调用。 | 已注释 | — |
| [0x216b8](0x216b8.c) | `<EXTERNAL>::X509_VERIFY_PARAM_move_peername` | 通过过程链接表转发对 X509\_VERIFY\_PARAM\_move\_peername 的调用。 | 已注释 | — |
| [0x216c4](0x216c4.c) | `<EXTERNAL>::CRYPTO_THREAD_read_lock` | 通过过程链接表转发对 CRYPTO\_THREAD\_read\_lock 的调用。 | 已注释 | — |
| [0x216d0](0x216d0.c) | `<EXTERNAL>::EVP_aes_128_cbc_hmac_sha256` | 通过过程链接表转发对 EVP\_aes\_128\_cbc\_hmac\_sha256 的调用。 | 已注释 | — |
| [0x216dc](0x216dc.c) | `<EXTERNAL>::X509_NAME_free` | 通过过程链接表转发对 X509\_NAME\_free 的调用。 | 已注释 | — |
| [0x216e8](0x216e8.c) | `<EXTERNAL>::X509_STORE_CTX_free` | 通过过程链接表转发对 X509\_STORE\_CTX\_free 的调用。 | 已注释 | — |
| [0x216f4](0x216f4.c) | `<EXTERNAL>::EVP_DigestVerifyFinal` | 通过过程链接表转发对 EVP\_DigestVerifyFinal 的调用。 | 已注释 | — |
| [0x21700](0x21700.c) | `<EXTERNAL>::X509_STORE_add_lookup` | 通过过程链接表转发对 X509\_STORE\_add\_lookup 的调用。 | 已注释 | — |
| [0x2170c](0x2170c.c) | `<EXTERNAL>::HMAC_CTX_free` | 通过过程链接表转发对 HMAC\_CTX\_free 的调用。 | 已注释 | — |
| [0x21728](0x21728.c) | `<EXTERNAL>::EVP_idea_cbc` | 通过过程链接表转发对 EVP\_idea\_cbc 的调用。 | 已注释 | — |
| [0x21734](0x21734.c) | `<EXTERNAL>::X509_STORE_CTX_set0_dane` | 通过过程链接表转发对 X509\_STORE\_CTX\_set0\_dane 的调用。 | 已注释 | — |
| [0x21740](0x21740.c) | `<EXTERNAL>::ASN1_item_i2d` | 通过过程链接表转发对 ASN1\_item\_i2d 的调用。 | 已注释 | — |
| [0x2174c](0x2174c.c) | `<EXTERNAL>::ASN1_item_free` | 通过过程链接表转发对 ASN1\_item\_free 的调用。 | 已注释 | — |
| [0x21758](0x21758.c) | `<EXTERNAL>::ENGINE_finish` | 通过过程链接表转发对 ENGINE\_finish 的调用。 | 已注释 | — |
| [0x21764](0x21764.c) | `<EXTERNAL>::EVP_PKEY_keygen` | 通过过程链接表转发对 EVP\_PKEY\_keygen 的调用。 | 已注释 | — |
| [0x21770](0x21770.c) | `<EXTERNAL>::EVP_rc2_40_cbc` | 通过过程链接表转发对 EVP\_rc2\_40\_cbc 的调用。 | 已注释 | — |
| [0x2177c](0x2177c.c) | `<EXTERNAL>::CT_POLICY_EVAL_CTX_new` | 通过过程链接表转发对 CT\_POLICY\_EVAL\_CTX\_new 的调用。 | 已注释 | — |
| [0x21788](0x21788.c) | `<EXTERNAL>::ERR_peek_last_error` | 通过过程链接表转发对 ERR\_peek\_last\_error 的调用。 | 已注释 | — |
| [0x21794](0x21794.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x217a0](0x217a0.c) | `<EXTERNAL>::OPENSSL_DIR_read` | 通过过程链接表转发对 OPENSSL\_DIR\_read 的调用。 | 已注释 | — |
| [0x217ac](0x217ac.c) | `<EXTERNAL>::EVP_aes_256_cbc` | 通过过程链接表转发对 EVP\_aes\_256\_cbc 的调用。 | 已注释 | — |
| [0x217b8](0x217b8.c) | `<EXTERNAL>::X509_STORE_CTX_get0_param` | 通过过程链接表转发对 X509\_STORE\_CTX\_get0\_param 的调用。 | 已注释 | — |
| [0x217c4](0x217c4.c) | `<EXTERNAL>::PEM_read_bio_RSAPrivateKey` | 通过过程链接表转发对 PEM\_read\_bio\_RSAPrivateKey 的调用。 | 已注释 | — |
| [0x217d0](0x217d0.c) | `<EXTERNAL>::SHA1_Init` | 通过过程链接表转发对 SHA1\_Init 的调用。 | 已注释 | — |
| [0x217dc](0x217dc.c) | `<EXTERNAL>::PEM_read_bio_X509_AUX` | 通过过程链接表转发对 PEM\_read\_bio\_X509\_AUX 的调用。 | 已注释 | — |
| [0x217e8](0x217e8.c) | `<EXTERNAL>::EVP_CIPHER_block_size` | 通过过程链接表转发对 EVP\_CIPHER\_block\_size 的调用。 | 已注释 | — |
| [0x217f4](0x217f4.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x21800](0x21800.c) | `<EXTERNAL>::X509_STORE_up_ref` | 通过过程链接表转发对 X509\_STORE\_up\_ref 的调用。 | 已注释 | — |
| [0x21810](0x21810.c) | `<EXTERNAL>::CRYPTO_zalloc` | 通过过程链接表转发对 CRYPTO\_zalloc 的调用。 | 已注释 | — |
| [0x2181c](0x2181c.c) | `<EXTERNAL>::EVP_des_ede3_cbc` | 通过过程链接表转发对 EVP\_des\_ede3\_cbc 的调用。 | 已注释 | — |
| [0x21828](0x21828.c) | `<EXTERNAL>::X509_get0_pubkey` | 通过过程链接表转发对 X509\_get0\_pubkey 的调用。 | 已注释 | — |
| [0x21834](0x21834.c) | `<EXTERNAL>::i2d_X509` | 通过过程链接表转发对 i2d\_X509 的调用。 | 已注释 | — |
| [0x21840](0x21840.c) | `<EXTERNAL>::OPENSSL_LH_set_down_load` | 通过过程链接表转发对 OPENSSL\_LH\_set\_down\_load 的调用。 | 已注释 | — |
| [0x2184c](0x2184c.c) | `<EXTERNAL>::ERR_peek_error` | 通过过程链接表转发对 ERR\_peek\_error 的调用。 | 已注释 | — |
| [0x21858](0x21858.c) | `<EXTERNAL>::EC_curve_nist2nid` | 通过过程链接表转发对 EC\_curve\_nist2nid 的调用。 | 已注释 | — |
| [0x21864](0x21864.c) | `<EXTERNAL>::SHA512_Init` | 通过过程链接表转发对 SHA512\_Init 的调用。 | 已注释 | — |
| [0x21870](0x21870.c) | `<EXTERNAL>::OPENSSL_LH_get_down_load` | 通过过程链接表转发对 OPENSSL\_LH\_get\_down\_load 的调用。 | 已注释 | — |
| [0x2187c](0x2187c.c) | `<EXTERNAL>::EVP_PKEY_cmp` | 通过过程链接表转发对 EVP\_PKEY\_cmp 的调用。 | 已注释 | — |
| [0x21888](0x21888.c) | `<EXTERNAL>::COMP_expand_block` | 通过过程链接表转发对 COMP\_expand\_block 的调用。 | 已注释 | — |
| [0x21898](0x21898.c) | `<EXTERNAL>::X509_check_private_key` | 通过过程链接表转发对 X509\_check\_private\_key 的调用。 | 已注释 | — |
| [0x218b4](0x218b4.c) | `<EXTERNAL>::CONF_parse_list` | 通过过程链接表转发对 CONF\_parse\_list 的调用。 | 已注释 | — |
| [0x218c0](0x218c0.c) | `<EXTERNAL>::CT_POLICY_EVAL_CTX_free` | 通过过程链接表转发对 CT\_POLICY\_EVAL\_CTX\_free 的调用。 | 已注释 | — |
| [0x218cc](0x218cc.c) | `<EXTERNAL>::EVP_CipherFinal_ex` | 通过过程链接表转发对 EVP\_CipherFinal\_ex 的调用。 | 已注释 | — |
| [0x218dc](0x218dc.c) | `<EXTERNAL>::BIO_write` | 通过过程链接表转发对 BIO\_write 的调用。 | 已注释 | — |
| [0x218e8](0x218e8.c) | `<EXTERNAL>::OPENSSL_sk_delete` | 通过过程链接表转发对 OPENSSL\_sk\_delete 的调用。 | 已注释 | — |
| [0x218f4](0x218f4.c) | `<EXTERNAL>::OPENSSL_LH_insert` | 通过过程链接表转发对 OPENSSL\_LH\_insert 的调用。 | 已注释 | — |
| [0x21900](0x21900.c) | `<EXTERNAL>::EVP_aes_128_cbc` | 通过过程链接表转发对 EVP\_aes\_128\_cbc 的调用。 | 已注释 | — |
| [0x2190c](0x2190c.c) | `<EXTERNAL>::d2i_X509_bio` | 通过过程链接表转发对 d2i\_X509\_bio 的调用。 | 已注释 | — |
| [0x21918](0x21918.c) | `<EXTERNAL>::BIO_set_shutdown` | 通过过程链接表转发对 BIO\_set\_shutdown 的调用。 | 已注释 | — |
| [0x21924](0x21924.c) | `<EXTERNAL>::EVP_CIPHER_CTX_reset` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_reset 的调用。 | 已注释 | — |
| [0x21930](0x21930.c) | `<EXTERNAL>::SCT_set_source` | 通过过程链接表转发对 SCT\_set\_source 的调用。 | 已注释 | — |
| [0x2193c](0x2193c.c) | `<EXTERNAL>::SCT_get_validation_status` | 通过过程链接表转发对 SCT\_get\_validation\_status 的调用。 | 已注释 | — |
| [0x21948](0x21948.c) | `<EXTERNAL>::ERR_add_error_data` | 通过过程链接表转发对 ERR\_add\_error\_data 的调用。 | 已注释 | — |
| [0x21954](0x21954.c) | `<EXTERNAL>::OBJ_sn2nid` | 通过过程链接表转发对 OBJ\_sn2nid 的调用。 | 已注释 | — |
| [0x21960](0x21960.c) | `<EXTERNAL>::EVP_PKEY_security_bits` | 通过过程链接表转发对 EVP\_PKEY\_security\_bits 的调用。 | 已注释 | — |
| [0x2196c](0x2196c.c) | `<EXTERNAL>::RSA_up_ref` | 通过过程链接表转发对 RSA\_up\_ref 的调用。 | 已注释 | — |
| [0x21978](0x21978.c) | `<EXTERNAL>::BIO_free_all` | 通过过程链接表转发对 BIO\_free\_all 的调用。 | 已注释 | — |
| [0x21984](0x21984.c) | `<EXTERNAL>::BIO_clear_flags` | 通过过程链接表转发对 BIO\_clear\_flags 的调用。 | 已注释 | — |
| [0x21990](0x21990.c) | `<EXTERNAL>::EVP_get_cipherbyname` | 通过过程链接表转发对 EVP\_get\_cipherbyname 的调用。 | 已注释 | — |
| [0x219a0](0x219a0.c) | `<EXTERNAL>::X509_VERIFY_PARAM_set1` | 通过过程链接表转发对 X509\_VERIFY\_PARAM\_set1 的调用。 | 已注释 | — |
| [0x219ac](0x219ac.c) | `<EXTERNAL>::X509_STORE_CTX_set_flags` | 通过过程链接表转发对 X509\_STORE\_CTX\_set\_flags 的调用。 | 已注释 | — |
| [0x219b8](0x219b8.c) | `<EXTERNAL>::BUF_MEM_new` | 通过过程链接表转发对 BUF\_MEM\_new 的调用。 | 已注释 | — |
| [0x219c4](0x219c4.c) | `<EXTERNAL>::BIO_read` | 通过过程链接表转发对 BIO\_read 的调用。 | 已注释 | — |
| [0x219d0](0x219d0.c) | `<EXTERNAL>::SCT_LIST_validate` | 通过过程链接表转发对 SCT\_LIST\_validate 的调用。 | 已注释 | — |
| [0x219e0](0x219e0.c) | `<EXTERNAL>::BIO_get_shutdown` | 通过过程链接表转发对 BIO\_get\_shutdown 的调用。 | 已注释 | — |
| [0x219ec](0x219ec.c) | `<EXTERNAL>::EVP_add_digest` | 通过过程链接表转发对 EVP\_add\_digest 的调用。 | 已注释 | — |
| [0x219f8](0x219f8.c) | `<EXTERNAL>::OCSP_RESPONSE_free` | 通过过程链接表转发对 OCSP\_RESPONSE\_free 的调用。 | 已注释 | — |
| [0x21a04](0x21a04.c) | `<EXTERNAL>::EVP_aes_256_gcm` | 通过过程链接表转发对 EVP\_aes\_256\_gcm 的调用。 | 已注释 | — |
| [0x21a10](0x21a10.c) | `<EXTERNAL>::OPENSSL_sk_push` | 通过过程链接表转发对 OPENSSL\_sk\_push 的调用。 | 已注释 | — |
| [0x21a1c](0x21a1c.c) | `<EXTERNAL>::OBJ_ln2nid` | 通过过程链接表转发对 OBJ\_ln2nid 的调用。 | 已注释 | — |
| [0x21a28](0x21a28.c) | `<EXTERNAL>::EVP_rc4` | 通过过程链接表转发对 EVP\_rc4 的调用。 | 已注释 | — |
| [0x21a34](0x21a34.c) | `<EXTERNAL>::BIO_test_flags` | 通过过程链接表转发对 BIO\_test\_flags 的调用。 | 已注释 | — |
| [0x21a40](0x21a40.c) | `<EXTERNAL>::EVP_CIPHER_iv_length` | 通过过程链接表转发对 EVP\_CIPHER\_iv\_length 的调用。 | 已注释 | — |
| [0x21a4c](0x21a4c.c) | `<EXTERNAL>::X509_VERIFY_PARAM_inherit` | 通过过程链接表转发对 X509\_VERIFY\_PARAM\_inherit 的调用。 | 已注释 | — |
| [0x21a58](0x21a58.c) | `<EXTERNAL>::PEM_read_bio_DHparams` | 通过过程链接表转发对 PEM\_read\_bio\_DHparams 的调用。 | 已注释 | — |
| [0x21a64](0x21a64.c) | `<EXTERNAL>::ENGINE_init` | 通过过程链接表转发对 ENGINE\_init 的调用。 | 已注释 | — |
| [0x21a70](0x21a70.c) | `<EXTERNAL>::ERR_put_error` | 通过过程链接表转发对 ERR\_put\_error 的调用。 | 已注释 | — |
| [0x21a7c](0x21a7c.c) | `<EXTERNAL>::DH_set0_key` | 通过过程链接表转发对 DH\_set0\_key 的调用。 | 已注释 | — |
| [0x21a88](0x21a88.c) | `<EXTERNAL>::CT_POLICY_EVAL_CTX_set1_issuer` | 通过过程链接表转发对 CT\_POLICY\_EVAL\_CTX\_set1\_issuer 的调用。 | 已注释 | — |
| [0x21a94](0x21a94.c) | `<EXTERNAL>::BIO_snprintf` | 通过过程链接表转发对 BIO\_snprintf 的调用。 | 已注释 | — |
| [0x21aa0](0x21aa0.c) | `<EXTERNAL>::MD5_Init` | 通过过程链接表转发对 MD5\_Init 的调用。 | 已注释 | — |
| [0x21aac](0x21aac.c) | `<EXTERNAL>::DH_free` | 通过过程链接表转发对 DH\_free 的调用。 | 已注释 | — |
| [0x21ab8](0x21ab8.c) | `<EXTERNAL>::BIO_f_buffer` | 通过过程链接表转发对 BIO\_f\_buffer 的调用。 | 已注释 | — |
| [0x21ac4](0x21ac4.c) | `<EXTERNAL>::HMAC_Init_ex` | 通过过程链接表转发对 HMAC\_Init\_ex 的调用。 | 已注释 | — |
| [0x21ad0](0x21ad0.c) | `<EXTERNAL>::EVP_rc4_hmac_md5` | 通过过程链接表转发对 EVP\_rc4\_hmac\_md5 的调用。 | 已注释 | — |
| [0x21adc](0x21adc.c) | `<EXTERNAL>::CT_POLICY_EVAL_CTX_set_time` | 通过过程链接表转发对 CT\_POLICY\_EVAL\_CTX\_set\_time 的调用。 | 已注释 | — |
| [0x21afc](0x21afc.c) | `<EXTERNAL>::X509_STORE_load_locations` | 通过过程链接表转发对 X509\_STORE\_load\_locations 的调用。 | 已注释 | — |
| [0x21b18](0x21b18.c) | `<EXTERNAL>::X509_NAME_dup` | 通过过程链接表转发对 X509\_NAME\_dup 的调用。 | 已注释 | — |
| [0x21b24](0x21b24.c) | `<EXTERNAL>::EVP_PKEY_get0_DH` | 通过过程链接表转发对 EVP\_PKEY\_get0\_DH 的调用。 | 已注释 | — |
| [0x21b30](0x21b30.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x21b3c](0x21b3c.c) | `<EXTERNAL>::X509_STORE_CTX_new` | 通过过程链接表转发对 X509\_STORE\_CTX\_new 的调用。 | 已注释 | — |
| [0x21b48](0x21b48.c) | `<EXTERNAL>::OPENSSL_atexit` | 通过过程链接表转发对 OPENSSL\_atexit 的调用。 | 已注释 | — |
| [0x21b54](0x21b54.c) | `<EXTERNAL>::BIO_set_flags` | 通过过程链接表转发对 BIO\_set\_flags 的调用。 | 已注释 | — |
| [0x21b70](0x21b70.c) | `<EXTERNAL>::OPENSSL_cleanse` | 通过过程链接表转发对 OPENSSL\_cleanse 的调用。 | 已注释 | — |
| [0x21b7c](0x21b7c.c) | `<EXTERNAL>::X509_STORE_CTX_init` | 通过过程链接表转发对 X509\_STORE\_CTX\_init 的调用。 | 已注释 | — |
| [0x21b88](0x21b88.c) | `<EXTERNAL>::BIO_s_socket` | 通过过程链接表转发对 BIO\_s\_socket 的调用。 | 已注释 | — |
| [0x21ba4](0x21ba4.c) | `<EXTERNAL>::EVP_MD_CTX_ctrl` | 通过过程链接表转发对 EVP\_MD\_CTX\_ctrl 的调用。 | 已注释 | — |
| [0x21bb4](0x21bb4.c) | `<EXTERNAL>::X509_NAME_cmp` | 通过过程链接表转发对 X509\_NAME\_cmp 的调用。 | 已注释 | — |
| [0x21bc0](0x21bc0.c) | `<EXTERNAL>::BIO_find_type` | 通过过程链接表转发对 BIO\_find\_type 的调用。 | 已注释 | — |
| [0x21bcc](0x21bcc.c) | `<EXTERNAL>::EVP_PKEY_derive_init` | 通过过程链接表转发对 EVP\_PKEY\_derive\_init 的调用。 | 已注释 | — |
| [0x21bd8](0x21bd8.c) | `<EXTERNAL>::EVP_aes_256_cbc_hmac_sha1` | 通过过程链接表转发对 EVP\_aes\_256\_cbc\_hmac\_sha1 的调用。 | 已注释 | — |
| [0x21be4](0x21be4.c) | `<EXTERNAL>::BIO_up_ref` | 通过过程链接表转发对 BIO\_up\_ref 的调用。 | 已注释 | — |
| [0x21bf0](0x21bf0.c) | `<EXTERNAL>::X509_verify_cert_error_string` | 通过过程链接表转发对 X509\_verify\_cert\_error\_string 的调用。 | 已注释 | — |
| [0x21bfc](0x21bfc.c) | `<EXTERNAL>::X509_get_subject_name` | 通过过程链接表转发对 X509\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x21c08](0x21c08.c) | `<EXTERNAL>::EVP_CIPHER_CTX_free` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_free 的调用。 | 已注释 | — |
| [0x21c14](0x21c14.c) | `<EXTERNAL>::EVP_PKEY_new_raw_private_key` | 通过过程链接表转发对 EVP\_PKEY\_new\_raw\_private\_key 的调用。 | 已注释 | — |
| [0x21c20](0x21c20.c) | `<EXTERNAL>::BIO_method_type` | 通过过程链接表转发对 BIO\_method\_type 的调用。 | 已注释 | — |
| [0x21c2c](0x21c2c.c) | `<EXTERNAL>::BIO_set_retry_reason` | 通过过程链接表转发对 BIO\_set\_retry\_reason 的调用。 | 已注释 | — |
| [0x21c38](0x21c38.c) | `<EXTERNAL>::EVP_MD_CTX_free` | 通过过程链接表转发对 EVP\_MD\_CTX\_free 的调用。 | 已注释 | — |
| [0x21c44](0x21c44.c) | `<EXTERNAL>::EVP_aes_192_cbc` | 通过过程链接表转发对 EVP\_aes\_192\_cbc 的调用。 | 已注释 | — |
| [0x21c50](0x21c50.c) | `<EXTERNAL>::RAND_bytes` | 通过过程链接表转发对 RAND\_bytes 的调用。 | 已注释 | — |
| [0x21c5c](0x21c5c.c) | `<EXTERNAL>::OCSP_resp_count` | 通过过程链接表转发对 OCSP\_resp\_count 的调用。 | 已注释 | — |
| [0x21c68](0x21c68.c) | `<EXTERNAL>::X509_STORE_CTX_set_verify_cb` | 通过过程链接表转发对 X509\_STORE\_CTX\_set\_verify\_cb 的调用。 | 已注释 | — |
| [0x21c84](0x21c84.c) | `<EXTERNAL>::EVP_Cipher` | 通过过程链接表转发对 EVP\_Cipher 的调用。 | 已注释 | — |
| [0x21c90](0x21c90.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x21c9c](0x21c9c.c) | `<EXTERNAL>::d2i_PrivateKey_bio` | 通过过程链接表转发对 d2i\_PrivateKey\_bio 的调用。 | 已注释 | — |
| [0x21ca8](0x21ca8.c) | `<EXTERNAL>::PEM_read_bio_X509` | 通过过程链接表转发对 PEM\_read\_bio\_X509 的调用。 | 已注释 | — |
| [0x21cb4](0x21cb4.c) | `<EXTERNAL>::HMAC_Final` | 通过过程链接表转发对 HMAC\_Final 的调用。 | 已注释 | — |
| [0x21cc0](0x21cc0.c) | `<EXTERNAL>::X509_STORE_free` | 通过过程链接表转发对 X509\_STORE\_free 的调用。 | 已注释 | — |
| [0x21ccc](0x21ccc.c) | `<EXTERNAL>::BIO_set_data` | 通过过程链接表转发对 BIO\_set\_data 的调用。 | 已注释 | — |
| [0x21cd8](0x21cd8.c) | `<EXTERNAL>::EVP_aes_128_gcm` | 通过过程链接表转发对 EVP\_aes\_128\_gcm 的调用。 | 已注释 | — |
| [0x21ce4](0x21ce4.c) | `<EXTERNAL>::BN_bn2bin` | 通过过程链接表转发对 BN\_bn2bin 的调用。 | 已注释 | — |
| [0x21cf0](0x21cf0.c) | `<EXTERNAL>::BIO_int_ctrl` | 通过过程链接表转发对 BIO\_int\_ctrl 的调用。 | 已注释 | — |
| [0x21cfc](0x21cfc.c) | `<EXTERNAL>::RSA_free` | 通过过程链接表转发对 RSA\_free 的调用。 | 已注释 | — |
| [0x21d0c](0x21d0c.c) | `<EXTERNAL>::OPENSSL_sk_pop_free` | 通过过程链接表转发对 OPENSSL\_sk\_pop\_free 的调用。 | 已注释 | — |
| [0x21d28](0x21d28.c) | `<EXTERNAL>::DH_security_bits` | 通过过程链接表转发对 DH\_security\_bits 的调用。 | 已注释 | — |
| [0x21d34](0x21d34.c) | `<EXTERNAL>::OPENSSL_sk_free` | 通过过程链接表转发对 OPENSSL\_sk\_free 的调用。 | 已注释 | — |
| [0x21d40](0x21d40.c) | `<EXTERNAL>::X509_get_ext_d2i` | 通过过程链接表转发对 X509\_get\_ext\_d2i 的调用。 | 已注释 | — |
| [0x21d4c](0x21d4c.c) | `<EXTERNAL>::X509_STORE_CTX_get_error` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_error 的调用。 | 已注释 | — |
| [0x21d58](0x21d58.c) | `<EXTERNAL>::SRP_Verify_A_mod_N` | 通过过程链接表转发对 SRP\_Verify\_A\_mod\_N 的调用。 | 已注释 | — |
| [0x21d64](0x21d64.c) | `<EXTERNAL>::OPENSSL_sk_set` | 通过过程链接表转发对 OPENSSL\_sk\_set 的调用。 | 已注释 | — |
| [0x21d70](0x21d70.c) | `<EXTERNAL>::OBJ_nid2sn` | 通过过程链接表转发对 OBJ\_nid2sn 的调用。 | 已注释 | — |
| [0x21d80](0x21d80.c) | `<EXTERNAL>::BIO_ctrl` | 通过过程链接表转发对 BIO\_ctrl 的调用。 | 已注释 | — |
| [0x21d8c](0x21d8c.c) | `<EXTERNAL>::RSA_flags` | 通过过程链接表转发对 RSA\_flags 的调用。 | 已注释 | — |
| [0x21d98](0x21d98.c) | `<EXTERNAL>::BIO_free` | 通过过程链接表转发对 BIO\_free 的调用。 | 已注释 | — |
| [0x21da4](0x21da4.c) | `<EXTERNAL>::SHA256_Init` | 通过过程链接表转发对 SHA256\_Init 的调用。 | 已注释 | — |
| [0x21db0](0x21db0.c) | `<EXTERNAL>::EVP_sha512` | 通过过程链接表转发对 EVP\_sha512 的调用。 | 已注释 | — |
| [0x21dbc](0x21dbc.c) | `<EXTERNAL>::EVP_rc2_cbc` | 通过过程链接表转发对 EVP\_rc2\_cbc 的调用。 | 已注释 | — |
| [0x21dc8](0x21dc8.c) | `<EXTERNAL>::SCT_LIST_free` | 通过过程链接表转发对 SCT\_LIST\_free 的调用。 | 已注释 | — |
| [0x21dd4](0x21dd4.c) | `<EXTERNAL>::EVP_PKEY_CTX_new_id` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_new\_id 的调用。 | 已注释 | — |
| [0x21de0](0x21de0.c) | `<EXTERNAL>::OBJ_NAME_add` | 通过过程链接表转发对 OBJ\_NAME\_add 的调用。 | 已注释 | — |
| [0x21dec](0x21dec.c) | `<EXTERNAL>::OPENSSL_sk_num` | 通过过程链接表转发对 OPENSSL\_sk\_num 的调用。 | 已注释 | — |
| [0x21df8](0x21df8.c) | `<EXTERNAL>::EVP_PKEY_asn1_find_str` | 通过过程链接表转发对 EVP\_PKEY\_asn1\_find\_str 的调用。 | 已注释 | — |
| [0x21e04](0x21e04.c) | `<EXTERNAL>::EVP_CipherUpdate` | 通过过程链接表转发对 EVP\_CipherUpdate 的调用。 | 已注释 | — |
| [0x21e10](0x21e10.c) | `<EXTERNAL>::OPENSSL_init_crypto` | 通过过程链接表转发对 OPENSSL\_init\_crypto 的调用。 | 已注释 | — |
| [0x21e1c](0x21e1c.c) | `<EXTERNAL>::EVP_sha256` | 通过过程链接表转发对 EVP\_sha256 的调用。 | 已注释 | — |
| [0x21e28](0x21e28.c) | `<EXTERNAL>::EVP_DigestInit` | 通过过程链接表转发对 EVP\_DigestInit 的调用。 | 已注释 | — |
| [0x21e34](0x21e34.c) | `<EXTERNAL>::o2i_SCT_LIST` | 通过过程链接表转发对 o2i\_SCT\_LIST 的调用。 | 已注释 | — |
| [0x21e50](0x21e50.c) | `<EXTERNAL>::BIO_ADDR_clear` | 通过过程链接表转发对 BIO\_ADDR\_clear 的调用。 | 已注释 | — |
| [0x21e5c](0x21e5c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x21e68](0x21e68.c) | `<EXTERNAL>::BIO_set_next` | 通过过程链接表转发对 BIO\_set\_next 的调用。 | 已注释 | — |
| [0x21e74](0x21e74.c) | `<EXTERNAL>::PEM_ASN1_write_bio` | 通过过程链接表转发对 PEM\_ASN1\_write\_bio 的调用。 | 已注释 | — |
| [0x21e80](0x21e80.c) | `<EXTERNAL>::d2i_X509` | 通过过程链接表转发对 d2i\_X509 的调用。 | 已注释 | — |
| [0x21e8c](0x21e8c.c) | `<EXTERNAL>::ENGINE_get_ssl_client_cert_function` | 通过过程链接表转发对 ENGINE\_get\_ssl\_client\_cert\_function 的调用。 | 已注释 | — |
| [0x21e98](0x21e98.c) | `<EXTERNAL>::DH_check_params` | 通过过程链接表转发对 DH\_check\_params 的调用。 | 已注释 | — |
| [0x21ea4](0x21ea4.c) | `<EXTERNAL>::SRP_Calc_server_key` | 通过过程链接表转发对 SRP\_Calc\_server\_key 的调用。 | 已注释 | — |
| [0x21eb0](0x21eb0.c) | `<EXTERNAL>::X509_free` | 通过过程链接表转发对 X509\_free 的调用。 | 已注释 | — |
| [0x21ebc](0x21ebc.c) | `<EXTERNAL>::EVP_PKEY_get1_tls_encodedpoint` | 通过过程链接表转发对 EVP\_PKEY\_get1\_tls\_encodedpoint 的调用。 | 已注释 | — |
| [0x21ec8](0x21ec8.c) | `<EXTERNAL>::EVP_DecryptUpdate` | 通过过程链接表转发对 EVP\_DecryptUpdate 的调用。 | 已注释 | — |
| [0x21ed4](0x21ed4.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x21ee0](0x21ee0.c) | `<EXTERNAL>::EVP_PKEY_CTX_ctrl` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_ctrl 的调用。 | 已注释 | — |
| [0x21eec](0x21eec.c) | `<EXTERNAL>::EC_METHOD_get_field_type` | 通过过程链接表转发对 EC\_METHOD\_get\_field\_type 的调用。 | 已注释 | — |
| [0x21ef8](0x21ef8.c) | `<EXTERNAL>::OPENSSL_LH_delete` | 通过过程链接表转发对 OPENSSL\_LH\_delete 的调用。 | 已注释 | — |
| [0x21f04](0x21f04.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x21f20](0x21f20.c) | `<EXTERNAL>::d2i_X509_EXTENSIONS` | 通过过程链接表转发对 d2i\_X509\_EXTENSIONS 的调用。 | 已注释 | — |
| [0x21f2c](0x21f2c.c) | `<EXTERNAL>::conf_ssl_get_cmd` | 通过过程链接表转发对 conf\_ssl\_get\_cmd 的调用。 | 已注释 | — |
| [0x21f38](0x21f38.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x21f44](0x21f44.c) | `<EXTERNAL>::EVP_PKEY_copy_parameters` | 通过过程链接表转发对 EVP\_PKEY\_copy\_parameters 的调用。 | 已注释 | — |
| [0x21f50](0x21f50.c) | `<EXTERNAL>::CTLOG_STORE_new` | 通过过程链接表转发对 CTLOG\_STORE\_new 的调用。 | 已注释 | — |
| [0x21f5c](0x21f5c.c) | `<EXTERNAL>::CRYPTO_memcmp` | 通过过程链接表转发对 CRYPTO\_memcmp 的调用。 | 已注释 | — |
| [0x21f68](0x21f68.c) | `<EXTERNAL>::EVP_DigestVerify` | 通过过程链接表转发对 EVP\_DigestVerify 的调用。 | 已注释 | — |
| [0x21f74](0x21f74.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x21f80](0x21f80.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x21f8c](0x21f8c.c) | `<EXTERNAL>::EVP_EncryptInit_ex` | 通过过程链接表转发对 EVP\_EncryptInit\_ex 的调用。 | 已注释 | — |
| [0x21f98](0x21f98.c) | `<EXTERNAL>::EVP_add_cipher` | 通过过程链接表转发对 EVP\_add\_cipher 的调用。 | 已注释 | — |
| [0x21fa4](0x21fa4.c) | `<EXTERNAL>::EVP_EncryptUpdate` | 通过过程链接表转发对 EVP\_EncryptUpdate 的调用。 | 已注释 | — |
| [0x21fb0](0x21fb0.c) | `<EXTERNAL>::DH_get0_pqg` | 通过过程链接表转发对 DH\_get0\_pqg 的调用。 | 已注释 | — |
| [0x21fc0](0x21fc0.c) | `<EXTERNAL>::CRYPTO_mem_ctrl` | 通过过程链接表转发对 CRYPTO\_mem\_ctrl 的调用。 | 已注释 | — |
| [0x21fcc](0x21fcc.c) | `<EXTERNAL>::EVP_PKEY_new_mac_key` | 通过过程链接表转发对 EVP\_PKEY\_new\_mac\_key 的调用。 | 已注释 | — |
| [0x21fd8](0x21fd8.c) | `<EXTERNAL>::CRYPTO_dup_ex_data` | 通过过程链接表转发对 CRYPTO\_dup\_ex\_data 的调用。 | 已注释 | — |
| [0x21fe4](0x21fe4.c) | `<EXTERNAL>::BN_free` | 通过过程链接表转发对 BN\_free 的调用。 | 已注释 | — |
| [0x21ff0](0x21ff0.c) | `<EXTERNAL>::OPENSSL_DIR_end` | 通过过程链接表转发对 OPENSSL\_DIR\_end 的调用。 | 已注释 | — |
| [0x22000](0x22000.c) | `<EXTERNAL>::X509_VERIFY_PARAM_set1_host` | 通过过程链接表转发对 X509\_VERIFY\_PARAM\_set1\_host 的调用。 | 已注释 | — |
| [0x22010](0x22010.c) | `<EXTERNAL>::CRYPTO_clear_free` | 通过过程链接表转发对 CRYPTO\_clear\_free 的调用。 | 已注释 | — |
| [0x2201c](0x2201c.c) | `<EXTERNAL>::SRP_Calc_A` | 通过过程链接表转发对 SRP\_Calc\_A 的调用。 | 已注释 | — |
| [0x22028](0x22028.c) | `<EXTERNAL>::EVP_aria_128_gcm` | 通过过程链接表转发对 EVP\_aria\_128\_gcm 的调用。 | 已注释 | — |
| [0x22038](0x22038.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x2205c](0x2205c.c) | `FUN_0002205c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x22088](0x22088.c) | `FUN_00022088` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x220bc](0x220bc.c) | `_FINI_0` | ELF 退出清理，0x753b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x21f74 调用 \_\_cxa\_finalize，再调用 0x2205c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x220fc](0x220fc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x22100](0x22100.c) | `FUN_00022100` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_callback\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22124](0x22124.c) | `FUN_00022124` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x22284](0x22284.c) | `FUN_00022284` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_clear\_flags、FUN\_00033fa0、SSL\_get\_error、time，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22364](0x22364.c) | `FUN_00022364` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、SSL\_shutdown、BIO\_get\_shutdown、BIO\_get\_init、SSL\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x223b8](0x223b8.c) | `FUN_000223b8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、SSL\_shutdown、SSL\_set\_connect\_state、SSL\_set\_accept\_state，使用字符串 "ssl/bio\_ssl.c"，并访问全局量 LAB\_000225f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x227f8](0x227f8.c) | `BIO_f_ssl` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_0006d924 的值。 | 已注释 | — |
| [0x22804](0x22804.c) | `BIO_new_ssl` | 实现 BIO\_new\_ssl：初始化、分配或创建对象并建立所需关联；调用 BIO\_f\_ssl、BIO\_new、SSL\_new、BIO\_free、SSL\_set\_accept\_state，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22848](0x22848.c) | `BIO_new_ssl_connect` | 实现 BIO\_new\_ssl\_connect：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_connect、BIO\_new、BIO\_new\_ssl、BIO\_push、BIO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22878](0x22878.c) | `BIO_new_buffer_ssl_connect` | 实现 BIO\_new\_buffer\_ssl\_connect：初始化、分配或创建对象并建立所需关联；调用 BIO\_f\_buffer、BIO\_new、BIO\_new\_ssl\_connect、BIO\_push、BIO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x228b0](0x228b0.c) | `BIO_ssl_copy_session_id` | 实现 BIO\_ssl\_copy\_session\_id：复制、移动或整理数据；调用 BIO\_find\_type、BIO\_get\_data、SSL\_copy\_session\_id，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22900](0x22900.c) | `BIO_ssl_shutdown` | 实现 BIO\_ssl\_shutdown：清理、释放相关资源或注销对象；调用 BIO\_method\_type、BIO\_get\_data、SSL\_shutdown、BIO\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2294c](0x2294c.c) | `FUN_0002294c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22980](0x22980.c) | `FUN_00022980` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024404、FUN\_0002b884、CRYPTO\_zalloc、FUN\_00024188、FUN\_000241c0，使用字符串 "ssl/d1\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22a20](0x22a20.c) | `FUN_00022a20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024214、FUN\_00046d2c、FUN\_00024178，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22a48](0x22a48.c) | `FUN_00022a48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024214、FUN\_00046d2c、FUN\_00024178，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22a70](0x22a70.c) | `FUN_00022a70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024548、FUN\_0002b8bc、FUN\_00022a20、FUN\_00022a48、FUN\_000241c0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22ac0](0x22ac0.c) | `FUN_00022ac0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024494、FUN\_00022a20、FUN\_00022a48、memset、SSL\_get\_options，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22b68](0x22b68.c) | `FUN_00022b68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 builtin\_memcpy、gettimeofday、SSL\_get\_rbio、BIO\_ctrl，使用字符串 "@B\\x0f"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22c14](0x22c14.c) | `FUN_00022c14` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22ca4](0x22ca4.c) | `FUN_00022ca4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022c14，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22ccc](0x22ccc.c) | `FUN_00022ccc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022b68，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22cec](0x22cec.c) | `FUN_00022cec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 builtin\_memcpy、SSL\_get\_rbio、BIO\_ctrl、FUN\_00022a48，使用字符串 "@B\\x0f"。 | 已确认（静态）、重点复核 | — |
| [0x22d44](0x22d44.c) | `FUN_00022d44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_options、SSL\_get\_wbio、BIO\_ctrl、FUN\_00042048，使用字符串 "ssl/d1\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22d5a](0x22d5a.c) | `FUN_00022d5a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_options、SSL\_get\_wbio、BIO\_ctrl、FUN\_00042048，使用字符串 "ssl/d1\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22dcc](0x22dcc.c) | `FUN_00022dcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022ca4、FUN\_00022ccc、FUN\_00022d44、FUN\_00022b68、FUN\_00047634，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22e8c](0x22e8c.c) | `DTLSv1_listen` | 实现 DTLSv1\_listen：初始化、分配或创建对象并建立所需关联；调用 SSL\_set\_accept\_state、SSL\_clear、ERR\_clear\_error、SSL\_get\_rbio、SSL\_get\_wbio，使用字符串 "ssl/d1\_lib.c"，并访问全局量 LAB\_00023156，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x235c0](0x235c0.c) | `FUN_000235c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_wbio、BIO\_ctrl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x235d8](0x235d8.c) | `FUN_000235d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000235c0、SSL\_get\_wbio、BIO\_ctrl、SSL\_get\_options，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23678](0x23678.c) | `DTLS_get_data_mtu` | 实现 DTLS\_get\_data\_mtu：查询、读取或获取所需数据；调用 SSL\_get\_current\_cipher、FUN\_00031628、FUN\_00053edc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x236e0](0x236e0.c) | `DTLS_set_timer_cb` | 实现 DTLS\_set\_timer\_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x194。 | 已确认（静态）、重点复核 | — |
| [0x236ec](0x236ec.c) | `FUN_000236ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_in\_init、FUN\_000428e4、ERR\_put\_error、FUN\_000251bc，使用字符串 "ssl/d1\_msg.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2392c](0x2392c.c) | `SSL_CTX_set_tlsext_use_srtp` | 实现 SSL\_CTX\_set\_tlsext\_use\_srtp：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、ERR\_put\_error、strchr、strlen、strncmp，使用字符串 "ssl/d1\_srtp.c"，并访问全局量 DAT\_000727d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23938](0x23938.c) | `SSL_set_tlsext_use_srtp` | 实现 SSL\_set\_tlsext\_use\_srtp：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、ERR\_put\_error、strchr、strlen、strncmp，使用字符串 "ssl/d1\_srtp.c"，并访问全局量 DAT\_000727d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23944](0x23944.c) | `SSL_get_srtp_profiles` | 实现 SSL\_get\_srtp\_profiles：查询、读取或获取所需数据；调用 block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23964](0x23964.c) | `SSL_get_selected_srtp_profile` | 实现 SSL\_get\_selected\_srtp\_profile：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2396c](0x2396c.c) | `TLS_method` | 返回表达式 &amp;DAT\_00070cac 的值。 | 已注释 | — |
| [0x23984](0x23984.c) | `FUN_00023984` | 返回表达式 &amp;DAT\_00070d94 的值。 | 已注释 | — |
| [0x23990](0x23990.c) | `FUN_00023990` | 返回表达式 &amp;DAT\_00070e08 的值。 | 已注释 | — |
| [0x239a0](0x239a0.c) | `FUN_000239a0` | 返回表达式 &amp;DAT\_00070e7c 的值。 | 已注释 | — |
| [0x239b0](0x239b0.c) | `TLS_server_method` | 返回表达式 &amp;DAT\_00070ef0 的值。 | 已注释 | — |
| [0x239c0](0x239c0.c) | `FUN_000239c0` | 返回表达式 &amp;DAT\_00070f64 的值。 | 已注释 | — |
| [0x239d0](0x239d0.c) | `FUN_000239d0` | 返回表达式 &amp;DAT\_00070fd8 的值。 | 已注释 | — |
| [0x239e0](0x239e0.c) | `FUN_000239e0` | 返回表达式 &amp;DAT\_0007104c 的值。 | 已注释 | — |
| [0x239f0](0x239f0.c) | `FUN_000239f0` | 返回表达式 &amp;DAT\_000710c0 的值。 | 已注释 | — |
| [0x23a00](0x23a00.c) | `TLS_client_method` | 返回表达式 &amp;DAT\_00071134 的值。 | 已注释 | — |
| [0x23a20](0x23a20.c) | `FUN_00023a20` | 返回表达式 &amp;DAT\_0007121c 的值。 | 已注释 | — |
| [0x23a30](0x23a30.c) | `FUN_00023a30` | 返回表达式 &amp;DAT\_00071290 的值。 | 已注释 | — |
| [0x23a40](0x23a40.c) | `FUN_00023a40` | 返回表达式 &amp;DAT\_00071304 的值。 | 已注释 | — |
| [0x23a50](0x23a50.c) | `FUN_00023a50` | 返回表达式 &amp;DAT\_00071378 的值。 | 已注释 | — |
| [0x23a60](0x23a60.c) | `FUN_00023a60` | 返回表达式 &amp;DAT\_000713ec 的值。 | 已注释 | — |
| [0x23a70](0x23a70.c) | `DTLS_method` | 返回表达式 &amp;DAT\_00071460 的值。 | 已注释 | — |
| [0x23a80](0x23a80.c) | `FUN_00023a80` | 返回表达式 &amp;DAT\_000714d4 的值。 | 已注释 | — |
| [0x23a90](0x23a90.c) | `FUN_00023a90` | 返回表达式 &amp;DAT\_00071548 的值。 | 已注释 | — |
| [0x23aa0](0x23aa0.c) | `DTLS_server_method` | 返回表达式 &amp;DAT\_000715bc 的值。 | 已注释 | — |
| [0x23ab0](0x23ab0.c) | `FUN_00023ab0` | 返回表达式 &amp;DAT\_00071630 的值。 | 已注释 | — |
| [0x23ac0](0x23ac0.c) | `FUN_00023ac0` | 返回表达式 &amp;DAT\_000716a4 的值。 | 已注释 | — |
| [0x23ad0](0x23ad0.c) | `FUN_00023ad0` | 返回表达式 &amp;DAT\_00071718 的值。 | 已注释 | — |
| [0x23ae0](0x23ae0.c) | `DTLS_client_method` | 返回表达式 &amp;DAT\_0007178c 的值。 | 已注释 | — |
| [0x23af0](0x23af0.c) | `TLSv1_2_method` | 返回表达式 &amp;DAT\_00070d94 的值。 | 已注释 | — |
| [0x23af4](0x23af4.c) | `TLSv1_2_server_method` | 返回表达式 &amp;DAT\_00070fd8 的值。 | 已注释 | — |
| [0x23af8](0x23af8.c) | `TLSv1_2_client_method` | 返回表达式 &amp;DAT\_0007121c 的值。 | 已注释 | — |
| [0x23afc](0x23afc.c) | `TLSv1_1_method` | 返回表达式 &amp;DAT\_00070e08 的值。 | 已注释 | — |
| [0x23b00](0x23b00.c) | `TLSv1_1_server_method` | 返回表达式 &amp;DAT\_0007104c 的值。 | 已注释 | — |
| [0x23b04](0x23b04.c) | `TLSv1_1_client_method` | 返回表达式 &amp;DAT\_00071290 的值。 | 已注释 | — |
| [0x23b08](0x23b08.c) | `TLSv1_method` | 返回表达式 &amp;DAT\_00070e7c 的值。 | 已注释 | — |
| [0x23b0c](0x23b0c.c) | `TLSv1_server_method` | 返回表达式 &amp;DAT\_000710c0 的值。 | 已注释 | — |
| [0x23b10](0x23b10.c) | `TLSv1_client_method` | 返回表达式 &amp;DAT\_00071304 的值。 | 已注释 | — |
| [0x23b14](0x23b14.c) | `DTLSv1_2_method` | 返回表达式 &amp;DAT\_000713ec 的值。 | 已注释 | — |
| [0x23b18](0x23b18.c) | `DTLSv1_2_server_method` | 返回表达式 &amp;DAT\_00071548 的值。 | 已注释 | — |
| [0x23b1c](0x23b1c.c) | `DTLSv1_2_client_method` | 返回表达式 &amp;DAT\_00071718 的值。 | 已注释 | — |
| [0x23b20](0x23b20.c) | `DTLSv1_method` | 返回表达式 &amp;DAT\_00071378 的值。 | 已注释 | — |
| [0x23b24](0x23b24.c) | `DTLSv1_server_method` | 返回表达式 &amp;DAT\_000714d4 的值。 | 已注释 | — |
| [0x23b28](0x23b28.c) | `DTLSv1_client_method` | 返回表达式 &amp;DAT\_00071630 的值。 | 已注释 | — |
| [0x23b2c](0x23b2c.c) | `FUN_00023b2c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23b38](0x23b38.c) | `FUN_00023b38` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23b94](0x23b94.c) | `FUN_00023b94` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，操作全局量 LAB\_00023bce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23c18](0x23c18.c) | `FUN_00023c18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，操作全局量 LAB\_00023c56，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23cac](0x23cac.c) | `FUN_00023cac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23ce8](0x23ce8.c) | `FUN_00023ce8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23cf8](0x23cf8.c) | `FUN_00023cf8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23d18](0x23d18.c) | `FUN_00023d18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23d2c](0x23d2c.c) | `FUN_00023d2c` | 内部函数：作为内部辅助例程执行数据处理；调用 BUF\_MEM\_grow、FUN\_00023d18，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23d90](0x23d90.c) | `FUN_00023d90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d2c、VectorAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23db4](0x23db4.c) | `FUN_00023db4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、FUN\_00023d90、CRYPTO\_free，使用字符串 "ssl/packet.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23e74](0x23e74.c) | `FUN_00023e74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、FUN\_00023d90，使用字符串 "ssl/packet.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ef4](0x23ef4.c) | `FUN_00023ef4` | 将调用转交给 FUN\_00023e74。 | 已注释 | — |
| [0x23efc](0x23efc.c) | `FUN_00023efc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023e74、FUN\_00023d90、FUN\_00023b94，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23f2c](0x23f2c.c) | `FUN_00023f2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d90，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23f8c](0x23f8c.c) | `FUN_00023f8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023d90、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23f92](0x23f92.c) | `FUN_00023f92` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023d90、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23fb4](0x23fb4.c) | `FUN_00023fb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023d90、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23fdc](0x23fdc.c) | `FUN_00023fdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023e74、FUN\_00023fb4、FUN\_00023b94，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x240e8](0x240e8.c) | `FUN_000240e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "ssl/packet.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x240f0](0x240f0.c) | `FUN_000240f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24108](0x24108.c) | `FUN_00024108` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24130](0x24130.c) | `FUN_00024130` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error，使用字符串 "ssl/pqueue.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24178](0x24178.c) | `FUN_00024178` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x24188](0x24188.c) | `FUN_00024188` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "ssl/pqueue.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x241c0](0x241c0.c) | `FUN_000241c0` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x241d0](0x241d0.c) | `FUN_000241d0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24210](0x24210.c) | `FUN_00024210` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x24214](0x24214.c) | `FUN_00024214` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24220](0x24220.c) | `FUN_00024220` | 内部函数：作为内部辅助例程执行数据处理；调用 block、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24254](0x24254.c) | `thunk_FUN_00024210` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x24258](0x24258.c) | `FUN_00024258` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24268](0x24268.c) | `FUN_00024268` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2427c](0x2427c.c) | `FUN_0002427c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_000274e0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24338](0x24338.c) | `FUN_00024338` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB\_000243ee，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24404](0x24404.c) | `FUN_00024404` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、FUN\_00024188、FUN\_000241c0、CRYPTO\_free，使用字符串 "ssl/record/rec\_layer\_d1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24494](0x24494.c) | `FUN_00024494` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024214、CRYPTO\_free、FUN\_00024178、memset，使用字符串 "ssl/record/rec\_layer\_d1.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24548](0x24548.c) | `FUN_00024548` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024494、FUN\_000241c0、CRYPTO\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24588](0x24588.c) | `FUN_00024588` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8e8、0x8dc、0x8d8。 | 已确认（静态）、重点复核 | — |
| [0x245f4](0x245f4.c) | `FUN_000245f4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x8d8、0x8dc。 | 已确认（静态）、重点复核 | — |
| [0x24604](0x24604.c) | `FUN_00024604` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024268、CRYPTO\_malloc、FUN\_00024130、CRYPTO\_free、FUN\_00024178，使用字符串 "ssl/record/rec\_layer\_d1.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24788](0x24788.c) | `FUN_00024788` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024214、FUN\_00027290、CRYPTO\_free、FUN\_00024178，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2483c](0x2483c.c) | `FUN_0002483c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00027408、FUN\_00042048、FUN\_000428e4、SSL\_in\_init、SSL\_is\_init\_finished，使用字符串 "ssl/record/rec\_layer\_d1.c"，并访问全局量 LAB\_00024d32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24e78](0x24e78.c) | `FUN_00024e78` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、FUN\_00037b04、EVP\_MD\_CTX\_md、EVP\_MD\_size、EVP\_CIPHER\_CTX\_cipher，使用字符串 "ssl/record/rec\_layer\_d1.c"，并访问全局量 LAB\_00024ef0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x251bc](0x251bc.c) | `FUN_000251bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024e78、FUN\_00042048，使用字符串 "ssl/record/rec\_layer\_d1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x251fc](0x251fc.c) | `FUN_000251fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xf20，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25234](0x25234.c) | `FUN_00025234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024210、FUN\_00024788、FUN\_000251fc、FUN\_00042048、FUN\_0002427c，使用字符串 "ssl/record/rec\_layer\_d1.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25314](0x25314.c) | `FUN_00025314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022a20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25390](0x25390.c) | `FUN_00025390` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027488，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x253a8](0x253a8.c) | `FUN_000253a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN\_00027464、FUN\_00027428、CRYPTO\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x253dc](0x253dc.c) | `FUN_000253dc` | 返回表达式 \*(int \*)(param\_1 + 0x24) != 0 的值。 | 已注释 | — |
| [0x253e8](0x253e8.c) | `FUN_000253e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00025402，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25410](0x25410.c) | `FUN_00025410` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2542c](0x2542c.c) | `FUN_0002542c` | 将 0 写入 param\_1 偏移 0x8d0 处的字段。 | 已注释 | — |
| [0x2543c](0x2543c.c) | `FUN_0002543c` | 将 0 写入 param\_1 偏移 0x8d8 处的字段。 | 已注释 | — |
| [0x2544c](0x2544c.c) | `FUN_0002544c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027284、FUN\_00027428、FUN\_00027488、FUN\_0002542c、FUN\_0002543c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x254f0](0x254f0.c) | `SSL_CTX_set_default_read_buffer_len` | 将 param\_2 写入 param\_1 偏移 0x11c 处的字段。 | 已注释 | — |
| [0x254f8](0x254f8.c) | `SSL_set_default_read_buffer_len` | 将 param\_2 写入 param\_1 偏移 0x650 处的字段。 | 已注释 | — |
| [0x25500](0x25500.c) | `SSL_rstate_string_long` | 实现 SSL\_rstate\_string\_long：处理相关业务逻辑；使用字符串 "read body"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25538](0x25538.c) | `SSL_rstate_string` | 实现 SSL\_rstate\_string：处理相关业务逻辑；使用字符串 "RB"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25570](0x25570.c) | `FUN_00025570` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000272ac、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、memmove、FUN\_00042048，使用字符串 "ssl/record/rec\_layer\_s3.c"，并访问全局量 LAB\_000255dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25828](0x25828.c) | `FUN_00025828` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、\_\_errno\_location、BIO\_write，使用字符串 "ssl/record/rec\_layer\_s3.c"，并访问全局量 LAB\_00025864，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25948](0x25948.c) | `FUN_00025948` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、VectorAdd、VectorPairwiseAdd、FUN\_00025410、FUN\_00025828，使用字符串 "ssl/record/rec\_layer\_s3.c"，并访问全局量 LAB\_000259c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26418](0x26418.c) | `FUN_00026418` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000274ec、SSL\_in\_init、FUN\_000428e4、FUN\_00025828、FUN\_00027428，使用字符串 "ssl/record/rec\_layer\_s3.c"，并访问全局量 LAB\_000267ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x269a0](0x269a0.c) | `FUN_000269a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000272ac、FUN\_000428e4、SSL\_in\_init、FUN\_00042048、memcpy，使用字符串 "ssl/record/rec\_layer\_s3.c"，并访问全局量 LAB\_00026c3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27204](0x27204.c) | `FUN_00027204` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27254](0x27254.c) | `FUN_00027254` | 返回表达式 \*(int \*)(param\_1 + 0x2a8) == 2 的值。 | 已注释 | — |
| [0x27264](0x27264.c) | `FUN_00027264` | 读取并返回 param\_1 偏移 0x2b0 处的字段。 | 已注释 | — |
| [0x2726c](0x2726c.c) | `FUN_0002726c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27284](0x27284.c) | `FUN_00027284` | 将 0 写入 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x27290](0x27290.c) | `FUN_00027290` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x272ac](0x272ac.c) | `FUN_000272ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00049254、CRYPTO\_malloc、FUN\_00042048，使用字符串 "ssl/record/ssl3\_buffer.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27330](0x27330.c) | `FUN_00027330` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00037b04、FUN\_00049254、CRYPTO\_malloc、FUN\_00042048、CRYPTO\_free，使用字符串 "ssl/record/ssl3\_buffer.c"，并访问全局量 LAB\_000273a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27408](0x27408.c) | `FUN_00027408` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000272ac、FUN\_00027330，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27428](0x27428.c) | `FUN_00027428` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27464](0x27464.c) | `FUN_00027464` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27488](0x27488.c) | `FUN_00027488` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x274e0](0x274e0.c) | `FUN_000274e0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x274ec](0x274ec.c) | `FUN_000274ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/record/ssl3\_record.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x275bc](0x275bc.c) | `FUN_000275bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、COMP\_expand\_block，使用字符串 "ssl/record/ssl3\_record.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2760c](0x2760c.c) | `FUN_0002760c` | 内部函数：作为内部辅助例程执行数据处理；调用 COMP\_compress\_block，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2763c](0x2763c.c) | `FUN_0002763c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md、EVP\_MD\_size、FUN\_00053c80、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags，使用字符串 "666666666666666666666666666666666666666666666…"，并访问全局量 LAB\_000277a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27850](0x27850.c) | `FUN_00027850` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md、EVP\_MD\_size、EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_copy、EVP\_MD\_CTX\_free，操作全局量 LAB\_000279d4、LAB\_0002792a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ac0](0x27ac0.c) | `FUN_00027ac0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、memmove、EVP\_CIPHER\_CTX\_block\_size、FUN\_00053edc、memset，使用字符串 "ssl/record/ssl3\_record.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27be4](0x27be4.c) | `FUN_00027be4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 VectorAdd、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、SUB168、undefined1，操作全局量 LAB\_0002809c、LAB\_00027c80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x280e8](0x280e8.c) | `FUN_000280e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、undefined1、FUN\_00042048、EVP\_MD\_CTX\_md、EVP\_CIPHER\_CTX\_cipher，操作全局量 LAB\_00028120、LAB\_00028326，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28a14](0x28a14.c) | `FUN_00028a14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b38](0x28b38.c) | `FUN_00028b38` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00025570、strncmp、FUN\_00042048、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags，使用字符串 "GET"，并访问全局量 LAB\_00028cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29664](0x29664.c) | `FUN_00029664` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、EVP\_MD\_CTX\_md、EVP\_MD\_size、CRYPTO\_memcmp、FUN\_000428d0，使用字符串 "ssl/record/ssl3\_record.c"，并访问全局量 LAB\_00029784，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x299e8](0x299e8.c) | `FUN_000299e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00025234、FUN\_00024788、FUN\_00025570、FUN\_000428d0、FUN\_000251fc，操作全局量 LAB\_000299fc、LAB\_00029a32，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29bf0](0x29bf0.c) | `FUN_00029bf0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、memmove、EVP\_CIPHER\_CTX\_iv\_length、EVP\_CIPHER\_CTX\_ctrl、memcpy，使用字符串 "ssl/record/ssl3\_record\_tls13.c"，并访问全局量 LAB\_00029da0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29fec](0x29fec.c) | `FUN_00029fec` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorShiftRight、VectorCopyNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a32c](0x2a32c.c) | `FUN_0002a32c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md、EVP\_MD\_type，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a35c](0x2a35c.c) | `FUN_0002a35c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md、EVP\_MD\_type、MD5\_Init、SHA1\_Init、SHA384\_Init，操作全局量 LAB\_0002acca、LAB\_00029f44\_1，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b014](0x2b014.c) | `FUN_0002b014` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_clear\_free，使用字符串 "ssl/s3\_enc.c"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b304](0x2b304.c) | `FUN_0002b304` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_free、EVP\_MD\_CTX\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b32c](0x2b32c.c) | `FUN_0002b32c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_s\_mem、BIO\_new、FUN\_00042048、FUN\_0002b304、BIO\_ctrl，使用字符串 "ssl/s3\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b380](0x2b380.c) | `FUN_0002b380` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、BIO\_write、EVP\_DigestUpdate，使用字符串 "ssl/s3\_enc.c"，并访问全局量 LAB\_0002b3d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b418](0x2b418.c) | `FUN_0002b418` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_free、BIO\_ctrl、EVP\_MD\_CTX\_new、FUN\_00030544、EVP\_DigestInit\_ex，使用字符串 "ssl/s3\_enc.c"，并访问全局量 LAB\_0002b42a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b4f0](0x2b4f0.c) | `FUN_0002b4f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002b418、EVP\_MD\_CTX\_md、EVP\_MD\_type、FUN\_00042048、EVP\_MD\_CTX\_new，使用字符串 "ssl/s3\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b640](0x2b640.c) | `FUN_0002b640` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、FUN\_00042048、EVP\_DigestInit\_ex、EVP\_MD\_CTX\_free、OPENSSL\_cleanse，使用字符串 "ssl/s3\_enc.c"，并访问全局量 PTR\_s\_A\_00055e68\_0x24\_0006d954，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b818](0x2b818.c) | `FUN_0002b818` | 内部函数：作为内部辅助例程执行数据处理；调用 qsort，操作全局量 DAT\_000727fc、LAB\_0002b7b0\_1。 | 已确认（静态）、重点复核 | — |
| [0x2b884](0x2b884.c) | `FUN_0002b884` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、SSL\_SRP\_CTX\_init，使用字符串 "ssl/s3\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b8bc](0x2b8bc.c) | `FUN_0002b8bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002b014、EVP\_PKEY\_free、CRYPTO\_free、OPENSSL\_sk\_pop\_free、CRYPTO\_clear\_free，使用字符串 "ssl/s3\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b9a0](0x2b9a0.c) | `FUN_0002b9a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002b014、CRYPTO\_free、OPENSSL\_sk\_pop\_free、CRYPTO\_clear\_free、EVP\_PKEY\_free，使用字符串 "ssl/s3\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bb4c](0x2bb4c.c) | `FUN_0002bb4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000366b8，操作全局量 DAT\_000727fc、DAT\_000729bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bb90](0x2bb90.c) | `FUN_0002bb90` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000727fc、DAT\_000729bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bc38](0x2bc38.c) | `FUN_0002bc38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc68](0x2bc68.c) | `FUN_0002bc68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha256、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_new\_reserve、OPENSSL\_sk\_push，操作全局量 LAB\_0002bc9c、LAB\_0002beb4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bf98](0x2bf98.c) | `FUN_0002bf98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00050d34、FUN\_00023f2c、FUN\_00023fb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c084](0x2c084.c) | `FUN_0002c084` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_in\_before、FUN\_0002d560，操作全局量 LAB\_0002c112，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c12c](0x2c12c.c) | `FUN_0002c12c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000253dc、FUN\_00025410、SSL\_in\_init、FUN\_0004203c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c184](0x2c184.c) | `FUN_0002c184` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_0002c12c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c1c0](0x2c1c0.c) | `FUN_0002c1c0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_0002c12c、FUN\_000428e8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c250](0x2c250.c) | `FUN_0002c250` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_0002c12c、FUN\_000428e8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c2e8](0x2c2e8.c) | `FUN_0002c2e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x210、0x909、0x404，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c33c](0x2c33c.c) | `FUN_0002c33c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、RAND\_bytes、builtin\_memcpy，使用字符串 "DOWN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c3cc](0x2c3cc.c) | `FUN_0002c3cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、memset、memcpy、CRYPTO\_clear\_free、OPENSSL\_cleanse，使用字符串 "ssl/s3\_lib.c"，并访问全局量 LAB\_0002c49c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c554](0x2c554.c) | `FUN_0002c554` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_keygen\_init、EVP\_PKEY\_keygen、EVP\_PKEY\_free、EVP\_PKEY\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c594](0x2c594.c) | `FUN_0002c594` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0004fc08、FUN\_00042048、EVP\_PKEY\_CTX\_free、EVP\_PKEY\_CTX\_new\_id、EVP\_PKEY\_keygen\_init，使用字符串 "ssl/s3\_lib.c"，并访问全局量 LAB\_0002c5fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c6a8](0x2c6a8.c) | `FUN_0002c6a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0004fc08、EVP\_PKEY\_new、EVP\_PKEY\_set\_type、EVP\_PKEY\_free、EVP\_PKEY\_CTX\_new\_id，操作全局量 LAB\_0002c70a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c738](0x2c738.c) | `FUN_0002c738` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、EVP\_PKEY\_CTX\_new、EVP\_PKEY\_derive\_init、EVP\_PKEY\_derive\_set\_peer、EVP\_PKEY\_derive，使用字符串 "ssl/s3\_lib.c"，并访问全局量 LAB\_0002c806，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c8dc](0x2c8dc.c) | `FUN_0002c8dc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_new、EVP\_PKEY\_set1\_DH、EVP\_PKEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d4f4](0x2d4f4.c) | `FUN_0002d4f4` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error，使用字符串 "ssl/s3\_msg.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d560](0x2d560.c) | `FUN_0002d560` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00053118、SSL\_CTX\_remove\_session、FUN\_00025410，操作全局量 LAB\_0002d5a0、LAB\_0002d5a6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002d5ce） 按原厂 ELF（Thumb）反汇编至警告点：0x2d5ce: 0x1d5cc ldr r3, \[r3, #0x40\]；0x1d5ce bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2d604](0x2d604.c) | `FUN_0002d604` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00025948、BIO\_ctrl，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d69c](0x2d69c.c) | `i2d_SSL_SESSION` | 实现 i2d\_SSL\_SESSION：处理相关业务逻辑；调用 memset、strlen、ASN1\_item\_i2d，操作全局量 DAT\_0006d960，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d86c](0x2d86c.c) | `d2i_SSL_SESSION` | 实现 d2i\_SSL\_SESSION：处理相关业务逻辑；调用 ASN1\_item\_d2i、ASN1\_item\_free、SSL\_SESSION\_new、FUN\_0002bb4c、memcpy，使用字符串 "ssl/ssl\_asn1.c"，并访问全局量 DAT\_0006d960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc54](0x2dc54.c) | `FUN_0002dc54` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_get\_ex\_new\_index，使用字符串 "SSL for verify callback"，并访问全局量 DAT\_000752bc。 | 已确认（静态）、重点复核 | — |
| [0x2dc90](0x2dc90.c) | `FUN_0002dc90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_security\_level、SSL\_CTX\_get\_security\_level，操作全局量 LAB\_00040006\_1、DAT\_00056a88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2dde0](0x2dde0.c) | `FUN_0002dde0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d\_X509\_NAME、memcmp、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2de4c](0x2de4c.c) | `FUN_0002de4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d\_X509\_NAME、memcmp、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2deb8](0x2deb8.c) | `SSL_get_ex_data_X509_STORE_CTX_idx` | 实现 SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx：设置、写入或发送数据；调用 CRYPTO\_THREAD\_run\_once，操作全局量 DAT\_000753b8、DAT\_000753b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2dee8](0x2dee8.c) | `FUN_0002dee8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "ssl/ssl\_cert.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2df6c](0x2df6c.c) | `FUN_0002df6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_free、EVP\_PKEY\_free、OPENSSL\_sk\_pop\_free、CRYPTO\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2dfc8](0x2dfc8.c) | `FUN_0002dfc8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、EVP\_PKEY\_free、FUN\_0002df6c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e070](0x2e070.c) | `FUN_0002e070` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "ssl/ssl\_cert.c"，并访问全局量 LAB\_0002e252，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e2c8](0x2e2c8.c) | `FUN_0002e2c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_00051cc0、ERR\_put\_error、OPENSSL\_sk\_pop\_free，使用字符串 "ssl/ssl\_cert.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e370](0x2e370.c) | `FUN_0002e370` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002e2c8、X509\_chain\_up\_ref、OPENSSL\_sk\_pop\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e3c0](0x2e3c0.c) | `FUN_0002e3c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00051cc0、ERR\_put\_error、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push，使用字符串 "ssl/ssl\_cert.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e42c](0x2e42c.c) | `FUN_0002e42c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002e3c0、X509\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e444](0x2e444.c) | `FUN_0002e444` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_cmp，操作全局量 LAB\_0002e4d8、LAB\_0002e4ee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e56c](0x2e56c.c) | `FUN_0002e56c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x33333333。 | 已确认（静态）、重点复核 | — |
| [0x2e5c8](0x2e5c8.c) | `FUN_0002e5c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、X509\_STORE\_CTX\_new、OPENSSL\_sk\_value、X509\_STORE\_CTX\_init、ERR\_put\_error，使用字符串 "ssl/ssl\_cert.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e77c](0x2e77c.c) | `SSL_dup_CA_list` | 实现 SSL\_dup\_CA\_list：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve、ERR\_put\_error、OPENSSL\_sk\_value、X509\_NAME\_dup，使用字符串 "ssl/ssl\_cert.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e81c](0x2e81c.c) | `SSL_set0_CA_list` | 实现 SSL\_set0\_CA\_list：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e840](0x2e840.c) | `SSL_CTX_set0_CA_list` | 实现 SSL\_CTX\_set0\_CA\_list：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e864](0x2e864.c) | `SSL_CTX_get0_CA_list` | 读取并返回 param\_1 偏移 0xa4 处的字段。 | 已注释 | — |
| [0x2e86c](0x2e86c.c) | `SSL_get0_CA_list` | 实现 SSL\_get0\_CA\_list：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4e0、0x4d0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e880](0x2e880.c) | `SSL_CTX_set_client_CA_list` | 实现 SSL\_CTX\_set\_client\_CA\_list：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e884](0x2e884.c) | `SSL_CTX_get_client_CA_list` | 实现 SSL\_CTX\_get\_client\_CA\_list：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e88c](0x2e88c.c) | `SSL_set_client_CA_list` | 实现 SSL\_set\_client\_CA\_list：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e890](0x2e890.c) | `SSL_get0_peer_CA_list` | 实现 SSL\_get0\_peer\_CA\_list：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x224，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e89c](0x2e89c.c) | `SSL_get_client_CA_list` | 实现 SSL\_get\_client\_CA\_list：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x224，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e8c0](0x2e8c0.c) | `SSL_add1_to_CA_list` | 实现 SSL\_add1\_to\_CA\_list：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、X509\_get\_subject\_name、X509\_NAME\_dup、OPENSSL\_sk\_push、X509\_NAME\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e90c](0x2e90c.c) | `SSL_CTX_add1_to_CA_list` | 实现 SSL\_CTX\_add1\_to\_CA\_list：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、X509\_get\_subject\_name、X509\_NAME\_dup、OPENSSL\_sk\_push、X509\_NAME\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e958](0x2e958.c) | `SSL_add_client_CA` | 实现 SSL\_add\_client\_CA：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、X509\_get\_subject\_name、X509\_NAME\_dup、OPENSSL\_sk\_push、X509\_NAME\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e9a4](0x2e9a4.c) | `SSL_CTX_add_client_CA` | 实现 SSL\_CTX\_add\_client\_CA：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、X509\_get\_subject\_name、X509\_NAME\_dup、OPENSSL\_sk\_push、X509\_NAME\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e9f0](0x2e9f0.c) | `SSL_load_client_CA_file` | 实现 SSL\_load\_client\_CA\_file：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、OPENSSL\_LH\_new、ERR\_put\_error、BIO\_ctrl，使用字符串 "ssl/ssl\_cert.c"，并访问全局量 LAB\_0002de48\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2eb48](0x2eb48.c) | `SSL_add_file_cert_subjects_to_stack` | 实现 SSL\_add\_file\_cert\_subjects\_to\_stack：设置、写入或发送数据；调用 OPENSSL\_sk\_set\_cmp\_func、BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl，使用字符串 "ssl/ssl\_cert.c"，并访问全局量 LAB\_0002ebdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ec1c](0x2ec1c.c) | `SSL_add_dir_cert_subjects_to_stack` | 实现 SSL\_add\_dir\_cert\_subjects\_to\_stack：设置、写入或发送数据；调用 OPENSSL\_DIR\_read、\_\_errno\_location、ERR\_put\_error、ERR\_add\_error\_data、strlen，使用字符串 "ssl/ssl\_cert.c"，并访问全局量 DAT\_00056a54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ed0c](0x2ed0c.c) | `FUN_0002ed0c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、X509\_STORE\_new、OPENSSL\_sk\_num、X509\_STORE\_add\_cert、OPENSSL\_sk\_value，使用字符串 "ssl/ssl\_cert.c"，并访问全局量 LAB\_0002ed4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ef7c](0x2ef7c.c) | `FUN_0002ef7c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_STORE\_free、X509\_STORE\_up\_ref，操作全局量 LAB\_0002efb6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2efc0](0x2efc0.c) | `FUN_0002efc0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x404、0x100、0x108。 | 已确认（静态）、重点复核 | — |
| [0x2efe8](0x2efe8.c) | `FUN_0002efe8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x100、0x108。 | 已确认（静态）、重点复核 | — |
| [0x2f010](0x2f010.c) | `FUN_0002f010` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x390、0x198、0x32b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f074](0x2f074.c) | `FUN_0002f074` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_id、FUN\_0002f010，操作全局量 UNK\_00056a9c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f0a8](0x2f0a8.c) | `FUN_0002f0a8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK\_00056a9c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f0cc](0x2f0cc.c) | `FUN_0002f0cc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002f23c、LAB\_0002f178，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f440](0x2f440.c) | `FUN_0002f440` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f744](0x2f744.c) | `FUN_0002f744` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002f788、LAB\_0002f7e2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f818](0x2f818.c) | `FUN_0002f818` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、FUN\_0002f744、CRYPTO\_free，使用字符串 "ssl/ssl\_ciph.c"，并访问全局量 LAB\_0002f870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f8d4](0x2f8d4.c) | `FUN_0002f8d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、strncmp、FUN\_0002f818、FUN\_0002f0cc，使用字符串 "ssl/ssl\_ciph.c"，并访问全局量 LAB\_0002f902，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fbe0](0x2fbe0.c) | `FUN_0002fbe0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ffbc](0x2ffbc.c) | `FUN_0002ffbc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002b818、OBJ\_nid2sn、EVP\_get\_cipherbyname、EVP\_get\_digestbyname、EVP\_MD\_size，使用字符串 "gost-mac"，并访问全局量 DAT\_00057020，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x302a8](0x302a8.c) | `FUN_000302a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_run\_once、OPENSSL\_sk\_find、OPENSSL\_sk\_value、EVP\_enc\_null、EVP\_CIPHER\_flags，使用字符串 "RC4-HMAC-MD5"，并访问全局量 DAT\_00075490，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30528](0x30528.c) | `FUN_00030528` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00075428，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30544](0x30544.c) | `FUN_00030544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2e8、FUN\_00030528。 | 已确认（静态）、重点复核 | — |
| [0x30554](0x30554.c) | `FUN_00030554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2e8、FUN\_00030528。 | 已确认（静态）、重点复核 | — |
| [0x30564](0x30564.c) | `FUN_00030564` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、CONF\_parse\_list、OPENSSL\_sk\_free，操作全局量 LAB\_0002f3a0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x305b4](0x305b4.c) | `SSL_CTX_set_ciphersuites` | 实现 SSL\_CTX\_set\_ciphersuites：设置、写入或发送数据；调用 FUN\_00030564、OPENSSL\_sk\_dup、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_delete，操作全局量 LAB\_0003496c\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x305d4](0x305d4.c) | `SSL_set_ciphersuites` | 实现 SSL\_set\_ciphersuites：设置、写入或发送数据；调用 FUN\_00030564、OPENSSL\_sk\_dup、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_delete，操作全局量 LAB\_0003496c\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x305fc](0x305fc.c) | `FUN_000305fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncmp、ERR\_put\_error、CRYPTO\_malloc、SUB168、undefined1，使用字符串 "SUITEB128ONLY"，并访问全局量 LAB\_0003065e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30d54](0x30d54.c) | `SSL_CIPHER_description` | 实现 SSL\_CIPHER\_description：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、FUN\_00035578、SEED、AESCCM8，使用字符串 "ssl/ssl\_ciph.c"，并访问全局量 LAB\_00030ed2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x31288](0x31288.c) | `SSL_CIPHER_get_version` | 实现 SSL\_CIPHER\_get\_version：查询、读取或获取所需数据；调用 FUN\_00035578，使用字符串 "(NONE)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x312ac](0x312ac.c) | `SSL_CIPHER_get_name` | 实现 SSL\_CIPHER\_get\_name：查询、读取或获取所需数据；使用字符串 "(NONE)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x312bc](0x312bc.c) | `SSL_CIPHER_standard_name` | 实现 SSL\_CIPHER\_standard\_name：处理相关业务逻辑；使用字符串 "(NONE)"，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x312cc](0x312cc.c) | `OPENSSL_cipher_name` | 实现 OPENSSL\_cipher\_name：处理相关业务逻辑；调用 FUN\_0002bb90、SSL\_CIPHER\_get\_name，使用字符串 "(NONE)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x312e8](0x312e8.c) | `SSL_CIPHER_get_bits` | 实现 SSL\_CIPHER\_get\_bits：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x312f4](0x312f4.c) | `SSL_CIPHER_get_id` | 实现 SSL\_CIPHER\_get\_id：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x312f8](0x312f8.c) | `SSL_CIPHER_get_protocol_id` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x312fc](0x312fc.c) | `FUN_000312fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31334](0x31334.c) | `SSL_COMP_get_compression_methods` | 实现 SSL\_COMP\_get\_compression\_methods：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once，操作全局量 DAT\_00075490、LAB\_0002f320\_1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31354](0x31354.c) | `SSL_COMP_set0_compression_methods` | 实现 SSL\_COMP\_set0\_compression\_methods：设置、写入或发送数据；操作全局量 DAT\_000753c0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31364](0x31364.c) | `FUN_00031364` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_pop\_free，操作全局量 DAT\_000753c0、DAT\_0002f391。 | 已确认（静态）、重点复核 | — |
| [0x31380](0x31380.c) | `SSL_COMP_add_compression_method` | 实现 SSL\_COMP\_add\_compression\_method：设置、写入或发送数据；调用 COMP\_get\_type、CRYPTO\_mem\_ctrl、CRYPTO\_malloc、CRYPTO\_THREAD\_run\_once、OPENSSL\_sk\_find，使用字符串 "ssl/ssl\_ciph.c"，并访问全局量 DAT\_00075490，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31480](0x31480.c) | `SSL_COMP_get_name` | 实现 SSL\_COMP\_get\_name：查询、读取或获取所需数据；调用 COMP\_get\_name，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31488](0x31488.c) | `SSL_COMP_get0_name` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x3148c](0x3148c.c) | `SSL_COMP_get_id` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x31490](0x31490.c) | `FUN_00031490` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x314ac](0x314ac.c) | `SSL_CIPHER_find` | 通过表中偏移 0x4c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x000314b2） 按原厂 ELF（Thumb）反汇编至警告点：0x314b2: 0x214b0 ldr r3, \[r3, #0x4c\]；0x214b2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x314b4](0x314b4.c) | `SSL_CIPHER_get_cipher_nid` | 实现 SSL\_CIPHER\_get\_cipher\_nid：查询、读取或获取所需数据；操作全局量 DAT\_00057020、DAT\_00057024，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x314dc](0x314dc.c) | `SSL_CIPHER_get_digest_nid` | 实现 SSL\_CIPHER\_get\_digest\_nid：查询、读取或获取所需数据；操作全局量 DAT\_000570d4，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x200。 | 已确认（静态）、重点复核 | — |
| [0x31544](0x31544.c) | `SSL_CIPHER_get_kx_nid` | 实现 SSL\_CIPHER\_get\_kx\_nid：查询、读取或获取所需数据；操作全局量 DAT\_00057134，根据条件分支处理，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x315a8](0x315a8.c) | `SSL_CIPHER_get_auth_nid` | 实现 SSL\_CIPHER\_get\_auth\_nid：查询、读取或获取所需数据；操作全局量 DAT\_00057184，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31604](0x31604.c) | `SSL_CIPHER_get_handshake_digest` | 实现 SSL\_CIPHER\_get\_handshake\_digest：查询、读取或获取所需数据；操作全局量 DAT\_00075428，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31620](0x31620.c) | `SSL_CIPHER_is_aead` | 返回表达式 (\*(uint \*)(param\_1 + 0x1c) &amp; 0x7f) &gt;&gt; 6 的值。 | 已注释 | — |
| [0x31628](0x31628.c) | `FUN_00031628` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CIPHER\_get\_digest\_nid、OBJ\_nid2sn、EVP\_get\_digestbyname、EVP\_MD\_size、SSL\_CIPHER\_get\_cipher\_nid，操作全局量 LAB\_00031644，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x316e4](0x316e4.c) | `FUN_000316e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f0a8，操作全局量 DAT\_0007548c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31880](0x31880.c) | `FUN_00031880` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、SSL\_add\_dir\_cert\_subjects\_to\_stack，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x318a4](0x318a4.c) | `FUN_000318a4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、SSL\_add\_file\_cert\_subjects\_to\_stack，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x318e0](0x318e0.c) | `FUN_000318e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_use\_PrivateKey\_file、SSL\_use\_PrivateKey\_file，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31918](0x31918.c) | `FUN_00031918` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_use\_certificate\_chain\_file、SSL\_use\_certificate\_chain\_file、CRYPTO\_free、CRYPTO\_strdup，使用字符串 "ssl/ssl\_conf.c"，并访问全局量 LAB\_0003193a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31a80](0x31a80.c) | `FUN_00031a80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_set\_cipher\_list、SSL\_set\_cipher\_list，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31aa8](0x31aa8.c) | `FUN_00031aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp、strcmp，操作全局量 DAT\_0006ee5c、UNK\_0006f15c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31e48](0x31e48.c) | `FUN_00031e48` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000495a0，使用字符串 "None"，并访问全局量 DAT\_0006f160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31f28](0x31f28.c) | `FUN_00031f28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcasecmp、strcmp、EC\_curve\_nist2nid、OBJ\_sn2nid、EC\_KEY\_new\_by\_curve\_name，使用字符串 "+automatic"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x322b4](0x322b4.c) | `FUN_000322b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_STORE\_new、X509\_STORE\_load\_locations，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x322fc](0x322fc.c) | `FUN_000322fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_STORE\_new、X509\_STORE\_load\_locations，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32344](0x32344.c) | `SSL_CONF_cmd` | 实现 SSL\_CONF\_cmd：处理相关业务逻辑；调用 ERR\_put\_error、strlen、strncmp、strncasecmp、FUN\_00031aa8，使用字符串 "ssl/ssl\_conf.c"，并访问全局量 DAT\_00057228，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32504](0x32504.c) | `SSL_CONF_cmd_argv` | 实现 SSL\_CONF\_cmd\_argv：处理相关业务逻辑；调用 SSL\_CONF\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32584](0x32584.c) | `SSL_CONF_cmd_value_type` | 实现 SSL\_CONF\_cmd\_value\_type：处理相关业务逻辑；调用 strlen、strncmp、strncasecmp、FUN\_00031aa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x325f8](0x325f8.c) | `SSL_CONF_CTX_new` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x3260c](0x3260c.c) | `SSL_CONF_CTX_finish` | 实现 SSL\_CONF\_CTX\_finish：处理相关业务逻辑；调用 SSL\_CTX\_use\_PrivateKey\_file、SSL\_use\_PrivateKey\_file、SSL\_set0\_CA\_list、SSL\_CTX\_set0\_CA\_list、OPENSSL\_sk\_pop\_free，操作全局量 LAB\_0003261e、LAB\_00032716，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x328c4](0x328c4.c) | `SSL_CONF_CTX_free` | 实现 SSL\_CONF\_CTX\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free、OPENSSL\_sk\_pop\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32928](0x32928.c) | `SSL_CONF_CTX_set_flags` | 将 \*param\_1 \| param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x32934](0x32934.c) | `SSL_CONF_CTX_clear_flags` | 实现 SSL\_CONF\_CTX\_clear\_flags：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32940](0x32940.c) | `SSL_CONF_CTX_set1_prefix` | 实现 SSL\_CONF\_CTX\_set1\_prefix：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_strdup、strlen，使用字符串 "ssl/ssl\_conf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32998](0x32998.c) | `SSL_CONF_CTX_set_ssl` | 实现 SSL\_CONF\_CTX\_set\_ssl：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x404、0x4e8、0x4ac。 | 已确认（静态）、重点复核 | — |
| [0x329e8](0x329e8.c) | `SSL_CONF_CTX_set_ssl_ctx` | 实现 SSL\_CONF\_CTX\_set\_ssl\_ctx：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32a38](0x32a38.c) | `ERR_load_SSL_strings` | 实现 ERR\_load\_SSL\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_0006f19c、DAT\_0006fef4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32c38](0x32c38.c) | `OPENSSL_init_ssl` | 实现 OPENSSL\_init\_ssl：初始化、分配或创建对象并建立所需关联；调用 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_run\_once、ERR\_put\_error，使用字符串 "ssl/ssl\_init.c"，并访问全局量 DAT\_000754a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32d3c](0x32d3c.c) | `FUN_00032d3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32d80](0x32d80.c) | `FUN_00032d80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASYNC\_WAIT\_CTX\_new、ASYNC\_start\_job、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32e44](0x32e44.c) | `FUN_00032e44` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x32e5c](0x32e5c.c) | `FUN_00032e5c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00032e76，根据条件分支处理，使用常量 0x100、0x304、0x300，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32ee4](0x32ee4.c) | `FUN_00032ee4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、ERR\_put\_error、OPENSSL\_sk\_pop、SCT\_set\_source、OPENSSL\_sk\_push，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32f64](0x32f64.c) | `FUN_00032f64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、SCT\_get\_validation\_status、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32fe8](0x32fe8.c) | `SSL_CTX_set_ssl_version` | 实现 SSL\_CTX\_set\_ssl\_version：设置、写入或发送数据；调用 FUN\_000305fc、OPENSSL\_sk\_num、ERR\_put\_error，使用字符串 "ALL:!COMPLEMENTOFDEFAULT:!eNULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3303c](0x3303c.c) | `SSL_is_dtls` | 实现 SSL\_is\_dtls：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33048](0x33048.c) | `SSL_up_ref` | 实现 SSL\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33064](0x33064.c) | `SSL_CTX_set_session_id_context` | 实现 SSL\_CTX\_set\_session\_id\_context：设置、写入或发送数据；调用 memcpy、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x330a0](0x330a0.c) | `SSL_set_session_id_context` | 实现 SSL\_set\_session\_id\_context：设置、写入或发送数据；调用 memcpy、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x330e0](0x330e0.c) | `SSL_CTX_set_generate_session_id` | 实现 SSL\_CTX\_set\_generate\_session\_id：设置、写入或发送数据；调用 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33100](0x33100.c) | `SSL_set_generate_session_id` | 实现 SSL\_set\_generate\_session\_id：设置、写入或发送数据；调用 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33120](0x33120.c) | `SSL_has_matching_session_id` | 实现 SSL\_has\_matching\_session\_id：检查条件或比较数据并返回判断结果；调用 memcpy、CRYPTO\_THREAD\_read\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33170](0x33170.c) | `SSL_CTX_set_purpose` | 实现 SSL\_CTX\_set\_purpose：设置、写入或发送数据；操作全局量 LAB\_00021688，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33178](0x33178.c) | `SSL_set_purpose` | 实现 SSL\_set\_purpose：设置、写入或发送数据；操作全局量 LAB\_00021688，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33180](0x33180.c) | `SSL_CTX_set_trust` | 实现 SSL\_CTX\_set\_trust：设置、写入或发送数据；操作全局量 LAB\_00021c78，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33188](0x33188.c) | `SSL_set_trust` | 实现 SSL\_set\_trust：设置、写入或发送数据；操作全局量 LAB\_00021c78，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33190](0x33190.c) | `SSL_set1_host` | 将调用转交给 X509\_VERIFY\_PARAM\_set1\_host。 | 已注释 | — |
| [0x3319c](0x3319c.c) | `SSL_add1_host` | 实现 SSL\_add1\_host：设置、写入或发送数据；操作全局量 LAB\_00020d94，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x331a8](0x331a8.c) | `SSL_set_hostflags` | 实现 SSL\_set\_hostflags：设置、写入或发送数据；操作全局量 LAB\_00021b0c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x331b0](0x331b0.c) | `SSL_get0_peername` | 实现 SSL\_get0\_peername：查询、读取或获取所需数据；操作全局量 LAB\_00021368，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x331b8](0x331b8.c) | `SSL_CTX_dane_enable` | 实现 SSL\_CTX\_dane\_enable：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、OBJ\_nid2sn、EVP\_get\_digestbyname、CRYPTO\_free、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33260](0x33260.c) | `SSL_CTX_dane_set_flags` | 实现 SSL\_CTX\_dane\_set\_flags：设置、写入或发送数据；读写参数对象字段，使用常量 0x208。 | 已确认（静态）、重点复核 | — |
| [0x33270](0x33270.c) | `SSL_CTX_dane_clear_flags` | 实现 SSL\_CTX\_dane\_clear\_flags：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x208。 | 已确认（静态）、重点复核 | — |
| [0x33280](0x33280.c) | `SSL_dane_set_flags` | 实现 SSL\_dane\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33290](0x33290.c) | `SSL_dane_clear_flags` | 实现 SSL\_dane\_clear\_flags：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x332a0](0x332a0.c) | `SSL_get0_dane_authority` | 实现 SSL\_get0\_dane\_authority：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x332e4](0x332e4.c) | `SSL_get0_dane_tlsa` | 实现 SSL\_get0\_dane\_tlsa：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33354](0x33354.c) | `SSL_get0_dane` | 返回表达式 param\_1 + 0x94 的值。 | 已注释 | — |
| [0x33358](0x33358.c) | `SSL_dane_tlsa_add` | 实现 SSL\_dane\_tlsa\_add：设置、写入或发送数据；调用 ERR\_put\_error、EVP\_MD\_size、CRYPTO\_zalloc、CRYPTO\_malloc、CRYPTO\_free，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_0003355e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3371c](0x3371c.c) | `SSL_CTX_dane_mtype_set` | 实现 SSL\_CTX\_dane\_mtype\_set：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_realloc、memset，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_0003374e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3384c](0x3384c.c) | `SSL_CTX_set1_param` | 调用 X509\_VERIFY\_PARAM\_set1 并返回其结果。 | 已注释 | — |
| [0x33854](0x33854.c) | `SSL_set1_param` | 调用 X509\_VERIFY\_PARAM\_set1 并返回其结果。 | 已注释 | — |
| [0x3385c](0x3385c.c) | `SSL_CTX_get0_param` | 读取并返回 param\_1 偏移 0xfc 处的字段。 | 已注释 | — |
| [0x33864](0x33864.c) | `SSL_get0_param` | 读取并返回 param\_1 偏移 0x90 处的字段。 | 已注释 | — |
| [0x3386c](0x3386c.c) | `SSL_certs_clear` | 将调用转交给 FUN\_0002df6c。 | 已注释 | — |
| [0x33874](0x33874.c) | `SSL_set0_rbio` | 实现 SSL\_set0\_rbio：设置、写入或发送数据；调用 BIO\_free\_all，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33884](0x33884.c) | `SSL_set0_wbio` | 实现 SSL\_set0\_wbio：设置、写入或发送数据；调用 BIO\_pop、BIO\_free\_all、BIO\_push，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x338ac](0x338ac.c) | `SSL_get_rbio` | 实现 SSL\_get\_rbio：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x338b0](0x338b0.c) | `SSL_get_wbio` | 实现 SSL\_get\_wbio：查询、读取或获取所需数据；调用 BIO\_next，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x338c0](0x338c0.c) | `SSL_set_bio` | 实现 SSL\_set\_bio：设置、写入或发送数据；调用 SSL\_get\_rbio、SSL\_get\_wbio、BIO\_up\_ref、SSL\_set0\_rbio、SSL\_set0\_wbio，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3393c](0x3393c.c) | `SSL_get_rfd` | 实现 SSL\_get\_rfd：查询、读取或获取所需数据；调用 SSL\_get\_rbio、BIO\_find\_type、BIO\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33968](0x33968.c) | `SSL_get_fd` | 实现 SSL\_get\_fd：查询、读取或获取所需数据；调用 SSL\_get\_rbio、BIO\_find\_type、BIO\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3396c](0x3396c.c) | `SSL_get_wfd` | 实现 SSL\_get\_wfd：查询、读取或获取所需数据；调用 SSL\_get\_wbio、BIO\_find\_type、BIO\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33998](0x33998.c) | `SSL_set_fd` | 实现 SSL\_set\_fd：设置、写入或发送数据；调用 BIO\_s\_socket、BIO\_new、ERR\_put\_error、BIO\_int\_ctrl、SSL\_set\_bio，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x339e4](0x339e4.c) | `SSL_set_wfd` | 实现 SSL\_set\_wfd：设置、写入或发送数据；调用 SSL\_get\_rbio、BIO\_method\_type、BIO\_ctrl、BIO\_s\_socket、BIO\_new，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33a64](0x33a64.c) | `SSL_set_rfd` | 实现 SSL\_set\_rfd：设置、写入或发送数据；调用 SSL\_get\_wbio、BIO\_method\_type、BIO\_ctrl、BIO\_s\_socket、BIO\_new，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33ae4](0x33ae4.c) | `SSL_get_finished` | 实现 SSL\_get\_finished：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33b04](0x33b04.c) | `SSL_get_peer_finished` | 实现 SSL\_get\_peer\_finished：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33b24](0x33b24.c) | `SSL_get_verify_mode` | 实现 SSL\_get\_verify\_mode：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33b2c](0x33b2c.c) | `SSL_get_verify_depth` | 实现 SSL\_get\_verify\_depth：检查条件或比较数据并返回判断结果；操作全局量 LAB\_00021b64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33b34](0x33b34.c) | `SSL_get_verify_callback` | 读取并返回 param\_1 偏移 0x4b0 处的字段。 | 已注释 | — |
| [0x33b3c](0x33b3c.c) | `SSL_CTX_get_verify_mode` | 实现 SSL\_CTX\_get\_verify\_mode：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33b44](0x33b44.c) | `SSL_CTX_get_verify_depth` | 实现 SSL\_CTX\_get\_verify\_depth：检查条件或比较数据并返回判断结果；操作全局量 LAB\_00021b64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33b4c](0x33b4c.c) | `SSL_CTX_get_verify_callback` | 读取并返回 param\_1 偏移 0xf4 处的字段。 | 已注释 | — |
| [0x33b54](0x33b54.c) | `SSL_set_verify` | 实现 SSL\_set\_verify：检查条件或比较数据并返回判断结果；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33b60](0x33b60.c) | `SSL_set_verify_depth` | 实现 SSL\_set\_verify\_depth：检查条件或比较数据并返回判断结果；操作全局量 LAB\_00020f68。 | 已确认（静态）、重点复核 | — |
| [0x33b68](0x33b68.c) | `SSL_set_read_ahead` | 实现 SSL\_set\_read\_ahead：查询、读取或获取所需数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x33b70](0x33b70.c) | `SSL_get_read_ahead` | 实现 SSL\_get\_read\_ahead：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33b78](0x33b78.c) | `SSL_pending` | 实现 SSL\_pending：处理相关业务逻辑；根据条件分支处理，使用常量 0x7ffffffe、0x7fffffff，返回处理结果，反编译提示：通过 s-&gt;type + 0x54 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x33b8c](0x33b8c.c) | `SSL_has_pending` | 实现 SSL\_has\_pending：检查条件或比较数据并返回判断结果；调用 FUN\_000253e8、FUN\_000253dc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33ba8](0x33ba8.c) | `SSL_get_peer_certificate` | 实现 SSL\_get\_peer\_certificate：查询、读取或获取所需数据；调用 X509\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33bc4](0x33bc4.c) | `SSL_get_peer_cert_chain` | 实现 SSL\_get\_peer\_cert\_chain：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33bd4](0x33bd4.c) | `SSL_copy_session_id` | 实现 SSL\_copy\_session\_id：复制、移动或整理数据；调用 SSL\_get\_session、SSL\_set\_session、ExclusiveAccess、hasExclusiveAccess、FUN\_0002dfc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33c44](0x33c44.c) | `SSL_CTX_check_private_key` | 实现 SSL\_CTX\_check\_private\_key：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、X509\_check\_private\_key，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33ca4](0x33ca4.c) | `SSL_check_private_key` | 实现 SSL\_check\_private\_key：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、X509\_check\_private\_key，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33d18](0x33d18.c) | `SSL_waiting_for_async` | 返回表达式 \*(int \*)(param\_1 + 0xf2c) != 0 的值。 | 已注释 | — |
| [0x33d24](0x33d24.c) | `SSL_get_all_async_fds` | 实现 SSL\_get\_all\_async\_fds：查询、读取或获取所需数据；调用 ASYNC\_WAIT\_CTX\_get\_all\_fds，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33d30](0x33d30.c) | `SSL_get_changed_async_fds` | 实现 SSL\_get\_changed\_async\_fds：查询、读取或获取所需数据；调用 ASYNC\_WAIT\_CTX\_get\_changed\_fds，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33d3c](0x33d3c.c) | `SSL_get_default_timeout` | 实现 SSL\_get\_default\_timeout：执行同步、等待或加解锁操作；使用常量 0x00033d40，返回处理结果，反编译提示：通过 s-&gt;type + 0x60 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00033d40） 按原厂 ELF（Thumb）反汇编至警告点：0x33d40: 0x23d3e ldr r3, \[r3, #0x60\]；0x23d40 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x33d44](0x33d44.c) | `FUN_00033d44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、FUN\_0004291c、ASYNC\_get\_current\_job、FUN\_00032d80，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032cf8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33e0c](0x33e0c.c) | `SSL_read` | 实现 SSL\_read：查询、读取或获取所需数据；调用 ERR\_put\_error、FUN\_00033d44，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33e48](0x33e48.c) | `SSL_read_ex` | 实现 SSL\_read\_ex：查询、读取或获取所需数据；调用 FUN\_00033d44，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33e54](0x33e54.c) | `SSL_get_early_data_status` | 读取并返回 param\_1 偏移 0x598 处的字段。 | 已注释 | — |
| [0x33e5c](0x33e5c.c) | `SSL_peek` | 实现 SSL\_peek：查询、读取或获取所需数据；调用 ERR\_put\_error、ASYNC\_get\_current\_job、FUN\_00032d80，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032cf8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33f0c](0x33f0c.c) | `SSL_peek_ex` | 实现 SSL\_peek\_ex：查询、读取或获取所需数据；调用 ERR\_put\_error、ASYNC\_get\_current\_job、FUN\_00032d80，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032cf8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33fa0](0x33fa0.c) | `FUN_00033fa0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、FUN\_0004291c、ASYNC\_get\_current\_job、FUN\_00032d80，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032cf8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3408c](0x3408c.c) | `SSL_write` | 实现 SSL\_write：设置、写入或发送数据；调用 ERR\_put\_error、FUN\_00033fa0，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x340c8](0x340c8.c) | `SSL_write_ex` | 实现 SSL\_write\_ex：设置、写入或发送数据；调用 FUN\_00033fa0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x340d4](0x340d4.c) | `SSL_shutdown` | 实现 SSL\_shutdown：清理、释放相关资源或注销对象；调用 ERR\_put\_error、SSL\_in\_init、ASYNC\_get\_current\_job、FUN\_00032d80，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032cf8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34160](0x34160.c) | `SSL_key_update` | 实现 SSL\_key\_update：设置、写入或发送数据；调用 ERR\_put\_error、SSL\_is\_init\_finished、FUN\_000428e0，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3420c](0x3420c.c) | `SSL_get_key_update_type` | 读取并返回 param\_1 偏移 0x5d8 处的字段。 | 已注释 | — |
| [0x34214](0x34214.c) | `SSL_renegotiate` | 实现 SSL\_renegotiate：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00034250） 按原厂 ELF（Thumb）反汇编至警告点：0x34250: 0x24240 ldr r2, \[r3, #0x30\]；0x24250 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3429c](0x3429c.c) | `SSL_renegotiate_abbreviated` | 实现 SSL\_renegotiate\_abbreviated：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000342da） 按原厂 ELF（Thumb）反汇编至警告点：0x342da: 0x242ce ldr r3, \[r2, #0x30\]；0x242da bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x34324](0x34324.c) | `SSL_renegotiate_pending` | 实现 SSL\_renegotiate\_pending：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34330](0x34330.c) | `SSL_ctrl` | 实现 SSL\_ctrl：处理相关业务逻辑；调用 SSL\_in\_init、FUN\_000428e4、FUN\_00032e5c、FUN\_000495a0，操作全局量 LAB\_000344a8、LAB\_0003448a，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00034438） 按原厂 ELF（Thumb）反汇编至警告点：0x34438: 0x2442e ldr r4, \[r6, #0x44\]；0x24430 mov ip, r4；0x24438 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x34598](0x34598.c) | `SSL_dane_enable` | 实现 SSL\_dane\_enable：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、SSL\_ctrl、X509\_VERIFY\_PARAM\_set1\_host、OPENSSL\_sk\_new\_null，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34690](0x34690.c) | `SSL_callback_ctrl` | 实现 SSL\_callback\_ctrl：处理相关业务逻辑；根据条件分支处理，使用常量 0x0003469a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003469a） 按原厂 ELF（Thumb）反汇编至警告点：0x3469a: 0x24698 ldr r3, \[r3, #0x6c\]；0x2469a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x346ac](0x346ac.c) | `SSL_CTX_sessions` | 实现 SSL\_CTX\_sessions：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x346b0](0x346b0.c) | `SSL_CTX_ctrl` | 实现 SSL\_CTX\_ctrl：处理相关业务逻辑；调用 FUN\_000514cc、FUN\_0004fe8c、OPENSSL\_LH\_num\_items、FUN\_00032e5c、FUN\_000495a0，操作全局量 LAB\_00034808，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00034932） 按原厂 ELF（Thumb）反汇编至警告点：0x34932: 0x2492a ldr r4, \[r6, #0x48\]；0x2492c mov ip, r4；0x24932 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x34934](0x34934.c) | `SSL_CTX_callback_ctrl` | 实现 SSL\_CTX\_callback\_ctrl：处理相关业务逻辑；根据条件分支处理，使用常量 0x0003493e，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003493e） 按原厂 ELF（Thumb）反汇编至警告点：0x3493e: 0x2493c ldr r3, \[r3, #0x70\]；0x2493e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x34988](0x34988.c) | `SSL_get_ciphers` | 实现 SSL\_get\_ciphers：查询、读取或获取所需数据；调用 block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x349a8](0x349a8.c) | `SSL_get_client_ciphers` | 实现 SSL\_get\_client\_ciphers：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x474、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x349c0](0x349c0.c) | `SSL_get1_supported_ciphers` | 实现 SSL\_get1\_supported\_ciphers：查询、读取或获取所需数据；调用 SSL\_get\_ciphers、FUN\_00050ddc、OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_00050640，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34a38](0x34a38.c) | `FUN_00034a38` | 内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34a58](0x34a58.c) | `SSL_get_cipher_list` | 实现 SSL\_get\_cipher\_list：查询、读取或获取所需数据；调用 SSL\_get\_ciphers、OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34a84](0x34a84.c) | `SSL_CTX_get_ciphers` | 实现 SSL\_CTX\_get\_ciphers：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34a8c](0x34a8c.c) | `SSL_CTX_set_cipher_list` | 实现 SSL\_CTX\_set\_cipher\_list：设置、写入或发送数据；调用 FUN\_000305fc、OPENSSL\_sk\_num、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34adc](0x34adc.c) | `SSL_set_cipher_list` | 实现 SSL\_set\_cipher\_list：设置、写入或发送数据；调用 FUN\_000305fc、OPENSSL\_sk\_num、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34b34](0x34b34.c) | `SSL_get_shared_ciphers` | 实现 SSL\_get\_shared\_ciphers：查询、读取或获取所需数据；调用 SBORROW4、SSL\_get\_ciphers、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_find，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34bf8](0x34bf8.c) | `SSL_get_servername` | 实现 SSL\_get\_servername：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x114，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34c14](0x34c14.c) | `SSL_get_servername_type` | 实现 SSL\_get\_servername\_type：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x114，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34c38](0x34c38.c) | `SSL_select_next_proto` | 实现 SSL\_select\_next\_proto：查询、读取或获取所需数据；调用 memcmp，操作全局量 LAB\_00034c8c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34cc0](0x34cc0.c) | `SSL_get0_next_proto_negotiated` | 实现 SSL\_get0\_next\_proto\_negotiated：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34cd0](0x34cd0.c) | `SSL_CTX_set_next_protos_advertised_cb` | 实现 SSL\_CTX\_set\_next\_protos\_advertised\_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x34cd8](0x34cd8.c) | `SSL_CTX_set_next_proto_select_cb` | 实现 SSL\_CTX\_set\_next\_proto\_select\_cb：查询、读取或获取所需数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x34ce0](0x34ce0.c) | `SSL_CTX_set_alpn_protos` | 实现 SSL\_CTX\_set\_alpn\_protos：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_memdup、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34d38](0x34d38.c) | `SSL_set_alpn_protos` | 实现 SSL\_set\_alpn\_protos：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_memdup、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34d90](0x34d90.c) | `SSL_CTX_set_alpn_select_cb` | 实现 SSL\_CTX\_set\_alpn\_select\_cb：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x16c、0x170。 | 已确认（静态）、重点复核 | — |
| [0x34d98](0x34d98.c) | `SSL_get0_alpn_selected` | 实现 SSL\_get0\_alpn\_selected：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x340、0x344。 | 已确认（静态）、重点复核 | — |
| [0x34db8](0x34db8.c) | `SSL_export_keying_material` | 实现 SSL\_export\_keying\_material：处理相关业务逻辑；根据条件分支处理，使用常量 0x100、0x300、0x00034dda。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00034dda） 按原厂 ELF（Thumb）反汇编至警告点：0x34dda: 0x24dd4 ldr r4, \[r4, #0x2c\]；0x24dd6 mov ip, r4；0x24dda bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x34de4](0x34de4.c) | `SSL_export_keying_material_early` | 实现 SSL\_export\_keying\_material\_early：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、FUN\_00042a1c、SSL\_SESSION\_get0\_cipher、FUN\_00030528、EVP\_DigestInit\_ex，使用字符串 "exporter"，并访问全局量 LAB\_00053248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34e00](0x34e00.c) | `SSL_CTX_up_ref` | 实现 SSL\_CTX\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34e1c](0x34e1c.c) | `SSL_CTX_free` | 实现 SSL\_CTX\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、X509\_VERIFY\_PARAM\_free、CRYPTO\_free，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34f5c](0x34f5c.c) | `SSL_CTX_new` | 实现 SSL\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、OPENSSL\_init\_ssl、SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx、CRYPTO\_zalloc、DataMemoryBarrier，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032e34\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35268](0x35268.c) | `SSL_CTX_set_default_passwd_cb` | 实现 SSL\_CTX\_set\_default\_passwd\_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3526c](0x3526c.c) | `SSL_CTX_set_default_passwd_cb_userdata` | 实现 SSL\_CTX\_set\_default\_passwd\_cb\_userdata：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35270](0x35270.c) | `SSL_CTX_get_default_passwd_cb` | 读取并返回 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x35274](0x35274.c) | `SSL_CTX_get_default_passwd_cb_userdata` | 读取并返回 param\_1 偏移 0x74 处的字段。 | 已注释 | — |
| [0x35278](0x35278.c) | `SSL_set_default_passwd_cb` | 将 param\_2 写入 param\_1 偏移 0xf24 处的字段。 | 已注释 | — |
| [0x35280](0x35280.c) | `SSL_set_default_passwd_cb_userdata` | 将 param\_2 写入 param\_1 偏移 0xf28 处的字段。 | 已注释 | — |
| [0x35288](0x35288.c) | `SSL_get_default_passwd_cb` | 读取并返回 param\_1 偏移 0xf24 处的字段。 | 已注释 | — |
| [0x35290](0x35290.c) | `SSL_get_default_passwd_cb_userdata` | 读取并返回 param\_1 偏移 0xf28 处的字段。 | 已注释 | — |
| [0x35298](0x35298.c) | `SSL_CTX_set_cert_verify_callback` | 实现 SSL\_CTX\_set\_cert\_verify\_callback：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x352a0](0x352a0.c) | `SSL_CTX_set_verify` | 实现 SSL\_CTX\_set\_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x352ac](0x352ac.c) | `SSL_CTX_set_verify_depth` | 实现 SSL\_CTX\_set\_verify\_depth：检查条件或比较数据并返回判断结果；操作全局量 LAB\_00020f68。 | 已确认（静态）、重点复核 | — |
| [0x352b4](0x352b4.c) | `SSL_CTX_set_cert_cb` | 实现 SSL\_CTX\_set\_cert\_cb：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x352bc](0x352bc.c) | `SSL_set_cert_cb` | 实现 SSL\_set\_cert\_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x404。 | 已确认（静态）、重点复核 | — |
| [0x352c4](0x352c4.c) | `FUN_000352c4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_key\_usage、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x352d4](0x352d4.c) | `FUN_000352d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_key\_usage、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3530c](0x3530c.c) | `FUN_0003530c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x264，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35334](0x35334.c) | `FUN_00035334` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_add\_session、SSL\_SESSION\_up\_ref、SSL\_SESSION\_free、time、SSL\_CTX\_flush\_sessions，操作全局量 LAB\_000353e2、LAB\_00035382，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35460](0x35460.c) | `SSL_CTX_get_ssl_method` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x35464](0x35464.c) | `SSL_get_ssl_method` | 实现 SSL\_get\_ssl\_method：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35468](0x35468.c) | `SSL_set_ssl_method` | 实现 SSL\_set\_ssl\_method：设置、写入或发送数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x354ac](0x354ac.c) | `SSL_do_handshake` | 实现 SSL\_do\_handshake：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_0004291c、SSL\_in\_init、SSL\_in\_before、ASYNC\_get\_current\_job，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032d30\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3552c](0x3552c.c) | `FUN_0003552c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35554](0x35554.c) | `FUN_00035554` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35578](0x35578.c) | `FUN_00035578` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "DTLSv1.2"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35610](0x35610.c) | `SSL_get_version` | 实现 SSL\_get\_version：查询、读取或获取所需数据；调用 FUN\_00035578，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35618](0x35618.c) | `FUN_00035618` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_free、COMP\_CTX\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35658](0x35658.c) | `SSL_get_certificate` | 实现 SSL\_get\_certificate：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35664](0x35664.c) | `SSL_get_privatekey` | 实现 SSL\_get\_privatekey：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35670](0x35670.c) | `SSL_CTX_get0_certificate` | 实现 SSL\_CTX\_get0\_certificate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3567c](0x3567c.c) | `SSL_CTX_get0_privatekey` | 实现 SSL\_CTX\_get0\_privatekey：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35688](0x35688.c) | `SSL_get_current_cipher` | 实现 SSL\_get\_current\_cipher：查询、读取或获取所需数据；调用 block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3569c](0x3569c.c) | `SSL_get_pending_cipher` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x7c) + 0x210) 的值。 | 已注释 | — |
| [0x356a4](0x356a4.c) | `SSL_get_current_compression` | 实现 SSL\_get\_current\_compression：查询、读取或获取所需数据；调用 COMP\_CTX\_get\_method，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x356b0](0x356b0.c) | `SSL_get_current_expansion` | 实现 SSL\_get\_current\_expansion：查询、读取或获取所需数据；调用 COMP\_CTX\_get\_method，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x356bc](0x356bc.c) | `FUN_000356bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_f\_buffer、BIO\_new、BIO\_int\_ctrl、BIO\_free、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3571c](0x3571c.c) | `FUN_0003571c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_pop、BIO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35740](0x35740.c) | `SSL_CTX_set_quiet_shutdown` | 实现 SSL\_CTX\_set\_quiet\_shutdown：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35748](0x35748.c) | `SSL_CTX_get_quiet_shutdown` | 实现 SSL\_CTX\_get\_quiet\_shutdown：清理、释放相关资源或注销对象；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35750](0x35750.c) | `SSL_set_quiet_shutdown` | 实现 SSL\_set\_quiet\_shutdown：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35754](0x35754.c) | `SSL_get_quiet_shutdown` | 实现 SSL\_get\_quiet\_shutdown：清理、释放相关资源或注销对象；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35758](0x35758.c) | `SSL_set_shutdown` | 实现 SSL\_set\_shutdown：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3575c](0x3575c.c) | `SSL_get_shutdown` | 实现 SSL\_get\_shutdown：清理、释放相关资源或注销对象；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35760](0x35760.c) | `SSL_version` | 实现 SSL\_version：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35764](0x35764.c) | `FUN_00035764` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_version、X509\_get\_key\_usage，操作全局量 LAB\_000357d6、LAB\_00035818，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35908](0x35908.c) | `SSL_client_version` | 读取并返回 param\_1 偏移 0x500 处的字段。 | 已注释 | — |
| [0x35910](0x35910.c) | `SSL_get_SSL_CTX` | 实现 SSL\_get\_SSL\_CTX：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35918](0x35918.c) | `SSL_set_SSL_CTX` | 实现 SSL\_set\_SSL\_CTX：设置、写入或发送数据；调用 FUN\_0002e070、FUN\_0003f3a4、FUN\_0002dfc8、memcmp、SSL\_CTX\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x359e0](0x359e0.c) | `SSL_CTX_set_default_verify_paths` | 实现 SSL\_CTX\_set\_default\_verify\_paths：检查条件或比较数据并返回判断结果；操作全局量 LAB\_00021d1c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x359e8](0x359e8.c) | `SSL_CTX_set_default_verify_dir` | 实现 SSL\_CTX\_set\_default\_verify\_dir：检查条件或比较数据并返回判断结果；调用 X509\_LOOKUP\_hash\_dir、X509\_STORE\_add\_lookup、X509\_LOOKUP\_ctrl、ERR\_clear\_error，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35a14](0x35a14.c) | `SSL_CTX_set_default_verify_file` | 实现 SSL\_CTX\_set\_default\_verify\_file：检查条件或比较数据并返回判断结果；调用 X509\_LOOKUP\_file、X509\_STORE\_add\_lookup、X509\_LOOKUP\_ctrl、ERR\_clear\_error，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35a40](0x35a40.c) | `SSL_CTX_load_verify_locations` | 调用 X509\_STORE\_load\_locations 并返回其结果。 | 已注释 | — |
| [0x35a48](0x35a48.c) | `SSL_set_info_callback` | 实现 SSL\_set\_info\_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35a50](0x35a50.c) | `SSL_get_info_callback` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x35a58](0x35a58.c) | `SSL_set_verify_result` | 实现 SSL\_set\_verify\_result：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35a60](0x35a60.c) | `SSL_get_verify_result` | 实现 SSL\_get\_verify\_result：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35a68](0x35a68.c) | `SSL_get_client_random` | 实现 SSL\_get\_client\_random：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35a88](0x35a88.c) | `SSL_get_server_random` | 实现 SSL\_get\_server\_random：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35aa8](0x35aa8.c) | `SSL_SESSION_get_master_key` | 实现 SSL\_SESSION\_get\_master\_key：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ac8](0x35ac8.c) | `SSL_SESSION_set1_master_key` | 实现 SSL\_SESSION\_set1\_master\_key：设置、写入或发送数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ae4](0x35ae4.c) | `SSL_set_ex_data` | 实现 SSL\_set\_ex\_data：设置、写入或发送数据；操作全局量 LAB\_00021104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35aec](0x35aec.c) | `SSL_get_ex_data` | 实现 SSL\_get\_ex\_data：查询、读取或获取所需数据；操作全局量 LAB\_000210a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35af4](0x35af4.c) | `SSL_CTX_set_ex_data` | 实现 SSL\_CTX\_set\_ex\_data：设置、写入或发送数据；操作全局量 LAB\_00021104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35afc](0x35afc.c) | `SSL_CTX_get_ex_data` | 实现 SSL\_CTX\_get\_ex\_data：查询、读取或获取所需数据；操作全局量 LAB\_000210a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35b04](0x35b04.c) | `SSL_CTX_get_cert_store` | 返回表达式 (X509\_STORE \*)param\_1-&gt;sessions 的值。 | 已注释 | — |
| [0x35b08](0x35b08.c) | `SSL_CTX_set_cert_store` | 实现 SSL\_CTX\_set\_cert\_store：设置、写入或发送数据；调用 X509\_STORE\_free。 | 已确认（静态）、重点复核 | — |
| [0x35b18](0x35b18.c) | `SSL_CTX_set1_cert_store` | 实现 SSL\_CTX\_set1\_cert\_store：设置、写入或发送数据；调用 X509\_STORE\_up\_ref、SSL\_CTX\_set\_cert\_store，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35b34](0x35b34.c) | `SSL_want` | 实现 SSL\_want：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35b38](0x35b38.c) | `SSL_get_error` | 实现 SSL\_get\_error：输出日志或调试信息；调用 ERR\_peek\_error、SSL\_want、SSL\_get\_rbio、BIO\_test\_flags、BIO\_get\_retry\_reason，操作全局量 LAB\_00035ba2、LAB\_00035b7e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35c24](0x35c24.c) | `SSL_CTX_set_tmp_dh_callback` | 将调用转交给 SSL\_CTX\_callback\_ctrl。 | 已注释 | — |
| [0x35c2c](0x35c2c.c) | `SSL_set_tmp_dh_callback` | 将调用转交给 SSL\_callback\_ctrl。 | 已注释 | — |
| [0x35c34](0x35c34.c) | `SSL_CTX_use_psk_identity_hint` | 实现 SSL\_CTX\_use\_psk\_identity\_hint：处理相关业务逻辑；调用 CRYPTO\_free、strlen、CRYPTO\_strdup、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35cd0](0x35cd0.c) | `SSL_use_psk_identity_hint` | 实现 SSL\_use\_psk\_identity\_hint：处理相关业务逻辑；调用 CRYPTO\_free、strlen、CRYPTO\_strdup、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35d6c](0x35d6c.c) | `SSL_get_psk_identity_hint` | 实现 SSL\_get\_psk\_identity\_hint：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35d7c](0x35d7c.c) | `SSL_get_psk_identity` | 实现 SSL\_get\_psk\_identity：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35d8c](0x35d8c.c) | `SSL_set_psk_client_callback` | 实现 SSL\_set\_psk\_client\_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35d94](0x35d94.c) | `SSL_CTX_set_psk_client_callback` | 实现 SSL\_CTX\_set\_psk\_client\_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35d9c](0x35d9c.c) | `SSL_set_psk_server_callback` | 实现 SSL\_set\_psk\_server\_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35da4](0x35da4.c) | `SSL_CTX_set_psk_server_callback` | 实现 SSL\_CTX\_set\_psk\_server\_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x35dac](0x35dac.c) | `SSL_set_psk_find_session_callback` | 将 param\_2 写入 param\_1 偏移 0x4c8 处的字段。 | 已注释 | — |
| [0x35db4](0x35db4.c) | `SSL_CTX_set_psk_find_session_callback` | 将 param\_2 写入 param\_1 偏移 0x1b4 处的字段。 | 已注释 | — |
| [0x35dbc](0x35dbc.c) | `SSL_set_psk_use_session_callback` | 将 param\_2 写入 param\_1 偏移 0x4cc 处的字段。 | 已注释 | — |
| [0x35dc4](0x35dc4.c) | `SSL_CTX_set_psk_use_session_callback` | 将 param\_2 写入 param\_1 偏移 0x1b8 处的字段。 | 已注释 | — |
| [0x35dcc](0x35dcc.c) | `SSL_CTX_set_msg_callback` | 将调用转交给 SSL\_CTX\_callback\_ctrl。 | 已注释 | — |
| [0x35dd4](0x35dd4.c) | `SSL_set_msg_callback` | 将调用转交给 SSL\_callback\_ctrl。 | 已注释 | — |
| [0x35ddc](0x35ddc.c) | `SSL_CTX_set_not_resumable_session_callback` | 将调用转交给 SSL\_CTX\_callback\_ctrl。 | 已注释 | — |
| [0x35de4](0x35de4.c) | `SSL_set_not_resumable_session_callback` | 将调用转交给 SSL\_callback\_ctrl。 | 已注释 | — |
| [0x35dec](0x35dec.c) | `SSL_CTX_set_record_padding_callback` | 将 param\_2 写入 param\_1 偏移 0x224 处的字段。 | 已注释 | — |
| [0x35df4](0x35df4.c) | `SSL_CTX_set_record_padding_callback_arg` | 将 param\_2 写入 param\_1 偏移 0x228 处的字段。 | 已注释 | — |
| [0x35dfc](0x35dfc.c) | `SSL_CTX_get_record_padding_callback_arg` | 读取并返回 param\_1 偏移 0x228 处的字段。 | 已注释 | — |
| [0x35e04](0x35e04.c) | `SSL_CTX_set_block_padding` | 实现 SSL\_CTX\_set\_block\_padding：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x22c、0x4001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35e24](0x35e24.c) | `SSL_set_record_padding_callback` | 将 param\_2 写入 param\_1 偏移 0xf44 处的字段。 | 已注释 | — |
| [0x35e2c](0x35e2c.c) | `SSL_set_record_padding_callback_arg` | 将 param\_2 写入 param\_1 偏移 0xf48 处的字段。 | 已注释 | — |
| [0x35e34](0x35e34.c) | `SSL_get_record_padding_callback_arg` | 读取并返回 param\_1 偏移 0xf48 处的字段。 | 已注释 | — |
| [0x35e3c](0x35e3c.c) | `SSL_set_block_padding` | 实现 SSL\_set\_block\_padding：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xf4c、0x4001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35e5c](0x35e5c.c) | `SSL_set_num_tickets` | 实现 SSL\_set\_num\_tickets：设置、写入或发送数据；读写参数对象字段，使用常量 0xf58，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35e68](0x35e68.c) | `SSL_get_num_tickets` | 读取并返回 param\_1 偏移 0xf58 处的字段。 | 已注释 | — |
| [0x35e70](0x35e70.c) | `SSL_CTX_set_num_tickets` | 实现 SSL\_CTX\_set\_num\_tickets：设置、写入或发送数据；读写参数对象字段，使用常量 0x23c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35e7c](0x35e7c.c) | `SSL_CTX_get_num_tickets` | 读取并返回 param\_1 偏移 0x23c 处的字段。 | 已注释 | — |
| [0x35e84](0x35e84.c) | `FUN_00035e84` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35e94](0x35e94.c) | `SSL_clear` | 实现 SSL\_clear：清理、释放相关资源或注销对象；调用 ERR\_put\_error、FUN\_0003a7c0、SSL\_SESSION\_free、CRYPTO\_free、FUN\_0004202c，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35fe8](0x35fe8.c) | `FUN_00035fe8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00035e84、EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_free、EVP\_DigestInit\_ex，操作全局量 LAB\_00036010，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36020](0x36020.c) | `SSL_set_accept_state` | 实现 SSL\_set\_accept\_state：设置、写入或发送数据；调用 FUN\_0004202c、FUN\_00035618、FUN\_00035e84。 | 已确认（静态）、重点复核 | — |
| [0x36050](0x36050.c) | `SSL_accept` | 实现 SSL\_accept：处理相关业务逻辑；调用 SSL\_set\_accept\_state、SSL\_do\_handshake，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36070](0x36070.c) | `SSL_read_early_data` | 实现 SSL\_read\_early\_data：查询、读取或获取所需数据；调用 ERR\_put\_error、SSL\_in\_before、SSL\_accept、SSL\_read\_ex，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_000360f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36150](0x36150.c) | `SSL_set_connect_state` | 实现 SSL\_set\_connect\_state：初始化、分配或创建对象并建立所需关联；调用 FUN\_0004202c、FUN\_00035618、FUN\_00035e84。 | 已确认（静态）、重点复核 | — |
| [0x36180](0x36180.c) | `SSL_connect` | 实现 SSL\_connect：初始化、分配或创建对象并建立所需关联；调用 SSL\_set\_connect\_state、SSL\_do\_handshake，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x361a0](0x361a0.c) | `SSL_write_early_data` | 实现 SSL\_write\_early\_data：设置、写入或发送数据；调用 SSL\_in\_before、ERR\_put\_error、SSL\_write\_ex、BIO\_ctrl、SSL\_connect，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00036262，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x362b8](0x362b8.c) | `SSL_free` | 实现 SSL\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、X509\_VERIFY\_PARAM\_free、OPENSSL\_sk\_pop\_free，操作全局量 DAT\_00032fb9，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x364f0](0x364f0.c) | `FUN_000364f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md、EVP\_MD\_size、FUN\_00042048、EVP\_MD\_CTX\_free、EVP\_MD\_CTX\_new，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x365c0](0x365c0.c) | `SSL_session_reused` | 读取并返回 param\_1 偏移 0x8c 处的字段。 | 已注释 | — |
| [0x365c8](0x365c8.c) | `SSL_is_server` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x365cc](0x365cc.c) | `SSL_set_debug` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x365d0](0x365d0.c) | `SSL_set_security_level` | 实现 SSL\_set\_security\_level：设置、写入或发送数据；读写参数对象字段，使用常量 0x404、0x104。 | 已确认（静态）、重点复核 | — |
| [0x365dc](0x365dc.c) | `SSL_get_security_level` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x404) + 0x104) 的值。 | 已注释 | — |
| [0x365e8](0x365e8.c) | `SSL_set_security_callback` | 实现 SSL\_set\_security\_callback：设置、写入或发送数据；读写参数对象字段，使用常量 0x404、0x100。 | 已确认（静态）、重点复核 | — |
| [0x365f4](0x365f4.c) | `SSL_get_security_callback` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x404) + 0x100) 的值。 | 已注释 | — |
| [0x36600](0x36600.c) | `SSL_set0_security_ex_data` | 实现 SSL\_set0\_security\_ex\_data：设置、写入或发送数据；读写参数对象字段，使用常量 0x404、0x108。 | 已确认（静态）、重点复核 | — |
| [0x3660c](0x3660c.c) | `SSL_get0_security_ex_data` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x404) + 0x108) 的值。 | 已注释 | — |
| [0x36618](0x36618.c) | `SSL_CTX_set_security_level` | 实现 SSL\_CTX\_set\_security\_level：设置、写入或发送数据；读写参数对象字段，使用常量 0x104。 | 已确认（静态）、重点复核 | — |
| [0x36624](0x36624.c) | `SSL_CTX_get_security_level` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0xbc) + 0x104) 的值。 | 已注释 | — |
| [0x36630](0x36630.c) | `SSL_CTX_set_security_callback` | 实现 SSL\_CTX\_set\_security\_callback：设置、写入或发送数据；读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x3663c](0x3663c.c) | `SSL_CTX_get_security_callback` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0xbc) + 0x100) 的值。 | 已注释 | — |
| [0x36648](0x36648.c) | `SSL_CTX_set0_security_ex_data` | 实现 SSL\_CTX\_set0\_security\_ex\_data：设置、写入或发送数据；读写参数对象字段，使用常量 0x108。 | 已确认（静态）、重点复核 | — |
| [0x36654](0x36654.c) | `SSL_CTX_get0_security_ex_data` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0xbc) + 0x108) 的值。 | 已注释 | — |
| [0x36660](0x36660.c) | `SSL_CTX_get_options` | 读取并返回 param\_1 偏移 0xa8 处的字段。 | 已注释 | — |
| [0x36668](0x36668.c) | `SSL_get_options` | 读取并返回 param\_1 偏移 0x4e8 处的字段。 | 已注释 | — |
| [0x36670](0x36670.c) | `SSL_CTX_set_options` | 实现 SSL\_CTX\_set\_options：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36680](0x36680.c) | `SSL_set_options` | 实现 SSL\_set\_options：设置、写入或发送数据；读写参数对象字段，使用常量 0x4e8。 | 已确认（静态）、重点复核 | — |
| [0x36690](0x36690.c) | `SSL_CTX_clear_options` | 实现 SSL\_CTX\_clear\_options：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x366a0](0x366a0.c) | `SSL_clear_options` | 实现 SSL\_clear\_options：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x4e8。 | 已确认（静态）、重点复核 | — |
| [0x366b0](0x366b0.c) | `SSL_get0_verified_chain` | 读取并返回 param\_1 偏移 0x4d4 处的字段。 | 已注释 | — |
| [0x366b8](0x366b8.c) | `FUN_000366b8` | 将调用转交给 OBJ\_bsearch\_。 | 已注释 | — |
| [0x366d0](0x366d0.c) | `SSL_get0_peer_scts` | 实现 SSL\_get0\_peer\_scts：查询、读取或获取所需数据；调用 o2i\_SCT\_LIST、FUN\_00032ee4、SCT\_LIST\_free、d2i\_OCSP\_RESPONSE、OCSP\_response\_get1\_basic，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x367ec](0x367ec.c) | `SSL_set_ct_validation_callback` | 实现 SSL\_set\_ct\_validation\_callback：设置、写入或发送数据；调用 SSL\_CTX\_has\_client\_custom\_ext、ERR\_put\_error、SSL\_ctrl，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36840](0x36840.c) | `SSL_new` | 实现 SSL\_new：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、CRYPTO\_zalloc、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00036b3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36bc8](0x36bc8.c) | `SSL_dup` | 实现 SSL\_dup：处理相关业务逻辑；调用 SSL\_in\_init、SSL\_in\_before、ExclusiveAccess、hasExclusiveAccess、SSL\_get\_SSL\_CTX，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00036cd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36edc](0x36edc.c) | `SSL_CTX_set_ct_validation_callback` | 实现 SSL\_CTX\_set\_ct\_validation\_callback：设置、写入或发送数据；调用 SSL\_CTX\_has\_client\_custom\_ext、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36f1c](0x36f1c.c) | `SSL_ct_is_enabled` | 返回表达式 \*(int \*)(param\_1 + 0x5b8) != 0 的值。 | 已注释 | — |
| [0x36f28](0x36f28.c) | `SSL_CTX_ct_is_enabled` | 返回表达式 \*(int \*)(param\_1 + 0x108) != 0 的值。 | 已注释 | — |
| [0x36f34](0x36f34.c) | `FUN_00036f34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、CT\_POLICY\_EVAL\_CTX\_new、OPENSSL\_sk\_value、CT\_POLICY\_EVAL\_CTX\_set1\_cert、CT\_POLICY\_EVAL\_CTX\_set1\_issuer，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37060](0x37060.c) | `SSL_CTX_enable_ct` | 实现 SSL\_CTX\_enable\_ct：初始化、分配或创建对象并建立所需关联；调用 SSL\_CTX\_set\_ct\_validation\_callback、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032d38\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x370a8](0x370a8.c) | `SSL_enable_ct` | 实现 SSL\_enable\_ct：初始化、分配或创建对象并建立所需关联；调用 SSL\_set\_ct\_validation\_callback、ERR\_put\_error，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_00032d38\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x370f0](0x370f0.c) | `SSL_CTX_set_default_ctlog_list_file` | 实现 SSL\_CTX\_set\_default\_ctlog\_list\_file：设置、写入或发送数据；操作全局量 LAB\_00020e8c，读写参数对象字段，使用常量 0x104。 | 已确认（静态）、重点复核 | — |
| [0x370f8](0x370f8.c) | `SSL_CTX_set_ctlog_list_file` | 实现 SSL\_CTX\_set\_ctlog\_list\_file：设置、写入或发送数据；操作全局量 LAB\_00020f90，读写参数对象字段，使用常量 0x104。 | 已确认（静态）、重点复核 | — |
| [0x37100](0x37100.c) | `SSL_CTX_set0_ctlog_store` | 实现 SSL\_CTX\_set0\_ctlog\_store：设置、写入或发送数据；调用 CTLOG\_STORE\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37114](0x37114.c) | `SSL_CTX_get0_ctlog_store` | 读取并返回 param\_1 偏移 0x104 处的字段。 | 已注释 | — |
| [0x3711c](0x3711c.c) | `SSL_CTX_set_client_hello_cb` | 实现 SSL\_CTX\_set\_client\_hello\_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x124、0x128。 | 已确认（静态）、重点复核 | — |
| [0x37124](0x37124.c) | `SSL_client_hello_isv2` | 实现 SSL\_client\_hello\_isv2：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x5b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37130](0x37130.c) | `SSL_client_hello_get0_legacy_version` | 实现 SSL\_client\_hello\_get0\_legacy\_version：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x5b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3713c](0x3713c.c) | `SSL_client_hello_get0_random` | 实现 SSL\_client\_hello\_get0\_random：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x5b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37154](0x37154.c) | `SSL_client_hello_get0_session_id` | 实现 SSL\_client\_hello\_get0\_session\_id：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x5b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37168](0x37168.c) | `SSL_client_hello_get0_ciphers` | 实现 SSL\_client\_hello\_get0\_ciphers：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x5b0、0x150、0x154，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3717c](0x3717c.c) | `SSL_client_hello_get0_compression_methods` | 实现 SSL\_client\_hello\_get0\_compression\_methods：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x5b0、0x15c、0x158，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37190](0x37190.c) | `SSL_client_hello_get1_extensions_present` | 实现 SSL\_client\_hello\_get1\_extensions\_present：查询、读取或获取所需数据；调用 SUB168、VectorCompareEqual、VectorBitwiseSelect、undefined1、VectorSub，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_000372b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x37354](0x37354.c) | `SSL_client_hello_get0_ext` | 实现 SSL\_client\_hello\_get0\_ext：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5b0、0x264、0x268。 | 已确认（静态）、重点复核 | — |
| [0x3739c](0x3739c.c) | `SSL_free_buffers` | 实现 SSL\_free\_buffers：清理、释放相关资源或注销对象；调用 FUN\_000253dc、FUN\_00025410、FUN\_000253a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x373c4](0x373c4.c) | `SSL_alloc_buffers` | 实现 SSL\_alloc\_buffers：初始化、分配或创建对象并建立所需关联；调用 FUN\_000272ac、FUN\_00027330，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x373c8](0x373c8.c) | `SSL_CTX_set_keylog_callback` | 将 param\_2 写入 param\_1 偏移 0x218 处的字段。 | 已注释 | — |
| [0x373d0](0x373d0.c) | `SSL_CTX_get_keylog_callback` | 读取并返回 param\_1 偏移 0x218 处的字段。 | 已注释 | — |
| [0x373d8](0x373d8.c) | `FUN_000373d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、CRYPTO\_malloc、sprintf、CRYPTO\_free，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x374f8](0x374f8.c) | `FUN_000374f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、CRYPTO\_malloc、FUN\_00042048、strcpy、sprintf，使用字符串 "ssl/ssl\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x375fc](0x375fc.c) | `FUN_000375fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、FUN\_00053edc、CRYPTO\_free、CRYPTO\_memdup、FUN\_00053c80，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_000376e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x377d0](0x377d0.c) | `FUN_000377d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、FUN\_00042048、FUN\_00053edc、OPENSSL\_sk\_new\_null、memcpy，使用字符串 "ssl/ssl\_lib.c"，并访问全局量 LAB\_000379e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37a8c](0x37a8c.c) | `SSL_bytes_to_cipher_list` | 实现 SSL\_bytes\_to\_cipher\_list：处理相关业务逻辑；调用 FUN\_000377d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37ab4](0x37ab4.c) | `SSL_CTX_set_max_early_data` | 实现 SSL\_CTX\_set\_max\_early\_data：设置、写入或发送数据；读写参数对象字段，使用常量 0x21c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37ac0](0x37ac0.c) | `SSL_CTX_get_max_early_data` | 读取并返回 param\_1 偏移 0x21c 处的字段。 | 已注释 | — |
| [0x37ac8](0x37ac8.c) | `SSL_set_max_early_data` | 实现 SSL\_set\_max\_early\_data：设置、写入或发送数据；读写参数对象字段，使用常量 0xf38，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37ad4](0x37ad4.c) | `SSL_get_max_early_data` | 读取并返回 param\_1 偏移 0xf38 处的字段。 | 已注释 | — |
| [0x37adc](0x37adc.c) | `SSL_CTX_set_recv_max_early_data` | 实现 SSL\_CTX\_set\_recv\_max\_early\_data：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x220，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37ae8](0x37ae8.c) | `SSL_CTX_get_recv_max_early_data` | 读取并返回 param\_1 偏移 0x220 处的字段。 | 已注释 | — |
| [0x37af0](0x37af0.c) | `SSL_set_recv_max_early_data` | 实现 SSL\_set\_recv\_max\_early\_data：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xf3c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37afc](0x37afc.c) | `SSL_get_recv_max_early_data` | 读取并返回 param\_1 偏移 0xf3c 处的字段。 | 已注释 | — |
| [0x37b04](0x37b04.c) | `FUN_00037b04` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x474、0x148、0x508，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37b24](0x37b24.c) | `FUN_00037b24` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x474、0x148、0x504，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37b58](0x37b58.c) | `SSL_stateless` | 实现 SSL\_stateless：处理相关业务逻辑；调用 SSL\_clear、ERR\_clear\_error、SSL\_accept、FUN\_000428d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37bb0](0x37bb0.c) | `SSL_CTX_set_post_handshake_auth` | 将 param\_2 写入 param\_1 偏移 0x248 处的字段。 | 已注释 | — |
| [0x37bb8](0x37bb8.c) | `SSL_set_post_handshake_auth` | 将 param\_2 写入 param\_1 偏移 0x5e0 处的字段。 | 已注释 | — |
| [0x37bc0](0x37bc0.c) | `SSL_verify_client_post_handshake` | 实现 SSL\_verify\_client\_post\_handshake：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、SSL\_is\_init\_finished、FUN\_0004c048、FUN\_000428e0，使用字符串 "ssl/ssl\_lib.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37d28](0x37d28.c) | `SSL_CTX_set_session_ticket_cb` | 实现 SSL\_CTX\_set\_session\_ticket\_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x230、0x234、0x238。 | 已确认（静态）、重点复核 | — |
| [0x37d3c](0x37d3c.c) | `SSL_CTX_set_allow_early_data_cb` | 实现 SSL\_CTX\_set\_allow\_early\_data\_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x240、0x244。 | 已确认（静态）、重点复核 | — |
| [0x37d44](0x37d44.c) | `SSL_set_allow_early_data_cb` | 实现 SSL\_set\_allow\_early\_data\_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0xf68、0xf6c。 | 已确认（静态）、重点复核 | — |
| [0x37f44](0x37f44.c) | `SSL_add_ssl_module` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x37f48](0x37f48.c) | `SSL_config` | 实现 SSL\_config：处理相关业务逻辑；调用 block、ERR\_put\_error、SSL\_CONF\_CTX\_free、conf\_ssl\_name\_find、ERR\_add\_error\_data，使用字符串 "ssl/ssl\_mcnf.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37f50](0x37f50.c) | `SSL_CTX_config` | 实现 SSL\_CTX\_config：处理相关业务逻辑；调用 block、ERR\_put\_error、SSL\_CONF\_CTX\_free、conf\_ssl\_name\_find、ERR\_add\_error\_data，使用字符串 "ssl/ssl\_mcnf.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37f5c](0x37f5c.c) | `FUN_00037f5c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、ERR\_put\_error、SSL\_CONF\_CTX\_free、conf\_ssl\_name\_find、conf\_ssl\_get，使用字符串 "ssl/ssl\_mcnf.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x380b0](0x380b0.c) | `FUN_000380b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002f074、ERR\_put\_error、X509\_get0\_pubkey、EVP\_PKEY\_copy\_parameters、ERR\_clear\_error，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00038104，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3818c](0x3818c.c) | `FUN_0003818c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003530c，操作全局量 LAB\_000381f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38210](0x38210.c) | `FUN_00038210` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00051cc0、OPENSSL\_sk\_num、X509\_get\_pubkey、EVP\_PKEY\_missing\_parameters、EVP\_PKEY\_copy\_parameters，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_0003832c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3847c](0x3847c.c) | `FUN_0003847c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_add\_server\_custom\_ext、SSL\_CTX\_add\_custom\_ext，操作全局量 LAB\_000384a6、LAB\_00037f7c\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3853c](0x3853c.c) | `FUN_0003853c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003530c，操作全局量 LAB\_00038598，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x385b0](0x385b0.c) | `SSL_use_certificate` | 实现 SSL\_use\_certificate：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00051cc0、X509\_get0\_pubkey、FUN\_0002f074、EVP\_PKEY\_get0\_EC\_KEY，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00037fec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38614](0x38614.c) | `SSL_use_certificate_file` | 实现 SSL\_use\_certificate\_file：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、d2i\_X509\_bio，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00038656，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x386e0](0x386e0.c) | `SSL_use_certificate_ASN1` | 实现 SSL\_use\_certificate\_ASN1：处理相关业务逻辑；调用 d2i\_X509、ERR\_put\_error、SSL\_use\_certificate、X509\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38728](0x38728.c) | `SSL_use_RSAPrivateKey` | 实现 SSL\_use\_RSAPrivateKey：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_PKEY\_new、RSA\_up\_ref、EVP\_PKEY\_assign、RSA\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x387b4](0x387b4.c) | `SSL_use_RSAPrivateKey_file` | 实现 SSL\_use\_RSAPrivateKey\_file：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_free、BIO\_ctrl，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_000387f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x388a4](0x388a4.c) | `SSL_use_RSAPrivateKey_ASN1` | 实现 SSL\_use\_RSAPrivateKey\_ASN1：处理相关业务逻辑；调用 d2i\_RSAPrivateKey、ERR\_put\_error、SSL\_use\_RSAPrivateKey、RSA\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x388f0](0x388f0.c) | `SSL_use_PrivateKey` | 实现 SSL\_use\_PrivateKey：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_0002f074、X509\_get0\_pubkey、EVP\_PKEY\_copy\_parameters、ERR\_clear\_error，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_0003894c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x389ec](0x389ec.c) | `SSL_use_PrivateKey_file` | 实现 SSL\_use\_PrivateKey\_file：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_free、BIO\_ctrl，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00038a2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38ae4](0x38ae4.c) | `SSL_use_PrivateKey_ASN1` | 实现 SSL\_use\_PrivateKey\_ASN1：处理相关业务逻辑；调用 d2i\_PrivateKey、ERR\_put\_error、SSL\_use\_PrivateKey、EVP\_PKEY\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38b30](0x38b30.c) | `SSL_CTX_use_certificate` | 实现 SSL\_CTX\_use\_certificate：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00051cc0、X509\_get0\_pubkey、FUN\_0002f074、EVP\_PKEY\_get0\_EC\_KEY，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00037fec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38d34](0x38d34.c) | `SSL_CTX_use_certificate_file` | 实现 SSL\_CTX\_use\_certificate\_file：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、d2i\_X509\_bio，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00038d78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38e04](0x38e04.c) | `SSL_CTX_use_certificate_ASN1` | 实现 SSL\_CTX\_use\_certificate\_ASN1：处理相关业务逻辑；调用 d2i\_X509、ERR\_put\_error、SSL\_CTX\_use\_certificate、X509\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38e54](0x38e54.c) | `SSL_CTX_use_RSAPrivateKey` | 实现 SSL\_CTX\_use\_RSAPrivateKey：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_PKEY\_new、RSA\_up\_ref、EVP\_PKEY\_assign、RSA\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ee4](0x38ee4.c) | `SSL_CTX_use_RSAPrivateKey_file` | 实现 SSL\_CTX\_use\_RSAPrivateKey\_file：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_free、BIO\_ctrl，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00038f26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38fd8](0x38fd8.c) | `SSL_CTX_use_RSAPrivateKey_ASN1` | 实现 SSL\_CTX\_use\_RSAPrivateKey\_ASN1：处理相关业务逻辑；调用 d2i\_RSAPrivateKey、ERR\_put\_error、SSL\_CTX\_use\_RSAPrivateKey、RSA\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39024](0x39024.c) | `SSL_CTX_use_PrivateKey` | 实现 SSL\_CTX\_use\_PrivateKey：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_0002f074、X509\_get0\_pubkey、EVP\_PKEY\_copy\_parameters、ERR\_clear\_error，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00039080，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39124](0x39124.c) | `SSL_CTX_use_PrivateKey_file` | 实现 SSL\_CTX\_use\_PrivateKey\_file：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_free、BIO\_ctrl，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00039166，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3921c](0x3921c.c) | `SSL_CTX_use_PrivateKey_ASN1` | 实现 SSL\_CTX\_use\_PrivateKey\_ASN1：处理相关业务逻辑；调用 d2i\_PrivateKey、ERR\_put\_error、SSL\_CTX\_use\_PrivateKey、EVP\_PKEY\_free，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39268](0x39268.c) | `SSL_CTX_use_certificate_chain_file` | 实现 SSL\_CTX\_use\_certificate\_chain\_file：处理相关业务逻辑；调用 ERR\_clear\_error、BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00038c04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39270](0x39270.c) | `SSL_use_certificate_chain_file` | 实现 SSL\_use\_certificate\_chain\_file：处理相关业务逻辑；调用 block、ERR\_clear\_error、BIO\_s\_file、BIO\_new、ERR\_put\_error，使用字符串 "ssl/ssl\_rsa.c"，并访问全局量 LAB\_00038c7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39278](0x39278.c) | `SSL_CTX_use_serverinfo_ex` | 实现 SSL\_CTX\_use\_serverinfo\_ex：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_0003847c、CRYPTO\_realloc、memcpy，使用字符串 "ssl/ssl\_rsa.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3939c](0x3939c.c) | `SSL_CTX_use_serverinfo` | 将调用转交给 SSL\_CTX\_use\_serverinfo\_ex。 | 已注释 | — |
| [0x393a8](0x393a8.c) | `SSL_CTX_use_serverinfo_file` | 实现 SSL\_CTX\_use\_serverinfo\_file：处理相关业务逻辑；调用 builtin\_strncpy、ERR\_put\_error、BIO\_s\_file、BIO\_new、BIO\_ctrl，使用字符串 "SERVERINFO FOR"，并访问全局量 LAB\_00039608，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x396e0](0x396e0.c) | `SSL_use_cert_and_key` | 将调用转交给 FUN\_00038210。 | 已注释 | — |
| [0x396fc](0x396fc.c) | `SSL_CTX_use_cert_and_key` | 将调用转交给 FUN\_00038210。 | 已注释 | — |
| [0x3971c](0x3971c.c) | `FUN_0003971c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RAND\_bytes、SSL\_has\_matching\_session\_id，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3974c](0x3974c.c) | `SSL_get_session` | 实现 SSL\_get\_session：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39754](0x39754.c) | `SSL_SESSION_set_ex_data` | 实现 SSL\_SESSION\_set\_ex\_data：设置、写入或发送数据；操作全局量 LAB\_00021104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3975c](0x3975c.c) | `SSL_SESSION_get_ex_data` | 实现 SSL\_SESSION\_get\_ex\_data：查询、读取或获取所需数据；操作全局量 LAB\_000210a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39764](0x39764.c) | `SSL_SESSION_new` | 实现 SSL\_SESSION\_new：初始化、分配或创建对象并建立所需关联；调用 OPENSSL\_init\_ssl、CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、time，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3981c](0x3981c.c) | `SSL_SESSION_get_id` | 实现 SSL\_SESSION\_get\_id：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39828](0x39828.c) | `SSL_SESSION_get0_id_context` | 实现 SSL\_SESSION\_get0\_id\_context：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39834](0x39834.c) | `SSL_SESSION_get_compress_id` | 实现 SSL\_SESSION\_get\_compress\_id：转换、编码或序列化数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3983c](0x3983c.c) | `FUN_0003983c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_read\_lock、CRYPTO\_THREAD\_unlock、memset、SSL\_has\_matching\_session\_id、FUN\_00042048，使用字符串 "ssl/ssl\_sess.c"，并访问全局量 LAB\_0003988e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39990](0x39990.c) | `SSL_SESSION_free` | 实现 SSL\_SESSION\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、CRYPTO\_free\_ex\_data、OPENSSL\_cleanse，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x39ab4](0x39ab4.c) | `FUN_00039ab4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、memcpy、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_new\_ex\_data，使用字符串 "ssl/ssl\_sess.c"，并访问全局量 LAB\_00039c2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39cdc](0x39cdc.c) | `SSL_SESSION_dup` | 将调用转交给 FUN\_00039ab4。 | 已注释 | — |
| [0x39ce4](0x39ce4.c) | `FUN_00039ce4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_SESSION\_new、FUN\_00042048、SSL\_get\_default\_timeout、SSL\_SESSION\_free、FUN\_0003983c，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39e78](0x39e78.c) | `SSL_CTX_remove_session` | 实现 SSL\_CTX\_remove\_session：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、OPENSSL\_LH\_delete、CRYPTO\_THREAD\_unlock、SSL\_SESSION\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f3c](0x39f3c.c) | `SSL_SESSION_up_ref` | 实现 SSL\_SESSION\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f58](0x39f58.c) | `SSL_get1_session` | 实现 SSL\_get1\_session：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_read\_lock、SSL\_SESSION\_up\_ref、CRYPTO\_THREAD\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f7c](0x39f7c.c) | `SSL_CTX_add_session` | 实现 SSL\_CTX\_add\_session：设置、写入或发送数据；调用 SSL\_SESSION\_up\_ref、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_insert、OPENSSL\_LH\_retrieve、SSL\_SESSION\_free，操作全局量 LAB\_00039ffc、LAB\_00039fac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a19c](0x3a19c.c) | `FUN_0003a19c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、CRYPTO\_THREAD\_read\_lock、OPENSSL\_LH\_retrieve、SSL\_SESSION\_up\_ref、CRYPTO\_THREAD\_unlock，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a274](0x3a274.c) | `FUN_0003a274` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003c52c、memcmp、time、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ssl/ssl\_sess.c"，并访问全局量 LAB\_0003a2c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a4d4](0x3a4d4.c) | `SSL_SESSION_set1_id` | 实现 SSL\_SESSION\_set1\_id：设置、写入或发送数据；调用 ERR\_put\_error、memcpy，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a518](0x3a518.c) | `SSL_SESSION_set_timeout` | 实现 SSL\_SESSION\_set\_timeout：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a524](0x3a524.c) | `SSL_SESSION_get_timeout` | 实现 SSL\_SESSION\_get\_timeout：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a52c](0x3a52c.c) | `SSL_SESSION_get_time` | 实现 SSL\_SESSION\_get\_time：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a534](0x3a534.c) | `SSL_SESSION_set_time` | 实现 SSL\_SESSION\_set\_time：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a540](0x3a540.c) | `SSL_SESSION_get_protocol_version` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x3a544](0x3a544.c) | `SSL_SESSION_set_protocol_version` | 实现 SSL\_SESSION\_set\_protocol\_version：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a54c](0x3a54c.c) | `SSL_SESSION_get0_cipher` | 读取并返回 param\_1 偏移 0xfc 处的字段。 | 已注释 | — |
| [0x3a554](0x3a554.c) | `SSL_SESSION_set_cipher` | 实现 SSL\_SESSION\_set\_cipher：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a560](0x3a560.c) | `SSL_SESSION_get0_hostname` | 读取并返回 param\_1 偏移 0x114 处的字段。 | 已注释 | — |
| [0x3a568](0x3a568.c) | `SSL_SESSION_set1_hostname` | 实现 SSL\_SESSION\_set1\_hostname：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_strdup，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a5a8](0x3a5a8.c) | `SSL_SESSION_has_ticket` | 返回表达式 \*(int \*)(param\_1 + 300) != 0 的值。 | 已注释 | — |
| [0x3a5b4](0x3a5b4.c) | `SSL_SESSION_get_ticket_lifetime_hint` | 读取并返回 param\_1 偏移 0x130 处的字段。 | 已注释 | — |
| [0x3a5bc](0x3a5bc.c) | `SSL_SESSION_get0_ticket` | 实现 SSL\_SESSION\_get0\_ticket：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x128。 | 已确认（静态）、重点复核 | — |
| [0x3a5cc](0x3a5cc.c) | `SSL_SESSION_get_max_early_data` | 读取并返回 param\_1 偏移 0x13c 处的字段。 | 已注释 | — |
| [0x3a5d4](0x3a5d4.c) | `SSL_SESSION_set_max_early_data` | 实现 SSL\_SESSION\_set\_max\_early\_data：设置、写入或发送数据；读写参数对象字段，使用常量 0x13c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a5e0](0x3a5e0.c) | `SSL_SESSION_get0_alpn_selected` | 实现 SSL\_SESSION\_get0\_alpn\_selected：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x144、0x140。 | 已确认（静态）、重点复核 | — |
| [0x3a5f0](0x3a5f0.c) | `SSL_SESSION_set1_alpn_selected` | 实现 SSL\_SESSION\_set1\_alpn\_selected：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_memdup，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a644](0x3a644.c) | `SSL_SESSION_get0_peer` | 实现 SSL\_SESSION\_get0\_peer：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a64c](0x3a64c.c) | `SSL_SESSION_set1_id_context` | 实现 SSL\_SESSION\_set1\_id\_context：设置、写入或发送数据；调用 ERR\_put\_error、memcpy，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a690](0x3a690.c) | `SSL_SESSION_is_resumable` | 实现 SSL\_SESSION\_is\_resumable：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a6b0](0x3a6b0.c) | `SSL_CTX_set_timeout` | 实现 SSL\_CTX\_set\_timeout：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a6bc](0x3a6bc.c) | `SSL_CTX_get_timeout` | 实现 SSL\_CTX\_get\_timeout：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a6c4](0x3a6c4.c) | `SSL_set_session_secret_cb` | 实现 SSL\_set\_session\_secret\_cb：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a6d8](0x3a6d8.c) | `SSL_set_session_ticket_ext_cb` | 实现 SSL\_set\_session\_ticket\_ext\_cb：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a6ec](0x3a6ec.c) | `SSL_set_session_ticket_ext` | 实现 SSL\_set\_session\_ticket\_ext：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_malloc、ERR\_put\_error、memcpy，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a774](0x3a774.c) | `SSL_CTX_flush_sessions` | 实现 SSL\_CTX\_flush\_sessions：复制、移动或整理数据；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_get\_down\_load、OPENSSL\_LH\_set\_down\_load、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 LAB\_00039df4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a7c0](0x3a7c0.c) | `FUN_0003a7c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_in\_init、SSL\_in\_before、SSL\_CTX\_remove\_session，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a7fc](0x3a7fc.c) | `SSL_set_session` | 实现 SSL\_set\_session：设置、写入或发送数据；调用 FUN\_0003a7c0、SSL\_set\_ssl\_method、SSL\_SESSION\_up\_ref、SSL\_SESSION\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a83c](0x3a83c.c) | `SSL_CTX_sess_set_new_cb` | 实现 SSL\_CTX\_sess\_set\_new\_cb：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3a840](0x3a840.c) | `SSL_CTX_sess_get_new_cb` | 实现 SSL\_CTX\_sess\_get\_new\_cb：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a844](0x3a844.c) | `SSL_CTX_sess_set_remove_cb` | 实现 SSL\_CTX\_sess\_set\_remove\_cb：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3a848](0x3a848.c) | `SSL_CTX_sess_get_remove_cb` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3a84c](0x3a84c.c) | `SSL_CTX_sess_set_get_cb` | 实现 SSL\_CTX\_sess\_set\_get\_cb：查询、读取或获取所需数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3a850](0x3a850.c) | `SSL_CTX_sess_get_get_cb` | 实现 SSL\_CTX\_sess\_get\_get\_cb：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a854](0x3a854.c) | `SSL_CTX_set_info_callback` | 实现 SSL\_CTX\_set\_info\_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3a85c](0x3a85c.c) | `SSL_CTX_get_info_callback` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3a864](0x3a864.c) | `SSL_CTX_set_client_cert_cb` | 实现 SSL\_CTX\_set\_client\_cert\_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3a868](0x3a868.c) | `SSL_CTX_get_client_cert_cb` | 实现 SSL\_CTX\_get\_client\_cert\_cb：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a86c](0x3a86c.c) | `SSL_CTX_set_client_cert_engine` | 实现 SSL\_CTX\_set\_client\_cert\_engine：设置、写入或发送数据；调用 ENGINE\_init、ERR\_put\_error、ENGINE\_get\_ssl\_client\_cert\_function、ENGINE\_finish，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a8d8](0x3a8d8.c) | `SSL_CTX_set_cookie_generate_cb` | 实现 SSL\_CTX\_set\_cookie\_generate\_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3a8dc](0x3a8dc.c) | `SSL_CTX_set_cookie_verify_cb` | 实现 SSL\_CTX\_set\_cookie\_verify\_cb：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x3a8e4](0x3a8e4.c) | `SSL_SESSION_set1_ticket_appdata` | 实现 SSL\_SESSION\_set1\_ticket\_appdata：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_memdup，使用字符串 "ssl/ssl\_sess.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a938](0x3a938.c) | `SSL_SESSION_get0_ticket_appdata` | 实现 SSL\_SESSION\_get0\_ticket\_appdata：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x154、0x150，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a950](0x3a950.c) | `SSL_CTX_set_stateless_cookie_generate_cb` | 将 param\_2 写入 param\_1 偏移 0x84 处的字段。 | 已注释 | — |
| [0x3a958](0x3a958.c) | `SSL_CTX_set_stateless_cookie_verify_cb` | 将 param\_2 写入 param\_1 偏移 0x88 处的字段。 | 已注释 | — |
| [0x3a960](0x3a960.c) | `PEM_read_bio_SSL_SESSION` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x3a994](0x3a994.c) | `PEM_read_SSL_SESSION` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x3a9c8](0x3a9c8.c) | `PEM_write_bio_SSL_SESSION` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x3aa00](0x3aa00.c) | `PEM_write_SSL_SESSION` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x3aa38](0x3aa38.c) | `SSL_state_string_long` | 实现 SSL\_state\_string\_long：处理相关业务逻辑；调用 FUN\_000428d0、SSL\_get\_state，使用字符串 "error"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ac64](0x3ac64.c) | `SSL_state_string` | 实现 SSL\_state\_string：处理相关业务逻辑；调用 FUN\_000428d0、SSL\_get\_state，使用字符串 "SSLERR"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ae7c](0x3ae7c.c) | `SSL_alert_type_string_long` | 实现 SSL\_alert\_type\_string\_long：处理相关业务逻辑；使用字符串 "warning"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3aea4](0x3aea4.c) | `SSL_alert_type_string` | 实现 SSL\_alert\_type\_string：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3aecc](0x3aecc.c) | `SSL_alert_desc_string` | 实现 SSL\_alert\_desc\_string：处理相关业务逻辑；使用字符串 "CN"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b080](0x3b080.c) | `SSL_alert_desc_string_long` | 实现 SSL\_alert\_desc\_string\_long：处理相关业务逻辑；使用字符串 "close notify"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b244](0x3b244.c) | `SSL_SESSION_print` | 实现 SSL\_SESSION\_print：输出日志或调试信息；调用 BIO\_puts、FUN\_00035578、BIO\_printf、ld、BIO\_dump\_indent，使用字符串 "SSL-Session: "，并访问全局量 DAT\_00056c88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b604](0x3b604.c) | `SSL_SESSION_print_fp` | 实现 SSL\_SESSION\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、SSL\_SESSION\_print，使用字符串 "ssl/ssl\_txt.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b658](0x3b658.c) | `SSL_SESSION_print_keylog` | 实现 SSL\_SESSION\_print\_keylog：输出日志或调试信息；调用 BIO\_puts、BIO\_printf，使用字符串 "RSA"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b778](0x3b778.c) | `FUN_0003b778` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b8a0](0x3b8a0.c) | `FUN_0003b8a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_options、FUN\_00042048、CRYPTO\_free、CRYPTO\_strdup、ExclusiveAccess，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB\_0003b8dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bb44](0x3bb44.c) | `FUN_0003bb44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bb98](0x3bb98.c) | `FUN_0003bb98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bbec](0x3bbec.c) | `FUN_0003bbec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3bc64](0x3bc64.c) | `FUN_0003bc64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB\_0003bca8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bcc8](0x3bcc8.c) | `FUN_0003bcc8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get0\_CA\_list、OPENSSL\_sk\_num、FUN\_00023f2c、FUN\_00023e74、FUN\_0004a2e4，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bd48](0x3bd48.c) | `FUN_0003bd48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a16c、FUN\_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c050](0x3c050.c) | `FUN_0003c050` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c0fc](0x3c0fc.c) | `FUN_0003c0fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f114，操作全局量 DAT\_00071a24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c198](0x3c198.c) | `FUN_0003c198` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003c202、LAB\_0003c1b6，根据条件分支处理，读写参数对象字段，使用常量 0x800、0x300、0x10000。 | 已确认（静态）、重点复核 | — |
| [0x3c240](0x3c240.c) | `FUN_0003c240` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003f160、CRYPTO\_zalloc、FUN\_00042048、FUN\_0003c198、FUN\_0003f114，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB\_0003c4c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c52c](0x3c52c.c) | `FUN_0003c52c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c198、FUN\_0003f178，操作全局量 DAT\_00071a24、DAT\_00071a2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003c590） 按原厂 ELF（Thumb）反汇编至警告点：0x3c590: 0x2c584 mov ip, lr；0x2c590 bx ip；目标寄存器 ip 经寄存器传递自 lr，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3c5bc](0x3c5bc.c) | `FUN_0003c5bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c52c，操作全局量 DAT\_00071a20、DAT\_00071d60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c648](0x3c648.c) | `FUN_0003c648` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c198，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c650](0x3c650.c) | `FUN_0003c650` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c198，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c688](0x3c688.c) | `FUN_0003c688` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023e74、FUN\_00023b2c、FUN\_00042048、FUN\_00049a3c、FUN\_0003f160，使用字符串 "ssl/statem/extensions.c"，并访问全局量 DAT\_00071a20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c84c](0x3c84c.c) | `FUN_0003c84c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_size、FUN\_00042048、FUN\_000526ac、EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB\_0003c944，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cbe4](0x3cbe4.c) | `FUN_0003cbe4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00023e74、FUN\_00023fdc、FUN\_00023b94、FUN\_00042048，使用字符串 "ssl/statem/extensions\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d3c0](0x3d3c0.c) | `FUN_0003d3c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_srtp\_profiles、FUN\_00023f2c、FUN\_00023e74、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "ssl/statem/extensions\_clnt.c"，并访问全局量 LAB\_0003d3f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d494](0x3d494.c) | `FUN_0003d494` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00042048，使用字符串 "ssl/statem/extensions\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d5a0](0x3d5a0.c) | `FUN_0003d5a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049a3c、FUN\_00042048、FUN\_00023f2c、FUN\_00023e74、FUN\_00023b94，使用字符串 "ssl/statem/extensions\_clnt.c"，并访问全局量 LAB\_0003d5e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e524](0x3e524.c) | `FUN_0003e524` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048、FUN\_000508f4，使用字符串 "ssl/statem/extensions\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e8ac](0x3e8ac.c) | `FUN_0003e8ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、CRYPTO\_free、CRYPTO\_malloc、memcpy、CRYPTO\_memdup，使用字符串 "ssl/statem/extensions\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ebb8](0x3ebb8.c) | `FUN_0003ebb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3efbc](0x3efbc.c) | `FUN_0003efbc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_SESSION\_free、FUN\_00042048，使用字符串 "ssl/statem/extensions\_clnt.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f114](0x3f114.c) | `FUN_0003f114` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003f13e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f160](0x3f160.c) | `FUN_0003f160` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f178](0x3f178.c) | `FUN_0003f178` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f114、FUN\_0003c198、FUN\_00042048，使用字符串 "ssl/statem/extensions\_cust.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f248](0x3f248.c) | `FUN_0003f248` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c648、FUN\_00042048、FUN\_00023f2c、FUN\_00023e74、FUN\_00023fb4，使用字符串 "ssl/statem/extensions\_cust.c"，并访问全局量 LAB\_0003f282，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f3a4](0x3f3a4.c) | `FUN_0003f3a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f114，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f3e8](0x3f3e8.c) | `FUN_0003f3e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，操作全局量 LAB\_0003f0bc\_1、LAB\_0003f40e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f454](0x3f454.c) | `FUN_0003f454` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_memdup、FUN\_0003f3e8，使用字符串 "ssl/statem/extensions\_cust.c"，并访问全局量 LAB\_0003f0bc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f520](0x3f520.c) | `SSL_CTX_has_client_custom_ext` | 实现 SSL\_CTX\_has\_client\_custom\_ext：检查条件或比较数据并返回判断结果；调用 FUN\_0003f114，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f53c](0x3f53c.c) | `SSL_extension_supported` | 实现 SSL\_extension\_supported：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x3374、0xff01，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f59c](0x3f59c.c) | `SSL_CTX_add_custom_ext` | 实现 SSL\_CTX\_add\_custom\_ext：设置、写入或发送数据；调用 SSL\_CTX\_ct\_is\_enabled、SSL\_extension\_supported、FUN\_0003f114、CRYPTO\_realloc，使用字符串 "ssl/statem/extensions\_cust.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f664](0x3f664.c) | `SSL_CTX_add_client_custom_ext` | 实现 SSL\_CTX\_add\_client\_custom\_ext：设置、写入或发送数据；调用 CRYPTO\_malloc、CRYPTO\_free、SSL\_CTX\_ct\_is\_enabled、SSL\_extension\_supported、FUN\_0003f114，使用字符串 "ssl/statem/extensions\_cust.c"，并访问全局量 LAB\_0003f6d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f7ac](0x3f7ac.c) | `SSL_CTX_add_server_custom_ext` | 实现 SSL\_CTX\_add\_server\_custom\_ext：设置、写入或发送数据；调用 CRYPTO\_malloc、CRYPTO\_free、SSL\_CTX\_ct\_is\_enabled、SSL\_extension\_supported、FUN\_0003f114，使用字符串 "ssl/statem/extensions\_cust.c"，并访问全局量 LAB\_0003f81a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f8f4](0x3f8f4.c) | `FUN_0003f8f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048、memcmp，使用字符串 "ssl/statem/extensions\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fd3c](0x3fd3c.c) | `FUN_0003fd3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x400fc](0x400fc.c) | `FUN_000400fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、CRYPTO\_memdup、FUN\_00042048，使用字符串 "ssl/statem/../packet\_locl.h"，并访问全局量 LAB\_00040132，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40200](0x40200.c) | `FUN_00040200` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_srtp\_profiles、OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，并访问全局量 LAB\_000402d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4033c](0x4033c.c) | `FUN_0004033c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x40bfa](0x40bfa.c) | `FUN_00040bfa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40c20](0x40c20.c) | `FUN_00040c20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41198](0x41198.c) | `FUN_00041198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x411c0](0x411c0.c) | `FUN_000411c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00023e74、FUN\_00023fb4、FUN\_00023b94、FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41268](0x41268.c) | `FUN_00041268` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00042048，使用字符串 "ssl/statem/extensions\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41958](0x41958.c) | `FUN_00041958` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00023f2c、FUN\_00023e74、FUN\_00023b94、FUN\_000528cc、FUN\_0002c554，使用字符串 "ssl/statem/extensions\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41ff8](0x41ff8.c) | `SSL_get_state` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x41ffc](0x41ffc.c) | `SSL_in_init` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x42000](0x42000.c) | `SSL_is_init_finished` | 实现 SSL\_is\_init\_finished：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42018](0x42018.c) | `SSL_in_before` | 实现 SSL\_in\_before：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c](0x4202c.c) | `FUN_0004202c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4203c](0x4203c.c) | `FUN_0004203c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42048](0x42048.c) | `FUN_00042048` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、FUN\_0002d560，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42088](0x42088.c) | `FUN_00042088` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、ERR\_clear\_error、\_\_errno\_location、SSL\_in\_init、SSL\_clear，使用字符串 "ssl/statem/statem.c"，并访问全局量 LAB\_0004225a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x428d0](0x428d0.c) | `FUN_000428d0` | 返回表达式 \*(int \*)(param\_1 + 0x2c) == 1 的值。 | 已注释 | — |
| [0x428e0](0x428e0.c) | `FUN_000428e0` | 将 param\_2 写入 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x428e4](0x428e4.c) | `FUN_000428e4` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x428e8](0x428e8.c) | `FUN_000428e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x428f8](0x428f8.c) | `FUN_000428f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x598、0x44c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4291c](0x4291c.c) | `FUN_0004291c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000428e0，操作全局量 LAB\_00042938，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42970](0x42970.c) | `FUN_00042970` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x429a8](0x429a8.c) | `FUN_000429a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_ctrl，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x429c8](0x429c8.c) | `FUN_000429c8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42a04](0x42a04.c) | `FUN_00042a04` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x334，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42a1c](0x42a1c.c) | `FUN_00042a1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x598，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42a3c](0x42a3c.c) | `FUN_00042a3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00023cac、FUN\_0004a01c、FUN\_00042048、FUN\_00049278、SSL\_SESSION\_is\_resumable，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_00042b56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42fd4](0x42fd4.c) | `FUN_00042fd4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00031490、FUN\_00042048、FUN\_00050640、FUN\_00034a38、OPENSSL\_sk\_find，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_0004308a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43150](0x43150.c) | `FUN_00043150` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、memset、strlen、CRYPTO\_memdup、CRYPTO\_strdup，使用字符串 "ssl/statem/statem\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43320](0x43320.c) | `FUN_00043320` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、X509\_get0\_pubkey、EVP\_PKEY\_CTX\_new、CRYPTO\_malloc、EVP\_PKEY\_encrypt\_init，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_0004348c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43b88](0x43b88.c) | `FUN_00043b88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/statem\_clnt.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43bb0](0x43bb0.c) | `FUN_00043bb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023fdc、FUN\_00023efc、memset、FUN\_00042048，使用字符串 "ssl/statem/statem\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43c1c](0x43c1c.c) | `FUN_00043c1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0004a714、FUN\_00042048、SSL\_get\_rbio、BIO\_clear\_flags、BIO\_set\_flags，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_00043f20，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x440cc](0x440cc.c) | `FUN_000440cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048、FUN\_0002c12c、FUN\_00049bf4，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_000442ea，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4435c](0x4435c.c) | `FUN_0004435c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN\_0002b32c、BUF\_MEM\_free、FUN\_0003571c、FUN\_00042048，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_00048d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x443d8](0x443d8.c) | `FUN_000443d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_00043a6c\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x44500](0x44500.c) | `FUN_00044500` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "ng\_callback\_arg"，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44570](0x44570.c) | `FUN_00044570` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00042048，使用字符串 "ssl/statem/statem\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x445d8](0x445d8.c) | `FUN_000445d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、memcmp、FUN\_00042fd4、EVP\_CIPHER\_CTX\_free、FUN\_0003c240，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_00044824，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44d4c](0x44d4c.c) | `FUN_00044d4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、FUN\_00042048、d2i\_X509、FUN\_0003c240、FUN\_0003c5bc，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_00044dcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x451bc](0x451bc.c) | `FUN_000451bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、CRYPTO\_memdup、FUN\_0003c240、FUN\_0003c5bc、FUN\_00051094，使用字符串 "ssl/statem/../packet\_locl.h"，并访问全局量 LAB\_0004540e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x454e0](0x454e0.c) | `FUN_000454e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00039ab4、SSL\_CTX\_remove\_session、SSL\_SESSION\_free、FUN\_00042048、time，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_0004571a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x458fc](0x458fc.c) | `FUN_000458fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、FUN\_00042048、memcpy，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_0004592a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x459f0](0x459f0.c) | `FUN_000459f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000458fc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45a00](0x45a00.c) | `FUN_00045a00` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、FUN\_0002c3cc、FUN\_00053948、CRYPTO\_clear\_free，使用字符串 "ssl/statem/statem\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45a80](0x45a80.c) | `FUN_00045a80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00052ab0、FUN\_000429a8、FUN\_00045a00、FUN\_00025314、FUN\_0004a47c，操作全局量 LAB\_00045b2e，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45c14](0x45c14.c) | `FUN_00045c14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get0\_pubkey、FUN\_0002f074、FUN\_00042048、FUN\_000352c4，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_00045caa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45cf8](0x45cf8.c) | `FUN_00045cf8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、FUN\_00042048、CRYPTO\_free、CRYPTO\_strndup、FUN\_00045c14，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_00045d4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4667c](0x4667c.c) | `FUN_0004667c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045c14、FUN\_00042048、FUN\_00036f34，使用字符串 "ssl/statem/statem\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46714](0x46714.c) | `FUN_00046714` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048、SRP\_Calc\_A\_param、FUN\_0004667c，使用字符串 "ssl/statem/statem\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4678c](0x4678c.c) | `FUN_0004678c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、FUN\_0002d560、SSL\_renegotiate、SSL\_renegotiate\_abbreviated，使用字符串 "ssl/statem/statem\_clnt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x467ec](0x467ec.c) | `FUN_000467ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00044570、FUN\_000445d8、FUN\_00044d4c、FUN\_000459f0、FUN\_00045cf8，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_0004689c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x46938](0x46938.c) | `FUN_00046938` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_client\_CA\_list、ENGINE\_load\_ssl\_client\_cert，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046984） 按原厂 ELF（Thumb）反汇编至警告点：0x46984: 0x36972 ldr r5, \[r5, #0x78\]；0x3697c mov r3, r5；0x36984 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46b5c](0x46b5c.c) | `FUN_00046b5c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、FUN\_00051e64、FUN\_00051608、FUN\_00046938、ERR\_put\_error，使用字符串 "ssl/statem/statem\_clnt.c"，并访问全局量 LAB\_000469a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46b90](0x46b90.c) | `FUN_00046b90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_zalloc、CRYPTO\_free，使用字符串 "ssl/statem/statem\_dtls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46c50](0x46c50.c) | `FUN_00046c50` | 内部函数：作为内部辅助例程执行数据处理；调用 BUF\_MEM\_grow\_clean、FUN\_00042048，使用字符串 "ssl/statem/statem\_dtls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46d2c](0x46d2c.c) | `FUN_00046d2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_free、EVP\_MD\_CTX\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46d70](0x46d70.c) | `FUN_00046d70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024220、FUN\_00046b90、CRYPTO\_free、FUN\_00024130、FUN\_000241d0，操作全局量 LAB\_00046e80、DAT\_0005ca18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46fbc](0x46fbc.c) | `FUN_00046fbc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000235d8、FUN\_000235c0、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、EVP\_MD\_CTX\_md，操作全局量 LAB\_000471a4、LAB\_0004702c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x472d8](0x472d8.c) | `FUN_000472d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00042048，使用字符串 "ssl/statem/statem\_dtls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47330](0x47330.c) | `FUN_00047330` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、FUN\_00022ca4、FUN\_000428d0、SSL\_in\_init、FUN\_00022dcc，使用字符串 "ssl/statem/statem\_dtls.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47394](0x47394.c) | `FUN_00047394` | 返回表达式 param\_1 \* 2 - param\_2 的值。 | 已注释 | — |
| [0x4739c](0x4739c.c) | `FUN_0004739c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、VectorTableLookup、FUN\_00047394，使用字符串 "ssl/statem/statem\_dtls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x473a4](0x473a4.c) | `FUN_000473a4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、VectorTableLookup、FUN\_00047394，使用字符串 "ssl/statem/statem\_dtls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4750c](0x4750c.c) | `FUN_0004750c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00024220、FUN\_00042048、memcpy、FUN\_00024588、FUN\_00046fbc，使用字符串 "ssl/statem/statem\_dtls.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47634](0x47634.c) | `FUN_00047634` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_00024210、FUN\_00024258、FUN\_00047394、FUN\_0004750c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4768c](0x4768c.c) | `FUN_0004768c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10a、0x108、0x120。 | 已确认（静态）、重点复核 | — |
| [0x476c0](0x476c0.c) | `FUN_000476c0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47718](0x47718.c) | `FUN_00047718` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024210、FUN\_00024214、FUN\_00046c50、FUN\_00046d2c、FUN\_00024178，使用字符串 "ssl/statem/statem\_dtls.c"，并访问全局量 LAB\_0004791e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47b44](0x47b44.c) | `FUN_00047b44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047718、FUN\_00048980、FUN\_0002b380，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47c8c](0x47c8c.c) | `FUN_00047c8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_0004768c、FUN\_00023d90、FUN\_00023ef4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47d7c](0x47d7c.c) | `FUN_00047d7c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d\_X509、FUN\_00023efc、FUN\_0003c688、FUN\_00042048，使用字符串 "ssl/statem/statem\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47e34](0x47e34.c) | `FUN_00047e34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_ctrl、FUN\_00042048、SUB168、memcpy、FUN\_000364f0，使用字符串 "ssl/statem/statem\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47f38](0x47f38.c) | `FUN_00047f38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026418、FUN\_0002b380，操作全局量 LAB\_00047f5e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x482bc](0x482bc.c) | `FUN_000482bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、FUN\_00042048、X509\_get0\_pubkey、FUN\_0002f074、FUN\_000502a0，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_000483b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48848](0x48848.c) | `FUN_00048848` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00042048，使用字符串 "ssl/statem/statem\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48894](0x48894.c) | `FUN_00048894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048、FUN\_000253e8、FUN\_00053064，使用字符串 "ssl/statem/statem\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48980](0x48980.c) | `FUN_00048980` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x184、0x204，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x489b8](0x489b8.c) | `FUN_000489b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048、FUN\_0002d4f4、FUN\_00025314，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_00048a3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48b04](0x48b04.c) | `FUN_00048b04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00023e74、X509\_STORE\_CTX\_new、FUN\_00042048、X509\_STORE\_CTX\_init、X509\_STORE\_CTX\_free，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_00048b9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48f34](0x48f34.c) | `FUN_00048f34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027254、FUN\_00027264、FUN\_00042048，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_00048fc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x490a8](0x490a8.c) | `FUN_000490a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048980、FUN\_00027254、FUN\_0002b380、memcmp，操作全局量 LAB\_000491ce、LAB\_0004913a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49230](0x49230.c) | `FUN_00049230` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK\_0005ca98，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49254](0x49254.c) | `FUN_00049254` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002efc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49278](0x49278.c) | `FUN_00049278` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002efc0，操作全局量 DAT\_00071d60、DAT\_00071da8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4946c](0x4946c.c) | `FUN_0004946c` | 内部函数：作为内部辅助例程执行数据处理；调用 TLS\_method、DTLS\_method、FUN\_0002efc0，操作全局量 DAT\_00071d60、DAT\_00071da8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x495a0](0x495a0.c) | `FUN_000495a0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000495c0，根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x1ffff、0xff00。 | 已确认（静态）、重点复核 | — |
| [0x495ec](0x495ec.c) | `FUN_000495ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049278、FUN\_0002efc0，操作全局量 DAT\_00071d60、LAB\_0004966c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49a3c](0x49a3c.c) | `FUN_00049a3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002efc0，操作全局量 DAT\_00071d60、DAT\_00071da8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49bf4](0x49bf4.c) | `FUN_00049bf4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002b32c、ExclusiveAccess、hasExclusiveAccess、SSL\_get\_ciphers、FUN\_00049a3c，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_00049ce4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49da0](0x49da0.c) | `FUN_00049da0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c52c、FUN\_00042048、FUN\_00049a3c、memcmp，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_00049e06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a01c](0x4a01c.c) | `FUN_0004a01c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049a3c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a06c](0x4a06c.c) | `FUN_0004a06c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004fca0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a0d4](0x4a0d4.c) | `FUN_0004a0d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b418、FUN\_000364f0、FUN\_0002b32c、FUN\_0002b380，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a16c](0x4a16c.c) | `FUN_0004a16c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new、FUN\_00042048、d2i\_X509\_NAME、OPENSSL\_sk\_push、OPENSSL\_sk\_pop\_free，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_00047e2c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a2e4](0x4a2e4.c) | `FUN_0004a2e4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get0\_CA\_list、FUN\_00023e74、OPENSSL\_sk\_num、OPENSSL\_sk\_value、i2d\_X509\_NAME，使用字符串 "ssl/statem/statem\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a3c0](0x4a3c0.c) | `FUN_0004a3c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、FUN\_00042048、memcpy，使用字符串 "ssl/statem/statem\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a47c](0x4a47c.c) | `FUN_0004a47c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002b418、EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_copy\_ex、FUN\_00042048，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_0004a486，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a4e8](0x4a4e8.c) | `FUN_0004a4e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000253e8、FUN\_0004a47c、FUN\_00042048、CRYPTO\_memcmp、memcpy，使用字符串 "ssl/statem/statem\_lib.c"，并访问全局量 LAB\_0004a4f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a714](0x4a714.c) | `FUN_0004a714` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、EVP\_MD\_CTX\_copy\_ex，使用字符串 "ssl/statem/statem\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a780](0x4a780.c) | `FUN_0004a780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c688，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a79c](0x4a79c.c) | `FUN_0004a79c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SBORROW4、FUN\_00023f2c、FUN\_00023fb4、FUN\_00023fdc、FUN\_0003c688，使用字符串 "ssl/statem/statem\_srvr.c"，并访问全局量 LAB\_0004a7c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a970](0x4a970.c) | `FUN_0004a970` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00042048、FUN\_00023fdc、FUN\_00023e74，使用字符串 "ssl/statem/statem\_srvr.c"，并访问全局量 LAB\_0004aa16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4aa80](0x4aa80.c) | `FUN_0004aa80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、FUN\_00023ce8、FUN\_00042048、FUN\_0002c8dc、FUN\_00051c04，使用字符串 "ssl/statem/statem\_srvr.c"，并访问全局量 LAB\_0004ad94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b330](0x4b330.c) | `FUN_0004b330` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、CRYPTO\_free、CRYPTO\_strndup、CRYPTO\_memdup、OPENSSL\_cleanse，使用字符串 "ssl/statem/statem\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c048](0x4c048.c) | `FUN_0004c048` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4ac、0x303、0x10000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c0b4](0x4c0b4.c) | `FUN_0004c0b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00042048、SSL\_get\_options、FUN\_0004c048、FUN\_00049bf4，使用字符串 "ssl/statem/statem\_srvr.c"，并访问全局量 LAB\_0004c2de，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4c784](0x4c784.c) | `FUN_0004c784` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042048，使用字符串 "ssl/statem/statem\_srvr.c"，并访问全局量 LAB\_0004c974\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4c948](0x4c948.c) | `FUN_0004c948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00023fdc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ce9c](0x4ce9c.c) | `FUN_0004ce9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、CRYPTO\_memdup、memcmp、FUN\_00042048，使用字符串 "ssl/statem/statem\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ea60](0x4ea60.c) | `FUN_0004ea60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f2c、FUN\_00023fdc、FUN\_00042048，使用字符串 "ssl/statem/statem\_srvr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eac4](0x4eac4.c) | `FUN_0004eac4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、CRYPTO\_memdup、FUN\_00042048，使用字符串 "ssl/statem/../packet\_locl.h"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eca0](0x4eca0.c) | `FUN_0004eca0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00030554、EVP\_PKEY\_CTX\_new\_id、EVP\_PKEY\_derive\_init、EVP\_PKEY\_CTX\_ctrl、EVP\_PKEY\_derive，使用字符串 "ssl/t1\_enc.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f474](0x4f474.c) | `FUN_0004f474` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002b418、FUN\_000364f0、FUN\_0004eca0、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f4e8](0x4f4e8.c) | `FUN_0004f4e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0004eca0、FUN\_0002b418、FUN\_000364f0、OPENSSL\_cleanse，使用字符串 "master secret"，并访问全局量 LAB\_0004f546，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f8b4](0x4f8b4.c) | `FUN_0004f8b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、EC\_KEY\_get\_conv\_form、EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f950](0x4f950.c) | `FUN_0004f950` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、OBJ\_sn2nid、OBJ\_ln2nid，使用字符串 "RSA"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f9e0](0x4f9e0.c) | `FUN_0004f9e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、strchr、strcmp、FUN\_0004f950，操作全局量 DAT\_000708cc、LAB\_0004fa8e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4faf0](0x4faf0.c) | `FUN_0004faf0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_signature\_info，操作全局量 DAT\_000708cc、DAT\_00070c0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4fbac](0x4fbac.c) | `FUN_0004fbac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b884，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fbe8](0x4fbe8.c) | `FUN_0004fbe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b9a0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fc08](0x4fc08.c) | `FUN_0004fc08` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005ce70，根据条件分支处理，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fc24](0x4fc24.c) | `FUN_0004fc24` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005cfda、DAT\_0005cfd8，根据条件分支处理，读写参数对象字段，使用常量 0x404、0x30000、0x20000。 | 已确认（静态）、重点复核 | — |
| [0x4fca0](0x4fca0.c) | `FUN_0004fca0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004fc08、FUN\_0002efc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4fccc](0x4fccc.c) | `FUN_0004fccc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004fc24、FUN\_0004fca0，操作全局量 LAB\_0004fcea、LAB\_0004fd00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4fdc8](0x4fdc8.c) | `FUN_0004fdc8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "ssl/t1\_lib.c"，并访问全局量 DAT\_0005ce70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4fe8c](0x4fe8c.c) | `FUN_0004fe8c` | 内部函数：作为内部辅助例程执行数据处理；调用 CONF\_parse\_list、FUN\_0004fdc8，操作全局量 LAB\_0004f828\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fec4](0x4fec4.c) | `FUN_0004fec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004fca0、FUN\_0004fc24，操作全局量 LAB\_0004ff32，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ff70](0x4ff70.c) | `FUN_0004ff70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get0\_pubkey、EVP\_PKEY\_id、FUN\_0004f8b4、EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group，操作全局量 DAT\_0005ce70、LAB\_0004ffda，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5003c](0x5003c.c) | `FUN_0005003c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005cfe8，根据条件分支处理，读写参数对象字段，使用常量 0x560、0x55c、0x404。 | 已确认（静态）、重点复核 | — |
| [0x50070](0x50070.c) | `FUN_00050070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004fccc、FUN\_0004fec4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x500c4](0x500c4.c) | `FUN_000500c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030528，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x500ec](0x500ec.c) | `FUN_000500ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f0a8、FUN\_000500c4，操作全局量 LAB\_000500f4、LAB\_000501b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x501d4](0x501d4.c) | `FUN_000501d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f074、FUN\_000500ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50204](0x50204.c) | `FUN_00050204` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005d006、DAT\_0005d004，根据条件分支处理，读写参数对象字段，使用常量 0x404、0x30000、0x20000。 | 已确认（静态）、重点复核 | — |
| [0x502a0](0x502a0.c) | `FUN_000502a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_id、FUN\_00042048、FUN\_0002f010、FUN\_0004f8b4、EVP\_PKEY\_get0\_EC\_KEY，使用字符串 "ssl/t1\_lib.c"，并访问全局量 DAT\_000708cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50630](0x50630.c) | `SSL_get_peer_signature_type_nid` | 实现 SSL\_get\_peer\_signature\_type\_nid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x278，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50640](0x50640.c) | `FUN_00050640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002efc0，操作全局量 LAB\_000506dc、LAB\_0005067e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50710](0x50710.c) | `FUN_00050710` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000316e4、SSL\_get\_ciphers、OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_00050640，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50844](0x50844.c) | `FUN_00050844` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000500c4、FUN\_00050710，操作全局量 DAT\_000708cc、LAB\_00050882，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x508f4](0x508f4.c) | `FUN_000508f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002efc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50902](0x50902.c) | `FUN_00050902` | 将调用转交给 FUN\_0002efc0。 | 已注释 | — |
| [0x50918](0x50918.c) | `FUN_00050918` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_free、HMAC\_CTX\_free、SSL\_SESSION\_free、HMAC\_CTX\_new、EVP\_CIPHER\_CTX\_new，使用字符串 "ssl/t1\_lib.c"，并访问全局量 LAB\_00050946，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50ce8](0x50ce8.c) | `FUN_00050ce8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000508f4、FUN\_00050918，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50d34](0x50d34.c) | `FUN_00050d34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00050204、FUN\_0002f0a8、FUN\_000500c4、FUN\_00050710，操作全局量 DAT\_000708cc、DAT\_00070c0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50ddc](0x50ddc.c) | `FUN_00050ddc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00050d34、FUN\_00049a3c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50e78](0x50e78.c) | `FUN_00050e78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000500c4、FUN\_00050710、FUN\_00023f2c、ERR\_put\_error，使用字符串 "ssl/t1\_lib.c"，并访问全局量 DAT\_000708cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50f74](0x50f74.c) | `FUN_00050f74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、CRYPTO\_free、ERR\_put\_error，使用字符串 "ssl/t1\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51048](0x51048.c) | `FUN_00051048` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00050f74，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51094](0x51094.c) | `FUN_00051094` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、FUN\_00050204、FUN\_00050844、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "ssl/t1\_lib.c"，并访问全局量 LAB\_0005111c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51240](0x51240.c) | `FUN_00051240` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、FUN\_00050204、FUN\_000500ec、FUN\_00051094、FUN\_00042048，使用字符串 "ssl/t1\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51340](0x51340.c) | `SSL_get_sigalgs` | 实现 SSL\_get\_sigalgs：查询、读取或获取所需数据；操作全局量 DAT\_000708cc、LAB\_000513a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x513e4](0x513e4.c) | `SSL_get_shared_sigalgs` | 实现 SSL\_get\_shared\_sigalgs：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x404。 | 已确认（静态）、重点复核 | — |
| [0x51448](0x51448.c) | `FUN_00051448` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、CRYPTO\_free，使用字符串 "ssl/t1\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x514cc](0x514cc.c) | `FUN_000514cc` | 内部函数：作为内部辅助例程执行数据处理；调用 CONF\_parse\_list、FUN\_00051448，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51504](0x51504.c) | `FUN_00051504` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、CRYPTO\_free、ERR\_put\_error，使用字符串 "ssl/t1\_lib.c"，并访问全局量 DAT\_000708cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51608](0x51608.c) | `FUN_00051608` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002f074、SSL\_version、X509\_get\_signature\_nid、OPENSSL\_sk\_num、OPENSSL\_sk\_value，操作全局量 LAB\_00051922、LAB\_00051918，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51b58](0x51b58.c) | `FUN_00051b58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00051608。 | 已确认（静态）、重点复核 | — |
| [0x51bf0](0x51bf0.c) | `SSL_check_chain` | 将调用转交给 FUN\_00051608，不传入参数。 | 已注释 | — |
| [0x51c04](0x51c04.c) | `FUN_00051c04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DH\_get\_1024\_160、EVP\_PKEY\_security\_bits、DH\_get\_2048\_224、DH\_new、BN\_new，操作全局量 LAB\_000218a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51cc0](0x51cc0.c) | `FUN_00051cc0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get0\_pubkey、EVP\_PKEY\_security\_bits、FUN\_0002efe8、FUN\_0002efc0、X509\_get\_extension\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51dec](0x51dec.c) | `FUN_00051dec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_value、FUN\_00051cc0、OPENSSL\_sk\_num，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51e64](0x51e64.c) | `FUN_00051e64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000500c4、FUN\_0004faf0、EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、EC\_GROUP\_get\_curve\_name，使用字符串 "ssl/t1\_lib.c"，并访问全局量 LAB\_00052156，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5228c](0x5228c.c) | `SSL_CTX_set_tlsext_max_fragment_length` | 实现 SSL\_CTX\_set\_tlsext\_max\_fragment\_length：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "ssl/t1\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x522c0](0x522c0.c) | `SSL_set_tlsext_max_fragment_length` | 实现 SSL\_set\_tlsext\_max\_fragment\_length：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "ssl/t1\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x522f4](0x522f4.c) | `SSL_SESSION_get_max_fragment_length` | 读取并返回 param\_1 偏移 0x148 处的字段。 | 已注释 | — |
| [0x522fc](0x522fc.c) | `FUN_000522fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_new\_id、EVP\_MD\_size、FUN\_00023db4、FUN\_00023f2c、FUN\_00023e74，使用字符串 "ssl/tls13\_enc.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x524c0](0x524c0.c) | `FUN_000524c0` | 将调用转交给 FUN\_000522fc，不传入参数。 | 已注释 | — |
| [0x524e4](0x524e4.c) | `FUN_000524e4` | 将调用转交给 FUN\_000522fc，不传入参数。 | 已注释 | — |
| [0x5250c](0x5250c.c) | `FUN_0005250c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_size、FUN\_00042048、FUN\_000522fc、EVP\_CIPHER\_key\_length、EVP\_CIPHER\_flags，使用字符串 "ssl/tls13\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52684](0x52684.c) | `FUN_00052684` | 将调用转交给 FUN\_000522fc，不传入参数。 | 已注释 | — |
| [0x526ac](0x526ac.c) | `FUN_000526ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_new\_id、FUN\_00042048、EVP\_MD\_size、EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex，使用字符串 "ssl/tls13\_enc.c"，并访问全局量 UNK\_0005d120，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x528cc](0x528cc.c) | `FUN_000528cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030544、FUN\_000526ac，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x528f4](0x528f4.c) | `FUN_000528f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00030544、EVP\_MD\_size、FUN\_000526ac，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52928](0x52928.c) | `FUN_00052928` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00030544、EVP\_MD\_CTX\_new、FUN\_000364f0、EVP\_PKEY\_new\_raw\_private\_key、FUN\_00052684，使用字符串 "ssl/tls13\_enc.c"，并访问全局量 LAB\_000529f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52ab0](0x52ab0.c) | `FUN_00052ab0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、FUN\_00042048、EVP\_CIPHER\_CTX\_reset、FUN\_0002543c、FUN\_00030544，使用字符串 "ssl/tls13\_enc.c"，并访问全局量 LAB\_00052b3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53064](0x53064.c) | `FUN_00053064` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00030544、EVP\_MD\_size、FUN\_0002542c、FUN\_0002543c、FUN\_0005250c，使用字符串 "traffic upd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53118](0x53118.c) | `FUN_00053118` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005cc94，根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53128](0x53128.c) | `FUN_00053128` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00030544、EVP\_MD\_CTX\_new、FUN\_00042a04、EVP\_DigestInit\_ex、EVP\_DigestUpdate，使用字符串 "exporter"，并访问全局量 LAB\_00053200，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53320](0x53320.c) | `SSL_CTX_SRP_CTX_free` | 实现 SSL\_CTX\_SRP\_CTX\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free、BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x533b8](0x533b8.c) | `SSL_SRP_CTX_free` | 实现 SSL\_SRP\_CTX\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free、BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53450](0x53450.c) | `SSL_SRP_CTX_init` | 实现 SSL\_SRP\_CTX\_init：初始化、分配或创建对象并建立所需关联；调用 BN\_dup、ERR\_put\_error、CRYPTO\_strdup、CRYPTO\_free、BN\_free，使用字符串 "ssl/tls\_srp.c"，并访问全局量 LAB\_000534c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53634](0x53634.c) | `SSL_CTX_SRP_CTX_init` | 实现 SSL\_CTX\_SRP\_CTX\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1bc、0x1c0、0x1c4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53670](0x53670.c) | `SSL_srp_server_param_with_username` | 实现 SSL\_srp\_server\_param\_with\_username：处理相关业务逻辑；调用 RAND\_priv\_bytes、BN\_bin2bn、OPENSSL\_cleanse、SRP\_Calc\_B，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x536f0](0x536f0.c) | `SSL_set_srp_server_param_pw` | 实现 SSL\_set\_srp\_server\_param\_pw：设置、写入或发送数据；调用 SRP\_get\_default\_gN、BN\_dup、BN\_clear\_free、SRP\_create\_verifier\_BN，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53760](0x53760.c) | `SSL_set_srp_server_param` | 实现 SSL\_set\_srp\_server\_param：设置、写入或发送数据；调用 BN\_dup、BN\_copy、BN\_free、CRYPTO\_free、CRYPTO\_strdup，使用字符串 "ssl/tls\_srp.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5387c](0x5387c.c) | `FUN_0005387c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SRP\_Verify\_A\_mod\_N、SRP\_Calc\_u、SRP\_Calc\_server\_key、BN\_num\_bits、CRYPTO\_malloc，使用字符串 "ssl/tls\_srp.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53948](0x53948.c) | `FUN_00053948` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SRP\_Verify\_B\_mod\_N、SRP\_Calc\_u、SRP\_Calc\_x、FUN\_00042048、SRP\_Calc\_client\_key，使用字符串 "ssl/tls\_srp.c"，并访问全局量 LAB\_00053a32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53ac4](0x53ac4.c) | `FUN_00053ac4` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_ucmp、BN\_is\_zero、FUN\_00042048、BN\_num\_bits、SRP\_check\_known\_gN\_param，使用字符串 "ssl/tls\_srp.c"，并访问全局量 LAB\_00053b4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53b98](0x53b98.c) | `SRP_Calc_A_param` | 实现 SRP\_Calc\_A\_param：处理相关业务逻辑；调用 RAND\_priv\_bytes、BN\_bin2bn、OPENSSL\_cleanse、SRP\_Calc\_A，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53be8](0x53be8.c) | `SSL_get_srp_g` | 实现 SSL\_get\_srp\_g：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x60c、0x4d0、0x1d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53bfc](0x53bfc.c) | `SSL_get_srp_N` | 实现 SSL\_get\_srp\_N：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x4d0、0x1d0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c10](0x53c10.c) | `SSL_get_srp_username` | 实现 SSL\_get\_srp\_username：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x604、0x4d0、0x1cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c24](0x53c24.c) | `SSL_get_srp_userinfo` | 实现 SSL\_get\_srp\_userinfo：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x628、0x4d0、0x1f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c38](0x53c38.c) | `SSL_CTX_set_srp_username` | 实现 SSL\_CTX\_set\_srp\_username：设置、写入或发送数据；调用 block、CRYPTO\_free、strlen、CRYPTO\_strdup、ERR\_put\_error，使用字符串 "ssl/s3\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53c44](0x53c44.c) | `SSL_CTX_set_srp_password` | 实现 SSL\_CTX\_set\_srp\_password：设置、写入或发送数据；调用 block、CRYPTO\_free、CRYPTO\_strdup、ERR\_put\_error，使用字符串 "ssl/s3\_lib.c"，并访问全局量 UNK\_0002b7d5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53c50](0x53c50.c) | `SSL_CTX_set_srp_strength` | 实现 SSL\_CTX\_set\_srp\_strength：设置、写入或发送数据；调用 block，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c5c](0x53c5c.c) | `SSL_CTX_set_srp_verify_param_callback` | 实现 SSL\_CTX\_set\_srp\_verify\_param\_callback：检查条件或比较数据并返回判断结果；调用 block，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c64](0x53c64.c) | `SSL_CTX_set_srp_cb_arg` | 实现 SSL\_CTX\_set\_srp\_cb\_arg：设置、写入或发送数据；调用 block，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c70](0x53c70.c) | `SSL_CTX_set_srp_username_callback` | 实现 SSL\_CTX\_set\_srp\_username\_callback：设置、写入或发送数据；调用 block，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c78](0x53c78.c) | `SSL_CTX_set_srp_client_pwd_callback` | 实现 SSL\_CTX\_set\_srp\_client\_pwd\_callback：设置、写入或发送数据；调用 block，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53c80](0x53c80.c) | `FUN_00053c80` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00053cb8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00053cb0） 按原厂 ELF（Thumb）由 0x53ca6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x53cb8+k\*0x10（k=0..31，首 0x53cb8、末 0x53ea8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x53edc](0x53edc.c) | `FUN_00053edc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00053c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x541b4](0x541b4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
