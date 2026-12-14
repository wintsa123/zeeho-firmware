// 功能：实现 idevice_connection_enable_ssl：初始化、分配或创建对象并建立所需关联；调用 userpref_read_pair_record、thunk_FUN_00022fb8、FUN_00022fb8、plist_free、BIO_s_socket，使用字符串 "RootCertificate"，根据条件分支处理，包含循环遍历。
// 名称：idevice_connection_enable_ssl
// 地址：0x180a8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_enable_ssl(int *param_1)

{
  BIO_METHOD *type;
  BIO *bp;
  SSL_METHOD *meth;
  SSL_CTX *ctx;
  BIO *pBVar1;
  SSL *s;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *local_44;
  X509 *local_40;
  RSA *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  void *pvStack_2c;
  timespec local_28;

  if ((param_1 == (int *)0x0) || (pvVar4 = (void *)param_1[3], pvVar4 != (void *)0x0)) {
    uVar5 = 0xffffffff;
  }
  else {
    local_44 = pvVar4;
    userpref_read_pair_record(*(undefined4 *)*param_1,&local_44);
    if (local_44 != (void *)0x0) {
      local_38 = pvVar4;
      local_34 = pvVar4;
      local_30 = pvVar4;
      pvStack_2c = pvVar4;
      thunk_FUN_00022fb8(local_44,"RootCertificate",&local_38);
      FUN_00022fb8(local_44,"RootPrivateKey",&local_30);
      if (local_44 != (void *)0x0) {
        plist_free();
      }
      type = BIO_s_socket();
      bp = BIO_new(type);
      if (bp != (BIO *)0x0) {
        BIO_int_ctrl(bp,0x68,0,param_1[2]);
        meth = (SSL_METHOD *)TLS_method();
        ctx = SSL_CTX_new(meth);
        if (ctx == (SSL_CTX *)0x0) {
          BIO_free(bp);
          return 0xfffffffa;
        }
        SSL_CTX_set_security_level(ctx,0);
        SSL_CTX_ctrl(ctx,0x7b,0x301,(void *)0x0);
        if (*(int *)(*param_1 + 0x10) < 0xa0000) {
          SSL_CTX_ctrl(ctx,0x7c,0x301,(void *)0x0);
        }
        local_40 = (X509 *)0x0;
        pBVar1 = BIO_new_mem_buf(local_38,(int)local_34);
        PEM_read_bio_X509(pBVar1,&local_40,(undefined1 *)0x0,(void *)0x0);
        BIO_free(pBVar1);
        SSL_CTX_use_certificate(ctx,local_40);
        X509_free(local_40);
        free(local_38);
        local_3c = (RSA *)0x0;
        pBVar1 = BIO_new_mem_buf(local_30,(int)pvStack_2c);
        PEM_read_bio_RSAPrivateKey(pBVar1,&local_3c,(undefined1 *)0x0,(void *)0x0);
        BIO_free(pBVar1);
        SSL_CTX_use_RSAPrivateKey(ctx,local_3c);
        RSA_free(local_3c);
        free(local_30);
        s = SSL_new(ctx);
        if (s == (SSL *)0x0) {
          BIO_free(bp);
          SSL_CTX_free(ctx);
          return 0xfffffffa;
        }
        SSL_set_connect_state(s);
        SSL_set_verify(s,0,(callback *)" pGpG");
        SSL_set_bio(s,bp,bp);
        while( true ) {
          iVar2 = SSL_do_handshake(s);
          iVar2 = SSL_get_error(s,iVar2);
          if (iVar2 != 2) break;
          local_28.tv_sec = 0;
          local_28.tv_nsec = 100000000;
          nanosleep(&local_28,(timespec *)0x0);
        }
        if (iVar2 == 0) {
          puVar3 = malloc(8);
          param_1[3] = (int)puVar3;
          *puVar3 = s;
          puVar3[1] = ctx;
          return 0;
        }
        SSL_free(s);
        SSL_CTX_free(ctx);
        return 0xfffffffa;
      }
    }
    uVar5 = 0xfffffffa;
  }
  return uVar5;
}
