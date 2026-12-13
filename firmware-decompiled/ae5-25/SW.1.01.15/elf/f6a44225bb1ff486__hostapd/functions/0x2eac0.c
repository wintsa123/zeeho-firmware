// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002eac0
// 地址：0x2eac0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002eac0(int param_1)

{
  free(*(void **)(param_1 + 0x84));
  free(*(void **)(param_1 + 0x6c));
  FUN_00033dac(*(undefined4 *)(param_1 + 0x74));
  FUN_0003ba3e(param_1 + 0x78);
  FUN_00033632(param_1,0x98);
  return;
}
