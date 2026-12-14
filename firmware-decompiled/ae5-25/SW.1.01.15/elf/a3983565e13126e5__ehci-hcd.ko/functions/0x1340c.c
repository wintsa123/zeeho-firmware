// 功能：实现 ehci_stop：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、enableIRQinterrupts、FUN_00011df8、FUN_0001069c、ehci_reset，操作全局量 DAT_0001a5bc，根据条件分支处理，读写参数对象字段。
// 名称：ehci_stop
// 地址：0x1340c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_stop(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = param_1 + 0x62;
  disableIRQinterrupts();
  param_1[99] = 0;
  enableIRQinterrupts();
  if (param_1[0x8f] == 2) {
    FUN_00011df8(puVar1);
  }
  FUN_0001069c(puVar1);
  ehci_reset(puVar1);
  hrtimer_cancel(param_1 + 0x7c);
  uVar2 = *param_1;
  device_remove_file(uVar2,&_LANCHOR2);
  device_remove_file(uVar2,&DAT_0001a5bc);
  disableIRQinterrupts();
  end_free_itds(puVar1);
  enableIRQinterrupts();
  FUN_00013228(puVar1);
  DataSynchronizationBarrier(0xf);
  return;
}
