// 功能：功能未能确认；可见对 sk_new、sk_push 的调用。
// 名称：EVP_PKEY_meth_add0
// 地址：0x1d52d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_meth_add0(EVP_PKEY_METHOD *pmeth)

{
  int iVar1;

  if (((app_pkey_methods == (_STACK *)0x0) &&
      (app_pkey_methods = sk_new((cmp *)&LAB_001d51b0_1), app_pkey_methods == (_STACK *)0x0)) ||
     (iVar1 = sk_push(app_pkey_methods,pmeth), iVar1 == 0)) {
    return 0;
  }
  sk_sort(app_pkey_methods);
  return 1;
}
