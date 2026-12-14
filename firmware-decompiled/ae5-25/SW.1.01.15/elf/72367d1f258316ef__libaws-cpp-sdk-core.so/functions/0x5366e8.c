// 功能：s2nCRLossl 验证回调；入参 param_1、param_2，主要调用 X509_STORE_CTX_get_error，返回状态码（0 成功、-1 失败等）。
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
