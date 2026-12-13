// 功能：功能未能确认；SCSI的添加路径（scsi_add_device），调用 __scsi_add_device、scsi_device_put。
// 名称：scsi_add_device
// 地址：0xc059cb38
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_add_device(void)

{
  uint uVar1;

  uVar1 = __scsi_add_device();
  if (uVar1 < 0xfffff001) {
    scsi_device_put(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
