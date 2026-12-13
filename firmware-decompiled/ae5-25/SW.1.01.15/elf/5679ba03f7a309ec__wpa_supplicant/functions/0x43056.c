// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00043056
// 地址：0x43056
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043056(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x44d) = *param_2;
    *(undefined2 *)(param_1 + 0x451) = *(undefined2 *)(param_2 + 1);
  }
  return;
}
