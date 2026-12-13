// 功能：功能未能确认；USB 设备的清除路径（usb_clear_halt），调用 usb_control_msg、usb_hcd_reset_endpoint。
// 名称：usb_clear_halt
// 地址：0xc05c26ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_clear_halt(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (param_2 & 0x7ffff) >> 0xf;
  if ((param_2 & 0x80) == 0) {
    iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,1,2,0,uVar2,0,0,5000);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = param_1[uVar2 + 0x82];
  }
  else {
    iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,1,2,0,uVar2 | 0x80,0,0,5000);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = param_1[uVar2 + 0x72];
  }
  if (iVar1 != 0) {
    usb_hcd_reset_endpoint(param_1);
  }
  return 0;
}
