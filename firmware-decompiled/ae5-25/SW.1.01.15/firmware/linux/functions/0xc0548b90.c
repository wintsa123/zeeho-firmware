// 功能：功能未能确认；可见关闭 IRQ 中断、执行数据同步屏障的操作。
// 名称：gpio_check_master
// 地址：0xc0548b90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_check_master(int param_1,uint param_2)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(_DAT_c0848138 + (param_1 + 0xc0) * 4) & param_2) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
