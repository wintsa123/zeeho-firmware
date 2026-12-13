// 功能：功能未能确认；可见对 nla_nest_start、nlmsg_append 的调用。
// 名称：FUN_0003c13c
// 地址：0x3c13c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c13c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar5 = *(int *)(param_2 + 0x37c);
  local_27 = 0;
  local_24 = *(undefined4 *)(iVar5 + 0x40);
  local_26 = (undefined2)*(undefined4 *)(iVar5 + 0x3c);
  local_20 = *(undefined4 *)(iVar5 + 0x44);
  uStack_1c = *(undefined4 *)(iVar5 + 0x48);
  local_28 = (undefined1)*(undefined4 *)(iVar5 + 0x38);
  iVar1 = nla_nest_start(param_1,2);
  if (((iVar1 == 0) || (iVar2 = nla_nest_start(param_1,1), iVar2 == 0)) ||
     (iVar3 = nlmsg_append(param_1,&local_28,0x10,4), iVar3 < 0)) {
    uVar4 = 0xfffffff7;
  }
  else {
    rtnl_link_fill_info(param_1,iVar5);
    nla_nest_end(param_1,iVar2);
    nla_nest_end(param_1,iVar1);
    uVar4 = 0;
  }
  return uVar4;
}
