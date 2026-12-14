// 功能：释放 scsi_disk 引用：持全局锁减少磁盘设备引用并释放其 sdev 引用。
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
