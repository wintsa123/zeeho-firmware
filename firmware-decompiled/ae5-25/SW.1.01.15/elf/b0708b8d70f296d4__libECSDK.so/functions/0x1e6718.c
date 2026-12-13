// 功能：功能未能确认；可见对 sk_num 的调用。
// 名称：X509v3_get_ext_count
// 地址：0x1e6718
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509v3_get_ext_count(stack_st_X509_EXTENSION *x)

{
  int iVar1;

  if (x == (stack_st_X509_EXTENSION *)0x0) {
    return 0;
  }
  iVar1 = sk_num(&x->stack);
  return iVar1;
}
