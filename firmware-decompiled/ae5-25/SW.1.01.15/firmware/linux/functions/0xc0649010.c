// 功能：向所有网络命名空间的 genetlink 组播组广播消息：遍历 net_namespace_list，按命名空间的组偏移计算目标组，skb_clone 副本后调用 netlink_broadcast 发送，警告非法返回值。
// 名称：genlmsg_multicast_allns
// 地址：0xc0649010
// 组件：Linux
// 反编译器：Ghidra 12.2

int genlmsg_multicast_allns
              (int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;

  if (param_4 < *(uint *)(param_1 + 0x44)) {
    bVar1 = false;
    iVar7 = *(int *)(param_1 + 0x48) + param_4;
    if ((undefined4 **)DAT_c082eba8 == &DAT_c082eba8) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*DAT_c082eba8;
      puVar3 = DAT_c082eba8;
      while (puVar2 = puVar6, puVar6 = puVar3 + -6, (undefined4 **)puVar2 != &DAT_c082eba8) {
        if (puVar6 != (undefined4 *)0x0) {
          iVar4 = skb_clone(param_2,param_5);
          if (iVar4 == 0) {
            kfree_skb(param_2,0,param_3,iVar7);
            return -0xc;
          }
          uVar5 = puVar3[0x21];
          *(int *)(iVar4 + 0x28) = iVar7;
          iVar4 = netlink_broadcast(uVar5);
          if (iVar4 < 0) {
            if (iVar4 != -3) {
              kfree_skb(param_2);
              return iVar4;
            }
          }
          else {
            bVar1 = true;
          }
        }
        puVar3 = puVar2;
        puVar6 = (undefined4 *)*puVar2;
      }
    }
    uVar5 = puVar6[0x27];
    *(int *)(param_2 + 0x28) = iVar7;
    iVar7 = netlink_broadcast(uVar5,param_2,param_3,iVar7,param_5);
    if (iVar7 < 0) {
      if (iVar7 == -3) {
        iVar7 = -3;
        if (bVar1) {
          iVar7 = 0;
        }
        return iVar7;
      }
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    iVar7 = -0x16;
    if (DAT_c0834818 == '\0') {
      iVar7 = -0x16;
      DAT_c0834818 = '\x01';
      warn_slowpath_null("net/netlink/genetlink.c",0x475);
    }
  }
  return iVar7;
}
