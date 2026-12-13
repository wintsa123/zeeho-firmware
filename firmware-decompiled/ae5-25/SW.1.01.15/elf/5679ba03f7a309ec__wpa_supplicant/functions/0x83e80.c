// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0xd4 处的操作。
// 名称：FUN_00083e80
// 地址：0x83e80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083e80(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x94), iVar1 == 0)) {
    return;
  }
  *(undefined4 *)(iVar1 + 0xd4) = param_2;
  *(undefined4 *)(iVar1 + 0xd8) = 0;
  return;
}
