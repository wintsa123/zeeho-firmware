// 功能：功能未能确认；可见对 rtnl_lock、mutex_lock 的调用。
// 名称：reg_regdb_apply
// 地址：0x15b4c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void reg_regdb_apply(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  rtnl_lock();
  mutex_lock(&DAT_000353a0);
  if ((int **)DAT_000353ac != &DAT_000353ac) {
    do {
      piVar1 = DAT_000353ac;
      iVar2 = *DAT_000353ac;
      piVar3 = (int *)DAT_000353ac[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar1 = 0x100;
      piVar1[1] = 0x200;
      set_regdom(piVar1[2],0);
      kfree(piVar1);
    } while ((int **)DAT_000353ac != &DAT_000353ac);
  }
  mutex_unlock(&DAT_000353a0);
  rtnl_unlock();
  return;
}
