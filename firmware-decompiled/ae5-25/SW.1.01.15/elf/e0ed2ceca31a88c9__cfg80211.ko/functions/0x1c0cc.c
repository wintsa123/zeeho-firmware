// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、netlink_unicast，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c0cc
// 地址：0x1c0cc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001c0cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_24;

  iVar6 = **(int **)(param_1 + 0x1cc);
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c1b4);
    (*pcVar1)();
  }
  iVar5 = (*(int **)(param_1 + 0x1cc))[0x2f];
  if (iVar5 == 0) {
    return 0;
  }
  iVar2 = __alloc_skb(0x74,param_4,0,0xffffffff);
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_2);
  if (iVar3 != 0) {
    local_24 = *(undefined4 *)(iVar6 + -0x108);
    iVar6 = nla_put(iVar2,1,4,&local_24);
    if (iVar6 == 0) {
      local_24 = *(undefined4 *)(param_1 + 0xc0);
      iVar6 = nla_put(iVar2,3,4,&local_24);
      if ((iVar6 == 0) && (iVar6 = nla_put(iVar2,6,6,param_3), iVar6 == 0)) {
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        netlink_unicast(___netdev_alloc_skb,iVar2,iVar5,0x40);
        return 1;
      }
    }
    uVar7 = iVar3 - 0x14;
    if (uVar7 != 0) {
      uVar4 = *(uint *)(iVar2 + 0xa8);
      if (uVar7 < uVar4) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar4 = *(uint *)(iVar2 + 0xa8);
      }
      skb_trim(iVar2,uVar7 - uVar4);
    }
  }
  kfree_skb(iVar2);
  return 1;
}
