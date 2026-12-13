// 功能：功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。
// 名称：sp_udc_read_ep0_fifo
// 地址：0xc05d6168
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d63ce) */
/* WARNING: Removing unreachable block (ram,0xc05d6372) */
/* WARNING: Removing unreachable block (ram,0xc05d638a) */
/* WARNING: Removing unreachable block (ram,0xc05d63aa) */
/* WARNING: Removing unreachable block (ram,0xc05d63ac) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_udc_read_ep0_fifo(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2c [8];

  iVar3 = _DAT_c084a708;
  if (*(int *)(param_2 + 0xc) == 0) {
    return 1;
  }
  puVar9 = (undefined4 *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 0x38));
  if (*(int *)(param_2 + 0xc) == *(int *)(param_2 + 0x38)) {
    printk(&DAT_c0776b00,"sp_udc_read_ep0_fifo");
    return 0xffffffff;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x114) = *(uint *)(_DAT_c084a708 + 0x114) & 0xfffffffe;
  iVar2 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  uVar10 = *(uint *)(iVar3 + 0x118) & 0xff;
  if (*(ushort *)(param_1 + 0x32) <= uVar10) {
    uVar10 = (uint)*(ushort *)(param_1 + 0x32);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    *(undefined4 *)(param_2 + 0x38) = 0;
    uVar7 = 0;
    uVar10 = 0;
    goto LAB_c05d62d2;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x120) = 0xf;
  puVar5 = puVar9;
  puVar6 = puVar9;
  uVar7 = uVar10;
  if (3 < uVar10) {
LAB_c05d6228:
    do {
      if ((int)uVar7 < 0x14) {
        iVar3 = (int)uVar7 >> 2;
        if (iVar3 == 3) {
          uVar1 = *(undefined4 *)(iVar2 + 0x11c);
          iVar3 = -0xc;
          uVar12 = *(undefined4 *)(iVar2 + 0x11c);
          *puVar5 = *(undefined4 *)(iVar2 + 0x11c);
          puVar5[1] = uVar1;
          puVar6 = puVar5 + 3;
          puVar5[2] = uVar12;
        }
        else {
          if (iVar3 == 4) goto LAB_c05d6208;
          if (iVar3 != 2) {
            uVar7 = uVar7 + iVar3 * -4;
            puVar6 = puVar5 + 1;
            *puVar5 = *(undefined4 *)(iVar2 + 0x11c);
            puVar5 = puVar6;
            if ((int)uVar7 < 4) break;
            goto LAB_c05d6228;
          }
          uVar12 = *(undefined4 *)(iVar2 + 0x11c);
          iVar3 = -8;
          puVar6 = puVar5 + 2;
          *puVar5 = *(undefined4 *)(iVar2 + 0x11c);
          puVar5[1] = uVar12;
        }
      }
      else {
LAB_c05d6208:
        iVar3 = -0x10;
        uVar11 = *(undefined4 *)(iVar2 + 0x11c);
        uVar12 = *(undefined4 *)(iVar2 + 0x11c);
        uVar1 = *(undefined4 *)(iVar2 + 0x11c);
        *puVar5 = *(undefined4 *)(iVar2 + 0x11c);
        puVar5[1] = uVar11;
        puVar5[2] = uVar12;
        puVar5[3] = uVar1;
        puVar6 = puVar5 + 4;
      }
      uVar7 = uVar7 + iVar3;
      puVar5 = puVar6;
    } while (3 < (int)uVar7);
  }
  iVar3 = _DAT_c084a708;
  if (0 < (int)uVar7) {
    DataSynchronizationBarrier(0xe);
    *(int *)(_DAT_c084a708 + 0x120) = (1 << (uVar7 & 0xff)) + -1;
    auStack_2c._0_4_ = *(undefined4 *)(iVar3 + 0x11c);
    if (uVar7 == 2) {
      puVar5 = (undefined4 *)auStack_2c;
LAB_c05d6368:
      puVar4 = (undefined4 *)((int)puVar5 + 1);
      puVar8 = (undefined4 *)((int)puVar6 + 1);
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    }
    else {
      if (uVar7 == 3) {
        *(char *)puVar6 = (char)auStack_2c._0_4_;
        puVar5 = (undefined4 *)((int)auStack_2c + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        goto LAB_c05d6368;
      }
      puVar4 = (undefined4 *)auStack_2c;
      puVar8 = puVar6;
    }
    *(undefined1 *)puVar8 = *(undefined1 *)puVar4;
    iVar2 = iVar3;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x114) = *(uint *)(iVar2 + 0x114) | 8;
  iVar3 = *(int *)(param_2 + 0x38) + uVar10;
  *(int *)(param_2 + 0x38) = iVar3;
  if (*(ushort *)(param_1 + 0x32) == uVar10) {
    if (iVar3 == *(int *)(param_2 + 0xc)) {
      uVar7 = ((*(byte *)(param_2 + 0x22) ^ 2) & 3) >> 1;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
LAB_c05d62d2:
  PrintBlock_usb(puVar9,4);
  if ((*(int *)(param_2 + 0x38) == 0 && uVar10 == 0) || (uVar7 == 0)) {
    return 0;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 0x10;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x114) = 3;
  return uVar7;
}
