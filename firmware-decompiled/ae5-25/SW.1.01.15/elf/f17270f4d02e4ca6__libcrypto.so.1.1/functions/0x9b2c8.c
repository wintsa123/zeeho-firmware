// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0009b2c8
// 地址：0x9b2c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b2c8(undefined4 param_1,int *param_2)

{
  EVP_PKEY_free(*(EVP_PKEY **)(*param_2 + 8));
  return 1;
}
