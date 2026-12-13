// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_free 的调用。
// 名称：FUN_00502680
// 地址：0x502680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00502680(int *param_1)

{
  if (*param_1 != 0) {
    EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)*param_1);
    *param_1 = 0;
  }
  return 0;
}
