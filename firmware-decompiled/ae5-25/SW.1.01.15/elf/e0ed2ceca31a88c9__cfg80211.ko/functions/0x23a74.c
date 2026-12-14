// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、nla_put、warn_slowpath_null、skb_trim，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023a74
// 地址：0x23a74
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00023a74(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_1c [2];

  iVar1 = genlmsg_put(param_1,0,0,&_LANCHOR0,0,param_4);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_1c[0] = *(undefined4 *)(param_2 + 0x38);
    iVar2 = nla_put(param_1,1,4,local_1c);
    if (iVar2 == 0) {
      local_1c[0] = *(undefined4 *)(param_3 + 0xc0);
      iVar2 = nla_put(param_1,3,4,local_1c);
      if (iVar2 == 0) {
        *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
        return 0;
      }
    }
    uVar5 = iVar1 - 0x14;
    if (uVar5 != 0) {
      uVar4 = *(uint *)(param_1 + 0xa8);
      if (uVar5 < uVar4) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar4 = *(uint *)(param_1 + 0xa8);
      }
      skb_trim(param_1,uVar5 - uVar4);
    }
    uVar3 = 0xffffffa6;
  }
  return uVar3;
}
