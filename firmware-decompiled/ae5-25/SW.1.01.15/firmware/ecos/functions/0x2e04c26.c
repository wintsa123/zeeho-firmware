// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02e04c26
// 地址：0x2e04c26
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e04c26(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04ba2(param_1,10);
  if (iVar1 != 0) {
    *(code **)(iVar2 + 8) = FUN_ram_02e04c84;
  }
  return iVar1 != 0;
}
