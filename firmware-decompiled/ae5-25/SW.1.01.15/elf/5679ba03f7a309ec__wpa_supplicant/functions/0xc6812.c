// 功能：功能未能确认；函数体调用了 FUN_00020f7a。
// 名称：FUN_000c6812
// 地址：0xc6812
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6812(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = FUN_00020f7a(param_1,0);
  iVar1 = (iVar1 - (int)param_2) + -2;
  *param_2 = (char)iVar1;
  param_2[1] = (char)((uint)iVar1 >> 8);
  return;
}
