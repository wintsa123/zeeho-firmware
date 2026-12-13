// 功能：功能未能确认；可见对 rtnl_tc_handle2str、nl_dump 的调用。
// 名称：FUN_00029236
// 地址：0x29236
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00029236(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];

  uVar1 = rtnl_tc_handle2str(param_1,auStack_28,0x20);
  nl_dump(param_2,"child-qdisc %s ",uVar1);
  return;
}
