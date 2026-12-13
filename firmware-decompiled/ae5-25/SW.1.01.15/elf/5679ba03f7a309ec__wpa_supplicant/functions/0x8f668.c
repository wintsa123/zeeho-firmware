// 功能：功能未能确认；函数体调用了 FUN_0008ab92。
// 名称：FUN_0008f668
// 地址：0x8f668
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f668(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0008ab92(*(undefined4 *)(*(int *)(param_1 + 8) + 0x158),
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x15c),param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0008ab92(*(undefined4 *)(*(int *)(param_1 + 8) + 0x160),
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x164),param_2,param_3,param_4);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x154);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        return 0;
      }
      return 2;
    }
  }
  return 1;
}
