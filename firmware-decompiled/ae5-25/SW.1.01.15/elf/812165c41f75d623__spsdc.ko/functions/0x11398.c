// 功能：实现 timeout_timer_func：执行同步、等待或加解锁操作；调用 disableIRQinterrupts、DataSynchronizationBarrier、printk、FUN_00010c9c、add_timer，使用字符串 "SPSDC [DEBUG] %s: sd_state %x "，并访问全局量 DAT_00013904，根据条件分支处理。
// 名称：timeout_timer_func
// 地址：0x11398
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timeout_timer_func(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  disableIRQinterrupts();
  if (param_1[0xb] != 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    if (((*(uint *)param_1[0x29] & 0xc) == 0xc) && ((*(uint *)(*param_1 + 0xd0) & 0xff00) == 0x1c00)
       ) {
      if (3 < _LANCHOR0) {
        printk("SPSDC [DEBUG] %s: sd_state %x\n","timeout_timer_func");
      }
      puVar4 = &DAT_00013904;
      puVar1 = (undefined4 *)*param_1;
      puVar2 = &DAT_00013904;
      do {
        DataSynchronizationBarrier(0xf);
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar1;
        puVar1 = puVar1 + 1;
      } while (puVar2 != (undefined4 *)0x13b84);
      DataSynchronizationBarrier(0xe);
      _DAT_f0800f18 = 0x80000;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      DataSynchronizationBarrier(0xe);
      _DAT_f0800060 = 0x400000;
      if (3 < _LANCHOR0) {
        printk("SPSDC [DEBUG] %s\n","spsdc_hw_reset");
      }
      DataSynchronizationBarrier(0xe);
      _DAT_f0800f18 = 0x80008;
      puVar2 = (undefined4 *)*param_1;
      do {
        DataSynchronizationBarrier(0xe);
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar4;
        iVar3 = _LANCHOR0;
        puVar2 = puVar2 + 1;
      } while (puVar4 != (undefined4 *)0x13b84);
      *(undefined4 *)(*(int *)(param_1[0xb] + 4) + 0x1c) = 1;
      DAT_00013904 = DAT_00013904 + 1;
      *(undefined4 *)(*(int *)(param_1[0xb] + 4) + 0x20) = 0xffffff92;
      if (3 < iVar3) {
        printk("SPSDC [DEBUG] timeout counter: %d\n");
      }
      if ((param_1[0xd] != 0) || (param_1[0x12] != 0)) {
        FUN_00010c9c(param_1,param_1[0xb]);
        return;
      }
      param_1[0x2a] = 1;
    }
    else {
      iVar3 = param_1[0x27] >> 1;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      param_1[0x27] = iVar3;
      param_1[0x23] = jiffies + iVar3;
      add_timer(param_1 + 0x21);
    }
  }
  return;
}
