// 功能：功能未能确认；检查条件 param_2 < 0x40。
// 名称：rtnl_link_get_stat
// 地址：0x2e5a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined8 rtnl_link_get_stat(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 < 0x40) {
    param_1 = param_1 + param_2 * 8;
    uVar1 = *(undefined4 *)(param_1 + 0xb0);
    uVar2 = *(undefined4 *)(param_1 + 0xb4);
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT44(uVar2,uVar1);
}
