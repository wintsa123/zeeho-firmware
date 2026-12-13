// 功能：功能未能确认。
// 名称：FUN_ram_02debbd0
// 地址：0x2debbd0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02debbd0(int param_1,int param_2)

{
  int iVar1;

  if ((param_2 == 1) || (param_2 != 2)) {
    iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar1;
  }
  return *(undefined4 *)(iVar1 + 0xb4);
}
