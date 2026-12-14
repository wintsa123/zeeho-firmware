// 功能：释放 inet6_ifaddr 的收尾函数：取消 DAD 工作、释放地址目的项与 inet6_dev 引用，并通过 RCU 回调完成结构释放。
// 名称：inet6_ifa_finish_destroy
// 地址：0xc069f6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_ifa_finish_destroy(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x70) != 0) {
    warn_slowpath_null("net/ipv6/addrconf.c",0x371);
  }
  piVar3 = (int *)(*(int *)(param_1 + 100) + 0x74);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    in6_dev_finish_destroy();
  }
  iVar2 = cancel_delayed_work(param_1 + 0x34);
  if (iVar2 != 0) {
    printk(&DAT_c078a060,param_1);
  }
  if (*(int *)(param_1 + 0x20) == 4) {
    dst_release(*(undefined4 *)(param_1 + 0x68));
    call_rcu_sched(param_1 + 0x90,0x90);
    return;
  }
  printk(&DAT_c078a09c,param_1);
  return;
}
