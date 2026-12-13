// 功能：功能未能确认；USB 设备的设置路径（usb_hub_set_port_power），调用 usb_clear_port_feature、_clear_bit、set_port_feature。
// 名称：usb_hub_set_port_power
// 地址：0xc05bbcac
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_hub_set_port_power(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if (param_4 == 0) {
    iVar1 = usb_clear_port_feature(param_1,param_3,8);
    if (iVar1 == 0) {
      _clear_bit(param_3,param_2 + 0x44);
      return 0;
    }
  }
  else {
    iVar1 = set_port_feature();
    if (iVar1 == 0) {
      _set_bit(param_3,param_2 + 0x44);
      return 0;
    }
  }
  return iVar1;
}
