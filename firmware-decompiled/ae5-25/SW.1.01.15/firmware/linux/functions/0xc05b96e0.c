// 功能：功能未能确认；USB 设备的设置路径（usb_set_device_initiated_lpm），调用 usb_control_msg、dev_warn。
// 名称：usb_set_device_initiated_lpm
// 地址：0xc05b96e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_set_device_initiated_lpm(int *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_1[6] != 7) {
    return 0;
  }
  if (param_3 == 0) {
    iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,1,0,param_2 + 0x2fU & 0xffff,0,0,0,
                            5000);
    if (iVar1 < 0) {
      pcVar2 = "Disable";
LAB_c05b9750:
      dev_warn(param_1 + 0x1c,"%s of device-initiated %s failed.\n",pcVar2,
               (&PTR_DAT_c06f0b6c)[param_2]);
      return 0xfffffff0;
    }
  }
  else {
    iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,3,0,param_2 + 0x2fU & 0xffff,0,0,0,
                            5000);
    if (iVar1 < 0) {
      pcVar2 = "Enable";
      goto LAB_c05b9750;
    }
  }
  return 0;
}
