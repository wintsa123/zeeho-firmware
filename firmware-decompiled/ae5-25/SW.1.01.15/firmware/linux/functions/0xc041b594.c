// 功能：UART2 外设省电控制：参数 0/1 写 f0800008=0x800000/0x800080，其他参数打印并返回 1。
// 名称：psu_peripheral_uart2
// 地址：0xc041b594
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_peripheral_uart2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800008 = 0x800000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800008 = 0x800080;
    return 0;
  }
  printk(&DAT_c074c630,"psu_peripheral_uart2",0x6b,_DAT_f0800008,param_4);
  return 1;
}
