// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：X509v3_get_ext
// 地址：0x15d27c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509v3_get_ext(stack_st_X509_EXTENSION *x,int loc)

{
  int iVar1;
  X509_EXTENSION *pXVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  if (x == (stack_st_X509_EXTENSION *)0x0) {
    return (X509_EXTENSION *)0x0;
  }
  iVar1 = OPENSSL_sk_num();
  if (loc < iVar1 && -1 < loc) {
    pXVar2 = (X509_EXTENSION *)OPENSSL_sk_value(x,loc,extraout_r2,in_r3);
    return pXVar2;
  }
  return (X509_EXTENSION *)0x0;
}
