// 功能：从SIT隧道代理路由列表删除节点：RTNL锁断言，匹配项摘链后call_rcu_sched释放。
// 名称：ipip6_tunnel_del_prl
// 地址：0xc06bd3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip6_tunnel_del_prl(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = rtnl_is_locked();
  if (iVar4 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/sit.c",0x1a0);
    dump_stack();
  }
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    if (*(int *)(param_1 + 0x78) != 0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      call_rcu_sched(*(int *)(param_1 + 0x78) + 0xc,0xc06bcf91);
      *(undefined4 *)(param_1 + 0x78) = 0;
      return 0;
    }
  }
  else {
    piVar3 = (int *)*(int *)(param_1 + 0x78);
    piVar2 = (undefined4 *)(param_1 + 0x78);
    while( true ) {
      piVar1 = piVar3;
      if (piVar1 == (int *)0x0) {
        return 0xfffffffa;
      }
      if (*param_2 == piVar1[1]) break;
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    uVar5 = *piVar1;
    *piVar2 = uVar5;
    call_rcu_sched(piVar1 + 3,0xc,uVar5,piVar1 + 3,param_4);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
  }
  return 0;
}
