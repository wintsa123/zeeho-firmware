// 功能：处理 RTM_GETADDRLABEL 单条查询：解析前缀属性、查找规则并构造响应单播返回。
// 名称：ip6addrlbl_get
// 地址：0xc06a35e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip6addrlbl_get(int param_1,uint *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_2c [4];
  int iStack_28;

  if (0x1b < *param_2) {
    iVar4 = nla_parse(auStack_2c,2,param_2 + 7,*param_2 - 0x1c,&DAT_c06fbc40);
    if (iVar4 < 0) {
      return iVar4;
    }
    if (((param_2[4] & 0xff00ff) == 0x80000a) &&
       (((param_2[5] == 0 || (iVar4 = __dev_get_by_index(&DAT_c082e2c8), iVar4 != 0)) &&
        (iStack_28 != 0)))) {
      uVar3 = __ipv6_addr_type(iStack_28 + 4);
      iVar4 = __ipv6_addr_label(&DAT_c082e2c8,iStack_28 + 4,uVar3,param_2[5]);
      if (iVar4 != 0) {
        piVar8 = (int *)(iVar4 + 0x28);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          if (iVar6 == 0) goto LAB_c06a3676;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + 1;
LAB_c06a3676:
        uVar2 = _DAT_c084ec0c;
        if (iVar6 != 0) {
          iVar6 = __alloc_skb(0x38,0x24000c0,0,0xffffffff);
          if (iVar6 == 0) {
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              iVar6 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar6 + -1;
            if (iVar6 + -1 == 0) {
              call_rcu_sched(iVar4 + 0x2c,0xc06a30c9);
              return -0x69;
            }
            return -0x69;
          }
          iVar5 = ip6addrlbl_fill_constprop_0
                            (iVar6,iVar4,uVar2,*(undefined4 *)(param_1 + 0x24),param_2[2],0);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            iVar7 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar7 + -1;
          if (iVar7 + -1 == 0) {
            call_rcu_sched(iVar4 + 0x2c,0xc06a30c9);
          }
          if (-1 < iVar5) {
            iVar4 = rtnl_unicast(iVar6,&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x24));
            return iVar4;
          }
          if (iVar5 == -0x5a) {
            warn_slowpath_null("net/ipv6/addrlabel.c",0x242);
          }
          kfree_skb(iVar6);
          return iVar5;
        }
      }
      return -3;
    }
  }
  return -0x16;
}
