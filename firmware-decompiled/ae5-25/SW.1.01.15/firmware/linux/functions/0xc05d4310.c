// 功能：启动 USB 设备控制器检测流程：按需递减信号量/唤醒，调用 sp_udc_enable 使能 UDC，配置控制器寄存器（中断屏蔽、端点状态、控制位），启动定时器并打印状态。
// 名称：detech_start
// 地址：0xc05d4310
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detech_start(void)

{
  int iVar1;

  if (DAT_c082a68c != '\0') {
    DAT_c082a68c = '\0';
    down(&DAT_c082a690);
  }
  sp_udc_enable_constprop_0();
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x14;
  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x200) = 3;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar1 + 0x304) | 0x880;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x134) = 6;
  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x380) = 1;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x100) = *(uint *)(iVar1 + 0x100) & 0xf6 | 8;
  DAT_c084a758 = 1;
  DAT_c084a759 = 1;
  _DAT_c084a720 = 0;
  DAT_c084a75a = 0;
  mod_timer(0xc084a724,0xffff8b02);
  mod_timer(0xc084a73c,0xffff8ada);
  printk(&DAT_c07764cc);
  return;
}
