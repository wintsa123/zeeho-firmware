// 功能：功能未能确认；可见对 ERR_put_error、X509_EXTENSION_free 的调用。
// 名称：X509v3_add_ext
// 地址：0x15d2dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_EXTENSION * X509v3_add_ext(stack_st_X509_EXTENSION **x,X509_EXTENSION *ex,int loc)

{
  int iVar1;
  X509_EXTENSION *a;
  uint uVar2;
  stack_st_X509_EXTENSION *psVar3;

  if (x == (stack_st_X509_EXTENSION **)0x0) {
    ERR_put_error(0xb,0x68,0x43,"crypto/x509/x509_v3.c",0x68);
    X509_EXTENSION_free((X509_EXTENSION *)0x0);
    return (stack_st_X509_EXTENSION *)0x0;
  }
  psVar3 = *x;
  if ((psVar3 == (stack_st_X509_EXTENSION *)0x0) &&
     (psVar3 = (stack_st_X509_EXTENSION *)OPENSSL_sk_new_null(),
     psVar3 == (stack_st_X509_EXTENSION *)0x0)) {
    a = (X509_EXTENSION *)0x0;
  }
  else {
    iVar1 = OPENSSL_sk_num(psVar3);
    uVar2 = (uint)loc >> 0x1f;
    if (iVar1 < loc) {
      uVar2 = 1;
    }
    if (uVar2 == 0) {
      iVar1 = loc;
    }
    a = X509_EXTENSION_dup(ex);
    if (a == (X509_EXTENSION *)0x0) goto LAB_0015d34a;
    iVar1 = OPENSSL_sk_insert(psVar3,a,iVar1);
    if (iVar1 != 0) {
      if (*x == (stack_st_X509_EXTENSION *)0x0) {
        *x = psVar3;
        return psVar3;
      }
      return psVar3;
    }
  }
  ERR_put_error(0xb,0x68,0x41,"crypto/x509/x509_v3.c",0x80);
LAB_0015d34a:
  X509_EXTENSION_free(a);
  if (*x == (stack_st_X509_EXTENSION *)0x0) {
    OPENSSL_sk_free(psVar3);
  }
  return (stack_st_X509_EXTENSION *)0x0;
}
