// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：rtnl_act_next
// 地址：0x27150
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_act_next(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  return uVar1;
}
