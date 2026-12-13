// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02e42d88
// 地址：0x2e42d88
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e42d88(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_11;

  iVar1 = FUN_ram_02e3beb4(0,&local_11);
  *param_1 = local_11;
  return iVar1 != 0;
}
