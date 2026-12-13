// 功能：功能未能确认；可见对 virtual_device_parent、bus_register 的调用。
// 名称：subsys_virtual_register
// 地址：0xc0585040
// 组件：Linux
// 反编译器：Ghidra 12.2

int subsys_virtual_register(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = virtual_device_parent(0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = bus_register(param_1);
    if (-1 < iVar2) {
      iVar1 = subsys_register_part_0(param_1,param_2,iVar1);
      return iVar1;
    }
  }
  return iVar2;
}
