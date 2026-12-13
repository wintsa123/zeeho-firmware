// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00027290
// 地址：0x27290
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00027290(undefined4 *param_1)

{
  CRYPTO_free((void *)*param_1);
  *param_1 = 0;
  return;
}
