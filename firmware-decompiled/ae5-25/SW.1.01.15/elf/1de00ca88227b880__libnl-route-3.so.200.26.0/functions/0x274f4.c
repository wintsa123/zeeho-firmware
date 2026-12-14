// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_act_alloc、nlmsg_parse、nlmsg_data、rtnl_act_parse、__nl_cache_mngt_require，使用字符串 "route/link"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000274f4
// 地址：0x274f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_000274f4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;

  iVar1 = rtnl_act_alloc();
  if (iVar1 == 0) {
    return -5;
  }
  *(uint *)(iVar1 + 0x14) = (uint)*(ushort *)(param_3 + 4);
  local_24 = iVar1;
  iVar2 = nlmsg_parse(param_3,4,auStack_20,1,0);
  if (-1 < iVar2) {
    pbVar3 = (byte *)nlmsg_data(param_3);
    *(uint *)(iVar1 + 0x28) = (uint)*pbVar3;
    if (local_1c == 0) {
      iVar2 = -0xe;
    }
    else {
      iVar2 = rtnl_act_parse(&local_24);
      if (-1 < iVar2) {
        iVar2 = __nl_cache_mngt_require("route/link");
        if ((iVar2 != 0) && (iVar2 = rtnl_link_get(iVar2,*(undefined4 *)(iVar1 + 0x2c)), iVar2 != 0)
           ) {
          rtnl_tc_set_link(iVar1,iVar2);
          rtnl_link_put(iVar2);
        }
        iVar1 = local_24;
        if (local_24 == 0) {
          iVar2 = 0;
        }
        else {
          do {
            iVar2 = (*(code *)*param_4)(local_24,param_4);
            if (iVar2 != 0) break;
            iVar1 = *(int *)(iVar1 + 0xd0);
          } while (iVar1 != 0);
        }
      }
    }
  }
  rtnl_act_put(local_24);
  return iVar2;
}
