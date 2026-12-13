// 功能：功能未能确认；可见对 bus_for_each_dev 的调用。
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
