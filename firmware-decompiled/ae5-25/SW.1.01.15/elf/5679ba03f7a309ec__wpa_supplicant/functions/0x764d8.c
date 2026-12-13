// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_000764d8
// 地址：0x764d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000764d8(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + 0x8c) = (char)param_2;
  FUN_000204c8(2,"WPS: Multi-AP extension value %02x",param_2);
  return;
}
