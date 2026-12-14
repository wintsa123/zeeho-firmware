// 功能：MLD一般查询定时器到期：取idev引用后调用mld_send_report上报全部组，末尾递减引用并在归零时释放。
// 名称：mld_gq_timer_expire
// 地址：0xc06b2484
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_gq_timer_expire(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined1 *)(param_1 + 0x15) = 0;
  mld_send_report();
  piVar3 = (int *)(param_1 + 0x74);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    in6_dev_finish_destroy(param_1);
    return;
  }
  return;
}
