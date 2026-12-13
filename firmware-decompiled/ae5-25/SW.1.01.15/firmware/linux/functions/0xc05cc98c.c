// 功能：功能未能确认；USB 设备的复位路径（usb_stor_report_device_reset），调用 scsi_report_device_reset。
// 名称：usb_stor_report_device_reset
// 地址：0xc05cc98c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_report_device_reset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  scsi_report_device_reset(param_1 + -0x3b0,0,0,param_4,param_4);
  if ((*(int *)(param_1 + 0x18) << 0x1d < 0) && (uVar1 = *(uint *)(param_1 + -0x2fc), 1 < uVar1)) {
    uVar2 = 1;
    do {
      uVar3 = uVar2 + 1;
      scsi_report_device_reset(param_1 + -0x3b0,0,uVar2,uVar1,param_4);
      uVar1 = *(uint *)(param_1 + -0x2fc);
      uVar2 = uVar3;
    } while (uVar3 < uVar1);
  }
  return;
}
