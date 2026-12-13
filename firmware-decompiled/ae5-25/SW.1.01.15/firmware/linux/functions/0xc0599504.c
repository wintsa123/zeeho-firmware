// 功能：功能未能确认；可见对 warn_slowpath_null、HintPreloadData 的调用。
// 名称：sdev_enable_disk_events
// 地址：0xc0599504
// 组件：Linux
// 反编译器：Ghidra 12.2

void sdev_enable_disk_events(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0xb0) < 1) {
    if (DAT_c08347f4 == '\0') {
      DAT_c08347f4 = 1;
      warn_slowpath_null("drivers/scsi/scsi_lib.c",0xbeb);
      return;
    }
  }
  else {
    piVar2 = (int *)(param_1 + 0xb0);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
  }
  return;
}
