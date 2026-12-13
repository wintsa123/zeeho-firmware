// 功能：功能未能确认；可见对 OPENSSL_sk_new、OPENSSL_sk_find 的调用。
// 名称：FUN_00170be8
// 地址：0x170be8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00170be8(int *param_1,int *param_2)

{
  int iVar1;
  char *ptr;
  int iVar2;

  if (((param_2[1] == 0x16) && (iVar2 = param_2[2], iVar2 != 0)) && (*param_2 != 0)) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      iVar1 = OPENSSL_sk_new(&DAT_0016fd4d);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = param_2[2];
    }
    iVar2 = OPENSSL_sk_find(iVar1,iVar2);
    if ((iVar2 == -1) &&
       ((ptr = CRYPTO_strdup((char *)param_2[2],"crypto/x509v3/v3_utl.c",0x202), ptr == (char *)0x0
        || (iVar2 = OPENSSL_sk_push(*param_1,ptr), iVar2 == 0)))) {
      CRYPTO_free(ptr);
      X509_email_free((stack_st_OPENSSL_STRING *)*param_1);
      *param_1 = 0;
      return 0;
    }
  }
  return 1;
}
