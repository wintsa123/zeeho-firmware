// 功能：功能未能确认。
// 名称：FUN_ram_02dea45c
// 地址：0x2dea45c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dea45c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  *(int *)(param_1 + 0x994) = iVar1;
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(iVar1 + 0xc);
  *(uint *)(param_1 + 0x1c0) = (uint)*(ushort *)(param_1 + 0x19c);
  return;
}
