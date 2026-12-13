// 功能：功能未能确认；可见关闭 IRQ 中断、执行数据同步屏障的操作。
// 名称：gpio_get_oe
// 地址：0xc054852c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_get_oe(uint param_1,uint *param_2)

{
  if (param_1 < 0x70) {
    disableIRQinterrupts();
    DataSynchronizationBarrier(0xf);
    *param_2 = (uint)((1 << (param_1 & 0xf) & *(uint *)(_DAT_c0848138 + ((param_1 >> 4) + 200) * 4))
                     == 0);
    return 0;
  }
  return 0xffffffea;
}
