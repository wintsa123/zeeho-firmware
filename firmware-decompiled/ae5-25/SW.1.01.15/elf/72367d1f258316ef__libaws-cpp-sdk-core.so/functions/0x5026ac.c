// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_005026ac
// 地址：0x5026ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005026ac(int *param_1)

{
  if (*param_1 != 0) {
    CRYPTO_free((void *)*param_1);
  }
  return 0;
}
