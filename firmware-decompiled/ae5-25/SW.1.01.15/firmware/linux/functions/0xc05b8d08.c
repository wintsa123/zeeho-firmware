// 功能：遍历 USB 总线上的所有 usb_device 并调用用户提供的回调。
// 名称：usb_for_each_dev
// 地址：0xc05b8d08
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_for_each_dev(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  bus_for_each_dev(&DAT_c082527c,0,&uStack_18,0xc05b9131);
  return;
}
