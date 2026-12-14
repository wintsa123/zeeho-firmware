// 功能：实现 X509_STORE_add_crl：设置、写入或发送数据；调用 CRYPTO_malloc、ERR_put_error、CRYPTO_lock、X509_OBJECT_up_ref_count、X509_OBJECT_retrieve_match，使用字符串 "x509_lu.c"，根据条件分支处理，返回处理结果。
// 名称：X509_STORE_add_crl
// 地址：0x1e7958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_add_crl(X509_STORE *ctx,X509_CRL *x)

{
  X509_OBJECT *a;
  X509_OBJECT *pXVar1;
  int iVar2;

  iVar2 = 0;
  if (x != (X509_CRL *)0x0) {
    a = CRYPTO_malloc(8,"x509_lu.c",0x18b);
    if (a == (X509_OBJECT *)0x0) {
      ERR_put_error(0xb,0x7d,0x41,"x509_lu.c",0x18d);
      return 0;
    }
    a->type = 2;
    (a->data).crl = x;
    CRYPTO_lock(9,0xb,"x509_lu.c",0x193);
    X509_OBJECT_up_ref_count(a);
    pXVar1 = X509_OBJECT_retrieve_match(ctx->objs,a);
    if (pXVar1 == (X509_OBJECT *)0x0) {
      iVar2 = sk_push(&ctx->objs->stack,a);
      if (iVar2 == 0) {
        X509_OBJECT_free_contents(a);
        CRYPTO_free(a);
        ERR_put_error(0xb,0x7d,0x41,"x509_lu.c",0x19f);
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
      X509_OBJECT_free_contents(a);
      CRYPTO_free(a);
      ERR_put_error(0xb,0x7d,0x65,"x509_lu.c",0x19a);
    }
    CRYPTO_lock(10,0xb,"x509_lu.c",0x1a3);
  }
  return iVar2;
}
