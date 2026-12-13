// 功能：功能未能确认；可见对 printk 的调用。
// 名称：cfcp_device_map_release
// 地址：0x104f4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
cfcp_device_map_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00018e28 = DAT_00018e28 + -1;
  if (0 < DAT_00018e28) {
    printk(&_LC12,"cfcp_device_map_release",0x145,DAT_00018e28,param_4);
    return 0;
  }
  if (*(int *)(param_1 + 0x110) == 0xc) {
    printk(&_LC13,"cfcp_device_map_release",0x14b,DAT_00018e28,param_4);
    return 0xfffffff3;
  }
  return 0;
}
