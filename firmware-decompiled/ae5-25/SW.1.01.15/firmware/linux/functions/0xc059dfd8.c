// 功能：功能未能确认；SCSI的移除路径（scsi_remove_device），调用 mutex_lock、__scsi_remove_device、mutex_unlock。
// 名称：scsi_remove_device
// 地址：0xc059dfd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_remove_device(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *param_1;
  mutex_lock(iVar1 + 0x28);
  __scsi_remove_device(param_1);
  mutex_unlock(iVar1 + 0x28,extraout_r1,extraout_r2,param_4);
  return;
}
