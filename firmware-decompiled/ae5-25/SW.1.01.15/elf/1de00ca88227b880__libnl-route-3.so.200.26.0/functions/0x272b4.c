// 功能：功能未能确认；可见对 nlmsg_alloc_simple、nlmsg_append 的调用。
// 名称：FUN_000272b4
// 地址：0x272b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_000272b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = nlmsg_alloc_simple(param_2,param_3);
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else {
    iVar2 = nlmsg_append(iVar1,local_1c,4);
    if (iVar2 < 0) {
      iVar2 = -9;
    }
    else {
      iVar2 = rtnl_act_fill(iVar1,1,param_1);
      if (-1 < iVar2) {
        *param_4 = iVar1;
        return 0;
      }
    }
    nlmsg_free(iVar1);
  }
  return iVar2;
}
