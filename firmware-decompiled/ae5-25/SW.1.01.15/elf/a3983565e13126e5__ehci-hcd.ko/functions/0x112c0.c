// 功能：实现 store_usb_swing：设置、写入或发送数据；调用 kstrtouint、down、printk、up，使用字符串 "set_uphy_swing"，根据条件分支处理，读写参数对象字段。
// 名称：store_usb_swing
// 地址：0x112c0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 store_usb_swing(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_24 [2];

  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,local_24);
  if (iVar1 == 0) {
    down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
    uRamf080000c = 1 << (iVar2 + 7U & 0xff) | 1 << (iVar2 + 5U & 0xff);
    uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
    iVar1 = *(int *)(param_1 + -0xc) + -1;
    printk(&_LC17,"set_uphy_swing",0x13d,local_24[0],iVar1);
    if (iVar1 < 2) {
      _DAT_f0800190 = (local_24[0] & 0x3f) << (iVar1 * 8 & 0xffU);
      _DAT_f0800190 = _DAT_f0800190 | _DAT_f0800190 << 0x10;
      printk(&_LC18,"set_uphy_swing",0x145,_DAT_f0800190,iVar1);
    }
    up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  }
  return param_4;
}
