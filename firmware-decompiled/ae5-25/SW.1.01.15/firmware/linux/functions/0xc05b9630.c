// 功能：功能未能确认；USB 设备的设置路径（usb_set_lpm_timeout），调用 set_port_feature、dev_warn。
// 名称：usb_set_lpm_timeout
// 地址：0xc05b9630
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_set_lpm_timeout(int param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_2 == 2) {
    iVar1 = set_port_feature(*(undefined4 *)(param_1 + 0x30),
                             (uint)*(byte *)(param_1 + 0x24e) | (param_3 & 0xff) << 8,0x18);
    if (-1 < iVar1) {
      *(uint *)(param_1 + 0x2b4) = param_3;
      return 0;
    }
  }
  else {
    if ((int)param_3 < 0x80) {
      iVar1 = set_port_feature(*(undefined4 *)(param_1 + 0x30),
                               (uint)*(byte *)(param_1 + 0x24e) | (param_3 & 0xff) << 8,0x17);
    }
    else {
      if (param_3 != 0xff) {
        dev_warn(param_1 + 0x70,"Failed to set %s timeout to 0x%x, which is a reserved value.\n",
                 &DAT_c0770a4c,param_3);
        return 0xffffffea;
      }
      iVar1 = set_port_feature(*(undefined4 *)(param_1 + 0x30),*(byte *)(param_1 + 0x24e) | 0xff00,
                               0x17);
    }
    if (-1 < iVar1) {
      *(uint *)(param_1 + 0x2a4) = param_3;
      return 0;
    }
  }
  dev_warn(param_1 + 0x70,"Failed to set %s timeout to 0x%x,error code %i\n",
           (&PTR_DAT_c06f0b6c)[param_2],param_3,iVar1);
  return 0xfffffff0;
}
