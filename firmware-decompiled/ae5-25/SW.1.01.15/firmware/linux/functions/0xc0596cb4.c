// 功能：报告设备复位：调用内部标记函数记录设备复位状态。
// 名称：scsi_report_device_reset
// 地址：0xc0596cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_report_device_reset(int *param_1,int param_2,int param_3)

{
  int *piVar1;

  for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    if ((param_2 == piVar1[0x10]) && (param_3 == piVar1[0xf])) {
      *(byte *)((int)piVar1 + 0xa1) = *(byte *)((int)piVar1 + 0xa1) & 0x9f | 0x60;
    }
  }
  return;
}
