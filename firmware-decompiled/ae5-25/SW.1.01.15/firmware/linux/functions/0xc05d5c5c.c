// 功能：处理 USB 速度/模式 sysfs 写入：解析用户输入字符（s=超级、h=高速等），加锁设置 PHY/控制器寄存器并触发 usb_switch，失败时生成 USB_STATE=CONNECT_FAIL uevent。
// 名称：store_usb_spd
// 地址：0xc05d5c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 store_usb_spd(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcStack_30;
  undefined4 uStack_2c;

  down(&DAT_c084a568 + DAT_c08260bc * 0xc);
  iVar2 = _DAT_c084a708;
  _DAT_f080000c = 1 << (DAT_c08260bc + 6U & 0xff) | 1 << (DAT_c08260bc + 8U & 0xff);
  _DAT_f080000c = _DAT_f080000c | _DAT_f080000c << 0x10;
  DataSynchronizationBarrier(0xf);
  bVar1 = *param_3;
  if (bVar1 == 0x73) {
    printk(&DAT_c07769c4);
    iVar2 = DAT_c08260bc * 0xc;
    *(undefined1 *)(DAT_c08260bc + -0x3f7b59d4) = 1;
    up(&DAT_c084a568 + iVar2);
    return param_4;
  }
  uVar4 = *(uint *)(_DAT_c084a708 + 0x100) & 2;
  if (bVar1 == 0x68) {
    printk(&DAT_c07769c4);
    usb_switch(0);
  }
  else if (bVar1 == 0x31) {
    uVar4 = uVar4 | 0x10;
  }
  else if (bVar1 == 0x69) {
    if (DAT_c084a78c == '\0') {
      disable_irq();
      DAT_c084a78c = '\x01';
    }
    else {
      enable_irq(DAT_c0829bf4);
      DAT_c084a78c = '\0';
    }
  }
  else {
    if (bVar1 == 0x6e) {
      _DAT_c084a718 = 1;
      DataSynchronizationBarrier(0xf);
      uVar3 = *(uint *)(_DAT_c084a708 + 0x3c0) | 1;
    }
    else {
      if (bVar1 != 0x6f) goto LAB_c05d5cea;
      _DAT_c084a718 = 0;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
      DataSynchronizationBarrier(0xf);
      uVar3 = *(uint *)(iVar2 + 0x3c0) & 0xfe;
    }
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x3c0) = uVar3;
  }
LAB_c05d5cea:
  pcStack_30 = "USB_STATE=CONNECT_FAIL";
  uStack_2c = 0;
  if (DAT_c08260bc == 0) {
    kobject_uevent_env(&DAT_c082a388,2,&pcStack_30);
  }
  else {
    kobject_uevent_env(&DAT_c082a4e8,2,&pcStack_30);
  }
  printk(&DAT_c07769ec,0,*param_3 - 0x30);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x100) = uVar4;
  up(&DAT_c084a568 + DAT_c08260bc * 0xc);
  return param_4;
}
