// 功能：套接字退出IPv6组播组：在sock_mc_list查找匹配组，ip6_mc_leave_src清源、__ipv6_dev_mc_dec递减设备引用，call_rcu_sched回收节点。
// 名称：ipv6_sock_mc_drop
// 地址：0xc06b354c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_sock_mc_drop(int param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;

  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x1c8);
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/mcast.c",0xd6);
    dump_stack();
  }
  if ((*param_3 & 0xff) == 0xff) {
    puVar9 = (uint *)(iVar8 + 0x50);
    for (puVar7 = *(uint **)(iVar8 + 0x50); puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[5]) {
      if (((param_2 == 0) || (puVar7[4] == param_2)) &&
         (uVar4 = param_3[3],
         ((puVar7[1] == param_3[1] && *puVar7 == *param_3) && puVar7[2] == param_3[2]) &&
         puVar7[3] == uVar4)) {
        uVar5 = puVar7[5];
        *puVar9 = uVar5;
        iVar8 = __dev_get_by_index(&DAT_c082e2c8,puVar7[4],uVar4,uVar5,param_4);
        if (iVar8 == 0) {
          ip6_mc_leave_src(param_1,puVar7,0);
        }
        else {
          iVar8 = *(int *)(iVar8 + 0x1c4);
          ip6_mc_leave_src(param_1,puVar7,iVar8);
          if (iVar8 != 0) {
            __ipv6_dev_mc_dec(iVar8,puVar7);
          }
        }
        piVar6 = (int *)(param_1 + 0xcc);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + -0x28;
        call_rcu_sched(puVar7 + 8);
        return 0;
      }
      puVar9 = puVar7 + 5;
    }
    uVar3 = 0xffffff9d;
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
