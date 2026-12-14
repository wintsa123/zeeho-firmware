// 功能：配置并使能 GPIO 中断：向 regs[(0x135+pin)] 写入 (*(regs+0x4d4) | 1<<(pin&0xff)) 置位中断屏蔽；pin<0x24 时按触发极性置位或清除 regs+0x480 对应位并选择 irq flags 1/2/4/8，然后 request_threaded_irq(pin+0x20,0xc0548759,0,flags,"sp_gpio",0)；注册失败或 pin 越界返回 -1。
// 名称：gpio_int_setup
// 地址：0xc0549768
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_int_setup(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  disableIRQinterrupts();
  DataSynchronizationBarrier(0xf);
  iVar2 = (param_1 + 0x135) * 4;
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c0848138 + iVar2) = 1 << (param_1 & 0xff) | *(uint *)(_DAT_c0848138 + 0x4d4);
  if ((int)param_1 < 0x24) {
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763288,"gpio_int_setup",param_1,param_2);
    }
    if ((int)(param_2 << 0x1f) < 0) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c0848138 + iVar2 + -0x54) =
           *(uint *)(_DAT_c0848138 + 0x480) & ~(1 << (param_1 & 3));
      if ((param_2 & 2) == 0) {
        uVar1 = 8;
      }
      else {
        uVar1 = 4;
      }
    }
    else {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar2 + -0x54 + _DAT_c0848138) =
           1 << (param_1 & 3) | *(uint *)(_DAT_c0848138 + 0x480);
      if ((param_2 & 2) == 0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 1;
      }
    }
    iVar2 = request_threaded_irq(param_1 + 0x20,0xc0548759,0,uVar1,"sp_gpio",0);
    if (iVar2 == 0) {
      uVar1 = 0;
      if (_DAT_c084813c != 0) {
        printk(&DAT_c07632dc,"gpio_int_setup",param_1);
        uVar1 = 0;
      }
    }
    else {
      printk(&DAT_c07632a4,"gpio_int_setup",param_1,iVar2);
      uVar1 = 0xffffffff;
    }
  }
  else {
    printk(&DAT_c0763260,"gpio_int_setup",param_1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
