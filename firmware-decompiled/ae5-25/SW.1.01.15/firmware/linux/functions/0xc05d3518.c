// 功能：功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。
// 名称：sp_udc_write_ep0_fifo
// 地址：0xc05d3518
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d36e6) */
/* WARNING: Removing unreachable block (ram,0xc05d36c6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_write_ep0_fifo(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  if ((*(byte *)(param_1 + 0x48) & 0x7f) == 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x114) = 9;
    iVar2 = _DAT_c084a708;
    iVar5 = *(int *)(param_2 + 0x38);
    uVar4 = *(int *)(param_2 + 0xc) - iVar5;
    iVar9 = *(int *)(param_2 + 8);
    if (*(ushort *)(param_1 + 0x32) <= uVar4) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x32);
    }
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x120) = 0xf;
    puVar8 = (undefined4 *)(iVar5 + iVar9);
    uVar11 = uVar4;
    iVar5 = _DAT_c084a708;
    while (_DAT_c084a708 = iVar5, 3 < uVar11) {
      uVar10 = uVar11 >> 2;
      if (7 < uVar10) {
        uVar10 = 8;
      }
      puVar7 = puVar8;
      puVar6 = puVar8;
      switch(uVar10) {
      case 8:
        puVar6 = puVar8 + 1;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar8;
      case 7:
        puVar7 = puVar6 + 1;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar6;
      case 6:
        puVar8 = puVar7 + 1;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar7;
      case 5:
        puVar7 = puVar8 + 1;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar8;
      case 4:
        puVar8 = puVar7 + 1;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar7;
      case 3:
        puVar7 = puVar8 + 1;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar8;
      case 2:
        puVar8 = puVar7 + 1;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar7;
      default:
        uVar11 = uVar11 + uVar10 * -4;
        *(undefined4 *)(iVar2 + 0x11c) = *puVar8;
        puVar8 = puVar8 + 1;
        iVar5 = _DAT_c084a708;
      }
    }
    if (uVar11 != 0) {
      DataSynchronizationBarrier(0xe);
      *(int *)(iVar5 + 0x120) = (1 << (uVar11 & 0xff)) + -1;
      *(undefined4 *)(iVar5 + 0x11c) = *puVar8;
    }
    iVar2 = _DAT_c084a708;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x114) = 3;
    iVar9 = *(int *)(param_2 + 0x38) + uVar4;
    *(int *)(param_2 + 0x38) = iVar9;
    iVar5 = _DAT_c084a708;
    if ((*(ushort *)(param_1 + 0x32) == uVar4) &&
       ((iVar9 != *(int *)(param_2 + 0xc) || ((int)((uint)*(byte *)(param_2 + 0x22) << 0x1e) < 0))))
    {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar2 + 0x304) | 0x10;
      return 0;
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar2 + 0x304) | 0x10;
    do {
      puVar1 = (uint *)(iVar5 + 0x300);
      DataSynchronizationBarrier(0xf);
      iVar5 = _DAT_c084a708;
    } while ((*puVar1 & 0x10) == 0);
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) & 0xffffffef;
    iVar2 = _DAT_c084a708;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x300) = 0x10;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x114) = *(uint *)(iVar2 + 0x114) & 0xfffffffe;
    uVar3 = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5f4) = 0;
  }
  else {
    printk(&DAT_c07760e0);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
