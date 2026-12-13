// 功能：功能未能确认；可见对 spi_nand_write_by_dma、printk 的调用。
// 名称：sp_spinand_cmdfunc
// 地址：0xc05b4704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_spinand_cmdfunc(int param_1,uint param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_2c [20];

  iVar5 = *(int *)(param_1 + 0xec);
  *(uint *)(iVar5 + 0x5cc) = param_2;
  if (param_2 == 0x70) {
LAB_c05b48e6:
    *(undefined4 *)(iVar5 + 0x5a8) = 0;
    return;
  }
  if (param_2 < 0x71) {
    if (param_2 == 0x50) {
      *(undefined4 *)(iVar5 + 0x5a8) = 0;
      iVar3 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
      *(uint *)(iVar5 + 0x5d0) = param_4;
      *(int *)(iVar5 + 0x5d4) = param_3 + iVar3;
      return;
    }
    if (param_2 < 0x51) {
      if (param_2 == 0) goto LAB_c05b480c;
      if (param_2 == 0x10) {
        iVar3 = *(int *)(iVar5 + 0x5a8);
        if (iVar3 == 0) {
          return;
        }
        *(undefined4 *)(iVar5 + 0x5a8) = 0;
        if ((*(char *)(iVar5 + 0x5e5) == '\x02') &&
           (iVar4 = spi_nand_write_by_dma
                              (iVar5,*(undefined1 *)(iVar5 + 0x5e3),*(undefined4 *)(iVar5 + 0x5d0),
                               *(undefined4 *)(iVar5 + 0x5d4),*(undefined4 *)(iVar5 + 0x5b4),iVar3),
           iVar4 == 0)) {
          return;
        }
        if (*(char *)(iVar5 + 0x5e8) == '\0') {
          return;
        }
        uVar1 = (ulonglong)*(uint *)(iVar5 + 0x2c0) * (ulonglong)*(uint *)(iVar5 + 0x5c0);
        lVar2 = (ulonglong)*(uint *)(iVar5 + 0x5d8) * (ulonglong)*(uint *)(iVar5 + 0x5d0) +
                ((ulonglong)
                 (*(uint *)(iVar5 + 0x5c0) * *(int *)(iVar5 + 0x2c4) + (int)(uVar1 >> 0x20)) << 0x20
                | uVar1 & 0xffffffff);
        printk(&DAT_c076f9cc,*(uint *)(iVar5 + 0x5d8),(int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
        iVar4 = spi_nand_timing_adjust(iVar5);
        if (iVar4 != 0) {
          return;
        }
        if ((*(char *)(iVar5 + 0x5e5) == '\x02') &&
           (iVar3 = spi_nand_write_by_dma
                              (iVar5,*(undefined1 *)(iVar5 + 0x5e3),*(undefined4 *)(iVar5 + 0x5d0),
                               *(undefined4 *)(iVar5 + 0x5d4),*(undefined4 *)(iVar5 + 0x5b4),iVar3),
           iVar3 == 0)) {
          return;
        }
        if (*(char *)(iVar5 + 0x5e8) == '\0') {
          return;
        }
        spi_nand_timing_adjust(iVar5);
        return;
      }
    }
    else if (param_2 == 0x60) {
      iVar3 = __udivsi3(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      puVar7 = *(undefined4 **)(iVar5 + 0x590);
      *(uint *)(iVar5 + 0x5d0) = -iVar3 & param_4;
      DataSynchronizationBarrier(0xe);
      *puVar7 = 0x10ad887;
      DataSynchronizationBarrier(0xe);
      puVar7[1] = 0x2a0000;
      DataSynchronizationBarrier(0xe);
      puVar7[2] = -iVar3 & param_4;
      DataSynchronizationBarrier(0xe);
      puVar7[6] = 0x880000;
      DataSynchronizationBarrier(0xe);
      puVar7[7] = 0x150095;
      DataSynchronizationBarrier(0xe);
      puVar7[5] = 0x40000;
      iVar3 = *(int *)(iVar5 + 0x590);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(iVar3 + 0x44) = 0xfffffffb;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
      *(undefined4 *)(iVar5 + 0x5a4) = 1;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x200000;
      if (*(int *)(iVar5 + 0x5a4) != 0) {
        init_wait_entry(auStack_2c,0);
        iVar8 = iVar5 + 0x598;
        iVar6 = 10;
        prepare_to_wait_event(iVar8,auStack_2c,2);
        iVar4 = *(int *)(iVar5 + 0x5a4);
        do {
          if (iVar6 == 0 || iVar4 == 0) {
            finish_wait(iVar8,auStack_2c);
            if ((iVar6 == 0) && (*(int *)(iVar5 + 0x5a4) != 0)) {
              printk(&DAT_c076f9e8);
              DataSynchronizationBarrier(0xe);
              _DAT_f0800068 = 0x40004;
              msleep(2);
              DataSynchronizationBarrier(0xe);
              _DAT_f0800068 = 0x40000;
              DataSynchronizationBarrier(0xe);
              *(undefined4 *)(iVar3 + 0x44) = 0xff;
              return;
            }
            goto LAB_c05b47d6;
          }
          iVar6 = schedule_timeout(iVar6);
          prepare_to_wait_event(iVar8,auStack_2c,2);
          iVar4 = *(int *)(iVar5 + 0x5a4);
        } while (iVar4 != 0 || iVar6 != 0);
        finish_wait(iVar8,auStack_2c);
      }
LAB_c05b47d6:
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(iVar3 + 0x44) = 0xff;
      DataSynchronizationBarrier(0xf);
      return;
    }
  }
  else {
    if (param_2 == 0xd0) {
      return;
    }
    if (param_2 < 0xd1) {
      if (param_2 == 0x80) {
LAB_c05b480c:
        *(int *)(iVar5 + 0x5d4) = param_3;
        *(uint *)(iVar5 + 0x5d0) = param_4;
        *(undefined4 *)(iVar5 + 0x5a8) = 0;
        return;
      }
      if (param_2 == 0x90) {
        *(int *)(iVar5 + 0x5d4) = param_3;
        goto LAB_c05b48e6;
      }
    }
    else {
      if (param_2 == 0xff) {
        spi_nand_reset(iVar5);
        return;
      }
      if (param_2 < 0x100) {
        if (param_2 == 0xec) {
          return;
        }
        if (param_2 - 0xee < 2) {
          return;
        }
      }
    }
  }
  printk(&DAT_c076fa10);
  return;
}
