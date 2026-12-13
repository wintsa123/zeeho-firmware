// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x850 处的操作。
// 名称：FUN_ram_02dec5ec
// 地址：0x2dec5ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dec5ec(int param_1)

{
  int iVar1;

  iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  iVar1 = FUN_ram_02dec296(param_1,iVar1,*(undefined4 *)(iVar1 + 0x850),
                           *(undefined4 *)(iVar1 + 0x854));
  if (iVar1 == 1) {
    return 2;
  }
  param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  *(undefined4 *)(param_1 + 0x850) = 0;
  *(undefined4 *)(param_1 + 0x854) = 0;
  return 1;
}
