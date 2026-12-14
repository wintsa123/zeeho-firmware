// 功能：实现IP_MSFILTER setsockopt：解析用户msfilter，检查接口/组，先ip_mc_leave_group或清理旧过滤，再按include/exclude模式调用ip_mc_add_src并回写计数。
// 名称：ip_mc_msfilter
// 地址：0xc067c56c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_mc_msfilter(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;

  if (((*param_2 & 0xf0) == 0xe0) && (param_2[2] < 2)) {
    iVar2 = rtnl_is_locked();
    if (iVar2 == 0) {
      printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x968);
      dump_stack();
    }
    uStack_2c = *param_2;
    uStack_28 = param_2[1];
    iStack_24 = param_3;
    iVar2 = ip_mc_find_dev_constprop_0(&uStack_2c);
    if (iVar2 == 0) {
      return -0x13;
    }
    if ((param_2[2] == 1) && (param_2[3] == 0)) {
      iVar2 = ip_mc_leave_group(param_1,&uStack_2c);
      return iVar2;
    }
    piVar6 = *(int **)(param_1 + 500);
    if (piVar6 != (int *)0x0) {
      do {
        if ((piVar6[1] == *param_2) && (piVar6[3] == iStack_24)) {
          if (param_2[3] == 0) {
            ip_mc_add_src(iVar2,param_2,param_2[2],0,0,0);
            puVar3 = (uint *)0x0;
          }
          else {
            puVar3 = (uint *)sock_kmalloc(param_1,(param_2[3] + 4) * 4,0x24000c0);
            if (puVar3 == (uint *)0x0) {
              return -0x69;
            }
            uVar8 = param_2[3];
            puVar3[1] = uVar8;
            *puVar3 = uVar8;
            mmiocpy(puVar3 + 4,param_2 + 4,param_2[3] << 2);
            iVar4 = ip_mc_add_src(iVar2,param_2,param_2[2],uVar8,puVar3 + 4,0);
            if (iVar4 != 0) {
              sock_kfree_s(param_1,puVar3,(*puVar3 + 4) * 4);
              return iVar4;
            }
          }
          piVar7 = (int *)piVar6[5];
          if (piVar7 == (int *)0x0) {
            ip_mc_del_src(iVar2,param_2,piVar6[4],0,0,0);
          }
          else {
            ip_mc_del_src(iVar2,param_2,piVar6[4],piVar7[1],piVar7 + 4,0);
            piVar5 = (int *)(param_1 + 0xcc);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = *piVar5 + (*piVar7 + 4) * -4;
            call_rcu_sched(piVar7 + 2,8);
          }
          piVar6[5] = (int)puVar3;
          piVar6[4] = param_2[2];
          return 0;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  return -0x16;
}
