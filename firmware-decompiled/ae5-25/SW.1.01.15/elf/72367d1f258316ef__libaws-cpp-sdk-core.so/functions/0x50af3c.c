// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0050af3c
// 地址：0x50af3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050af3c(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return 0;
}
