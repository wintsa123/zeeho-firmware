// 功能：功能未能确认；SCSI的获取路径（scsi_disk_get），调用 mutex_lock、scsi_device_get、mutex_unlock。
// 名称：scsi_disk_get
// 地址：0xc05a0788
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_disk_get(int param_1)

{
  int iVar1;
  int iVar2;

  mutex_lock(&DAT_c08229fc);
  iVar2 = *(int *)(param_1 + 0x210);
  if ((iVar2 == 0) || (iVar1 = scsi_device_get(*(undefined4 *)(iVar2 + 4)), iVar1 != 0)) {
    mutex_unlock(&DAT_c08229fc);
    return 0;
  }
  get_device(iVar2 + 8);
  mutex_unlock(&DAT_c08229fc);
  return iVar2;
}
