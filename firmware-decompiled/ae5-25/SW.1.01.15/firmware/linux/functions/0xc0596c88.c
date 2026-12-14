// 功能：记录 host 上某个通道发生了总线复位。
// 名称：scsi_report_bus_reset
// 地址：0xc0596c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_report_bus_reset(int *param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    if (param_2 == piVar1[0x10]) {
      *(byte *)((int)piVar1 + 0xa1) = *(byte *)((int)piVar1 + 0xa1) & 0x9f | 0x60;
    }
  }
  return;
}
