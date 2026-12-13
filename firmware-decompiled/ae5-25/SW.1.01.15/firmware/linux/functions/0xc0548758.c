// 功能：功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。
// 名称：gpio_isr
// 地址：0xc0548758
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gpio_isr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_c084813c != 0) {
    printk(&DAT_c0762bd4,"gpio_isr",param_1,param_2,param_4);
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c0848138 + (param_1 + 0x115) * 4) =
       *(uint *)(_DAT_c0848138 + 0x4d4) & ~(1 << (param_1 - 0x20U & 0xff));
  return;
}
