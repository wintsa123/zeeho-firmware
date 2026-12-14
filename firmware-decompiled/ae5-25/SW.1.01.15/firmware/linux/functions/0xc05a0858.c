// 功能：关闭 sd 块设备：减少磁盘打开计数，最后一个使用者关闭且设备可移除时解除介质移除锁定，然后释放磁盘引用。
// 名称：sd_release
// 地址：0xc05a0858
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_release(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x210);
  iVar5 = *(int *)(iVar3 + 4);
  piVar2 = (int *)(iVar3 + 0x144);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar4 + -1;
  if (((iVar4 + -1 == 0) && ((int)((uint)*(byte *)(iVar5 + 0xa8) << 0x1f) < 0)) &&
     (iVar4 = scsi_block_when_processing_errors(iVar5), iVar4 != 0)) {
    scsi_set_medium_removal(iVar5,0);
  }
  scsi_disk_put(iVar3);
  return;
}
