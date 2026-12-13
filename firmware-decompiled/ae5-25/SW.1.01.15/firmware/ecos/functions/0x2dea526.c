// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02dea526
// 地址：0x2dea526
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dea526(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d1b476(0x198);
  *(int *)(param_1 + 0x290) = iVar1;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x294) = iVar1 + 0x198;
  }
  return iVar1 != 0;
}
