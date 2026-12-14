// 功能：实现IP_DROP_MEMBERSHIP：查找目标组播组，先调用ip_mc_leave_src离开源过滤，再ip_mc_dec_group减少组引用。
// 名称：ip_mc_leave_group
// 地址：0xc067bf20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_leave_group(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  iVar9 = *param_2;
  iVar4 = rtnl_is_locked();
  if (iVar4 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x8a9);
    dump_stack();
  }
  iVar4 = ip_mc_find_dev_constprop_0(param_2);
  iVar6 = param_2[2];
  if ((iVar6 == 0) && (param_2[1] == 0 && iVar4 == 0)) {
    uVar5 = 0xffffffed;
  }
  else {
    piVar3 = (int *)*(int *)(param_1 + 500);
    piVar8 = (undefined4 *)(param_1 + 500);
    while (piVar2 = piVar3, piVar2 != (int *)0x0) {
      iVar7 = piVar2[1];
      if (iVar7 == iVar9) {
        if (iVar6 == 0) {
          if ((param_2[1] == 0) || (iVar7 = piVar2[2], param_2[1] == iVar7)) goto LAB_c067bf5e;
        }
        else {
          iVar7 = piVar2[3];
          if (iVar6 == iVar7) {
LAB_c067bf5e:
            ip_mc_leave_src(param_1,piVar2,iVar4,iVar7,param_4);
            *piVar8 = *piVar2;
            if (iVar4 != 0) {
              ip_mc_dec_group(iVar4,iVar9);
            }
            piVar8 = (int *)(param_1 + 0xcc);
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = *piVar8 + -0x20;
            call_rcu_sched(piVar2 + 6);
            return 0;
          }
        }
      }
      piVar8 = piVar2;
      piVar3 = (int *)*piVar2;
    }
    uVar5 = 0xffffff9d;
  }
  return uVar5;
}
