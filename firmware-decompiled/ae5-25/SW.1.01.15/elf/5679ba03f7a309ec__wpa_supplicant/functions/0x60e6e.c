// 功能：将调用转交给 FUN_00060e68。
// 名称：FUN_00060e6e
// 地址：0x60e6e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060e6e(undefined4 param_1,int param_2)

{
  FUN_00060e68(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  return;
}
