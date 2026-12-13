// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00027464
// 地址：0x27464
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00027464(int param_1)

{
  CRYPTO_free(*(void **)(param_1 + 0x64c));
  *(undefined4 *)(param_1 + 0x64c) = 0;
  return 1;
}
