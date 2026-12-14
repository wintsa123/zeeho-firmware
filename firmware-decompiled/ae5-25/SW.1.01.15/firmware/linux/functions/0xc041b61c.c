// 功能：UART DMA 省电控制：参数 0/1 写 f0800008=0x10000000/0x10001000，其他参数打印并返回 1。
// 名称：psu_peripheral_uartdma
// 地址：0xc041b61c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_peripheral_uartdma(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800008 = 0x10000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800008 = 0x10001000;
    return 0;
  }
  printk(&DAT_c074c630,"psu_peripheral_uartdma",0xb5,_DAT_f0800008,param_4);
  return 1;
}
