// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02e42c46
// 地址：0x2e42c46
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e42c46(uint *param_1)

{
  int iVar1;
  byte local_11;

  iVar1 = FUN_ram_02e409b2(&local_11);
  *param_1 = (uint)local_11;
  return iVar1 != 0;
}
