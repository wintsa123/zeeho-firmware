// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_0003c050
// 地址：0x3c050
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c050(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  CRYPTO_free(*(void **)(param_1 + 0x534));
  *(undefined4 *)(param_1 + 0x534) = 0;
  return 1;
}
