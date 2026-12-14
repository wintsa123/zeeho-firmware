// 功能：SCSI 总线复位回调：调用 usb_stor_port_reset 复位 USB 存储端口并返回 SCSI 复位状态码。
// 名称：bus_reset
// 地址：0xc05cc808
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bus_reset(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char in_CY;

  iVar1 = usb_stor_port_reset(*(int *)*param_1 + 0x3b0);
  uVar2 = iVar1 >> 0x20 & 0x2003;
  if (in_CY == '\0') {
    uVar2 = 0x2002;
  }
  return uVar2;
}
