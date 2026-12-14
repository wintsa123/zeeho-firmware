// 功能：关闭套接字时清理其加入的组播组：加rtnl锁后遍历socket组播链表，调用ip_mc_leave_src与ip_mc_dec_group逐个退出。
// 名称：ip_mc_drop_socket
// 地址：0xc067c9e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_drop_socket(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  if (*(int *)(param_1 + 500) == 0) {
    return;
  }
  rtnl_lock();
  piVar3 = (int *)(param_1 + 0xcc);
  puVar4 = *(undefined4 **)(param_1 + 500);
  while (puVar4 != (undefined4 *)0x0) {
    HintPreloadData(piVar3);
    *(undefined4 *)(param_1 + 500) = *puVar4;
    iVar2 = inetdev_by_index(&DAT_c082e2c8,puVar4[3]);
    ip_mc_leave_src(param_1,puVar4,iVar2);
    if (iVar2 != 0) {
      ip_mc_dec_group(iVar2,puVar4[1]);
    }
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -0x20;
    call_rcu_sched(puVar4 + 6);
    puVar4 = *(undefined4 **)(param_1 + 500);
  }
  rtnl_unlock();
  return;
}
