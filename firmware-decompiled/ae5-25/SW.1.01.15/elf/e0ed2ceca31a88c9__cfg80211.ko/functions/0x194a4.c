// 功能：实现 nl80211_get_coalesce：查询、读取或获取所需数据；调用 __alloc_skb、genlmsg_put、kfree_skb、nla_put、netlink_unicast，操作全局量 LAB_000196aa，根据条件分支处理，包含循环遍历。
// 名称：nl80211_get_coalesce
// 地址：0x194a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_coalesce(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 local_2c [2];

  iVar12 = param_2[6];
  if (*(int *)(iVar12 + 0x36c) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,100);
      if (iVar2 == 0) {
LAB_000196aa:
        kfree_skb(iVar1);
        return 0xffffff97;
      }
      if ((*(int *)(iVar12 + 0x114) != 0) && (*(int *)(*(int *)(iVar12 + 0x114) + 4) != 0)) {
        psVar6 = *(short **)(iVar1 + 0x9c);
        uVar3 = nla_put(iVar1,0xb6,0,0);
        uVar3 = uVar3 >> 0x1f;
        if (psVar6 == (short *)0x0) {
          uVar3 = 1;
        }
        if (uVar3 != 0) goto LAB_000196aa;
        if (0 < *(int *)(*(int *)(iVar12 + 0x114) + 4)) {
          iVar14 = 0;
          do {
            psVar7 = *(short **)(iVar1 + 0x9c);
            iVar14 = iVar14 + 1;
            uVar3 = nla_put(iVar1,iVar14,0);
            uVar3 = uVar3 >> 0x1f;
            if (psVar7 == (short *)0x0) {
              uVar3 = 1;
            }
            if (uVar3 != 0) goto LAB_000196aa;
            iVar9 = iVar14 * 0x10 + -0x10;
            iVar11 = **(int **)(iVar12 + 0x114) + iVar9;
            local_2c[0] = *(undefined4 *)(**(int **)(iVar12 + 0x114) + iVar9);
            iVar9 = nla_put(iVar1,1,4,local_2c);
            if (iVar9 != 0) goto LAB_000196aa;
            local_2c[0] = *(undefined4 *)(iVar11 + 4);
            iVar9 = nla_put(iVar1,2,4,local_2c);
            if (iVar9 != 0) goto LAB_000196aa;
            psVar5 = *(short **)(iVar1 + 0x9c);
            iVar9 = nla_put(iVar1,3,0,0);
            if (psVar5 == (short *)0x0 || iVar9 < 0) goto LAB_000196aa;
            iVar9 = 0;
            if (0 < *(int *)(iVar11 + 0xc)) {
              do {
                iVar9 = iVar9 + 1;
                psVar8 = *(short **)(iVar1 + 0x9c);
                iVar4 = nla_put(iVar1,iVar9,0);
                iVar13 = iVar9 * 0x10 + -0x10;
                if (psVar8 == (short *)0x0 || iVar4 < 0) goto LAB_000196aa;
                iVar10 = *(int *)(*(int *)(iVar11 + 8) + iVar13 + 8);
                iVar4 = iVar10 + 0xe;
                if (-1 < iVar10 + 7) {
                  iVar4 = iVar10 + 7;
                }
                iVar4 = nla_put(iVar1,1,iVar4 >> 3,*(undefined4 *)(*(int *)(iVar11 + 8) + iVar13));
                if (iVar4 != 0) goto LAB_000196aa;
                iVar4 = nla_put(iVar1,2,iVar10,*(undefined4 *)(*(int *)(iVar11 + 8) + iVar13 + 4));
                if (iVar4 != 0) goto LAB_000196aa;
                local_2c[0] = *(undefined4 *)(*(int *)(iVar11 + 8) + iVar13 + 0xc);
                iVar4 = nla_put(iVar1,3,4,local_2c);
                if (iVar4 != 0) goto LAB_000196aa;
                *psVar8 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar8;
              } while (iVar9 < *(int *)(iVar11 + 0xc));
            }
            *psVar5 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar5;
            *psVar7 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar7;
          } while (iVar14 < *(int *)(*(int *)(iVar12 + 0x114) + 4));
        }
        *psVar6 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar6;
      }
      *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
      uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}
