// 功能：功能未能确认。
// 名称：rtnl_rule_get_sport
// 地址：0x4b850
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_rule_get_sport(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x20000) == 0) {
    uVar1 = 0xfffffff9;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined2 *)(param_1 + 0x74);
    *param_3 = *(undefined2 *)(param_1 + 0x76);
  }
  return uVar1;
}
