// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_peripheral_uart3
// 地址：0xc041b5d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_peripheral_uart3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800020 = 0x80000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800020 = 0x80008;
    return 0;
  }
  printk(&DAT_c074c658,"psu_peripheral_uart3",0x90,_DAT_f0800020,param_4);
  return 1;
}
