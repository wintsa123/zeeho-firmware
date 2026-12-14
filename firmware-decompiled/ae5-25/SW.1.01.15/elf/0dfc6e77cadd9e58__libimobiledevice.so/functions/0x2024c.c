// 功能：实现 idevice_connection_enable_ssl：初始化、分配或创建对象并建立所需关联；调用 userpref_read_pair_record、debug_info_real、pair_record_import_crt_with_name、pair_record_import_key_with_name、plist_free，使用字符串 "idevice_connection_enable_ssl"，按多分支选择处理路径，返回处理结果。
// 名称：idevice_connection_enable_ssl
// 地址：0x2024c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_enable_ssl(undefined4 *param_1)

{
  undefined4 uVar1;
  BIO_METHOD *type;
  BIO *bp;
  SSL_METHOD *meth;
  SSL_CTX *ctx;
  BIO *pBVar2;
  int iVar3;
  SSL *s;
  undefined4 *puVar4;
  SSL_CIPHER *c;
  char *pcVar5;
  void *pvVar6;
  void *local_34;
  X509 *local_30;
  RSA *local_2c;
  void *local_28;
  void *pvStack_24;
  void *local_20;
  void *pvStack_1c;

  if ((param_1 == (undefined4 *)0x0) || (pvVar6 = (void *)param_1[3], pvVar6 != (void *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    local_34 = pvVar6;
    userpref_read_pair_record(*param_1,&local_34);
    if (local_34 == (void *)0x0) {
      debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x315,
                      "ERROR: Failed enabling SSL. Unable to read pair record for udid %s.",*param_1
                     );
    }
    else {
      local_28 = pvVar6;
      pvStack_24 = pvVar6;
      local_20 = pvVar6;
      pvStack_1c = pvVar6;
      pair_record_import_crt_with_name(local_34,"RootCertificate",&local_28);
      pair_record_import_key_with_name(local_34,"RootPrivateKey",&local_20);
      if (local_34 != (void *)0x0) {
        plist_free();
      }
      type = BIO_s_socket();
      bp = BIO_new(type);
      if (bp == (BIO *)0x0) {
        debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x36f,
                        "ERROR: Could not create SSL bio.");
      }
      else {
        BIO_int_ctrl(bp,0x68,0,param_1[2]);
        meth = TLSv1_method();
        ctx = SSL_CTX_new(meth);
        if (ctx == (SSL_CTX *)0x0) {
          debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x376,
                          "ERROR: Could not create SSL context.");
          BIO_free(bp);
        }
        else {
          local_30 = (X509 *)0x0;
          pBVar2 = BIO_new_mem_buf(local_28,(int)pvStack_24);
          PEM_read_bio_X509(pBVar2,&local_30,(undefined1 *)0x0,(void *)0x0);
          BIO_free(pBVar2);
          iVar3 = SSL_CTX_use_certificate(ctx,local_30);
          if (iVar3 != 1) {
            debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x381,
                            "WARNING: Could not load RootCertificate");
          }
          X509_free(local_30);
          free(local_28);
          local_2c = (RSA *)0x0;
          pBVar2 = BIO_new_mem_buf(local_20,(int)pvStack_1c);
          PEM_read_bio_RSAPrivateKey(pBVar2,&local_2c,(undefined1 *)0x0,(void *)0x0);
          BIO_free(pBVar2);
          iVar3 = SSL_CTX_use_RSAPrivateKey(ctx,local_2c);
          if (iVar3 != 1) {
            debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x38b,
                            "WARNING: Could not load RootPrivateKey");
          }
          RSA_free(local_2c);
          free(local_20);
          s = SSL_new(ctx);
          if (s == (SSL *)0x0) {
            debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x392,
                            "ERROR: Could not create SSL object");
            BIO_free(bp);
          }
          else {
            SSL_set_connect_state(s);
            SSL_set_verify(s,0,(callback *)" pGpG");
            SSL_set_bio(s,bp,bp);
            iVar3 = SSL_do_handshake(s);
            if (iVar3 == 1) {
              puVar4 = malloc(8);
              *puVar4 = s;
              puVar4[1] = ctx;
              param_1[3] = puVar4;
              c = SSL_get_current_cipher(s);
              pcVar5 = SSL_CIPHER_get_name(c);
              debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x3a6,
                              "SSL mode enabled, cipher: %s",pcVar5);
              return 0;
            }
            iVar3 = SSL_get_error(s,iVar3);
            switch(iVar3) {
            case 0:
              pcVar5 = "SSL_ERROR_NONE";
              break;
            case 1:
              pcVar5 = "SSL_ERROR_SSL";
              break;
            case 2:
              pcVar5 = "SSL_ERROR_WANT_READ";
              break;
            case 3:
              pcVar5 = "SSL_ERROR_WANT_WRITE";
              break;
            case 4:
              pcVar5 = "SSL_ERROR_WANT_X509_LOOKUP";
              break;
            case 5:
              pcVar5 = "SSL_ERROR_SYSCALL";
              break;
            case 6:
              pcVar5 = "SSL_ERROR_ZERO_RETURN";
              break;
            case 7:
              pcVar5 = "SSL_ERROR_WANT_CONNECT";
              break;
            case 8:
              pcVar5 = "SSL_ERROR_WANT_ACCEPT";
              break;
            default:
              pcVar5 = "UNKOWN_ERROR_VALUE";
            }
            debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x39d,
                            "ERROR in SSL_do_handshake: %s",pcVar5);
            SSL_free(s);
          }
          SSL_CTX_free(ctx);
        }
      }
    }
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}
