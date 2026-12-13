// 功能：功能未能确认；可见对 bus_register、subsys_register_part_0 的调用。
// 名称：subsys_system_register
// 地址：0xc058506c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void subsys_system_register(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c08497b4;
  iVar2 = bus_register();
  if (iVar2 < 0) {
    return;
  }
  subsys_register_part_0(param_1,param_2,iVar1 + 8);
  return;
}
