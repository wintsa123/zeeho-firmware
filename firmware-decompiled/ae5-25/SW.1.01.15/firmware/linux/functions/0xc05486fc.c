// 功能：功能未能确认；可见对 printk、disableIRQinterrupts 的调用。
// 名称：gpio_pin_mux_sel
// 地址：0xc05486fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_pin_mux_sel(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0xffffff) >> 0x10;
  if (0xc < uVar1) {
    return 0xffffffea;
  }
  if ((param_1 & 0xffff) >> 8 < param_2) {
    printk(&DAT_c0762bc4);
    return 0xffffffea;
  }
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c0848138 + (uVar1 + 0x20) * 4) =
       (param_2 | (param_1 >> 0x18) << 0x10) << (param_1 & 0xff);
  return 0;
}
