// 功能：功能未能确认；可见对 rtnl_tc_dump_line、nl_dump_line 的调用。
// 名称：rtnl_tc_dump_details
// 地址：0x4c5ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_dump_details(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  rtnl_tc_dump_line();
  nl_dump_line(param_2,&DAT_00053aa4);
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  if ((uVar2 & 0x400) != 0) {
    nl_dump(param_2," mtu %u",*(undefined4 *)(param_1 + 0x3c),uVar3);
    uVar2 = *(uint *)(param_1 + 0x20);
    uVar3 = *(undefined4 *)(param_1 + 0x24);
  }
  if ((uVar2 & 0x800) != 0) {
    nl_dump(param_2," mpu %u",*(undefined4 *)(param_1 + 0x40),uVar3);
    uVar2 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar2 & 0x1000) == 0) {
    iVar1 = FUN_0004c430(param_1,1,param_2);
  }
  else {
    nl_dump(param_2," overhead %u",*(undefined4 *)(param_1 + 0x44));
    iVar1 = FUN_0004c430(param_1,1,param_2);
  }
  if (iVar1 == 0) {
    nl_dump(param_2,"no options");
  }
  nl_dump(param_2,"\n");
  return;
}
