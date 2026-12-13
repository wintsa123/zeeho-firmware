// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_001bb2b8
// 地址：0x1bb2b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bb2b8(undefined4 param_1,int *param_2)

{
  EVP_PKEY_free(*(EVP_PKEY **)(*param_2 + 0x1c));
  return 1;
}
