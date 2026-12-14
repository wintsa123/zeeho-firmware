// 功能：实现 X509_STORE_get1_crls：设置、写入或发送数据；调用 sk_new_null、CRYPTO_lock、X509_STORE_get_by_subject、X509_OBJECT_free_contents、FUN_001e7120，使用字符串 "x509_lu.c"，根据条件分支处理，包含循环遍历。
// 名称：X509_STORE_get1_crls
// 地址：0x1e76b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_CRL * X509_STORE_get1_crls(X509_STORE_CTX *st,X509_NAME *nm)

{
  _STACK *st_00;
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  X509_CRL *a;
  int local_34;
  X509_OBJECT XStack_30;

  if (st->ctx == (X509_STORE *)0x0) {
    return (stack_st_X509_CRL *)0x0;
  }
  st_00 = sk_new_null();
  CRYPTO_lock(9,0xb,"x509_lu.c",0x238);
  CRYPTO_lock(10,0xb,"x509_lu.c",0x23d);
  iVar1 = X509_STORE_get_by_subject(st,2,nm,&XStack_30);
  if (iVar1 != 0) {
    X509_OBJECT_free_contents(&XStack_30);
    CRYPTO_lock(9,0xb,"x509_lu.c",0x243);
    iVar1 = FUN_001e7120(st->ctx->objs,2,nm,&local_34);
    if (-1 < iVar1) {
      iVar4 = iVar1;
      if (0 < local_34) {
        do {
          pvVar2 = sk_value(&st->ctx->objs->stack,iVar4);
          a = *(X509_CRL **)((int)pvVar2 + 4);
          CRYPTO_add_lock(&a->references,1,6,"x509_lu.c",0x24e);
          iVar3 = sk_push(st_00,a);
          if (iVar3 == 0) {
            CRYPTO_lock(10,0xb,"x509_lu.c",0x250);
            X509_CRL_free(a);
            sk_pop_free(st_00,X509_CRL_free);
            return (stack_st_X509_CRL *)0x0;
          }
          iVar3 = (1 - iVar1) + iVar4;
          iVar4 = iVar4 + 1;
        } while (iVar3 < local_34);
      }
      CRYPTO_lock(10,0xb,"x509_lu.c",0x256);
      return (stack_st_X509_CRL *)st_00;
    }
    CRYPTO_lock(10,0xb,"x509_lu.c",0x246);
  }
  sk_free(st_00);
  return (stack_st_X509_CRL *)0x0;
}
