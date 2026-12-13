// 功能：功能未能确认。
// 名称：FUN_ram_02d8e9d8
// 地址：0x2d8e9d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8e9d8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) < *(int *)(iVar1 + 0x2d5a8)) {
    return 0;
  }
  *(int *)(param_1 + 4) = *(int *)(iVar1 + 0x2d5a8) + *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x2d344);
  return 1;
}
