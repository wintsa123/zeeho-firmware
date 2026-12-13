// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：ohci_resume
// 地址：0x13a5c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ohci_resume(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  disableIRQinterrupts();
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 1;
  if (param_2 != 0) {
    DataSynchronizationBarrier(0xf);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x188) + 4) & 0x200;
    *(uint *)(param_1 + 0x3cc) = uVar2;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x188) + 4) = uVar2;
    *(undefined4 *)(param_1 + 0x344) = 0;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x188) + 4);
  DataSynchronizationBarrier(0xf);
  *(uint *)(param_1 + 0x3cc) = uVar2;
  if (((uVar2 & 0x13c) != 0) || (-1 < (int)(uVar2 << 0x19))) {
    disableIRQinterrupts();
    FUN_00013538(param_1 + 0x188);
    FUN_000126a8(param_1 + 0x188,0);
    enableIRQinterrupts();
    usb_hcd_resume_root_hub(param_1);
    return 0;
  }
  if (0 < *(int *)(param_1 + 0x348)) {
    param_2 = 0x54;
    iVar1 = 0;
    do {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x188) + param_2) = 0x100;
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 4;
    } while (iVar1 < *(int *)(param_1 + 0x348));
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x10) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  msleep(0x14,param_2,0x80000000,*(undefined4 *)(*(int *)(param_1 + 0x188) + 0x10),param_4);
  usb_hcd_resume_root_hub(param_1);
  return 0;
}
