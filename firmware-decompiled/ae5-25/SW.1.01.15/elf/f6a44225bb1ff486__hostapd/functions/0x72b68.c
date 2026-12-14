// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_get_ex_data、FUN_00033fae、FUN_000337a0、X509_STORE_new、X509_STORE_load_locations，使用字符串 "OpenSSL: Flushing X509 store with ca_cert fil…"，并访问全局量 LAB_00072bda，根据条件分支处理。
// 名称：FUN_00072b68
// 地址：0x72b68
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00072b68(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  X509_STORE *ctx;
  undefined4 *data;
  SSL *ssl;
  BIO_METHOD *pBVar3;
  BIO *pBVar4;
  int iVar5;
  SSL_CTX *ssl_00;
  ulong flags;
  char *file;
  undefined4 *local_28;
  int local_24;

  ssl_00 = (SSL_CTX *)*param_1;
  local_28 = param_1;
  local_24 = param_2;
  pvVar1 = SSL_CTX_get_ex_data(ssl_00,0);
  if ((param_1[5] != 0) && (iVar2 = FUN_00033fae(&local_28), iVar2 == 0)) {
    iVar2 = (int)local_28 - param_1[6];
    iVar5 = local_24 - param_1[7];
    if (iVar5 < 0) {
      iVar2 = iVar2 + -1;
      iVar5 = iVar5 + 1000000;
    }
    if (((int)param_1[5] < iVar2) || ((param_1[5] == iVar2 && (0 < iVar5)))) {
      FUN_000337a0(3,"OpenSSL: Flushing X509 store with ca_cert file");
      file = (char *)param_1[4];
      iVar2 = param_1[2];
      ctx = X509_STORE_new();
      if (ctx == (X509_STORE *)0x0) {
        FUN_000337a0(2,"OpenSSL: %s - failed to allocate new certificate store",
                     "tls_crl_cert_reload");
      }
      else {
        if ((file == (char *)0x0) ||
           (iVar5 = X509_STORE_load_locations(ctx,file,(char *)0x0), iVar5 == 1)) {
          flags = 0;
          if (iVar2 != 0) {
            if (iVar2 == 2) {
              flags = 0xc;
            }
            else {
              flags = 4;
            }
          }
          X509_STORE_set_flags(ctx,flags);
          SSL_CTX_set_cert_store(ssl_00,ctx);
          param_1[6] = local_28;
          param_1[7] = local_24;
          goto LAB_00072bda;
        }
        FUN_00070f1c(4,"tls_crl_cert_reload","Failed to load root certificates");
        X509_STORE_free(ctx);
      }
      FUN_000337a0(5,"OpenSSL: Error replacing X509 store with ca_cert file");
    }
  }
LAB_00072bda:
  data = (undefined4 *)FUN_000342d6(0xd0);
  if (data != (undefined4 *)0x0) {
    data[1] = param_1;
    data[2] = ssl_00;
    ssl = SSL_new(ssl_00);
    data[3] = ssl;
    if (ssl == (SSL *)0x0) {
      FUN_00070f1c(3,"tls_connection_init","Failed to initialize new SSL connection");
    }
    else {
      *data = pvVar1;
      SSL_set_ex_data(ssl,0,data);
      SSL_set_msg_callback((SSL *)data[3],FUN_00071094 + 1);
      SSL_ctrl((SSL *)data[3],0x10,0,data);
      SSL_set_options(data[3],0x2020000);
      SSL_clear_options(data[3],0x100000);
      pBVar3 = BIO_s_mem();
      pBVar4 = BIO_new(pBVar3);
      data[4] = pBVar4;
      if (pBVar4 == (BIO *)0x0) {
        FUN_00070f1c(3,"tls_connection_init","Failed to create a new BIO for ssl_in");
        SSL_free((SSL *)data[3]);
      }
      else {
        pBVar3 = BIO_s_mem();
        pBVar4 = BIO_new(pBVar3);
        data[5] = pBVar4;
        if (pBVar4 != (BIO *)0x0) {
          SSL_set_bio((SSL *)data[3],(BIO *)data[4],pBVar4);
          return data;
        }
        FUN_00070f1c(3,"tls_connection_init","Failed to create a new BIO for ssl_out");
        SSL_free((SSL *)data[3]);
        BIO_free((BIO *)data[4]);
      }
    }
    free(data);
  }
  return (undefined4 *)0x0;
}
