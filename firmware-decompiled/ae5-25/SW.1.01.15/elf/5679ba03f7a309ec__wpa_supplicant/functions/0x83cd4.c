// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0xa4 处的操作。
// 名称：FUN_00083cd4
// 地址：0x83cd4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083cd4(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x94);
  *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x14) = param_2;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xa4) = param_2;
  }
  return;
}
