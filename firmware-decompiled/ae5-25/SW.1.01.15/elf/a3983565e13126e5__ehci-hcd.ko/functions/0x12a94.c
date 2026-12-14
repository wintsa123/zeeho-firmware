// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、msleep、usb_hcd_resume_root_hub，操作全局量 LAB_00012b98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012a94
// 地址：0x12a94
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00012a94(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  disableIRQinterrupts();
  if ((int)((uint)*(byte *)(param_1 + 0x1cc) << 0x1e) < 0) {
    uVar3 = *(uint *)(param_1 + 0xb0) & 0xf;
    if (uVar3 != 0) {
      iVar4 = (uVar3 + 0x20) * 4;
      do {
        puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + iVar4);
        DataSynchronizationBarrier(0xf);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar1 = *puVar1 & 0xffbfffff;
        }
        iVar4 = iVar4 + -4;
      } while (iVar4 != 0x80);
    }
    enableIRQinterrupts();
    msleep(5);
    disableIRQinterrupts();
  }
  uVar3 = *(uint *)(param_1 + 0xb0) & 0xf;
  if (uVar3 != 0) {
    iVar4 = (uVar3 + 0x10) * 4;
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + iVar4);
      uVar3 = *puVar1;
      DataSynchronizationBarrier(0xf);
      uVar5 = uVar3 & 0xff8fffd5;
      if (param_2 == 0) {
        if ((int)(uVar3 << 0x1f) < 0) {
          uVar5 = uVar5 | 0x600000;
        }
        else {
          uVar5 = uVar5 | 0x500000;
        }
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar1 = uVar5;
      }
      iVar4 = iVar4 + -4;
    } while (iVar4 != 0x40);
    if (((int)((uint)*(byte *)(param_1 + 0x1cc) << 0x1e) < 0) &&
       (uVar3 = *(uint *)(param_1 + 0xb0) & 0xf, uVar3 != 0)) {
      iVar4 = (uVar3 + 0x20) * 4;
      do {
        puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + iVar4);
        DataSynchronizationBarrier(0xf);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar1 = *puVar1 | 0x400000;
        }
        iVar4 = iVar4 + -4;
      } while (iVar4 != 0x80);
    }
  }
  if (param_2 != 0) {
LAB_00012b98:
    enableIRQinterrupts();
    return;
  }
  DataSynchronizationBarrier(0xf);
  if (-1 < *(int *)(*(int *)(param_1 + 0xa8) + 4) << 0x1d) {
    iVar4 = ((*(uint *)(param_1 + 0xb0) & 0xf) + 0x10) * 4;
    do {
      if (iVar4 == 0x40) goto LAB_00012b98;
      piVar2 = (int *)(*(int *)(param_1 + 0xa8) + iVar4);
      DataSynchronizationBarrier(0xf);
      iVar4 = iVar4 + -4;
    } while (-1 < *piVar2 << 0x1e);
  }
  usb_hcd_resume_root_hub(param_1 + -0x188);
  enableIRQinterrupts();
  return;
}
