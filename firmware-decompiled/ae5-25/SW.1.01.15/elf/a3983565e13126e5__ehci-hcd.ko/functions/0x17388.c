// 功能：初始化 module。
// 名称：init_module
// 地址：0x17388
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

int init_module(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte in_Q;

  iVar1 = usb_disabled();
  cVar5 = iVar1 < 0;
  cVar6 = iVar1 == 0;
  cVar3 = '\x01';
  cVar4 = '\0';
  if ((bool)cVar6) {
    printk(&_LC76,"ehci_hcd");
    disableIRQinterrupts();
    uVar2 = usb_hcds_loaded | 4;
    if (((int)(usb_hcds_loaded << 0x1f) < 0) ||
       (iVar1 = usb_hcds_loaded << 0x1e, usb_hcds_loaded = uVar2, iVar1 < 0)) {
      usb_hcds_loaded = uVar2;
      printk(&_LC77,(uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar3 << 2 | cVar4 << 1 | in_Q) << 0x1b);
    }
    iVar1 = __platform_driver_register(&PTR_ehci_platform_probe_0001a63c,&__this_module);
    if (iVar1 < 0) {
      disableIRQinterrupts();
      usb_hcds_loaded = usb_hcds_loaded & 0xfffffffb;
    }
  }
  else {
    iVar1 = -0x13;
  }
  return iVar1;
}
