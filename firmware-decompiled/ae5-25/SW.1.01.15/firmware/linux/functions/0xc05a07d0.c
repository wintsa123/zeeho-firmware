// 功能：功能未能确认；SCSI的归还路径（scsi_disk_put），调用 mutex_lock、put_device、scsi_device_put。
// 名称：scsi_disk_put
// 地址：0xc05a07d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_disk_put(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  mutex_lock(&DAT_c08229fc);
  put_device(param_1 + 8);
  scsi_device_put(uVar1);
  mutex_unlock(&DAT_c08229fc);
  return;
}
