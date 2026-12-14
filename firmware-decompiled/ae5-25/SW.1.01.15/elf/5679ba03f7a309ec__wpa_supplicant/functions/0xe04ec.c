// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000df4b4、nla_put、nla_put_u8、nla_put_u16、FUN_000dc892，使用字符串 "nl80211: sta_remove -> DEL_STATION %s %02x:%0…"，并访问全局量 LAB_000e050a，根据条件分支处理。
// 名称：FUN_000e04ec
// 地址：0xe04ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e04ec(int *param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;

  iVar12 = *param_1;
  iVar7 = FUN_000df4b4(param_1,0,0x14);
  if ((iVar7 == 0) || (iVar8 = nla_put(iVar7,6,6,param_2), iVar8 != 0)) goto LAB_000e050a;
  if (param_3 == 0) {
    uVar11 = 10;
LAB_000e0532:
    iVar8 = nla_put_u8(iVar7,0x29,uVar11);
    if (iVar8 != 0) goto LAB_000e050a;
  }
  else if (param_3 == 1) {
    uVar11 = 0xc;
    goto LAB_000e0532;
  }
  if ((param_4 == 0) || (iVar8 = nla_put_u16(iVar7,0x36,param_4), iVar8 == 0)) {
    iVar7 = FUN_000dc892(iVar12,iVar7,0,0,0,0);
    uVar1 = param_2[3];
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    uVar4 = *param_2;
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    pcVar9 = strerror(-iVar7);
    FUN_000204c8(2,"nl80211: sta_remove -> DEL_STATION %s %02x:%02x:%02x:%02x:%02x:%02x --> %d (%s)"
                 ,param_1 + 6,uVar4,uVar5,uVar6,uVar1,uVar2,uVar3,iVar7,pcVar9);
    if (*(int *)(iVar12 + 0x328) != 0) {
      iVar8 = *param_1;
      iVar12 = rtnl_neigh_alloc();
      if (iVar12 != 0) {
        rtnl_neigh_set_family(iVar12,7);
        rtnl_neigh_set_ifindex(iVar12,param_1[2]);
        iVar10 = nl_addr_build(7,param_2,6);
        if (iVar10 != 0) {
          rtnl_neigh_set_lladdr(iVar12,iVar10);
          iVar8 = rtnl_neigh_delete(*(undefined4 *)(iVar8 + 0x328),iVar12,0);
          uVar2 = *param_2;
          uVar3 = param_2[1];
          uVar4 = param_2[2];
          uVar1 = param_2[3];
          if (iVar8 < 0) {
            uVar5 = param_2[4];
            iVar8 = param_1[2];
            uVar6 = param_2[5];
            uVar11 = nl_geterror();
            FUN_000204c8(2,
                         "nl80211: bridge FDB entry delete for %02x:%02x:%02x:%02x:%02x:%02x ifindex=%d failed: %s"
                         ,uVar2,uVar3,uVar4,uVar1,uVar5,uVar6,iVar8,uVar11);
          }
          else {
            FUN_000204c8(2,"nl80211: deleted bridge FDB entry for %02x:%02x:%02x:%02x:%02x:%02x",
                         uVar2,uVar3,uVar4,uVar1,param_2[4],param_2[5]);
          }
          nl_addr_put(iVar10);
        }
        rtnl_neigh_put(iVar12);
      }
    }
    if (iVar7 == -2) {
      return 0;
    }
    return iVar7;
  }
LAB_000e050a:
  nlmsg_free(iVar7);
  return -0x69;
}
