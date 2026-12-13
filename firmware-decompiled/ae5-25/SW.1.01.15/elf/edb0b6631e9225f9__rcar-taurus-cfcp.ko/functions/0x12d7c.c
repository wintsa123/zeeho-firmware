// 功能：初始化 module。
// 名称：init_module
// 地址：0x12d7c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 init_module(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;

  printk(&_LC1,"cfcp_module_init",9,"MMI2.0",in_r3);
  cfcp_uio_init();
  register_cfcp_device(&cfcp_device_class_data);
  iVar1 = cfcp_transmission_init(&cfcp_device_class_data);
  if (iVar1 < 0) {
    printk(&_LC2,"cfcp_module_init",0x10);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
