// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0012c090
// 地址：0x12c090
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0012c090(undefined4 param_1,int *param_2)

{
  EVP_PKEY_free(*(EVP_PKEY **)(*param_2 + 0x1c));
  return 1;
}
