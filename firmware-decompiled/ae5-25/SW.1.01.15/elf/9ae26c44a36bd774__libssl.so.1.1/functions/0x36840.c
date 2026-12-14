// 功能：实现 SSL_new：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_zalloc、DataMemoryBarrier、CRYPTO_THREAD_lock_new、CRYPTO_free，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00036b3a，根据条件分支处理。
// 名称：SSL_new
// 地址：0x36840
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL * SSL_new(SSL_CTX *ctx)

{
  ulong uVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  uchar uVar5;
  SSL *s;
  int iVar6;
  EVP_MD *pEVar7;
  x509_store_st *pxVar8;
  SSL_SESSION *pSVar9;
  X509_EXTENSIONS *pXVar10;
  ssl3_buf_freelist_st *psVar11;
  _func_3237 *p_Var12;
  cert_st *pcVar13;
  int iVar14;
  GEN_SESSION_CB pGVar15;
  _func_3233 *p_Var16;
  EVP_MD_CTX *pEVar17;
  stack_st_SSL_COMP *psVar18;
  stack_st_void *psVar19;
  int iVar20;
  X509_VERIFY_PARAM *pXVar21;
  uint uVar22;
  COMP_CTX *pCVar23;
  long lVar24;
  void *pvVar25;
  uchar *puVar26;
  SSL_METHOD *pSVar27;
  _func_3197 *p_Var28;
  undefined8 uVar29;

  if (ctx == (SSL_CTX *)0x0) {
    ERR_put_error(0x14,0xba,0xc3,"ssl/ssl_lib.c",0x2a2);
    return (SSL *)0x0;
  }
  if (ctx->method == (SSL_METHOD *)0x0) {
    ERR_put_error(0x14,0xba,0xe4,"ssl/ssl_lib.c",0x2a6);
    return (SSL *)0x0;
  }
  s = (SSL *)CRYPTO_zalloc(0xf70,"ssl/ssl_lib.c",0x2aa);
  if (s != (SSL *)0x0) {
    DataMemoryBarrier(0x1b);
    s[3].in_handshake = 1;
    DataMemoryBarrier(0x1b);
    iVar6 = CRYPTO_THREAD_lock_new();
    s[9].ex_data.dummy = iVar6;
    if (iVar6 == 0) {
      CRYPTO_free(s);
      s = (SSL *)0x0;
    }
    else {
      FUN_00025390(&s[3].tls_session_secret_cb_arg,s);
      pEVar7 = ctx[1].sha1;
      s[3].handshake_func = (_func_3291 *)ctx->mode;
      pcVar13 = ctx->cert;
      iVar6 = ctx->read_ahead;
      *(EVP_MD **)(s->sid_ctx + 0x14) = pEVar7;
      s[3].new_session = (int)pcVar13;
      s[3].quiet_shutdown = iVar6;
      p_Var12 = ctx->msg_callback;
      s[3].server = ctx->max_cert_list;
      s[3].shutdown = (int)p_Var12;
      uVar1 = ctx[1].mode;
      pxVar8 = ctx->cert_store;
      s[9].psk_client_callback = (_func_3295 *)ctx[1].options;
      s[9].psk_server_callback = (_func_3296 *)uVar1;
      uVar22 = *(uint *)(ctx[1].sid_ctx + 8);
      s[9].references = ctx[1].sid_ctx_length;
      s[3].max_send_fragment = uVar22;
      pSVar9 = (SSL_SESSION *)OPENSSL_sk_dup(pxVar8);
      s->session = pSVar9;
      if (pSVar9 != (SSL_SESSION *)0x0) {
        iVar6 = FUN_0002e070(ctx->msg_callback_arg);
        s[2].error = iVar6;
        if (iVar6 != 0) {
          pEVar17 = (EVP_MD_CTX *)ctx->sid_ctx_length;
          pCVar23 = *(COMP_CTX **)ctx->sid_ctx;
          s[3].initial_ctx = (SSL_CTX *)ctx->verify_mode;
          uVar2 = ctx->sid_ctx[4];
          uVar3 = ctx->sid_ctx[5];
          uVar4 = ctx->sid_ctx[6];
          uVar5 = ctx->sid_ctx[7];
          s->read_hash = pEVar17;
          psVar18 = ctx[1].comp_methods;
          s->expand = pCVar23;
          lVar24 = ctx[1].max_cert_list;
          s[2].next_proto_negotiated_len = uVar2;
          s[2].field_0x17d = uVar3;
          s[2].field_0x17e = uVar4;
          s[2].field_0x17f = uVar5;
          pcVar13 = ctx[1].cert;
          s[3].tls_session_secret_cb = (tls_session_secret_cb_fn)psVar18;
          psVar19 = (stack_st_void *)ctx[1].read_ahead;
          s[9].debug = lVar24;
          pvVar25 = *(void **)(ctx->sid_ctx + 8);
          s[9].verify_result = (long)pcVar13;
          s[9].ex_data.sk = psVar19;
          s[2].tlsext_debug_arg = pvVar25;
          if (pvVar25 < (void *)0x21) {
            iVar6 = *(int *)(ctx->sid_ctx + 0x10);
            iVar14 = *(int *)(ctx->sid_ctx + 0x14);
            iVar20 = *(int *)(ctx->sid_ctx + 0x18);
            s[2].tlsext_hostname = *(char **)(ctx->sid_ctx + 0xc);
            s[2].servername_done = iVar6;
            s[2].tlsext_status_type = iVar14;
            s[2].tlsext_status_expected = iVar20;
            pXVar10 = (X509_EXTENSIONS *)ctx->default_verify_callback;
            pGVar15 = ctx->generate_session_id;
            pXVar21 = ctx->param;
            s[2].tlsext_ocsp_ids = *(stack_st_OCSP_RESPID **)(ctx->sid_ctx + 0x1c);
            s[2].tlsext_ocsp_exts = pXVar10;
            s[2].tlsext_ocsp_resp = (uchar *)pGVar15;
            s[2].tlsext_ocsp_resplen = (int)pXVar21;
            puVar26 = (uchar *)ctx->max_send_fragment;
            s[2].srtp_profiles = (stack_st_SRTP_PROTECTION_PROFILE *)ctx->quiet_shutdown;
            s[2].tlsext_ellipticcurvelist = puVar26;
            pXVar21 = X509_VERIFY_PARAM_new();
            s->write_hash = (EVP_MD_CTX *)pXVar21;
            if (pXVar21 != (X509_VERIFY_PARAM *)0x0) {
              X509_VERIFY_PARAM_inherit(pXVar21,(X509_VERIFY_PARAM *)ctx->client_cert_engine);
              s->server = (int)ctx->tlsext_servername_callback;
              *(char *)&s[3].psk_server_callback = (char)ctx->freelist_max_len;
              uVar29 = *(undefined8 *)(ctx->tlsext_tick_key_name + 8);
              s[3].init_buf = (BUF_MEM *)(int)uVar29;
              s[3].init_msg = (void *)(int)((ulonglong)uVar29 >> 0x20);
              uVar22 = *(uint *)ctx->tlsext_tick_hmac_key;
              iVar6 = *(int *)(ctx->tlsext_tick_hmac_key + 4);
              if (1 < uVar22) {
                s[3].initial_ctx = (SSL_CTX *)0x1;
              }
              s[3].init_num = uVar22;
              if (iVar6 != 0) {
                SSL_set_default_read_buffer_len(s);
              }
              SSL_CTX_up_ref(ctx);
              pXVar21 = (X509_VERIFY_PARAM *)ctx->psk_server_callback;
              s[3].method = (SSL_METHOD *)ctx;
              s[3].param = pXVar21;
              s[3].msg_callback = (_func_3292 *)0x0;
              s[3].msg_callback_arg = (void *)0x0;
              s[3].write_hash = (EVP_MD_CTX *)0x0;
              s[3].mac_flags = 0;
              s[3].enc_read_ctx = (EVP_CIPHER_CTX *)0x0;
              s[3].read_hash = (EVP_MD_CTX *)0x0;
              s[3].expand = (COMP_CTX *)0x0;
              s[3].enc_write_ctx = (EVP_CIPHER_CTX *)0x0;
              SSL_CTX_up_ref(ctx);
              psVar11 = ctx->rbuf_freelist;
              s[3].references = (int)ctx;
              if (psVar11 != (ssl3_buf_freelist_st *)0x0) {
                pcVar13 = (cert_st *)CRYPTO_memdup(psVar11,ctx->wbuf_freelist,"ssl/ssl_lib.c",0x303)
                ;
                s[3].cert = pcVar13;
                if (pcVar13 == (cert_st *)0x0) goto LAB_00036b3a;
                s[3].compress = (COMP_CTX *)ctx->wbuf_freelist;
              }
              if (ctx->next_protos_advertised_cb_arg != (void *)0x0) {
                iVar6 = CRYPTO_memdup(ctx->next_protos_advertised_cb_arg,
                                      (int)ctx->next_protos_advertised_cb << 1,"ssl/ssl_lib.c",0x30c
                                     );
                *(int *)s[3].sid_ctx = iVar6;
                if (iVar6 == 0) goto LAB_00036b3a;
                s[3].sid_ctx_length = (uint)ctx->next_protos_advertised_cb;
              }
              s[3].session = (SSL_SESSION *)0x0;
              if (s[3].method[3].ssl_read != (_func_3200 *)0x0) {
                pvVar25 = CRYPTO_malloc((int)s[3].method[3].ssl_peek,"ssl/ssl_lib.c",0x319);
                *(void **)(s[3].sid_ctx + 0x18) = pvVar25;
                if (pvVar25 == (void *)0x0) goto LAB_00036b3a;
                memcpy(pvVar25,s[3].method[3].ssl_read,(size_t)s[3].method[3].ssl_peek);
                *(_func_3201 **)(s[3].sid_ctx + 0x1c) = s[3].method[3].ssl_peek;
              }
              p_Var16 = ctx->client_cert_cb;
              pSVar27 = ctx->method;
              s[9].verify_callback = ctx->default_passwd_callback_userdata;
              iVar6 = *(int *)ctx[1].sid_ctx;
              s[9].info_callback = (_func_3294 *)p_Var16;
              iVar14 = *(int *)(ctx[1].sid_ctx + 4);
              s->type = (int)pSVar27;
              p_Var28 = pSVar27->ssl_free;
              s[9].first_packet = iVar6;
              s[9].client_version = iVar14;
              s[3].rbio = (BIO *)0x0;
              s[3].wbio = (BIO *)0x0;
              s[3].first_packet = -1;
              iVar6 = (*p_Var28)(s);
              if (iVar6 != 0) {
                s->in_handshake = (uint)(ctx->method->ssl_read != FUN_00032d3c + 1);
                iVar6 = SSL_clear(s);
                if ((iVar6 != 0) &&
                   (iVar6 = CRYPTO_new_ex_data(0,s,(CRYPTO_EX_DATA *)&s[3].bbio), iVar6 != 0)) {
                  iVar6 = ctx[1].stats.sess_connect_renegotiate;
                  iVar14 = ctx[1].stats.sess_connect_good;
                  iVar20 = ctx[1].stats.sess_accept;
                  s[2].tlsext_hb_seq = ctx[1].stats.sess_connect;
                  s[2].renegotiate = iVar6;
                  s[3].version = iVar14;
                  s[3].type = iVar20;
                  s[9].error = 0;
                  iVar6 = SSL_set_ct_validation_callback
                                    (s,*(undefined4 *)ctx->tlsext_tick_key_name,
                                     *(undefined4 *)(ctx->tlsext_tick_key_name + 4));
                  if (iVar6 != 0) {
                    return s;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00036b3a:
  SSL_free(s);
  ERR_put_error(0x14,0xba,0x41,"ssl/ssl_lib.c",0x34a);
  return (SSL *)0x0;
}
