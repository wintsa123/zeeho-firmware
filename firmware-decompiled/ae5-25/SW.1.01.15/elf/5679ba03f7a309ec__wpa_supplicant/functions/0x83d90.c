// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00083d90
// 地址：0x83d90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083d90(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x94) == 0) {
    return;
  }
  FUN_00083f00(*(int *)(param_1 + 0x94),"invalidate");
  return;
}
