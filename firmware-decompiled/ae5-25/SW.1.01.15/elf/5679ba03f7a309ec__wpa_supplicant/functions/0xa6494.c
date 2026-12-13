// 功能：功能未能确认；函数体调用了 FUN_00046020。
// 名称：FUN_000a6494
// 地址：0xa6494
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000a6494(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(byte *)(param_1 + 0x9d) & 0x10;
  if ((*(byte *)(param_1 + 0x9d) & 0x10) != 0) {
    iVar2 = FUN_00046020(*(undefined4 *)(*param_1 + 0x98));
    uVar1 = iVar2 + 0xe;
    if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1b) < 0) {
      if (*(int *)(*param_1 + 0x94) != 0) {
        iVar3 = FUN_00046020(*(undefined4 *)(*param_1 + 0x98));
        uVar1 = iVar3 + iVar2 + 0x1c;
      }
    }
  }
  return uVar1;
}
