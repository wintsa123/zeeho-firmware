// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：put_mnt_ns
// 地址：0xc04a7b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_mnt_ns(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    drop_collected_mounts(param_1[4] + 0x10);
    proc_free_inum(param_1[3]);
    dec_ucount(param_1[8],5);
    kfree(param_1);
    return;
  }
  return;
}
