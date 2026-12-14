// 功能：实现 ohci_irq：处理相关业务逻辑；调用 DataSynchronizationBarrier、usb_hc_died、dev_err、FUN_00012988、disableIRQinterrupts，使用字符串 "OHCI Unrecoverable Error, disabled "，并访问全局量 LAB_000142d8，根据条件分支处理。
// 名称：ohci_irq
// 地址：0x141c4
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ohci_irq(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  byte in_Q;
  uint in_cpsr;

  iVar6 = param_1[0x62];
  DataSynchronizationBarrier(0xf);
  if (*(uint *)(iVar6 + 0xc) == 0xffffffff) {
    param_1[0xd1] = 0;
    usb_hc_died();
    return 1;
  }
  DataSynchronizationBarrier(0xf);
  uVar5 = *(uint *)(iVar6 + 0x10) & *(uint *)(iVar6 + 0xc);
  if (uVar5 == 0) {
    return 0;
  }
  cVar8 = '\0';
  if (param_1[0xd1] == 0) {
    return 0;
  }
  iVar2 = uVar5 << 0x1b;
  puVar7 = param_1 + 0x62;
  if (iVar2 < 0) {
    dev_err(*param_1,"OHCI Unrecoverable Error, disabled\n");
    param_1[0xd1] = 0;
    usb_hc_died(param_1);
    FUN_00012988(puVar7);
    DataSynchronizationBarrier(0xf);
    uVar3 = *(uint *)(param_1[0x62] + 4) & 0x200;
    param_1[0xf3] = uVar3;
    DataSynchronizationBarrier(0xe);
    *(uint *)(param_1[0x62] + 4) = uVar3;
    param_1[0xd1] = 0;
    iVar2 = extraout_r1;
    if ((int)(uVar5 << 0x19) < 0) goto LAB_000142d8;
LAB_000141fc:
    if ((int)(uVar5 << 0x1c) < 0) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(iVar6 + 0xc) = 8;
      bVar1 = ((uVar5 & 0x10) != 0) << 2 | cVar8 << 1 | in_Q;
      disableIRQinterrupts();
      param_1[0x2a] = param_1[0x2a] | 4;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      if ((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1f) < 0) {
        FUN_00013538(puVar7);
      }
      else {
        usb_hcd_resume_root_hub(param_1,iVar2,(uint)bVar1 << 0x1b);
      }
    }
  }
  else {
    if (-1 < (int)(uVar5 << 0x19)) goto LAB_000141fc;
LAB_000142d8:
    param_1[0xf4] = jiffies + 0x1e;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar6 + 0xc) = 0x48;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar6 + 0x14) = 0x40;
    usb_hcd_poll_rh_status(param_1);
  }
  if ((uVar5 & 2) != 0) {
    FUN_00012158(puVar7);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1e) < 0) {
    *(byte *)(param_1 + 0xf6) = *(byte *)(param_1 + 0xf6) | 4;
  }
  else {
    FUN_00012344(puVar7);
  }
  if (((int)(uVar5 << 0x1d) < 0) && (param_1[0x65] == 0)) {
    if (param_1[0xd1] != 2) goto LAB_00014232;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar6 + 0x14) = 4;
  }
  if (param_1[0xd1] == 2) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar6 + 0xc) = uVar5;
    if ((uVar5 & 2) != 0) {
      param_1[0xf9] = param_1[0xf9] + 1;
    }
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar6 + 0x10) = 0x80000000;
    DataSynchronizationBarrier(0xf);
  }
LAB_00014232:
  DataSynchronizationBarrier(0xf);
  uVar5 = *(uint *)(param_1[0x62] + 0x54) & 0x10001;
  if (uVar5 != 1) {
    disableIRQinterrupts();
    uVar4 = param_1[0x5c];
    uVar3 = uVar4 | 1;
    param_1[0x5c] = uVar3;
    if (-1 < (int)(uVar4 << 0x1f)) {
      __tasklet_schedule(param_1 + 0x5b,uVar3,
                         (uint)(byte)(((int)(uVar5 - 1) < 0) << 4 | (uVar5 != 0) << 2 |
                                      SBORROW4(uVar5,1) << 1 | in_Q) << 0x1b);
    }
  }
  return 1;
}
