// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_000fd820
// 地址：0xfd820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fd820(undefined4 *param_1)

{
  (*(code *)*param_1)();
  CRYPTO_free(param_1);
  return;
}
