// 功能：实现 ehci_resume：处理相关业务逻辑；调用 msleep、disableIRQinterrupts、DataSynchronizationBarrier、FUN_00012a94、usb_root_hub_lost_power，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ehci_resume
// 地址：0x12c14
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_resume(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (jiffies - *(int *)(param_1 + 0x33c) < 0) {
    msleep(100);
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 1;
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0) {
    return 0;
  }
  iVar2 = param_1 + 0x188;
  DataSynchronizationBarrier(0xf);
  if (*(int *)(*(int *)(param_1 + 0x230) + 0x40) != 1) {
    param_2 = param_2 | 1;
  }
  if (param_2 == 0) {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x280) << 0x1f) < 0) {
      FUN_00012a94(iVar2);
    }
    disableIRQinterrupts();
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x240) << 0x1a)) {
      if ((*(byte *)(*(int *)(param_1 + 0x34) + 0x280) & 1) == 0) {
        uVar1 = 0x33;
      }
      else {
        uVar1 = 0x37;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x230) + 8) = uVar1;
      }
      DataSynchronizationBarrier(0xf);
    }
  }
  else {
    usb_root_hub_lost_power(*(undefined4 *)(param_1 + 0x34));
    FUN_00010608(iVar2);
    ehci_reset(iVar2);
    disableIRQinterrupts();
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x240) << 0x1a)) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        **(undefined4 **)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x348);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *(undefined4 *)(*(int *)(param_1 + 0x230) + 0x40) = 1;
        }
      }
      DataSynchronizationBarrier(0xf);
      *(undefined4 *)(param_1 + 0x23c) = 1;
      enableIRQinterrupts();
      return 1;
    }
  }
  enableIRQinterrupts();
  return 0;
}
