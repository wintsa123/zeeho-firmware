// 功能：实现 ehci_bus_suspend：处理相关业务逻辑；调用 msleep、FUN_00011df8、disableIRQinterrupts、enableIRQinterrupts、DataSynchronizationBarrier，使用字符串 "drivers/usb/host/ehci-q.c"，并访问全局量 LAB_00015ee2，根据条件分支处理。
// 名称：ehci_bus_suspend
// 地址：0x15d94
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ehci_bus_suspend(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;

  iVar3 = param_1 + 0x188;
  if (jiffies - *(int *)(param_1 + 0x33c) < 0) {
    msleep(5);
  }
  if (*(int *)(param_1 + 0x23c) == 2) {
    FUN_00011df8(iVar3);
  }
  disableIRQinterrupts();
  if (*(uint *)(param_1 + 0x23c) < 2) goto LAB_00015ee2;
  if (((int)((uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x280) << 0x1f) < 0) &&
     (*(int *)(param_1 + 0x324) != 0)) {
    enableIRQinterrupts();
    return 0xfffffff0;
  }
  *(undefined4 *)(param_1 + 0x310) = 0;
  uVar6 = *(uint *)(param_1 + 0x238) & 0xf;
  *(undefined4 *)(param_1 + 0x318) = 0;
  if (uVar6 == 0) {
LAB_00015f76:
    enableIRQinterrupts();
  }
  else {
    bVar12 = false;
    bVar1 = false;
    do {
      uVar6 = uVar6 - 1;
      puVar10 = (uint *)(uVar6 * 4 + 0x44 + *(int *)(param_1 + 0x230));
      uVar8 = *puVar10;
      DataSynchronizationBarrier(0xf);
      uVar11 = uVar8 & 0xff8fffd5;
      if ((int)(uVar8 << 0x12) < 0) {
        _set_bit(uVar6,param_1 + 0x318);
      }
      else if ((uVar8 & 0x84) == 4) {
        uVar11 = uVar11 | 0x80;
        _set_bit(uVar6,param_1 + 0x310);
      }
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x280) << 0x1f) < 0) {
        if ((int)(uVar8 << 0x1f) < 0) {
          uVar11 = uVar11 | 0x600000;
        }
        else {
          uVar11 = uVar11 | 0x500000;
        }
      }
      if (uVar11 != (uVar8 & 0xffffffd5)) {
        if ((uVar11 & 0x200000) != 0) {
          bVar12 = true;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) {
          bVar1 = true;
        }
        else {
          DataSynchronizationBarrier(0xe);
          *puVar10 = uVar11;
          bVar1 = true;
        }
      }
    } while (uVar6 != 0);
    enableIRQinterrupts();
    if (bVar1) {
      if ((bVar12 || (*(byte *)(param_1 + 0x354) & 3) >> 1 != 0) &&
         (usleep_range(5000,0x157c), (int)((uint)*(byte *)(param_1 + 0x354) << 0x1e) < 0)) {
        disableIRQinterrupts();
        uVar6 = *(uint *)(param_1 + 0x238) & 0xf;
        if (uVar6 != 0) {
          iVar5 = (uVar6 + 0x20) * 4;
          do {
            puVar10 = (uint *)(*(int *)(param_1 + 0x230) + iVar5);
            DataSynchronizationBarrier(0xf);
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
              DataSynchronizationBarrier(0xe);
              *puVar10 = *puVar10 | 0x400000;
            }
            DataSynchronizationBarrier(0xf);
            iVar5 = iVar5 + -4;
          } while (iVar5 != 0x80);
        }
        goto LAB_00015f76;
      }
    }
    else if (bVar12) {
      usleep_range(5000,0x157c);
    }
  }
  if (*(int *)(param_1 + 0x310) != 0) {
    (*_dma_release_from_coherent)(0x1eb84e8);
  }
  FUN_00010608(iVar3);
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x18c) << 0x1d < 0) {
    ehci_handle_controller_death(iVar3);
  }
  if (*(int *)(param_1 + 0x23c) == 2) {
    *(undefined4 *)(param_1 + 0x23c) = 1;
    while (puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x248) + 8), puVar9 != (undefined4 *)0x0) {
      if (puVar9 + 3 != (undefined4 *)puVar9[3]) {
        warn_slowpath_null("drivers/usb/host/ehci-q.c",0x5ca);
      }
      *(undefined1 *)(puVar9 + 0x13) = 4;
      puVar4 = *(undefined4 **)(param_1 + 0x254);
      *(undefined4 **)(param_1 + 0x254) = puVar9 + 8;
      puVar9[8] = param_1 + 0x250;
      puVar9[9] = puVar4;
      *puVar4 = puVar9 + 8;
      puVar4 = *(undefined4 **)(param_1 + 0x248);
      do {
        puVar7 = puVar4;
        puVar4 = (undefined4 *)puVar7[2];
      } while (puVar9 != (undefined4 *)puVar7[2]);
      *(undefined4 *)*puVar7 = *(undefined4 *)*puVar9;
      puVar7[2] = puVar9[2];
      if (puVar9 == *(undefined4 **)(param_1 + 0x244)) {
        *(undefined4 *)(param_1 + 0x244) = puVar9[2];
      }
    }
    FUN_00014ca0(iVar3);
    ehci_handle_start_intr_unlinks(iVar3);
    ehci_handle_intr_unlinks(iVar3);
    end_free_itds(iVar3);
    if ((*(byte *)(*(int *)(param_1 + 0x34) + 0x280) & 1) == 0) {
      uVar2 = 0x33;
    }
    else {
      uVar2 = 0x37;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x230) + 8) = uVar2;
    }
    DataSynchronizationBarrier(0xf);
  }
LAB_00015ee2:
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 99;
  *(int *)(param_1 + 0x33c) = jiffies + 1;
  enableIRQinterrupts();
  hrtimer_cancel(param_1 + 0x1f0);
  return 0;
}
