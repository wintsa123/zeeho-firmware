// 功能：功能未能确认；可见对 bus_find_device、bus_rescan_devices_helper 的调用。
// 名称：store_drivers_probe
// 地址：0xc0584d58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
store_drivers_probe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = bus_find_device(param_1,0,param_2,0xc0584a2d,param_4);
  if (iVar1 == 0) {
    param_3 = 0xffffffed;
  }
  else {
    iVar2 = bus_rescan_devices_helper(iVar1,0);
    if (iVar2 != 0) {
      param_3 = 0xffffffea;
    }
    put_device(iVar1);
  }
  return param_3;
}
