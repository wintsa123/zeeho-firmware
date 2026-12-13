// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：ohci_platform_resume
// 地址：0x13b88
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ohci_platform_resume(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4c);
  uVar1 = *(uint *)(*(int *)(iVar3 + 0x188) + 4);
  DataSynchronizationBarrier(0xf);
  *(uint *)(iVar3 + 0x3cc) = uVar1;
  if (((uVar1 & 0x13c) != 0) || (-1 < (int)(uVar1 << 0x19))) {
    disableIRQinterrupts();
    FUN_00013538(iVar3 + 0x188);
    FUN_000126a8(iVar3 + 0x188,0);
    enableIRQinterrupts();
    usb_hcd_resume_root_hub(iVar3);
    return 0;
  }
  if (0 < *(int *)(iVar3 + 0x348)) {
    param_2 = 0x54;
    iVar2 = 0;
    do {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(iVar3 + 0x188) + param_2) = 0x100;
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 4;
    } while (iVar2 < *(int *)(iVar3 + 0x348));
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(iVar3 + 0x188) + 0x10) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  msleep(0x14,param_2,0x80000000,*(undefined4 *)(*(int *)(iVar3 + 0x188) + 0x10),param_4);
  usb_hcd_resume_root_hub(iVar3);
  return 0;
}
