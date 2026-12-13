// 功能：功能未能确认；可见对 X509_STORE_CTX_get_error 的调用。
// 名称：FUN_005366e8
// 地址：0x5366e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005366e8(undefined4 param_1,X509_STORE_CTX *param_2)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_get_error(param_2);
  if (iVar1 < 0xd) {
    if (10 < iVar1) {
      return 1;
    }
  }
  else if (iVar1 - 0xfU < 2) {
    return 1;
  }
  return param_1;
}
