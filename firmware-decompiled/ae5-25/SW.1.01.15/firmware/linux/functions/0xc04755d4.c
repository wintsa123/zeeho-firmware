// 功能：功能未能确认；可见对 warn_slowpath_null、fprop_local_destroy_percpu 的调用。
// 名称：bdi_exit
// 地址：0xc04755d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdi_exit(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((*(int *)(param_1 + 0x10c) != 0) && (DAT_c083475f == '\0')) {
    DAT_c083475f = '\x01';
    warn_slowpath_null("mm/backing-dev.c",0x371);
  }
  if (*(int *)(param_1 + 0xbc) << 0x1f < 0) {
    warn_slowpath_null("mm/backing-dev.c",0x16e);
  }
  fprop_local_destroy_percpu(param_1 + 0xa0);
  piVar3 = (int *)(*(int *)(param_1 + 0x80) + 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    kfree();
    return;
  }
  return;
}
