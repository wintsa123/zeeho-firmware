// 功能：实现 rtnl_link_macvlan_del_macaddr：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_addr_get_family、nl_addr_get、nl_addr_put，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071960，根据条件分支处理。
// 名称：rtnl_link_macvlan_del_macaddr
// 地址：0x39324
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_macvlan_del_macaddr(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  piVar7 = *(int **)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071960) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x25e,
            "rtnl_link_macvlan_del_macaddr",
            "Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x25e,"rtnl_link_macvlan_del_macaddr");
  }
  iVar1 = nl_addr_get_family(param_2);
  if ((((iVar1 == 0x1a) && (piVar7[2] << 0x1f < 0)) && (*piVar7 == 0x10)) && (piVar7[2] << 0x1d < 0)
     ) {
    nl_addr_get(param_2);
    if (piVar7[3] == 0) {
      nl_addr_put(param_2);
      return 0;
    }
    iVar1 = 0;
    iVar5 = 0;
    iVar6 = 0;
    uVar3 = *(undefined4 *)piVar7[5];
LAB_0003937e:
    iVar2 = nl_addr_cmp(param_2,uVar3);
    if (iVar2 == 0) goto LAB_000393bc;
    while( true ) {
      iVar1 = iVar1 + 1;
      uVar4 = iVar1 + iVar5;
      if ((uint)piVar7[3] <= uVar4) break;
      while( true ) {
        iVar2 = piVar7[5];
        iVar6 = iVar1 << 2;
        uVar3 = *(undefined4 *)(iVar2 + uVar4 * 4);
        *(undefined4 *)(iVar2 + iVar1 * 4) = uVar3;
        if (iVar5 == 0) goto LAB_0003937e;
        *(undefined4 *)(iVar2 + uVar4 * 4) = 0;
        iVar2 = nl_addr_cmp(param_2,*(undefined4 *)(iVar2 + iVar1 * 4));
        if (iVar2 != 0) break;
LAB_000393bc:
        iVar5 = iVar5 + 1;
        nl_addr_put(*(undefined4 *)(piVar7[5] + iVar6));
        uVar4 = iVar1 + iVar5;
        *(undefined4 *)(piVar7[5] + iVar6) = 0;
        if ((uint)piVar7[3] <= uVar4) goto LAB_000393dc;
      }
    }
LAB_000393dc:
    nl_addr_put(param_2);
    iVar1 = iVar5;
    if (iVar5 < 0) {
      iVar1 = 0x7fffffff;
    }
    piVar7[3] = piVar7[3] - iVar5;
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}
