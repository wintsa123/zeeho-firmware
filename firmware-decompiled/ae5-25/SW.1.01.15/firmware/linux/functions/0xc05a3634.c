// 功能：功能未能确认；可见对 scsi_autopm_get_device、del_gendisk 的调用。
// 名称：sr_remove
// 地址：0xc05a3634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sr_remove(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4c);
  scsi_autopm_get_device(*(undefined4 *)(iVar3 + 8));
  del_gendisk(*(undefined4 *)(iVar3 + 0x80));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  mutex_lock(&DAT_c0822bd8);
  piVar2 = (int *)(iVar3 + 0x7c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    sr_kref_release();
  }
  mutex_unlock(&DAT_c0822bd8);
  return 0;
}
