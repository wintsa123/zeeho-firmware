// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc_simple、nlmsg_append、rtnl_act_fill、nlmsg_free，根据条件分支处理，读写参数对象字段，返回处理结果。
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
