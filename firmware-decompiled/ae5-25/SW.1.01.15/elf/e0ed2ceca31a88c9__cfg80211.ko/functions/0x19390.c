// 功能：实现 cfg80211_external_auth_request：处理相关业务逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、netlink_unicast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_external_auth_request
// 地址：0x19390
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cfg80211_external_auth_request(int param_1,undefined4 *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_24 [2];

  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar6;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19496);
    (*pcVar1)();
  }
  if (piVar6[0x1a] == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    iVar2 = __alloc_skb(0xf40,param_3,0,0xffffffff);
    if (iVar2 != 0) {
      iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x7f);
      if (iVar3 != 0) {
        local_24[0] = *(undefined4 *)(iVar5 + -0x108);
        iVar5 = nla_put(iVar2,1,4,local_24);
        if (iVar5 == 0) {
          local_24[0] = *(undefined4 *)(param_1 + 0xc0);
          iVar5 = nla_put(iVar2,3,4,local_24);
          if (iVar5 == 0) {
            local_24[0] = param_2[0xb];
            iVar5 = nla_put(iVar2,0x4c,4,local_24);
            if (iVar5 == 0) {
              local_24[0] = *param_2;
              iVar5 = nla_put(iVar2,0x104,4,local_24);
              if (((iVar5 == 0) && (iVar5 = nla_put(iVar2,0xf5,6,param_2 + 1), iVar5 == 0)) &&
                 (iVar5 = nla_put(iVar2,0x34,*(undefined1 *)((int)param_2 + 0x2a),(int)param_2 + 10)
                 , iVar5 == 0)) {
                *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
                netlink_unicast(___netdev_alloc_skb,iVar2,piVar6[0x1a],0x40);
                return 0;
              }
            }
          }
        }
      }
      kfree_skb(iVar2);
      return 0xffffff97;
    }
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}
