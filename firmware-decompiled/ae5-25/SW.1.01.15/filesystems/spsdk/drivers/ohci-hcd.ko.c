/* Ghidra decompilation; not original vendor source. */
/* Program: ohci-hcd.ko | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010024 @ 00010024 */

void FUN_00010024(int *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  
  *param_2 = *param_2 | 0x4000;
  DataSynchronizationBarrier(0xe);
  *(undefined1 *)(param_2 + 0xc) = 1;
  if (*(char *)((int)param_2 + 0x31) == '\x02') {
    if (param_2[7] == 0) {
      if (param_2[3] == 0) {
        uVar5 = param_1[0x91];
        param_1[0x91] = uVar5 & 0xffffffef;
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 4) = uVar5 & 0xffffffef;
      }
      else {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 0x20) = param_2[3];
      }
    }
    else {
      *(uint *)(param_2[7] + 0x18) = param_2[6];
      *(uint *)(param_2[7] + 0xc) = param_2[3];
    }
    if ((uint *)param_1[5] == param_2) {
      uVar5 = param_2[7];
      param_1[5] = uVar5;
      goto joined_r0x000100e6;
    }
  }
  else {
    if (*(char *)((int)param_2 + 0x31) != '\x03') {
      uVar5 = (uint)*(byte *)((int)param_2 + 0x32);
      if (uVar5 < 0x20) {
        do {
          puVar4 = (uint *)param_1[uVar5 + 6];
          if (puVar4 != (uint *)0x0) {
            if (param_2 == puVar4) {
              puVar3 = (uint *)(param_1 + uVar5 + 6);
              puVar4 = (uint *)((uVar5 + 6) * 4 + -0x18 + param_1[1]);
            }
            else {
              do {
                puVar3 = puVar4;
                puVar4 = (uint *)puVar3[6];
                if (puVar4 == (uint *)0x0) goto LAB_0001008c;
              } while (param_2 != puVar4);
              puVar4 = puVar3 + 3;
              puVar3 = puVar3 + 6;
            }
            *puVar4 = param_2[3];
            *puVar3 = param_2[6];
          }
LAB_0001008c:
          param_1[uVar5 + 0x71] = param_1[uVar5 + 0x71] - (uint)*(ushort *)((int)param_2 + 0x36);
          uVar2 = (uint)(ushort)param_2[0xd];
          uVar5 = uVar5 + uVar2;
        } while ((int)uVar5 < 0x20);
      }
      else {
        uVar2 = (uint)(ushort)param_2[0xd];
      }
      uVar1 = __aeabi_uidiv(*(undefined2 *)((int)param_2 + 0x36),uVar2);
      param_1[-0x53] = param_1[-0x53] - (uint)uVar1;
      return;
    }
    if (param_2[7] == 0) {
      if (param_2[3] == 0) {
        uVar5 = param_1[0x91];
        param_1[0x91] = uVar5 & 0xffffffdf;
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 4) = uVar5 & 0xffffffdf;
      }
      else {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 0x28) = param_2[3];
      }
    }
    else {
      *(uint *)(param_2[7] + 0x18) = param_2[6];
      *(uint *)(param_2[7] + 0xc) = param_2[3];
    }
    if ((uint *)param_1[4] == param_2) {
      uVar5 = param_2[7];
      param_1[4] = uVar5;
joined_r0x000100e6:
      if (uVar5 == 0) {
        return;
      }
      *(undefined4 *)(uVar5 + 0x18) = 0;
      return;
    }
  }
  if (param_2[6] == 0) {
    return;
  }
  *(uint *)(param_2[6] + 0x1c) = param_2[7];
  return;
}



/* FUNCTION FUN_00010148 @ 00010148 */

void FUN_00010148(int *param_1,uint *param_2)

{
  *param_2 = *param_2 | 0x8000000;
  FUN_00010024();
  param_2[6] = param_1[3];
  param_2[7] = 0;
  param_1[3] = (int)param_2;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0xc) = 4;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x10) = 4;
  DataSynchronizationBarrier(0xf);
  *(short *)((int)param_2 + 0x3a) = (short)*(undefined4 *)(param_1[1] + 0x80) + 1;
  return;
}



/* FUNCTION FUN_0001018c @ 0001018c */

void FUN_0001018c(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_2 & 0x10000;
  puVar3 = *(uint **)(param_5 + 4);
  if (((ushort)puVar3[1] - 1 != param_6) || (*(int *)(param_5 + 0x3c) << 0x18 < 0)) {
    param_2 = param_2 | 0xc00000;
  }
  uVar4 = *puVar3;
  uVar5 = puVar3[param_6 + 4];
  puVar2 = *(uint **)(uVar4 + 0x14);
  puVar3[param_6 + 4] = (uint)puVar2;
  *(uint *)(uVar4 + 0x14) = uVar5;
  uVar4 = *puVar3;
  puVar2[0xb] = param_3;
  if (param_4 == 0) {
    param_3 = 0;
  }
  *(char *)(puVar2 + 5) = (char)param_6;
  puVar2[6] = uVar4;
  puVar2[9] = param_5;
  *puVar2 = param_2;
  puVar2[8] = 0;
  if (uVar6 == 0) {
    puVar2[1] = param_3;
  }
  else {
    puVar2[1] = param_3 & 0xfffff000;
    *(ushort *)(puVar2 + 4) = ~((ushort)~(ushort)(((param_3 & 0xfff) << 0x13) >> 0x10) >> 3);
  }
  if (param_3 != 0) {
    param_3 = param_3 + param_4 + -1;
  }
  puVar2[3] = param_3;
  puVar2[2] = *(uint *)(uVar5 + 0x28);
  puVar1 = *(undefined4 **)(uVar4 + 0x24);
  *(uint **)(uVar4 + 0x24) = puVar2 + 0xc;
  puVar2[0xc] = uVar4 + 0x20;
  puVar2[0xd] = (uint)puVar1;
  *puVar1 = puVar2 + 0xc;
  param_1 = param_1 + ((puVar2[10] ^ puVar2[10] >> 6) & 0x3f) * 4;
  puVar2[7] = *(uint *)(param_1 + 0xa4);
  *(uint **)(param_1 + 0xa4) = puVar2;
  DataSynchronizationBarrier(0xe);
  *(uint *)(puVar2[6] + 4) = puVar2[2];
  return;
}



/* FUNCTION ohci_get_frame @ 00010248 */

undefined2 ohci_get_frame(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 0x18c) + 0x80);
}



/* FUNCTION ohci_shutdown @ 00010254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ohci_shutdown(int param_1)

{
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x14) = 0xffffffff;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 8) = 1;
  DataSynchronizationBarrier(0xf);
  (*_dma_release_from_coherent)(0x20c498);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x34) = *(undefined4 *)(param_1 + 0x3d4);
  *(undefined4 *)(param_1 + 0x344) = 0;
  return;
}



/* FUNCTION ohci_init_driver @ 000102b0 */

void ohci_init_driver(undefined4 *param_1,undefined4 *param_2)

{
  memset(param_1,0,0xb8);
  *param_1 = "ohci_hcd";
  param_1[1] = "OHCI Host Controller";
  param_1[2] = 0x2a0;
  param_1[3] = ohci_irq;
  param_1[5] = ohci_setup;
  param_1[6] = ohci_start;
  param_1[9] = ohci_stop;
  param_1[10] = ohci_shutdown;
  param_1[0xc] = ohci_get_frame;
  param_1[0xd] = ohci_urb_enqueue;
  param_1[0xe] = ohci_urb_dequeue;
  param_1[0x11] = ohci_endpoint_disable;
  param_1[0x13] = ohci_hub_status_data;
  param_1[0x14] = ohci_hub_control;
  param_1[4] = 0x11;
  param_1[0x15] = ohci_bus_suspend;
  param_1[0x16] = ohci_bus_resume;
  if (param_2 != (undefined4 *)0x0) {
    param_1[1] = *param_2;
    param_1[2] = param_2[1] + 0x2a0;
    if (param_2[2] != 0) {
      param_1[5] = param_2[2];
    }
  }
  return;
}



/* FUNCTION show_eanble_psu @ 00010374 */

undefined4 show_eanble_psu(void)

{
  return 0;
}



/* FUNCTION ohci_platform_suspend @ 00010378 */

undefined4 ohci_platform_suspend(void)

{
  return 0;
}



/* FUNCTION FUN_0001037c @ 0001037c */

void FUN_0001037c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (*(uint *)(param_2 + 0x28) ^ *(uint *)(param_2 + 0x28) >> 6) & 0x3f;
  iVar1 = *(int *)(param_1 + uVar3 * 4 + 0xa4);
  if (iVar1 == 0) {
LAB_000103a4:
    dma_pool_free(*(undefined4 *)(param_1 + 0x9c));
    return;
  }
  if (iVar1 == param_2) {
    puVar4 = (undefined4 *)(param_1 + (uVar3 + 0x29) * 4);
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x1c);
      if (iVar1 == 0) goto LAB_000103a4;
    } while (param_2 != iVar1);
    puVar4 = (undefined4 *)(iVar2 + 0x1c);
  }
  *puVar4 = *(undefined4 *)(param_2 + 0x1c);
  dma_pool_free(*(undefined4 *)(param_1 + 0x9c),param_2,*(undefined4 *)(param_2 + 0x28));
  return;
}



/* FUNCTION FUN_000103c8 @ 000103c8 */

void FUN_000103c8(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = *(ushort *)(param_2 + 4);
  if (uVar1 != 0) {
    piVar4 = (int *)(param_2 + 0xc);
    uVar3 = 0;
    do {
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
      if (*piVar4 != 0) {
        FUN_0001037c(param_1);
      }
    } while (uVar1 != uVar3);
  }
  piVar4 = *(int **)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 8);
  *(int **)(iVar2 + 4) = piVar4;
  *piVar4 = iVar2;
  *(undefined4 *)(param_2 + 8) = 0x100;
  *(undefined4 *)(param_2 + 0xc) = 0x200;
  kfree(param_2);
  return;
}



/* FUNCTION FUN_00010410 @ 00010410 */

void FUN_00010410(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 0x2c);
  FUN_000103c8(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  if (param_3 == -0x73) {
    param_3 = 0;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  while( true ) {
    uVar1 = *(uint *)(param_2 + 0x30) >> 0x1e;
    if (uVar1 == 0) {
      param_1[-0x51] = param_1[-0x51] + -1;
    }
    else if (uVar1 == 1) {
      param_1[-0x52] = param_1[-0x52] + -1;
    }
    usb_hcd_unlink_urb_from_ep(param_1 + -0x62,param_2);
    usb_hcd_giveback_urb(param_1 + -0x62,param_2,param_3);
    if ((param_1[-0x51] == 0) && (param_1[-0x52] == 0)) {
      uVar1 = param_1[0x91];
      param_1[0x91] = uVar1 & 0xfffffff3;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 4) = uVar1 & 0xfffffff3;
    }
    if (iVar2 + 0x18 == *(int *)(iVar2 + 0x18)) break;
    iVar3 = *(int *)(iVar2 + 0x18);
    param_2 = iVar3 + -0x14;
    if (*(ushort *)(*(int *)(iVar3 + -0x10) + 6) <= *(ushort *)(*(int *)(iVar3 + -0x10) + 4)) {
      return;
    }
    param_3 = 0;
    FUN_000103c8(param_1);
    *(undefined4 *)(iVar3 + -0x10) = 0;
  }
  return;
}



/* FUNCTION FUN_000104b0 @ 000104b0 */

uint FUN_000104b0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  DataSynchronizationBarrier(0xe);
  if (*(char *)(param_2 + 0x31) == '\x02') {
    if (param_1[5] == 0) {
      iVar6 = param_1[0x91] << 0x1b;
      if (iVar6 < 0) {
        warn_slowpath_null("drivers/usb/host/ohci-q.c",0xcc,iVar6,param_1[0x91],param_4);
      }
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x20) = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      *(int *)(param_1[5] + 0x18) = param_2;
      *(undefined4 *)(param_1[5] + 0xc) = *(undefined4 *)(param_2 + 0x10);
    }
    iVar6 = param_1[5];
    *(int *)(param_2 + 0x1c) = iVar6;
    if ((iVar6 == 0) && (param_1[3] == 0)) {
      DataSynchronizationBarrier(0xe);
      param_1[0x91] = param_1[0x91] | 0x10;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x24) = 0;
      DataSynchronizationBarrier(0xe);
      *(int *)(*param_1 + 4) = param_1[0x91];
    }
    param_1[5] = param_2;
  }
  else {
    if (*(char *)(param_2 + 0x31) != '\x03') {
      uVar3 = (uint)*(ushort *)(param_2 + 0x34);
      uVar10 = (uint)*(ushort *)(param_2 + 0x36);
      uVar9 = uVar3;
      if (0x1f < uVar3) {
        uVar9 = 0x20;
      }
      if (uVar3 == 0) {
        return 0xffffffe4;
      }
      uVar2 = 0xffffffe4;
      uVar7 = 0;
LAB_000104f4:
      if ((int)uVar2 < 0) {
        iVar6 = param_1[uVar7 + 0x71];
      }
      else {
        iVar6 = param_1[uVar7 + 0x71];
        if (param_1[uVar2 + 0x71] <= iVar6) {
LAB_000104ee:
          uVar7 = uVar7 + 1;
          if ((int)uVar9 <= (int)uVar7) {
LAB_0001052c:
            if (-1 < (int)uVar2) {
              uVar9 = uVar2 & 0xff;
              *(char *)(param_2 + 0x32) = (char)uVar2;
              if ((uVar2 & 0xe0) == 0) {
                do {
                  iVar6 = param_1[uVar9 + 6];
                  piVar5 = param_1 + uVar9 + 6;
                  puVar8 = (undefined4 *)(param_1[1] + (uVar9 + 6) * 4 + -0x18);
                  if (iVar6 != 0 && param_2 != iVar6) {
                    do {
                      if (*(ushort *)(iVar6 + 0x34) < uVar3) goto LAB_00010574;
                      piVar5 = (int *)(iVar6 + 0x18);
                      puVar8 = (undefined4 *)(iVar6 + 0xc);
                      iVar6 = *(int *)(iVar6 + 0x18);
                    } while (iVar6 != 0 && param_2 != iVar6);
                  }
                  if (param_2 != iVar6) {
LAB_00010574:
                    *(int *)(param_2 + 0x18) = iVar6;
                    if (iVar6 != 0) {
                      *(undefined4 *)(param_2 + 0xc) = *puVar8;
                    }
                    DataSynchronizationBarrier(0xe);
                    *piVar5 = param_2;
                    *puVar8 = *(undefined4 *)(param_2 + 0x10);
                    DataSynchronizationBarrier(0xe);
                  }
                  param_1[uVar9 + 0x71] = param_1[uVar9 + 0x71] + (uint)*(ushort *)(param_2 + 0x36);
                  uVar3 = (uint)*(ushort *)(param_2 + 0x34);
                  uVar9 = uVar9 + uVar3;
                } while (uVar9 < 0x20);
                uVar10 = (uint)*(ushort *)(param_2 + 0x36);
              }
              uVar1 = __aeabi_uidiv(uVar10);
              param_1[-0x53] = param_1[-0x53] + (uint)uVar1;
              uVar2 = 0;
              *(undefined1 *)(param_2 + 0x30) = 2;
            }
            return uVar2;
          }
          goto LAB_000104f4;
        }
      }
      uVar4 = uVar7;
      while (uVar4 = uVar4 + uVar9, (int)(iVar6 + uVar10) < 0x385) {
        if (0x1f < (int)uVar4) {
          uVar4 = uVar7 + 1;
          uVar2 = uVar7;
          uVar7 = uVar4;
          if ((int)uVar4 < (int)uVar9) goto LAB_000104f4;
          goto LAB_0001052c;
        }
        iVar6 = param_1[uVar4 + 0x71];
      }
      goto LAB_000104ee;
    }
    if (param_1[4] == 0) {
      if (param_1[0x91] << 0x1a < 0) {
        warn_slowpath_null("drivers/usb/host/ohci-q.c",0xe1,param_3,param_1[0x91] << 0x1a,param_4);
      }
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x28) = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      *(int *)(param_1[4] + 0x18) = param_2;
      *(undefined4 *)(param_1[4] + 0xc) = *(undefined4 *)(param_2 + 0x10);
    }
    iVar6 = param_1[4];
    *(int *)(param_2 + 0x1c) = iVar6;
    if ((iVar6 == 0) && (param_1[3] == 0)) {
      DataSynchronizationBarrier(0xe);
      param_1[0x91] = param_1[0x91] | 0x20;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x2c) = 0;
      DataSynchronizationBarrier(0xe);
      *(int *)(*param_1 + 4) = param_1[0x91];
    }
    param_1[4] = param_2;
  }
  *(undefined1 *)(param_2 + 0x30) = 2;
  return 0;
}



/* FUNCTION ohci_hub_control @ 000106a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ohci_hub_control(int param_1,uint param_2,uint param_3,int param_4,uint *param_5)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar12 = *(int *)(param_1 + 0x348);
  if ((~*(uint *)(param_1 + 0xa8) & 1) != 0) {
    return 0xffffff94;
  }
  if (param_2 == 0x2303) {
    if ((param_4 != 0) && (param_4 <= iVar12)) {
      uVar4 = param_4 - 1U & 0xffff;
      if (param_3 == 4) {
        piVar10 = (int *)(*(int *)(param_1 + 0x188) + (uVar4 + 0x15) * 4);
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x3c);
        DataSynchronizationBarrier(0xf);
        iVar12 = 6;
        while( true ) {
          iVar11 = 0x14;
          while( true ) {
            iVar8 = *piVar10;
            DataSynchronizationBarrier(0xf);
            if (iVar8 == -1) {
              return 0xffffff94;
            }
            if (-1 < iVar8 << 0x1b) break;
            (*_dma_release_from_coherent)(0x66665b0);
            iVar11 = iVar11 + -1;
            if (iVar11 == 0) {
              return 0;
            }
          }
          if (-1 < iVar8 << 0x1f) {
            return 0;
          }
          if (iVar8 << 0xb < 0) {
            DataSynchronizationBarrier(0xe);
            *piVar10 = 0x100000;
          }
          DataSynchronizationBarrier(0xe);
          *piVar10 = 0x10;
          msleep(10);
          DataSynchronizationBarrier(0xf);
          if (-1 < (*(int *)(*(int *)(param_1 + 0x188) + 0x3c) - (int)(short)((short)uVar7 + 0x32))
                   * 0x10000) break;
          iVar12 = iVar12 + -1;
          if (iVar12 == 0) {
            return 0;
          }
        }
        return 0;
      }
      if (param_3 == 8) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + (uVar4 + 0x15) * 4) = 0x100;
        return 0;
      }
      if (param_3 == 2) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + (uVar4 + 0x15) * 4) = 4;
        return 0;
      }
    }
  }
  else if (param_2 < 0x2304) {
    if (param_2 == 0x2003) {
      if (param_3 < 2) {
        return 0;
      }
    }
    else if (param_2 == 0x2301) {
      if ((param_4 != 0) && (param_4 <= iVar12)) {
        switch(param_3) {
        case 1:
          uVar7 = 1;
          break;
        case 2:
          uVar7 = 8;
          break;
        default:
          goto LAB_00010798;
        case 8:
          uVar7 = 0x200;
          break;
        case 0x10:
          uVar7 = 0x10000;
          break;
        case 0x11:
          uVar7 = 0x20000;
          break;
        case 0x12:
          uVar7 = 0x40000;
          break;
        case 0x13:
          uVar7 = 0x80000;
          break;
        case 0x14:
          uVar7 = 0x100000;
        }
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + ((param_4 - 1U & 0xffff) + 0x15) * 4) = uVar7;
        return 0;
      }
    }
    else if (param_2 == 0x2001) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 == 1) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x50) = 0x20000;
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0xa006) {
      uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + 0x48);
      DataSynchronizationBarrier(0xf);
      if (uVar4 == 0xffffffff) {
        *(undefined4 *)(param_1 + 0x344) = 0;
        uVar1 = 0x1000;
        uVar9 = 0x100;
        uVar13 = 0x200;
        cVar3 = -1;
      }
      else {
        if (*(int *)(param_1 + 0x3dc) << 0x1f < 0) {
          while ((uVar4 & 0xfc0fe000) != 0) {
            uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + 0x48);
            DataSynchronizationBarrier(0xf);
          }
        }
        cVar3 = (char)(uVar4 >> 0x18);
        uVar13 = uVar4 & 0x200;
        uVar9 = uVar4 & 0x100;
        uVar1 = uVar4 & 0x1000;
      }
      *(char *)((int)param_5 + 5) = cVar3;
      *(char *)((int)param_5 + 1) = ')';
      *(char *)((int)param_5 + 6) = '\0';
      *(char *)((int)param_5 + 2) = (char)*(undefined4 *)(param_1 + 0x348);
      uVar5 = *(uint *)(param_1 + 0x348);
      uVar6 = uVar5 & ~((int)uVar5 >> 0x20);
      if ((int)uVar5 < 0) {
        uVar6 = uVar5 + 7;
      }
      if (uVar13 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
      *(char *)param_5 = (char)((int)uVar6 >> 3) * '\x02' + '\t';
      if (uVar9 != 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar1 == 0) {
        if ((int)(uVar4 << 0x14) < 0) {
          uVar2 = uVar2 | 8;
        }
      }
      else {
        uVar2 = uVar2 | 0x10;
      }
      *(ushort *)((int)param_5 + 3) = uVar2;
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x4c);
      DataSynchronizationBarrier(0xf);
      *(char *)((int)param_5 + 7) = (char)uVar7;
      *(undefined2 *)(param_5 + 2) = 0xffff;
      *(char *)((int)param_5 + 10) = -1;
      if (*(int *)(param_1 + 0x348) < 8) {
        *(char *)(param_5 + 2) = -1;
      }
      else {
        *(char *)((int)param_5 + 9) = -1;
        *(char *)(param_5 + 2) = (char)((uint)uVar7 >> 8);
      }
      return 0;
    }
    if (param_2 == 0xa300) {
      if ((param_4 != 0) && (param_4 <= iVar12)) {
        iVar12 = ((param_4 - 1U & 0xffff) + 0x15) * 4;
        uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + iVar12);
        DataSynchronizationBarrier(0xf);
        if (uVar4 == 0xffffffff) {
          *(undefined4 *)(param_1 + 0x344) = 0;
        }
        else if (*(int *)(param_1 + 0x3dc) << 0x1f < 0) {
          while ((uVar4 & 0xffe0fce0) != 0) {
            uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + iVar12);
            DataSynchronizationBarrier(0xf);
          }
        }
        *param_5 = uVar4;
        return 0;
      }
    }
    else if (param_2 == 0xa000) {
      DataSynchronizationBarrier(0xf);
      *param_5 = *(uint *)(*(int *)(param_1 + 0x188) + 0x50) & 0x7fff7fff;
      return 0;
    }
  }
LAB_00010798:
  return 0xffffffe0;
}



/* FUNCTION debug_close @ 000109ac */

undefined4 debug_close(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x78);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      free_pages(*(int *)(iVar1 + 0x18),0);
    }
    kfree(iVar1);
  }
  return 0;
}



/* FUNCTION fill_periodic_buffer @ 000109c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fill_periodic_buffer(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint extraout_r3;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *local_3c;
  undefined *local_38;
  undefined4 *local_34;
  
  iVar2 = kmem_cache_alloc(_DAT_000181b4,0x2080020);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar13 = *(int *)(param_1 + 0x18);
    iVar10 = *(int *)(param_1 + 4);
    iVar3 = scnprintf(iVar13,0x1000,"size = %d\n");
    iVar13 = iVar13 + iVar3;
    iVar3 = 0x1000 - iVar3;
    disableIRQinterrupts();
    iVar14 = 0;
    uVar12 = 0;
    local_38 = &_LC3;
    local_3c = &_LC2;
    local_34 = (undefined4 *)(iVar10 + 0x14);
    do {
      while( true ) {
        puVar1 = local_34 + 1;
        puVar11 = (uint *)*puVar1;
        if (puVar11 == (uint *)0x0) break;
        iVar10 = scnprintf(iVar13,iVar3,"%2d [%3d]:",iVar14,local_34[0x6c]);
        iVar3 = iVar3 - iVar10;
        iVar13 = iVar13 + iVar10;
        do {
          puVar8 = puVar11;
          iVar10 = scnprintf(iVar13,iVar3," ed%d/%p",(short)puVar11[0xd],puVar11);
          iVar3 = iVar3 - iVar10;
          iVar13 = iVar13 + iVar10;
          if (uVar12 != 0) {
            puVar6 = (undefined4 *)(iVar2 + -4);
            uVar7 = 0;
            do {
              puVar6 = puVar6 + 1;
              uVar7 = uVar7 + 1;
              if ((uint *)*puVar6 == puVar11) goto LAB_00010aa2;
            } while (uVar12 != uVar7);
          }
          uVar7 = *puVar11;
          iVar10 = 0;
          for (puVar8 = (uint *)puVar11[8]; puVar8 != puVar11 + 8; puVar8 = (uint *)*puVar8) {
            iVar10 = iVar10 + 1;
          }
          if ((uVar7 & 0x2000) == 0) {
            uVar9 = 0x66;
          }
          else {
            uVar9 = 0x6c;
          }
          puVar16 = local_3c;
          if ((uVar7 & 0x1000) == 0) {
            puVar16 = local_38;
          }
          puVar4 = &_LC5;
          if ((uVar7 & 0x8000) != 0) {
            puVar4 = &_LC4;
          }
          puVar5 = &_LC7;
          puVar15 = &_LC6;
          if ((uVar7 & 0x4000) == 0) {
            puVar15 = &_LC7;
          }
          puVar8 = (uint *)(uVar7 & 0x7f);
          if ((puVar11[2] & 1) != 0) {
            puVar5 = &_LC8;
          }
          iVar10 = scnprintf(iVar13,iVar3," (%cs dev%d ep%d%s-%s qlen %u max %d %08x%s%s)",uVar9,
                             puVar8,(uVar7 & 0x7ff) >> 7,puVar16,puVar4,iVar10,
                             (uVar7 & 0x3ffffff) >> 0x10,uVar7,puVar15,puVar5);
          if (uVar12 < 0x40) {
            *(uint **)(iVar2 + uVar12 * 4) = puVar11;
            uVar12 = uVar12 + 1;
          }
          puVar11 = (uint *)puVar11[6];
          iVar3 = iVar3 - iVar10;
          iVar13 = iVar13 + iVar10;
          uVar7 = extraout_r3;
        } while (puVar11 != (uint *)0x0);
LAB_00010aa2:
        iVar10 = scnprintf(iVar13,iVar3,&_LC13,uVar7,puVar8);
        iVar14 = iVar14 + 1;
        iVar3 = iVar3 - iVar10;
        iVar13 = iVar13 + iVar10;
        local_34 = puVar1;
        if (iVar14 == 0x20) goto LAB_00010ac4;
      }
      iVar14 = iVar14 + 1;
      local_34 = puVar1;
    } while (iVar14 != 0x20);
LAB_00010ac4:
    kfree(iVar2);
    iVar3 = 0x1000 - iVar3;
  }
  return iVar3;
}



/* FUNCTION FUN_00010b9c @ 00010b9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00010b9c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_000181ac,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = param_2;
    __mutex_init(puVar1 + 2,"&buf->mutex",&_LANCHOR1);
  }
  return puVar1;
}



/* FUNCTION debug_registers_open @ 00010bdc */

undefined4 debug_registers_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00010b9c(*(undefined4 *)(param_1 + 0x120),fill_registers_buffer);
  *(int *)(param_2 + 0x78) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION debug_periodic_open @ 00010c00 */

undefined4 debug_periodic_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00010b9c(*(undefined4 *)(param_1 + 0x120),fill_periodic_buffer);
  *(int *)(param_2 + 0x78) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION debug_async_open @ 00010c24 */

undefined4 debug_async_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00010b9c(*(undefined4 *)(param_1 + 0x120),fill_async_buffer);
  *(int *)(param_2 + 0x78) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION debug_output @ 00010c48 */

int debug_output(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x78);
  puVar3 = puVar2 + 2;
  mutex_lock(puVar3);
  if (puVar2[5] == 0) {
    if (puVar2[6] == 0) {
      iVar1 = get_zeroed_page(0x24000c0);
      puVar2[6] = iVar1;
      if (iVar1 == 0) {
        iVar1 = -0xc;
        goto LAB_00010c76;
      }
    }
    iVar1 = (*(code *)*puVar2)(puVar2);
    if (iVar1 < 0) {
LAB_00010c76:
      mutex_unlock(puVar3);
      return iVar1;
    }
    puVar2[5] = iVar1;
  }
  mutex_unlock(puVar3);
  iVar1 = simple_read_from_buffer(param_2,param_3,param_4,puVar2[6],puVar2[5]);
  return iVar1;
}



/* FUNCTION ohci_get_port_status_from_register @ 00010cbc */

undefined4 ohci_get_port_status_from_register(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x54);
  DataSynchronizationBarrier(0xf);
  printk(&_LC15,uVar1);
  return uVar1;
}



/* FUNCTION FUN_00010cdc @ 00010cdc */

int FUN_00010cdc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = dma_pool_alloc(*(undefined4 *)(param_1 + 0x9c),param_2,&local_c);
  if (iVar1 != 0) {
    __memzero(iVar1,0x40);
    *(undefined4 *)(iVar1 + 8) = local_c;
    *(undefined4 *)(iVar1 + 0x28) = local_c;
  }
  return iVar1;
}



/* FUNCTION ohci_notifier_call @ 00010d00 */

undefined4 ohci_notifier_call(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != 1) {
    return 0;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    piVar1 = *(int **)(param_3 + 0x34);
    if (*(int *)(param_1 + -0x42c) != *piVar1) {
      piVar2 = piVar1 + 0x62;
      iVar3 = *(int *)(piVar1[0x27] + 8) + -4;
      if ((piVar2 != (int *)(4 - *(int *)(piVar1[0x27] + 8)) &&
           *(int *)(*piVar1 + -0xc) == *(int *)(*(int *)(param_1 + -0x42c) + -0xc)) &&
         (*(int *)((int)piVar2 + iVar3) < 0)) {
        *(undefined4 *)(param_1 + 0xc) = 2;
        *(uint *)((int)piVar2 + iVar3) = *(uint *)((int)piVar2 + iVar3) & 0x7fffffff;
        __wake_up(param_1 + -0x2fc,1,1,0,param_4);
      }
    }
  }
  return 0;
}



/* FUNCTION store_eanble_psu @ 00010d70 */

undefined4 store_eanble_psu(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int local_1c [2];
  
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = kstrtouint(param_3,0,local_1c);
  if (iVar1 != 0) {
    return 1;
  }
  if (local_1c[0] == 1) {
    printk(&_LC16,"store_eanble_psu");
    puVar3 = *(uint **)(iVar2 + 0x138);
    *puVar3 = *puVar3 | 0x10;
    __wake_up(iVar2 + 0x130,1,1,0);
  }
  return param_4;
}



/* FUNCTION ohci_irq_tasklet @ 00010dcc */

void ohci_irq_tasklet(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1[0x62] + 0x54);
  DataSynchronizationBarrier(0xf);
  printk(&_LC29,*(int *)(*param_1 + -0xc) + -1,uVar2,*param_1,param_4);
  if ((param_1[0x5a] == 0) || ((char)param_1[0x50] == '\0')) {
    return;
  }
  printk(&_LC30,uVar2);
  iVar1 = *(int *)(param_1[0x5a] + 0x74);
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0xffffff7a;
  complete();
  return;
}



/* FUNCTION FUN_00010e28 @ 00010e28 */

void FUN_00010e28(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x18);
  iVar3 = param_2;
  if (iVar4 + 0x20 != *(int *)(param_2 + 0x34)) {
    iVar2 = *(int *)(param_2 + 0x34);
    do {
      if (*(int *)(iVar2 + -0x10) != 0) break;
      piVar1 = (int *)(iVar2 + 4);
      *(int *)(iVar2 + -0x10) = iVar3;
      iVar3 = iVar2 + -0x30;
      iVar2 = *piVar1;
    } while (iVar4 + 0x20 != *piVar1);
  }
  if (*(int *)(param_1 + 0x1a8) == 0) {
    *(int *)(param_1 + 0x1a4) = iVar3;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x1a8) + 0x20) = iVar3;
  }
  *(int *)(param_2 + 0x20) = param_2;
  *(int *)(param_1 + 0x1a8) = param_2;
  if ((*(int *)(iVar4 + 0x40) != 0) && (*(int *)(*(int *)(iVar4 + 0x40) + 0x20) != 0)) {
    *(undefined4 *)(iVar4 + 0x40) = 0;
  }
  return;
}



/* FUNCTION FUN_00010e7c @ 00010e7c */

void FUN_00010e7c(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = scnprintf(*param_3,*param_4,"%s %08x\n",param_1,param_2);
  *param_4 = *param_4 - iVar1;
  *param_3 = iVar1 + *param_3;
  return;
}



/* FUNCTION FUN_00010ea8 @ 00010ea8 */

int FUN_00010ea8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  uint *puVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *local_40;
  char *local_3c;
  uint *local_38;
  undefined *local_34;
  undefined *local_30;
  
  do {
    local_38 = param_3;
    param_3 = (uint *)local_38[7];
  } while ((uint *)local_38[7] != (uint *)0x0);
  if (local_38 == (uint *)0x0) {
    return 0;
  }
  local_40 = "in";
  local_3c = "out";
  local_34 = &_LC32;
  local_30 = &_LC7;
  iVar10 = param_2;
  do {
    pcVar3 = "DATA1";
    uVar5 = *local_38;
    if ((uVar5 & 0x2000) == 0) {
      uVar6 = 0x66;
    }
    else {
      uVar6 = 0x6c;
    }
    if ((uVar5 & 0x1000) == 0) {
      pcVar9 = local_3c;
    }
    else {
      pcVar9 = local_40;
    }
    puVar7 = local_30;
    if ((uVar5 & 0x4000) != 0) {
      puVar7 = local_34;
    }
    puVar2 = &_LC8;
    if ((local_38[2] & 1) == 0) {
      puVar2 = local_30;
    }
    if ((local_38[2] & 2) == 0) {
      pcVar3 = "DATA0";
    }
    iVar1 = scnprintf(param_1,iVar10,"ed/%p %cs dev%d ep%d%s max %d %08x%s%s %s",local_38,uVar6,
                      uVar5 & 0x7f,(uVar5 & 0x7ff) >> 7,pcVar9,(uVar5 & 0x3ffffff) >> 0x10,uVar5,
                      puVar7,puVar2,pcVar3);
    iVar12 = iVar10 - iVar1;
    param_1 = param_1 + iVar1;
    for (puVar8 = (uint *)local_38[8]; puVar8 != local_38 + 8; puVar8 = (uint *)*puVar8) {
      uVar11 = puVar8[-0xc];
      uVar4 = uVar11 & 0x180000;
      pcVar9 = "(?)";
      if (uVar4 == 0x80000) {
        pcVar9 = local_3c;
      }
      else if (uVar4 == 0x100000) {
        pcVar9 = local_40;
      }
      else if (uVar4 == 0) {
        pcVar9 = "setup";
      }
      iVar10 = 0;
      if (puVar8[-0xb] != 0) {
        iVar10 = (puVar8[-9] + 1) - puVar8[-0xb];
      }
      iVar10 = scnprintf(param_1,iVar12,"\n\ttd %p %s %d cc=%x urb %p (%08x)",puVar8 + -0xc,pcVar9,
                         iVar10,uVar11 >> 0x1c,puVar8[-3],uVar11,uVar5,puVar7,puVar2,pcVar3);
      iVar12 = iVar12 - iVar10;
      param_1 = param_1 + iVar10;
    }
    iVar1 = scnprintf(param_1,iVar12,&_LC13);
    param_1 = param_1 + iVar1;
    iVar10 = iVar12 - iVar1;
    local_38 = (uint *)local_38[6];
  } while (local_38 != (uint *)0x0);
  return (iVar1 - iVar12) + param_2;
}



/* FUNCTION fill_async_buffer @ 00011034 */

int fill_async_buffer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  disableIRQinterrupts();
  iVar3 = *(int *)(iVar4 + 0x14);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    iVar2 = 0x1000;
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00010ea8(iVar1,0x1000,iVar3,param_4,param_4);
    iVar2 = 0x1000 - iVar3;
    iVar1 = *(int *)(param_1 + 0x18) + iVar3;
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 != 0) {
    iVar1 = FUN_00010ea8(iVar1,iVar2,iVar4,iVar3,param_4);
    iVar3 = iVar1 + iVar3;
  }
  return iVar3;
}



/* FUNCTION ohci_urb_enqueue @ 00011078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ohci_urb_enqueue(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  ushort uVar4;
  bool bVar5;
  ushort uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int extraout_r1;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int *local_48;
  uint local_2c [2];
  
  iVar19 = *(int *)(param_2 + 0x2c);
  uVar22 = *(uint *)(param_2 + 0x30);
  iVar16 = param_1 + 0x188;
  iVar12 = *(int *)(param_2 + 0x28);
  iVar24 = *(int *)(param_2 + 0x6c);
  disableIRQinterrupts();
  puVar17 = *(uint **)(iVar19 + 0x20);
  if (puVar17 == (uint *)0x0) {
    puVar17 = (uint *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x228),0x2080020,local_2c);
    if (puVar17 == (uint *)0x0) {
      return -0xc;
    }
    __memzero(puVar17,0x50);
    puVar17[8] = (uint)(puVar17 + 8);
    puVar17[9] = (uint)(puVar17 + 8);
    puVar17[4] = local_2c[0];
    uVar13 = FUN_00010cdc(iVar16,0x2080020);
    if (uVar13 == 0) {
      dma_pool_free(*(undefined4 *)(param_1 + 0x228),puVar17,puVar17[4]);
      return -0xc;
    }
    puVar17[5] = uVar13;
    uVar15 = uVar22 >> 0x1e;
    uVar13 = *(uint *)(uVar13 + 0x28);
    *(undefined1 *)(puVar17 + 0xc) = 0;
    puVar17[1] = uVar13;
    puVar17[2] = uVar13;
    cVar2 = *(char *)(iVar19 + 2);
    *(byte *)((int)puVar17 + 0x31) = (byte)(uVar22 >> 0x1e);
    local_48 = (int *)((*(byte *)(iVar19 + 2) & 0x1ffff7f) << 7 |
                      (uVar22 & 0x7fff) >> 8 | (uint)*(ushort *)(iVar19 + 4) << 0x10);
    if (*(int *)(iVar12 + 0x1c) == 1) {
      local_48 = (int *)((uint)local_48 | 0x2000);
    }
    if (uVar15 != 2) {
      if (cVar2 < 0) {
        uVar13 = 0x1000;
      }
      else {
        uVar13 = 0x800;
      }
      local_48 = (int *)((uint)local_48 | uVar13);
      if (uVar15 != 3) {
        if (uVar15 == 0) {
          local_48 = (int *)((uint)local_48 | 0x8000);
        }
        else if (0x1f < iVar24) {
          iVar24 = 0x20;
        }
        *(short *)(puVar17 + 0xd) = (short)iVar24;
        iVar12 = usb_calc_bus_time(*(undefined4 *)(iVar12 + 0x1c),(uint)(int)cVar2 >> 0x1f,
                                   uVar15 == 0,*(undefined2 *)(iVar19 + 4));
        *(short *)((int)puVar17 + 0x36) = (short)(iVar12 / 1000);
      }
    }
    *puVar17 = (uint)local_48;
    *(uint **)(iVar19 + 0x20) = puVar17;
  }
  if (*(char *)((int)puVar17 + 0x31) == '\0') {
    iVar19 = *(int *)(param_2 + 0x68);
LAB_000110f4:
    piVar7 = (int *)__kmalloc((iVar19 + 4) * 4,param_3 | 0x8000);
    if (piVar7 == (int *)0x0) {
      return -0xc;
    }
    local_48 = piVar7 + 2;
    *(short *)(piVar7 + 1) = (short)iVar19;
    *piVar7 = (int)puVar17;
    piVar7[2] = (int)local_48;
    piVar7[3] = (int)local_48;
    if (0 < iVar19) goto LAB_00011120;
  }
  else {
    uVar13 = *(uint *)(param_2 + 0x54);
    if (*(char *)((int)puVar17 + 0x31) == '\x02') {
      if (0x1000 < uVar13) {
        return -0x5a;
      }
      local_48 = (int *)0x2;
    }
    else {
      local_48 = (int *)0x0;
    }
    uVar15 = uVar13;
    if (0 < (int)uVar13) {
      uVar15 = *(uint *)(param_2 + 0x4c);
    }
    if ((int)uVar15 < 1) {
      uVar21 = uVar13 + 0xfff;
      uVar15 = uVar21 & ~((int)uVar21 >> 0x20);
      if ((int)uVar21 < 0) {
        uVar15 = uVar13 + 0x1ffe;
      }
      iVar19 = (int)uVar15 >> 0xc;
    }
    else {
      uVar15 = *(uint *)(*(int *)(param_2 + 0x48) + 8);
      if ((int)uVar13 <= (int)uVar15) {
        uVar15 = uVar13;
      }
      uVar21 = uVar15 + 0xfff;
      iVar12 = uVar13 - uVar15;
      uVar13 = uVar21 & ~((int)uVar21 >> 0x20);
      if ((int)uVar21 < 0) {
        uVar13 = uVar15 + 0x1ffe;
      }
      iVar24 = *(uint *)(param_2 + 0x4c) - 1;
      iVar19 = (int)uVar13 >> 0xc;
      if (0 < iVar12 && iVar24 != 0) {
        do {
          iVar14 = sg_next();
          iVar18 = *(int *)(iVar14 + 8);
          if (iVar12 <= *(int *)(iVar14 + 8)) {
            iVar18 = iVar12;
          }
          uVar15 = iVar18 + 0xfff;
          iVar12 = iVar12 - iVar18;
          uVar13 = uVar15 & ~((int)uVar15 >> 0x20);
          if ((int)uVar15 < 0) {
            uVar13 = iVar18 + 0x1ffe;
          }
          iVar24 = iVar24 + -1;
          iVar19 = iVar19 + ((int)uVar13 >> 0xc);
        } while (0 < iVar12 && iVar24 != 0);
      }
    }
    iVar19 = (int)local_48 + iVar19;
    if (iVar19 != 0) {
      if (*(int *)(param_2 + 0x3c) << 0x19 < 0) {
        uVar13 = (uVar22 & 0x7ffff) >> 0xf;
        if ((uVar22 & 0x80) == 0) {
          iVar12 = uVar13 + 0x82;
        }
        else {
          iVar12 = uVar13 + 0x72;
        }
        iVar12 = *(int *)(*(int *)(param_2 + 0x28) + iVar12 * 4);
        uVar9 = 0;
        if (iVar12 != 0) {
          uVar9 = *(undefined2 *)(iVar12 + 4);
        }
        __aeabi_uidivmod(*(undefined4 *)(param_2 + 0x54),uVar9);
        if (extraout_r1 == 0) {
          iVar19 = iVar19 + 1;
        }
      }
      goto LAB_000110f4;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      piVar7 = (int *)__kmalloc(0x14,param_3 | 0x8000);
    }
    else {
      piVar7 = (int *)kmem_cache_alloc(_DAT_000181ac);
    }
    if (piVar7 == (int *)0x0) {
      return -0xc;
    }
    local_48 = piVar7 + 2;
    iVar19 = 1;
    *piVar7 = (int)puVar17;
    *(undefined2 *)(piVar7 + 1) = 1;
    piVar7[2] = (int)local_48;
    piVar7[3] = (int)local_48;
LAB_00011120:
    piVar23 = piVar7 + 3;
    iVar12 = 0;
    do {
      iVar24 = FUN_00010cdc(iVar16,param_3);
      piVar23 = piVar23 + 1;
      *piVar23 = iVar24;
      if (iVar24 == 0) {
        *(short *)(piVar7 + 1) = (short)iVar12;
        FUN_000103c8(iVar16,piVar7);
        return -0xc;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar19);
  }
  disableIRQinterrupts();
  if ((-1 < *(int *)(param_1 + 0xa8) << 0x1f) || (*(int *)(param_1 + 0x344) != 2)) {
    iVar12 = -0x13;
    goto LAB_00011236;
  }
  iVar12 = usb_hcd_link_urb_to_ep(param_1,param_2);
  if (iVar12 != 0) goto LAB_00011236;
  if ((char)puVar17[0xc] == '\0') {
    iVar12 = FUN_000104b0(iVar16,puVar17);
    if (iVar12 < 0) {
      usb_hcd_unlink_urb_from_ep(param_1,param_2);
      goto LAB_00011236;
    }
    if (((*(int *)(param_1 + 0x3e0) == -0x100) && (param_1 + 0x33c == *(int *)(param_1 + 0x33c))) &&
       (-1 < *(int *)(param_1 + 0x3dc) << 0x13)) {
      iVar24 = jiffies + 0x1c;
      *(uint *)(param_1 + 0x3e0) = (uint)*(ushort *)(*(int *)(param_1 + 0x18c) + 0x80);
      mod_timer(param_1 + 0x3f0,iVar24);
    }
    uVar22 = *(uint *)(param_1 + 0x33c);
    *(uint **)(uVar22 + 4) = puVar17 + 10;
    puVar17[10] = uVar22;
    puVar17[0xb] = (uint)(param_1 + 0x33c);
    *(uint **)(param_1 + 0x33c) = puVar17 + 10;
    if (*(char *)((int)puVar17 + 0x31) == '\0') {
      uVar22 = (uint)(ushort)puVar17[0xd];
      iVar24 = *(int *)(*(int *)(param_1 + 0x18c) + 0x80);
      if (uVar22 < 8) {
        uVar13 = iVar24 + 8;
      }
      else {
        uVar13 = iVar24 + uVar22;
      }
      uVar22 = uVar13 & -uVar22 & 0xffff | (uint)*(byte *)((int)puVar17 + 0x32);
      *(uint *)(param_2 + 100) = uVar22;
      *(short *)(puVar17 + 0xe) = (short)puVar17[0xd] * ((short)iVar19 + -1) + (short)uVar22;
    }
  }
  else if (*(char *)((int)puVar17 + 0x31) == '\0') {
    uVar1 = (ushort)puVar17[0xd];
    uVar22 = (uint)uVar1;
    uVar6 = (short)puVar17[0xe] + uVar1;
    uVar13 = (uint)uVar6;
    uVar4 = (short)*(undefined4 *)(*(int *)(param_1 + 0x18c) + 0x80) + 1;
    if (((int)(short)uVar6 - (int)(short)uVar4) * 0x10000 < 0) {
      uVar15 = uVar4 - uVar13;
      if (*(int *)(param_2 + 0x3c) << 0x1e < 0) {
        uVar13 = (uVar15 + (uVar22 - 1) & -uVar22) + (int)(short)uVar6 & 0xffff;
      }
      else {
        uVar6 = __aeabi_idiv((uVar22 - 1) + (uVar15 & 0xffff));
        *(ushort *)((int)piVar7 + 6) = uVar6;
        if (*(ushort *)(piVar7 + 1) <= uVar6) {
          *(ushort *)((int)piVar7 + 6) = uVar6 + 1;
        }
      }
    }
    *(uint *)(param_2 + 100) = uVar13;
    iVar12 = 0;
    *(ushort *)(puVar17 + 0xe) = ((short)iVar19 + -1) * uVar1 + (short)uVar13;
  }
  uVar13 = *(uint *)(param_2 + 0x30) & 0x80;
  *(int **)(param_2 + 4) = piVar7;
  uVar22 = (*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf;
  uVar15 = (uint)(uVar13 == 0);
  iVar24 = *(int *)(param_2 + 0x28) + uVar15 * 4;
  iVar19 = *(int *)(param_2 + 0x54);
  uVar21 = *(uint *)(iVar24 + 0x28);
  if (-1 < (int)((uVar21 >> uVar22) << 0x1f)) {
    uVar22 = 1 << uVar22;
    *(uint *)(iVar24 + 0x28) = uVar21 & ~uVar22 | uVar22;
    *(uint *)(*piVar7 + 8) = *(uint *)(*piVar7 + 8) & 0xfffffffd;
  }
  iVar24 = *(int *)(param_1 + 0x334);
  *(int **)(iVar24 + 4) = local_48;
  *(int **)(param_1 + 0x334) = local_48;
  local_48 = *(int **)(param_2 + 0x4c);
  piVar7[2] = iVar24;
  piVar7[3] = param_1 + 0x334;
  iVar24 = iVar19;
  if (0 < iVar19) {
    iVar24 = (int)local_48;
  }
  iVar18 = iVar19;
  if (iVar24 < 1) {
    iVar14 = 0;
    if (iVar19 == 0) {
      iVar24 = 0;
      iVar14 = 0;
    }
    else {
      iVar24 = *(int *)(param_2 + 0x44);
    }
  }
  else {
    iVar14 = *(int *)(param_2 + 0x48);
    iVar24 = *(int *)(iVar14 + 0xc);
    iVar18 = *(int *)(iVar14 + 8);
    if (iVar19 <= *(int *)(iVar14 + 8)) {
      iVar18 = iVar19;
    }
  }
  switch(*(undefined1 *)(*piVar7 + 0x31)) {
  case 0:
    uVar22 = (uint)*(ushort *)((int)piVar7 + 6);
    if ((int)uVar22 < *(int *)(param_2 + 0x68)) {
      iVar19 = param_2 + uVar22 * 0x10;
      do {
        piVar23 = (int *)(iVar19 + 0x7c);
        puVar3 = (undefined4 *)(iVar19 + 0x80);
        iVar19 = iVar19 + 0x10;
        uVar13 = uVar22 + 1;
        iVar16 = FUN_0001018c(iVar16,*(int *)(param_2 + 0x6c) * uVar22 + *(int *)(param_2 + 100) &
                                     0xffff | 0xf0010000,*piVar23 + iVar24,*puVar3,param_2,uVar22);
        uVar22 = uVar13;
      } while ((int)uVar13 < *(int *)(param_2 + 0x68));
    }
    iVar19 = *(int *)(param_1 + 0x44);
    *(int *)(param_1 + 0x44) = iVar19 + 1;
    if ((iVar19 != 0) || (*(int *)(param_1 + 0x40) != 0)) break;
    goto LAB_00011680;
  case 1:
    iVar25 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar25 + 1;
    if (iVar25 != 0) goto switchD_00011474_caseD_3;
    bVar5 = *(int *)(param_1 + 0x44) == 0;
    goto LAB_000114f8;
  case 2:
    uVar8 = FUN_0001018c(iVar16,0xf2000000,*(undefined4 *)(param_2 + 0x60),8,param_2,0);
    if (iVar19 < 1) {
      uVar8 = 1;
    }
    else {
      uVar11 = 0xf3140000;
      if (uVar13 == 0) {
        uVar11 = 0xf30c0000;
      }
      FUN_0001018c(uVar8,uVar11,iVar24,iVar19,param_2,1);
      uVar8 = 2;
    }
    uVar11 = 0xf3100000;
    if (iVar19 == 0) {
      uVar15 = 1;
    }
    if (uVar15 == 0) {
      uVar11 = 0xf3080000;
    }
    FUN_0001018c(iVar16,uVar11,iVar24,0,param_2,uVar8);
    DataSynchronizationBarrier(0xe);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + 8) = 2;
    break;
  case 3:
switchD_00011474_caseD_3:
    bVar5 = false;
LAB_000114f8:
    if (uVar13 == 0) {
      uVar22 = 0xf0080000;
    }
    else {
      uVar22 = 0xf0100000;
    }
    iVar25 = 0;
LAB_0001151a:
    do {
      iVar10 = iVar18;
      if (0xfff < iVar18) {
        iVar10 = 0x1000;
      }
      iVar20 = iVar19 - iVar10;
      if (iVar10 < iVar19) {
        bVar26 = iVar18 == iVar10;
        if (iVar18 <= iVar10) {
          bVar26 = local_48 == (int *)0x1;
        }
        if (bVar26) goto LAB_00011540;
      }
      else {
LAB_00011540:
        if (-1 < *(int *)(param_2 + 0x3c) << 0x1f) {
          uVar22 = uVar22 | 0x40000;
        }
      }
      iVar18 = iVar18 - iVar10;
      FUN_0001018c(iVar16,uVar22,iVar24,iVar10,param_2,iVar25);
      iVar25 = iVar25 + 1;
      iVar19 = iVar20;
      iVar24 = iVar24 + iVar10;
    } while (0 < iVar18);
    local_48 = (int *)((int)local_48 + -1);
    iVar24 = (int)local_48;
    if (0 < (int)local_48) {
      iVar24 = iVar20;
    }
    if (0 < iVar24) {
      iVar14 = sg_next(iVar14);
      iVar24 = *(int *)(iVar14 + 0xc);
      iVar18 = *(int *)(iVar14 + 8);
      if (iVar20 <= *(int *)(iVar14 + 8)) {
        iVar18 = iVar20;
      }
      goto LAB_0001151a;
    }
    if ((*(int *)(param_2 + 0x3c) << 0x19 < 0) && (iVar25 < (int)(uint)*(ushort *)(piVar7 + 1))) {
      FUN_0001018c(iVar16,uVar22,0,0,param_2,iVar25);
    }
    if (*(char *)(*piVar7 + 0x31) == '\x03') {
      DataSynchronizationBarrier(0xe);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x188) + 8) = 4;
    }
    if (bVar5) {
LAB_00011680:
      DataSynchronizationBarrier(0xe);
      uVar22 = *(uint *)(param_1 + 0x3cc) | 0xc;
      *(uint *)(param_1 + 0x3cc) = uVar22;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0x188) + 4) = uVar22;
    }
    if (iVar12 == 0) {
      return 0;
    }
    goto LAB_00011236;
  }
  if (iVar12 != 0) {
LAB_00011236:
    FUN_000103c8(iVar16,piVar7);
  }
  return iVar12;
}



/* FUNCTION FUN_000117c0 @ 000117c0 */

/* WARNING: Removing unreachable block (ram,0x000117e0) */

void FUN_000117c0(undefined4 param_1,uint param_2,int *param_3,int *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  
  if (param_3 == (int *)0x0) {
    return;
  }
  puVar5 = &_LC7;
  puVar1 = &_LC39;
  if ((param_2 & 0x40000000) == 0) {
    puVar1 = &_LC7;
  }
  puVar9 = &_LC40;
  if ((param_2 & 0x40) == 0) {
    puVar9 = &_LC7;
  }
  puVar6 = &_LC41;
  if ((param_2 & 0x20) == 0) {
    puVar6 = &_LC7;
  }
  puVar8 = &_LC42;
  if ((param_2 & 0x10) == 0) {
    puVar8 = &_LC7;
  }
  if ((param_2 & 8) == 0) {
    puVar2 = &_LC7;
  }
  else {
    puVar2 = &_LC43;
  }
  if ((param_2 & 4) == 0) {
    puVar7 = &_LC7;
  }
  else {
    puVar7 = &_LC44;
  }
  if ((param_2 & 2) == 0) {
    puVar3 = &_LC7;
  }
  else {
    puVar3 = &_LC45;
  }
  if ((param_2 & 1) != 0) {
    puVar5 = &_LC46;
  }
  iVar4 = scnprintf(*param_3,*param_4,"%s 0x%08x%s%s%s%s%s%s%s%s%s\n",param_1,param_2,
                    (int)param_2 >> 0x20 & 0x14c10,puVar1,puVar9,puVar6,puVar8,puVar2,puVar7,puVar3,
                    puVar5);
  *param_4 = *param_4 - iVar4;
  *param_3 = iVar4 + *param_3;
  return;
}



/* FUNCTION FUN_000118b0 @ 000118b0 */

void FUN_000118b0(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;
  
  puVar5 = (uint *)*param_1;
  DataSynchronizationBarrier(0xf);
  if (param_2 != (int *)0x0) {
    if ((uint)param_1[0x6f] < 3) {
      puVar6 = (&PTR_s_halted_00015498)[param_1[0x6f]];
    }
    else {
      puVar6 = &_LC48;
    }
    iVar1 = scnprintf(*param_2,*param_3,"OHCI %d.%d, %s legacy support registers, rh state %s\n",
                      (*puVar5 & 0x3f) >> 4,*puVar5 & 0xf,&_LC65,puVar6);
    *param_3 = *param_3 - iVar1;
    *param_2 = iVar1 + *param_2;
  }
  uVar4 = puVar5[1];
  DataSynchronizationBarrier(0xf);
  if (param_2 != (int *)0x0) {
    puVar6 = &_LC49;
    if ((uVar4 & 0x400) == 0) {
      puVar6 = &_LC7;
    }
    puVar9 = &_LC50;
    uVar2 = uVar4 & 0xc0;
    if ((uVar4 & 0x200) == 0) {
      puVar9 = &_LC7;
    }
    puVar10 = &_LC51;
    if ((uVar4 & 0x100) == 0) {
      puVar10 = &_LC7;
    }
    if (uVar2 == 0x80) {
      pcVar3 = "operational";
    }
    else if (uVar2 < 0x81) {
      if (uVar2 == 0) {
        pcVar3 = "reset";
      }
      else if (uVar2 == 0x40) {
        pcVar3 = "resume";
      }
      else {
        pcVar3 = "?";
      }
    }
    else if (uVar2 == 0xc0) {
      pcVar3 = "suspend";
    }
    else {
      pcVar3 = "?";
    }
    puVar7 = &_LC7;
    puVar8 = &_LC56;
    if ((uVar4 & 0x20) == 0) {
      puVar8 = &_LC7;
    }
    puVar12 = &_LC57;
    if ((uVar4 & 0x10) == 0) {
      puVar12 = &_LC7;
    }
    puVar11 = &_LC58;
    if ((uVar4 & 8) == 0) {
      puVar11 = &_LC7;
    }
    if ((uVar4 & 4) != 0) {
      puVar7 = &_LC59;
    }
    iVar1 = scnprintf(*param_2,*param_3,"control 0x%03x%s%s%s HCFS=%s%s%s%s%s CBSR=%d\n",uVar4,
                      puVar6,puVar9,puVar10,pcVar3,puVar8,puVar12,puVar11,puVar7,uVar4 & 3);
    *param_3 = *param_3 - iVar1;
    *param_2 = iVar1 + *param_2;
  }
  uVar4 = puVar5[2];
  DataSynchronizationBarrier(0xf);
  if (param_2 != (int *)0x0) {
    puVar6 = &_LC7;
    if ((uVar4 & 8) == 0) {
      puVar9 = &_LC7;
    }
    else {
      puVar9 = &_LC60;
    }
    if ((uVar4 & 4) == 0) {
      puVar10 = &_LC7;
    }
    else {
      puVar10 = &_LC61;
    }
    if ((uVar4 & 2) == 0) {
      puVar7 = &_LC7;
    }
    else {
      puVar7 = &_LC62;
    }
    if ((uVar4 & 1) != 0) {
      puVar6 = &_LC63;
    }
    iVar1 = scnprintf(*param_2,*param_3,"cmdstatus 0x%05x SOC=%d%s%s%s%s\n",uVar4,
                      (uVar4 & 0x3ffff) >> 0x10,puVar9,puVar10,puVar7,puVar6);
    *param_3 = *param_3 - iVar1;
    *param_2 = iVar1 + *param_2;
  }
  DataSynchronizationBarrier(0xf);
  FUN_000117c0("intrstatus",puVar5[3],param_2,param_3);
  DataSynchronizationBarrier(0xf);
  FUN_000117c0("intrenable",puVar5[4],param_2,param_3);
  DataSynchronizationBarrier(0xf);
  bVar13 = param_2 != (int *)0x0;
  if (puVar5[7] != 0 && param_2 != (int *)0x0) {
    FUN_00010e7c("ed_periodcurrent",puVar5[7],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[8] != 0 && bVar13) {
    FUN_00010e7c("ed_controlhead",puVar5[8],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[9] != 0 && bVar13) {
    FUN_00010e7c("ed_controlcurrent",puVar5[9],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[10] != 0 && bVar13) {
    FUN_00010e7c("ed_bulkhead",puVar5[10],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[0xb] != 0 && bVar13) {
    FUN_00010e7c("ed_bulkcurrent",puVar5[0xb],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[0xc] != 0 && bVar13) {
    FUN_00010e7c("donehead",puVar5[0xc],param_2,param_3);
    return;
  }
  return;
}



/* FUNCTION fill_registers_buffer @ 00011bc8 */

int fill_registers_buffer(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  int iVar14;
  char *pcVar15;
  undefined *puVar16;
  int iVar17;
  undefined *puVar18;
  int iVar19;
  int *piVar20;
  char cVar21;
  bool bVar22;
  char *pcVar23;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  char *local_44;
  char *local_40;
  undefined *local_34;
  uint local_30;
  int local_2c [2];
  
  piVar20 = *(int **)(param_1 + 4);
  local_2c[0] = *(int *)(param_1 + 0x18);
  iVar17 = *piVar20;
  local_30 = 0x1000;
  disableIRQinterrupts();
  iVar7 = piVar20[-0x62];
  iVar19 = *(int *)(iVar7 + 0x2c);
  if (iVar19 == 0) {
    iVar19 = *(int *)(iVar7 + 8);
  }
  pcVar23 = "ohci_hcd";
  iVar14 = piVar20[-0x4e];
  uVar1 = scnprintf(local_2c[0],0x1000,"bus %s, device %s\n%s\n%s\n",**(undefined4 **)(iVar7 + 0x40)
                    ,iVar19,iVar14,"ohci_hcd");
  cVar21 = uVar1 <= local_30;
  local_30 = local_30 - uVar1;
  local_2c[0] = uVar1 + local_2c[0];
  uVar1 = piVar20[-0x38];
  if ((uVar1 & 1) == 0) {
    iVar7 = scnprintf(local_2c[0],local_30,"SUSPENDED (no register access)\n",0,iVar19,iVar14,
                      pcVar23);
    local_30 = local_30 - iVar7;
  }
  else {
    FUN_000118b0(piVar20,local_2c,&local_30);
    if (piVar20[1] != 0) {
      uVar2 = scnprintf(local_2c[0],local_30,"hcca frame 0x%04x\n",
                        *(undefined2 *)(piVar20[1] + 0x80),iVar19,iVar14,pcVar23);
      cVar21 = uVar2 <= local_30;
      local_30 = local_30 - uVar2;
      local_2c[0] = uVar2 + local_2c[0];
    }
    uVar2 = *(uint *)(iVar17 + 0x34);
    DataSynchronizationBarrier(0xf);
    puVar8 = (undefined *)((int)uVar2 >> 0x20 & 0x14de4);
    if (cVar21 == '\0') {
      puVar8 = &_LC7;
    }
    uVar3 = uVar2 & 0xffff;
    uVar2 = scnprintf(local_2c[0],local_30,"fmintvl 0x%08x %sFSMPS=0x%04x FI=0x%04x\n",uVar2,puVar8,
                      uVar2 >> 0x10 & 0xefff,uVar3);
    bVar22 = local_30 < uVar2;
    local_30 = local_30 - uVar2;
    local_2c[0] = uVar2 + local_2c[0];
    uVar2 = *(uint *)(iVar17 + 0x38);
    DataSynchronizationBarrier(0xf);
    puVar8 = (undefined *)((int)uVar2 >> 0x20 & 0x14dec);
    if (bVar22) {
      puVar8 = &_LC7;
    }
    uVar4 = uVar2 & 0x3fff;
    iVar7 = scnprintf(local_2c[0],local_30,"fmremaining 0x%08x %sFR=0x%04x\n",uVar2,puVar8,uVar4,
                      uVar3);
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    DataSynchronizationBarrier(0xf);
    iVar7 = scnprintf(local_2c[0],local_30,"periodicstart 0x%04x\n",
                      *(uint *)(iVar17 + 0x40) & 0x3fff);
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    DataSynchronizationBarrier(0xf);
    iVar7 = scnprintf(local_2c[0],local_30,"lsthresh 0x%04x\n",*(uint *)(iVar17 + 0x44) & 0x3fff);
    puVar11 = &_LC79;
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    if ((piVar20[-0x38] & 4U) != 0) {
      puVar11 = &_LC78;
    }
    iVar7 = scnprintf(local_2c[0],local_30,"hub poll timer %s\n",puVar11,puVar8,uVar4,uVar3);
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    uVar2 = *(uint *)(*piVar20 + 0x48);
    DataSynchronizationBarrier(0xf);
    if (uVar2 == 0xffffffff) {
      piVar20[0x6f] = 0;
    }
    else {
      if (piVar20[0x95] << 0x1f < 0) {
        while ((uVar2 & 0xfc0fe000) != 0) {
          uVar2 = *(uint *)(*piVar20 + 0x48);
          DataSynchronizationBarrier(0xf);
        }
      }
      pcVar23 = " NOCP";
      if ((uVar2 & 0x1000) == 0) {
        pcVar23 = "";
      }
      iVar7 = piVar20[0x70];
      if ((uVar2 & 0x800) == 0) {
        puVar8 = &_LC7;
      }
      else {
        puVar8 = &_LC81;
      }
      if ((uVar2 & 0x400) == 0) {
        puVar11 = &_LC7;
      }
      else {
        puVar11 = &_LC82;
      }
      if ((uVar2 & 0x200) == 0) {
        puVar5 = &_LC7;
      }
      else {
        puVar5 = &_LC83;
      }
      uVar3 = uVar2 & 0xff;
      puVar9 = &_LC84;
      if ((uVar2 & 0x100) == 0) {
        puVar9 = &_LC7;
      }
      iVar17 = scnprintf(local_2c[0],local_30,"roothub.a %08x POTPGT=%d%s%s%s%s%s NDP=%d(%d)\n",
                         uVar2,uVar2 >> 0x18,pcVar23,puVar8,puVar11,puVar5,puVar9,uVar3,iVar7);
      local_30 = local_30 - iVar17;
      local_2c[0] = iVar17 + local_2c[0];
      uVar2 = *(uint *)(*piVar20 + 0x4c);
      DataSynchronizationBarrier(0xf);
      uVar2 = scnprintf(local_2c[0],local_30,"roothub.b %08x PPCM=%04x DR=%04x\n",uVar2,
                        uVar2 >> 0x10,uVar2 & 0xffff);
      bVar22 = local_30 < uVar2;
      local_30 = local_30 - uVar2;
      local_2c[0] = uVar2 + local_2c[0];
      uVar2 = *(uint *)(*piVar20 + 0x50);
      DataSynchronizationBarrier(0xf);
      puVar8 = (undefined *)((int)uVar2 >> 0x20 & 0x14e20);
      if (bVar22) {
        puVar8 = &_LC7;
      }
      if ((uVar2 & 0x20000) == 0) {
        pcVar23 = "";
      }
      else {
        pcVar23 = " OCIC";
      }
      if ((uVar2 & 0x10000) == 0) {
        pcVar15 = "";
      }
      else {
        pcVar15 = " LPSC";
      }
      if ((uVar2 & 0x8000) == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = " DRWE";
      }
      if ((uVar2 & 2) == 0) {
        puVar11 = &_LC7;
      }
      else {
        puVar11 = &_LC89;
      }
      if ((uVar2 & 1) == 0) {
        puVar5 = &_LC7;
      }
      else {
        puVar5 = &_LC90;
      }
      iVar7 = scnprintf(local_2c[0],local_30,"roothub.status %08x%s%s%s%s%s%s\n",uVar2,puVar8,
                        pcVar23,pcVar15,pcVar6,puVar11,puVar5,uVar3,iVar7);
      local_30 = local_30 - iVar7;
      local_2c[0] = iVar7 + local_2c[0];
      if (piVar20[0x70] != 0) {
        iVar7 = 0x54;
        local_34 = &_LC94;
        local_40 = " PRSC";
        uVar2 = 0;
        do {
          uVar3 = *(uint *)(*piVar20 + iVar7);
          DataSynchronizationBarrier(0xf);
          if (uVar3 == 0xffffffff) {
            pcVar15 = " PSSC";
            puVar8 = &_LC93;
            piVar20[0x6f] = 0;
            uVar4 = 2;
            pcVar23 = " OCIC";
            local_54 = 0x100;
            local_50 = 0x200;
            local_5c = 8;
            local_58 = 0x10;
            local_60 = 4;
            local_44 = " PRSC";
            local_64 = uVar1 & 1;
LAB_00011fc0:
            puVar11 = local_34;
          }
          else {
            if (piVar20[0x95] << 0x1f < 0) {
              while ((uVar3 & 0xffe0fce0) != 0) {
                uVar3 = *(uint *)(*piVar20 + iVar7);
                DataSynchronizationBarrier(0xf);
              }
            }
            local_44 = local_40;
            if ((uVar3 & 0x100000) == 0) {
              local_44 = "";
            }
            if ((int)(uVar3 << 0xc) < 0) {
              pcVar23 = " OCIC";
            }
            else {
              pcVar23 = "";
            }
            local_50 = uVar3 & 0x200;
            local_54 = uVar3 & 0x100;
            local_58 = uVar3 & 0x10;
            local_5c = uVar3 & 8;
            local_60 = uVar3 & 4;
            local_64 = uVar3 & 1;
            uVar4 = uVar3 & 2;
            pcVar15 = " PSSC";
            puVar8 = &_LC93;
            if ((uVar3 & 0x40000) == 0) {
              pcVar15 = "";
            }
            if ((uVar3 & 0x20000) == 0) {
              puVar8 = &_LC7;
            }
            if ((uVar3 & 0x10000) != 0) goto LAB_00011fc0;
            puVar11 = &_LC7;
          }
          puVar9 = &_LC95;
          puVar5 = &_LC96;
          if (local_50 == 0) {
            puVar9 = &_LC7;
          }
          puVar18 = &_LC97;
          if (local_54 == 0) {
            puVar5 = &_LC7;
          }
          puVar16 = &_LC98;
          if (local_58 == 0) {
            puVar18 = &_LC7;
          }
          puVar12 = &_LC99;
          if (local_5c == 0) {
            puVar16 = &_LC7;
          }
          if (local_60 == 0) {
            puVar12 = &_LC7;
          }
          puVar10 = &_LC100;
          puVar13 = &_LC101;
          if (uVar4 == 0) {
            puVar10 = &_LC7;
          }
          iVar7 = iVar7 + 4;
          if (local_64 == 0) {
            puVar13 = &_LC7;
          }
          uVar4 = uVar2 + 1;
          iVar17 = scnprintf(local_2c[0],local_30,
                             "roothub.portstatus [%d] 0x%08x%s%s%s%s%s%s%s%s%s%s%s%s\n",uVar2,uVar3,
                             local_44,pcVar23,pcVar15,puVar8,puVar11,puVar9,puVar5,puVar18,puVar16,
                             puVar12,puVar10,puVar13);
          local_30 = local_30 - iVar17;
          local_2c[0] = iVar17 + local_2c[0];
          uVar2 = uVar4;
        } while (uVar4 < (uint)piVar20[0x70]);
      }
    }
  }
  return 0x1000 - local_30;
}



/* FUNCTION FUN_00012158 @ 00012158 */

void FUN_00012158(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x84);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 0;
  DataSynchronizationBarrier(0xe);
  do {
    if (uVar6 == 0) {
      return;
    }
    while( true ) {
      uVar2 = param_1 + ((uVar6 & 0xffffffe0 ^ uVar6 >> 6) & 0x3f) * 4;
      puVar1 = *(uint **)(uVar2 + 0xa4);
      while( true ) {
        if (puVar1 == (uint *)0x0) {
          dev_err(*(undefined4 *)(param_1 + -0x188),"bad entry %8x\n",uVar6,uVar2,param_4);
          return;
        }
        uVar2 = puVar1[10];
        if ((uVar6 & 0xffffffe0) == uVar2) break;
        puVar1 = (uint *)puVar1[7];
      }
      uVar6 = *puVar1;
      *puVar1 = uVar6 | 0x20000;
      if (uVar6 >> 0x1c != 0) {
        puVar5 = (uint *)puVar1[6];
        uVar6 = puVar5[2];
        if ((int)(uVar6 << 0x1f) < 0) {
          uVar2 = puVar1[9];
          puVar3 = (uint *)puVar1[0xc];
          iVar8 = *(int *)(uVar2 + 4);
          *puVar5 = *puVar5 | 0x4000;
          DataSynchronizationBarrier(0xe);
          puVar5[2] = puVar5[2] & 0xfffffffe;
          while ((puVar3 != puVar5 + 8 && (puVar4 = (uint *)*puVar3, uVar2 == puVar3[-3]))) {
            puVar7 = (undefined4 *)puVar3[1];
            puVar4[1] = (uint)puVar7;
            *puVar7 = puVar4;
            *puVar3 = 0x100;
            puVar3[1] = 0x200;
            *(short *)(iVar8 + 6) = *(short *)(iVar8 + 6) + 1;
            puVar5[2] = puVar3[-10] | uVar6 & 2;
            puVar3 = puVar4;
          }
        }
      }
      uVar6 = puVar1[2];
      if (puVar1[8] == 0) break;
      if (uVar6 == 0) {
        return;
      }
    }
    param_1 = FUN_00010e28();
  } while( true );
}



/* FUNCTION FUN_0001223c @ 0001223c */

undefined4 FUN_0001223c(int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = param_2[0xc];
  puVar1 = (uint *)param_2[0xd];
  uVar3 = *param_2;
  *(uint **)(uVar5 + 4) = puVar1;
  *puVar1 = uVar5;
  param_2[0xc] = 0x100;
  param_2[0xd] = 0x200;
  if ((int)(uVar3 << 0xf) < 0) {
    if ((uVar3 & 0xf0000000) == 0) {
      uVar3 = (uint)(ushort)((ushort)param_2[4] >> 0xc);
      if (*(int *)(param_1 + 0x30) << 0x18 < 0) {
        uVar5 = (ushort)param_2[4] & 0x3ff;
        uVar4 = 0;
        if (uVar3 != 9) {
          uVar4 = (&DAT_000154a4)[uVar3];
        }
      }
      else {
        uVar4 = (&DAT_000154a4)[uVar3];
        uVar5 = *(uint *)(param_1 + (uint)(byte)param_2[5] * 0x10 + 0x80);
      }
      uVar2 = 0xffffff8d;
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar5;
      *(uint *)(param_1 + (uint)(byte)param_2[5] * 0x10 + 0x84) = uVar5;
      *(undefined4 *)(param_1 + (uint)(byte)param_2[5] * 0x10 + 0x88) = uVar4;
    }
    else {
      uVar2 = 0xffffff8d;
    }
  }
  else {
    uVar3 = uVar3 >> 0x1c;
    if (uVar3 == 9) {
      if ((*(uint *)(param_1 + 0x3c) & 1) == 0) {
        uVar2 = 0xffffff8d;
      }
      else {
        uVar2 = 0xffffff87;
      }
    }
    else if (uVar3 == 0 || 0xd < uVar3) {
      uVar2 = 0xffffff8d;
    }
    else {
      uVar2 = (&DAT_000154a4)[uVar3];
    }
    if (((*(uint *)(param_1 + 0x30) >> 0x1e != 2) || ((char)param_2[5] != '\0')) &&
       (param_2[3] != 0)) {
      if (param_2[1] == 0) {
        *(uint *)(param_1 + 0x58) = (param_2[3] + *(int *)(param_1 + 0x58) + 1) - param_2[0xb];
        return uVar2;
      }
      *(uint *)(param_1 + 0x58) = (param_2[1] + *(int *)(param_1 + 0x58)) - param_2[0xb];
      return uVar2;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00012344 @ 00012344 */

void FUN_00012344(int *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  ushort uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  bool bVar16;
  
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 2;
LAB_0001236c:
  iVar6 = param_1[0x69];
joined_r0x00012372:
  if (iVar6 != 0) {
    do {
      if (param_1[0x6a] == iVar6) {
        param_1[0x69] = 0;
        param_1[0x6a] = 0;
      }
      else {
        param_1[0x69] = *(int *)(iVar6 + 0x20);
      }
      iVar12 = *(int *)(iVar6 + 0x24);
      puVar11 = *(uint **)(iVar6 + 0x18);
      iVar6 = *(int *)(iVar12 + 4);
      uVar4 = FUN_0001223c(iVar12);
      uVar8 = *(short *)(iVar6 + 6) + 1;
      *(ushort *)(iVar6 + 6) = uVar8;
      if (uVar8 < *(ushort *)(iVar6 + 4)) {
        if (puVar11 + 8 != (uint *)puVar11[8]) goto LAB_00012384;
LAB_000123e0:
        if ((char)puVar11[0xc] == '\x02') goto code_r0x000123e8;
      }
      else {
        FUN_00010410(param_1,iVar12,uVar4);
        if (puVar11 + 8 == (uint *)puVar11[8]) goto LAB_000123e0;
LAB_00012384:
        if (((*puVar11 & 0x8004000) == 0x4000) && (-1 < *(int *)(puVar11[8] - 0x30) << 0xe)) {
          *puVar11 = *puVar11 & 0xffffbfff;
          if (*(char *)((int)puVar11 + 0x31) == '\x02') {
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(*param_1 + 8) = 2;
          }
          else if (*(char *)((int)puVar11 + 0x31) == '\x03') {
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(*param_1 + 8) = 4;
          }
        }
      }
      iVar6 = param_1[0x69];
      if (iVar6 == 0) break;
    } while( true );
  }
  puVar11 = (uint *)param_1[3];
  if (puVar11 == (uint *)0x0) goto LAB_0001254e;
  iVar6 = *(int *)(param_1[1] + 0x80);
LAB_00012412:
  iVar12 = param_1[0x6f];
  puVar15 = (uint *)(param_1 + 3);
  do {
    if (iVar12 == 2) {
      if (-1 < (int)((iVar6 - (uint)*(ushort *)((int)puVar11 + 0x3a)) * 0x10000)) {
        if (puVar11 + 8 == (uint *)puVar11[8]) goto LAB_0001245c;
        uVar5 = puVar11[8];
        if ((puVar11[2] & 0xffffffe0) == *(uint *)(uVar5 - 8)) goto LAB_00012454;
      }
LAB_0001241c:
      puVar15 = puVar11 + 6;
      puVar11 = (uint *)*puVar15;
    }
    else {
      if (puVar11 + 8 != (uint *)puVar11[8]) {
        uVar5 = puVar11[8];
LAB_00012454:
        if (*(int *)(uVar5 - 0x10) != 0) goto LAB_0001241c;
      }
LAB_0001245c:
      puVar9 = puVar11 + 8;
      puVar11[3] = 0;
      puVar11[2] = puVar11[2] & 0xfffffffe;
      DataSynchronizationBarrier(0xe);
      bVar2 = false;
      *puVar11 = *puVar11 & 0xf7ffbfff;
      *puVar15 = puVar11[6];
      puVar11[6] = 0;
      while( true ) {
        puVar7 = (uint *)puVar11[8];
        if (puVar7 == puVar9) break;
        bVar3 = false;
        puVar13 = puVar11 + 2;
        puVar14 = (uint *)*puVar7;
        do {
          while (uVar5 = puVar7[-3], *(int *)(uVar5 + 0x10) == 0) {
            bVar16 = puVar14 == puVar9;
            puVar13 = puVar7 + -10;
            puVar7 = puVar14;
            puVar14 = (uint *)*puVar14;
            if (bVar16) goto LAB_0001250c;
          }
          iVar12 = *(int *)(uVar5 + 4);
          *puVar13 = *puVar13 & 0x1f | puVar7[-10];
          if ((puVar7[-0xc] & 0x3000000) == 0x2000000) {
            puVar11[2] = puVar11[2] & 0xfffffffd;
          }
          else if ((puVar7[-0xc] & 0x3000000) == 0x3000000) {
            puVar11[2] = puVar11[2] | 2;
          }
          FUN_0001223c(uVar5,puVar7 + -0xc);
          uVar8 = *(short *)(iVar12 + 6) + 1;
          *(ushort *)(iVar12 + 6) = uVar8;
          if (*(ushort *)(iVar12 + 4) <= uVar8) {
            bVar2 = true;
            FUN_00010410(param_1,uVar5,0);
            bVar3 = true;
          }
          bVar16 = puVar14 != puVar9;
          puVar7 = puVar14;
          puVar14 = (uint *)*puVar14;
        } while (bVar16);
LAB_0001250c:
        if ((!bVar3) || (puVar9 == (uint *)puVar11[8])) break;
      }
      if (puVar9 == (uint *)puVar11[8]) {
        puVar9 = (uint *)puVar11[0xb];
        uVar5 = puVar11[10];
        *(undefined1 *)(puVar11 + 0xc) = 0;
        *(uint **)(uVar5 + 4) = puVar9;
        *puVar9 = uVar5;
        puVar11[10] = 0x100;
        puVar11[0xb] = 0x200;
      }
      else if (param_1[0x6f] == 2) {
        FUN_000104b0(param_1,puVar11);
      }
      else {
        puVar11[6] = param_1[3];
        param_1[3] = (int)puVar11;
        if (puVar15 == (uint *)(param_1 + 3)) {
          puVar15 = puVar11 + 6;
        }
      }
      if (bVar2) goto LAB_000125c8;
      puVar11 = (uint *)*puVar15;
      iVar12 = param_1[0x6f];
    }
    if (puVar11 == (uint *)0x0) {
      if (iVar12 != 2) goto LAB_0001254e;
      goto LAB_000125ee;
    }
  } while( true );
code_r0x000123e8:
  FUN_00010148(param_1,puVar11);
  iVar6 = param_1[0x69];
  goto joined_r0x00012372;
LAB_000125c8:
  puVar11 = (uint *)param_1[3];
  if (puVar11 == (uint *)0x0) goto code_r0x000125d2;
  goto LAB_00012412;
code_r0x000125d2:
  if (param_1[0x6f] != 2) goto LAB_0001254e;
  iVar12 = 2;
LAB_000125ee:
  if (param_1[3] != 0) goto LAB_0001254e;
  if (param_1[5] == 0) {
    if (param_1[4] == 0) goto LAB_0001254e;
    uVar5 = param_1[0x91];
    iVar12 = 4;
LAB_0001267a:
    if (-1 < (int)(uVar5 << 0x1a)) {
      uVar5 = 0x20;
LAB_0001262c:
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x2c) = 0;
      uVar10 = param_1[0x91];
LAB_0001263c:
      param_1[0x91] = uVar10 | uVar5;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 4) = uVar10 | uVar5;
    }
  }
  else {
    uVar5 = param_1[0x91];
    if ((uVar5 & 0x10) == 0) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x24) = 0;
      if (param_1[4] == 0) {
        uVar10 = param_1[0x91];
        uVar5 = 0x10;
      }
      else {
        uVar10 = param_1[0x91];
        if (-1 < (int)(uVar10 << 0x1a)) {
          uVar5 = 0x30;
          iVar12 = 6;
          goto LAB_0001262c;
        }
        iVar12 = 6;
        uVar5 = 0x10;
      }
      goto LAB_0001263c;
    }
    if (param_1[4] != 0) {
      iVar12 = 6;
      goto LAB_0001267a;
    }
  }
  DataSynchronizationBarrier(0xe);
  *(int *)(*param_1 + 8) = iVar12;
LAB_0001254e:
  bVar1 = *(byte *)(param_1 + 0x94);
  if ((bVar1 & 4) == 0) {
    *(byte *)(param_1 + 0x94) = bVar1 & 0xfd;
    return;
  }
  *(byte *)(param_1 + 0x94) = bVar1 & 0xfb;
  goto LAB_0001236c;
}



/* FUNCTION FUN_000126a8 @ 000126a8 */

undefined4 FUN_000126a8(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(*param_1 + 4);
  DataSynchronizationBarrier(0xf);
  uVar2 = uVar4 & 0xc0;
  param_1[0x91] = uVar4;
  if (uVar2 == 0x40) {
    param_1[0x91] = uVar4 & 0xffffff3f;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar4 & 0xffffff3f;
    DataSynchronizationBarrier(0xf);
    return 0xfffffff0;
  }
  if (uVar2 == 0xc0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x94) << 0x1f)) {
      return 0;
    }
  }
  else if (uVar2 == 0) {
    return 0xfffffff0;
  }
  if ((param_2 == 0) && ((uVar4 & 0x3c) != 0)) {
    param_1[0x91] = uVar4 & 0xffffffc3;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar4 & 0xffffffc3;
    DataSynchronizationBarrier(0xf);
    param_1[0x91] = *(int *)(*param_1 + 4);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0xc) = 4;
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
    enableIRQinterrupts();
    msleep(8);
    disableIRQinterrupts();
  }
  FUN_00012158(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0) {
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 4;
  }
  else {
    FUN_00012344(param_1);
  }
  iVar1 = *param_1;
  if ((param_1[0x95] << 0x14 < 0) && (puVar3 = (uint *)(iVar1 + 0x54), 0 < param_1[0x70])) {
    iVar1 = 0;
    do {
      DataSynchronizationBarrier(0xf);
      if ((*puVar3 & 6) == 2) {
        DataSynchronizationBarrier(0xe);
        *puVar3 = 4;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 < param_1[0x70]);
    iVar1 = *param_1;
  }
  if ((int)((*(byte *)(param_1[-0x55] + 0x280) | param_2) << 0x1f) < 0) {
    uVar2 = param_1[0x91] | 0x400;
  }
  else {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar1 + 0x14) = 0x48;
    iVar1 = *param_1;
    uVar2 = param_1[0x91] & 0xfffffbff;
  }
  param_1[0x91] = uVar2 | 0xc0;
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar1 + 4) = uVar2 | 0xc0;
  iVar1 = jiffies;
  DataSynchronizationBarrier(0xf);
  if (param_2 == 0) {
    param_1[0x6f] = 1;
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
    param_1[0x92] = iVar1 + 1;
    return 0;
  }
  return 0;
}



/* FUNCTION ohci_bus_suspend @ 00012804 */

int ohci_bus_suspend(int param_1)

{
  int iVar1;
  
  disableIRQinterrupts();
  if ((~*(uint *)(param_1 + 0xa8) & 1) != 0) {
    enableIRQinterrupts();
    return -0x6c;
  }
  iVar1 = FUN_000126a8(param_1 + 0x188);
  enableIRQinterrupts();
  if (iVar1 == 0) {
    del_timer(param_1 + 0x3f0);
    *(undefined4 *)(param_1 + 0x3e0) = 0xffffff00;
  }
  return iVar1;
}



/* FUNCTION ohci_endpoint_disable @ 00012844 */

void ohci_endpoint_disable(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    return;
  }
  puVar4 = param_1 + 0x62;
  iVar5 = 1000;
LAB_00012868:
  disableIRQinterrupts();
  if (param_1[0xd1] == 2) goto LAB_00012892;
  do {
    *(undefined1 *)(iVar3 + 0x30) = 0;
    if ((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1e) < 0) {
      *(byte *)(param_1 + 0xf6) = *(byte *)(param_1 + 0xf6) | 4;
    }
    else {
      FUN_00012344(puVar4);
    }
LAB_00012892:
    cVar1 = *(char *)(iVar3 + 0x30);
    if (cVar1 == '\0') {
      if (iVar3 + 0x20 == *(int *)(iVar3 + 0x20)) {
        FUN_0001037c(puVar4,*(undefined4 *)(iVar3 + 0x14));
        dma_pool_free(param_1[0x8a],iVar3,*(undefined4 *)(iVar3 + 0x10));
        goto LAB_000128d8;
      }
LAB_000128a0:
      pcVar2 = "";
      if ((int *)(iVar3 + 0x20) != *(int **)(iVar3 + 0x20)) {
        pcVar2 = " (has tds)";
      }
      dev_err(*param_1,"leak ed %p (#%02x) state %d%s\n",iVar3,*(undefined1 *)(param_2 + 2),cVar1,
              pcVar2);
      FUN_0001037c(puVar4,*(undefined4 *)(iVar3 + 0x14));
LAB_000128d8:
      *(undefined4 *)(param_2 + 0x20) = 0;
      return;
    }
    if (cVar1 != '\x01') goto LAB_000128a0;
    if (iVar5 != 0) break;
    dev_warn(*param_1,"ED unlink timeout\n");
    iVar5 = -1;
  } while( true );
  iVar5 = iVar5 + -1;
  schedule_timeout_uninterruptible(1);
  goto LAB_00012868;
}



/* FUNCTION ohci_urb_dequeue @ 0001292c */

int ohci_urb_dequeue(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  disableIRQinterrupts();
  iVar1 = usb_hcd_check_unlink_urb();
  if (iVar1 == 0) {
    if (*(char *)(**(int **)(param_2 + 4) + 0x30) == '\x02') {
      FUN_00010148(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 0x344);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x344);
    }
    if (iVar2 != 2) {
      if ((int)((uint)*(byte *)(param_1 + 0x3d8) << 0x1e) < 0) {
        *(byte *)(param_1 + 0x3d8) = *(byte *)(param_1 + 0x3d8) | 4;
      }
      else {
        FUN_00012344(param_1 + 0x188);
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00012988 @ 00012988 */

void FUN_00012988(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_000118b0(param_1,0);
  uVar1 = *(uint *)(*param_1 + 0x48);
  DataSynchronizationBarrier(0xf);
  if (uVar1 == 0xffffffff) {
    param_1[0x6f] = 0;
  }
  else {
    if (param_1[0x95] << 0x1f < 0) {
      while ((uVar1 & 0xfc0fe000) != 0) {
        uVar1 = *(uint *)(*param_1 + 0x48);
        DataSynchronizationBarrier(0xf);
      }
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    if (param_1[0x70] != 0) {
      uVar1 = 0;
      iVar2 = 0x54;
      do {
        while( true ) {
          DataSynchronizationBarrier(0xf);
          if (*(uint *)(*param_1 + iVar2) != 0xffffffff) break;
          param_1[0x6f] = 0;
LAB_000129d6:
          uVar1 = uVar1 + 1;
          iVar2 = iVar2 + 4;
          if ((uint)param_1[0x70] <= uVar1) {
            return;
          }
        }
        if ((-1 < param_1[0x95] << 0x1f) || ((*(uint *)(*param_1 + iVar2) & 0xffe0fce0) == 0))
        goto LAB_000129d6;
        do {
          DataSynchronizationBarrier(0xf);
        } while ((*(uint *)(*param_1 + iVar2) & 0xffe0fce0) != 0);
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 4;
      } while (uVar1 < (uint)param_1[0x70]);
    }
  }
  return;
}



/* FUNCTION io_watchdog_func @ 00012a38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void io_watchdog_func(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(*param_1 + 0xc) & 2) == 0) {
    bVar2 = false;
    if (param_1[0x97] != param_1[0x98]) goto LAB_00012a5c;
    bVar2 = true;
    if (param_1[0x99] == 0) goto LAB_00012a5c;
    dev_err(param_1[-0x62],"HcDoneHead not written back; disabled\n",param_1[0x97],param_1[0x99],
            param_4);
LAB_00012bc0:
    usb_hc_died(param_1 + -0x62);
    FUN_00012988(param_1);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x14) = 0xffffffff;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 8) = 1;
    DataSynchronizationBarrier(0xf);
    (*_dma_release_from_coherent)(0x20c498);
    DataSynchronizationBarrier(0xe);
    *(int *)(*param_1 + 0x34) = param_1[0x93];
    param_1[0x6f] = 0;
  }
  else {
    bVar2 = false;
LAB_00012a5c:
    for (piVar6 = (int *)param_1[0x6d]; param_1 + 0x6d != piVar6; piVar6 = (int *)*piVar6) {
      piVar4 = (int *)piVar6[6];
      if (piVar4 == (int *)0x0) {
LAB_00012afc:
        piVar11 = piVar6 + -2;
        piVar9 = (int *)*piVar11;
        if (piVar11 == piVar9) {
          uVar3 = piVar6[-8] & 0xffffffe0;
LAB_00012b30:
          piVar4 = piVar6 + -0xe;
          piVar11 = (int *)0x0;
          goto LAB_00012a92;
        }
        piVar4 = (int *)0x0;
        do {
          piVar7 = piVar9 + -0xc;
          if (piVar9[-4] == 0) {
            uVar3 = piVar6[-8] & 0xffffffe0;
            if (piVar4 == (int *)0x0) goto LAB_00012b30;
            piVar11 = piVar4;
            goto LAB_00012a92;
          }
          piVar9 = (int *)*piVar9;
          piVar4 = piVar7;
        } while (piVar11 != piVar9);
        uVar3 = piVar6[-8] & 0xffffffe0;
        if (piVar7 == (int *)0x0) goto LAB_00012b30;
      }
      else {
        if (((bVar2) || (-1 < param_1[0x97] - piVar6[5])) && (piVar4[8] == 0)) {
          FUN_00010e28(param_1);
          piVar4 = (int *)piVar6[6];
          if (piVar4 == (int *)0x0) goto LAB_00012afc;
        }
        uVar3 = piVar6[-8] & 0xffffffe0;
        piVar11 = piVar4;
LAB_00012a92:
        piVar4 = (int *)piVar4[0xc];
        if (piVar6 + -2 != piVar4) {
          piVar9 = piVar11;
          do {
            piVar7 = piVar4 + -0xc;
            if (piVar4[-2] == uVar3) break;
            piVar4 = (int *)*piVar4;
            piVar9 = piVar7;
          } while (piVar6 + -2 != piVar4);
          if (piVar11 != piVar9) {
            iVar8 = param_1[0x97];
            piVar6[6] = (int)piVar9;
            piVar6[5] = iVar8 + 2;
          }
        }
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0) {
      *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 4;
    }
    else {
      FUN_00012344(param_1);
    }
    if (param_1[0x6f] != 2) goto LAB_00012ae4;
    uVar1 = *(ushort *)(param_1[1] + 0x80);
    if ((param_1[0x96] == (uint)uVar1) && (0 < param_1[0x70])) {
      iVar8 = 0;
      iVar10 = 0;
      iVar5 = 0x54;
      do {
        uVar3 = *(uint *)(*param_1 + iVar5);
        DataSynchronizationBarrier(0xf);
        if (uVar3 == 0xffffffff) {
          param_1[0x6f] = 0;
        }
        else {
          if (param_1[0x95] << 0x1f < 0) {
            while ((uVar3 & 0xffe0fce0) != 0) {
              uVar3 = *(uint *)(*param_1 + iVar5);
              DataSynchronizationBarrier(0xf);
            }
          }
          if ((uVar3 & 6) == 2) {
            iVar10 = iVar10 + 1;
          }
        }
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar8 < param_1[0x70]);
      if (0 < iVar10) {
        dev_err(param_1[-0x62],"frame counter not updating; disabled\n",iVar5,param_1[0x70],param_4)
        ;
        goto LAB_00012bc0;
      }
    }
    if (param_1 + 0x6d != (int *)param_1[0x6d]) {
      param_1[0x98] = param_1[0x97];
      DataSynchronizationBarrier(0xf);
      param_1[0x99] = *(int *)(*param_1 + 0x30);
      mod_timer(param_1 + 0x9a,jiffies + 0x1c);
      param_1[0x96] = (uint)uVar1;
      return;
    }
  }
LAB_00012ae4:
  param_1[0x96] = -0x100;
  return;
}



/* FUNCTION ohci_stop @ 00012cb4 */

/* WARNING: Removing unreachable block (ram,0x00012da4) */
/* WARNING: Removing unreachable block (ram,0x00012da2) */

void ohci_stop(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_00012988(param_1 + 0x62);
  del_timer(param_1 + 0xfc);
  param_1[0xf8] = -0x100;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(param_1[0x62] + 0x14) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  uVar2 = *(uint *)(param_1[0x62] + 4) & 0x200;
  param_1[0xf3] = uVar2;
  DataSynchronizationBarrier(0xe);
  *(uint *)(param_1[0x62] + 4) = uVar2;
  param_1[0xd1] = 0;
  free_irq(param_1[0x2c],param_1);
  param_1[0x2c] = 0;
  debugfs_remove(param_1[0x109]);
  debugfs_remove(param_1[0x108]);
  debugfs_remove(param_1[0x107]);
  debugfs_remove(param_1[0x106]);
  if (param_1[0x89] != 0) {
    dma_pool_destroy();
    param_1[0x89] = 0;
  }
  if (param_1[0x8a] != 0) {
    dma_pool_destroy();
    param_1[0x8a] = 0;
  }
  iVar4 = param_1[99];
  if (iVar4 != 0) {
    iVar5 = *param_1;
    iVar6 = param_1[100];
    if ((iVar5 == 0) || (puVar3 = *(undefined **)(iVar5 + 0xf0), puVar3 == (undefined *)0x0)) {
      puVar3 = &arm_dma_ops;
    }
    iVar1 = dma_release_from_coherent(iVar5,0,iVar4);
    if ((iVar1 == 0) && (*(code **)(puVar3 + 4) != (code *)0x0)) {
      (**(code **)(puVar3 + 4))(iVar5,0x100,iVar4,iVar6,0);
    }
    param_1[99] = 0;
    param_1[100] = 0;
  }
  return;
}



/* FUNCTION FUN_00012db8 @ 00012db8 */

/* WARNING: Removing unreachable block (ram,0x00013036) */

undefined4 FUN_00012db8(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_24 [2];
  
  piVar5 = param_1 + -0x62;
  if (-1 < *(int *)(param_1[-0x3b] + 0x10) << 0x1e) {
    param_1[-0x5e] = -1;
  }
  if (DAT_00017478 != '\0') {
    param_1[0x95] = param_1[0x95] | 0x100;
  }
  param_1[0x6f] = 0;
  iVar2 = param_1[-0x35];
  *param_1 = iVar2;
  if (_LANCHOR1 == '\0') {
    DataSynchronizationBarrier(0xf);
    if (*(int *)(iVar2 + 4) << 0x17 < 0) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x10) = 0x40000000;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 8) = 8;
      iVar2 = 500;
      while (DataSynchronizationBarrier(0xf), (*(uint *)(*param_1 + 4) & 0x100) != 0) {
        msleep(10);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          dev_err(*piVar5,"USB HC takeover failed!  (BIOS/SMM bug)\n");
          return 0xfffffff0;
        }
      }
      DataSynchronizationBarrier(0xf);
      uVar3 = *(uint *)(*param_1 + 4) & 0x200;
      param_1[0x91] = uVar3;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 4) = uVar3;
      iVar2 = *param_1;
      param_1[0x6f] = 0;
    }
    else {
      iVar2 = *param_1;
    }
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar2 + 0x14) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  if (*(int *)(*param_1 + 4) << 0x16 < 0) {
    param_1[0x91] = param_1[0x91] | 0x200;
  }
  if (param_1[0x70] == 0) {
    uVar3 = *(uint *)(*param_1 + 0x48);
    DataSynchronizationBarrier(0xf);
    if (uVar3 == 0xffffffff) {
      param_1[0x6f] = 0;
      uVar3 = 0xff;
    }
    else {
      if (param_1[0x95] << 0x1f < 0) {
        while ((uVar3 & 0xfc0fe000) != 0) {
          uVar3 = *(uint *)(*param_1 + 0x48);
          DataSynchronizationBarrier(0xf);
        }
      }
      uVar3 = uVar3 & 0xff;
    }
    param_1[0x70] = uVar3;
    iVar2 = param_1[1];
  }
  else {
    iVar2 = param_1[1];
  }
  if (iVar2 != 0) {
    return 0;
  }
  init_timer_key(param_1 + 0x9a,0,0);
  param_1[0x9e] = (int)param_1;
  param_1[0x96] = -0x100;
  param_1[0x9d] = (int)io_watchdog_func;
  iVar2 = *piVar5;
  if ((iVar2 == 0) || (puVar4 = *(undefined4 **)(iVar2 + 0xf0), puVar4 == (undefined4 *)0x0)) {
    puVar4 = (undefined4 *)&arm_dma_ops;
  }
  iVar1 = dma_alloc_from_coherent(iVar2,0x100,param_1 + 2,local_24);
  if (iVar1 == 0) {
    if ((code *)*puVar4 == (code *)0x0) {
      param_1[1] = 0;
      return 0xfffffff4;
    }
    local_24[0] = (*(code *)*puVar4)(iVar2,0x100,param_1 + 2,0x24000c0,0);
  }
  param_1[1] = local_24[0];
  if (local_24[0] == 0) {
    return 0xfffffff4;
  }
  iVar2 = dma_pool_create("ohci_td",*piVar5,0x40,0x20,0);
  param_1[0x27] = iVar2;
  if (iVar2 != 0) {
    iVar2 = dma_pool_create("ohci_ed",*piVar5,0x50,0x10,0);
    param_1[0x28] = iVar2;
    if (iVar2 != 0) {
      iVar2 = debugfs_create_dir(param_1[-0x60],DAT_00017684);
      param_1[0xa4] = iVar2;
      if (iVar2 != 0) {
        iVar2 = debugfs_create_file("async",0x124,iVar2,param_1,&PTR___this_module_000154e4);
        param_1[0xa5] = iVar2;
        if (iVar2 != 0) {
          iVar2 = debugfs_create_file("periodic",0x124,param_1[0xa4],param_1,
                                      &PTR___this_module_0001555c);
          param_1[0xa6] = iVar2;
          if (iVar2 != 0) {
            iVar2 = debugfs_create_file("registers",0x124,param_1[0xa4],param_1,
                                        &PTR___this_module_000155d4);
            param_1[0xa7] = iVar2;
            if (iVar2 != 0) {
              return 0;
            }
            debugfs_remove(param_1[0xa6]);
          }
          debugfs_remove(param_1[0xa5]);
        }
        debugfs_remove(param_1[0xa4]);
      }
      param_1[0xa5] = 0;
      param_1[0xa6] = 0;
      param_1[0xa4] = 0;
      return 0;
    }
    dma_pool_destroy(param_1[0x27]);
  }
  ohci_stop(piVar5);
  return 0xfffffff4;
}



/* FUNCTION ohci_setup @ 0001307c */

void ohci_setup(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = jiffies;
  *(int *)(param_1 + 0x334) = param_1 + 0x334;
  *(int *)(param_1 + 0x338) = param_1 + 0x334;
  *(undefined4 *)(param_1 + 0x3d0) = uVar1;
  *(int *)(param_1 + 0x33c) = param_1 + 0x33c;
  *(int *)(param_1 + 0x340) = param_1 + 0x33c;
  FUN_00012db8(param_1 + 0x188);
  return;
}



/* FUNCTION ohci_platform_reset @ 000130b0 */

void ohci_platform_reset(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar2 = *(byte **)(*param_1 + 0x48);
  uVar3 = (uint)*pbVar2;
  if ((int)(uVar3 << 0x1f) < 0) {
    param_1[0xf7] = param_1[0xf7] | 8;
    uVar3 = (uint)*pbVar2;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    param_1[0xf7] = param_1[0xf7] | 0x10;
    uVar3 = (uint)*pbVar2;
  }
  param_1[0xce] = (int)(param_1 + 0xcd);
  if ((int)(uVar3 << 0x1d) < 0) {
    param_1[0xf7] = param_1[0xf7] | 0x80;
  }
  iVar1 = jiffies;
  param_1[0xcd] = (int)(param_1 + 0xcd);
  param_1[0xd0] = (int)(param_1 + 0xcf);
  param_1[0xf4] = iVar1;
  param_1[0xcf] = (int)(param_1 + 0xcf);
  FUN_00012db8(param_1 + 0x62);
  return;
}



/* FUNCTION FUN_00013120 @ 00013120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00013120(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  
  param_1[0x6f] = 0;
  if (param_1[0x93] == 0) {
    DataSynchronizationBarrier(0xf);
    uVar1 = *(uint *)(*param_1 + 0x34) & 0x3fff;
    param_2 = 0x7fff0000;
    param_1[0x93] =
         (uint)((ulonglong)(uVar1 * 6 - 0x4ec) * 0x124924925 >> 0x21) * 0x4000 & 0x7fff0000 | uVar1;
  }
  uVar1 = param_1[0x91];
  piVar6 = param_1 + -0x62;
  if ((int)(uVar1 << 0x16) < 0) {
    *(byte *)(*piVar6 + 0x54) = *(byte *)(*piVar6 + 0x54) | 1;
    uVar1 = param_1[0x91];
  }
  if ((uVar1 & 0xc0) == 0x80) {
    uVar2 = 0;
  }
  else {
    bVar7 = (uVar1 & 0x40) != 0;
    uVar1 = uVar1 & 0x200;
    if (bVar7) {
      uVar1 = uVar1 | 0x40;
    }
    param_1[0x91] = uVar1;
    if (bVar7) {
      uVar2 = 10;
    }
    else {
      uVar2 = 0x32;
    }
  }
  iVar4 = *param_1;
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar4 + 4) = uVar1;
  DataSynchronizationBarrier(0xf);
  msleep(uVar2,param_2,iVar4,*(undefined4 *)(*param_1 + 4),param_4);
  __memzero(param_1[1],0x100);
  disableIRQinterrupts();
  while( true ) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 8) = 1;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 8) << 0x1f < 0) {
      iVar4 = 0x1d;
      while( true ) {
        (*_dma_release_from_coherent)(0x346dc);
        DataSynchronizationBarrier(0xf);
        if (-1 < *(int *)(*param_1 + 8) << 0x1f) break;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          enableIRQinterrupts();
          dev_err(*piVar6,"USB HC reset timed out!\n");
          return 0xffffffff;
        }
      }
    }
    if (param_1[0x95] << 0x1d < 0) {
      DataSynchronizationBarrier(0xe);
      *(int *)(*param_1 + 4) = param_1[0x91];
      DataSynchronizationBarrier(0xf);
    }
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x20) = 0;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x28) = 0;
    DataSynchronizationBarrier(0xe);
    *(int *)(*param_1 + 0x18) = param_1[2];
    uVar1 = param_1[0x93];
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x34) = ~*(uint *)(*param_1 + 0x34) & 0x80000000 | param_1[0x93];
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x40) = ((uVar1 & 0x3fff) * 9) / 10;
    DataSynchronizationBarrier(0xf);
    if (((*(uint *)(*param_1 + 0x34) & 0x3fff0000) != 0) &&
       (DataSynchronizationBarrier(0xf), *(int *)(*param_1 + 0x40) != 0)) break;
    if (param_1[0x95] << 0x1d < 0) {
      enableIRQinterrupts();
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      dev_err(*piVar6,"init err (%08x %04x)\n",*(undefined4 *)(*param_1 + 0x34),
              *(undefined4 *)(*param_1 + 0x40));
      return 0xffffffb5;
    }
    param_1[0x95] = param_1[0x95] | 4;
  }
  disableIRQinterrupts();
  param_1[-0x38] = param_1[-0x38] | 4;
  *(byte *)(param_1 + -0x37) = *(byte *)(param_1 + -0x37) | 0x10;
  uVar1 = param_1[0x91] & 0x200U | 0x83;
  param_1[0x91] = uVar1;
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 4) = uVar1;
  param_1[0x6f] = 2;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x50) = 0x8000;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0xc) = 0xffffffff;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x10) = 0x8000005a;
  uVar1 = *(uint *)(*param_1 + 0x48);
  DataSynchronizationBarrier(0xf);
  if (uVar1 == 0xffffffff) {
    param_1[0x6f] = 0;
    uVar5 = 0xfffff6ff;
    uVar3 = param_1[0x95];
  }
  else {
    uVar3 = param_1[0x95];
    if (((int)(uVar3 << 0x1f) < 0) && ((uVar1 & 0xfc0fe000) != 0)) {
      do {
        uVar1 = *(uint *)(*param_1 + 0x48);
        DataSynchronizationBarrier(0xf);
      } while ((uVar1 & 0xfc0fe000) != 0);
      uVar3 = param_1[0x95];
      uVar5 = uVar1 & 0xfffff6ff;
    }
    else {
      uVar5 = uVar1 & 0xfffff6ff;
    }
  }
  if ((uVar3 & 2) == 0) {
    uVar2 = 0;
    if ((uVar3 & 0x101) != 0) {
      uVar5 = uVar5 | 0x200;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 0x48) = uVar5;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x50) = 0x10000;
      goto LAB_000133be;
    }
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x50) = 0x10000;
    if ((int)(uVar5 << 0x16) < 0) goto LAB_000133be;
  }
  else {
    uVar5 = uVar1 & 0xfff4ff | 0x1000;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x48) = uVar5;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x50) = 0x10000;
  }
  uVar2 = 0xffff0000;
LAB_000133be:
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x4c) = uVar2;
  DataSynchronizationBarrier(0xf);
  param_1[0x92] = jiffies + 0x1e;
  enableIRQinterrupts();
  for (uVar1 = uVar5 >> 0x17 & 0x1fe; uVar1 != 0; uVar1 = uVar1 - 1) {
    (*_dma_release_from_coherent)(0xccccb60);
  }
  FUN_00012988(param_1);
  return 0;
}



/* FUNCTION ohci_restart @ 00013458 */

int ohci_restart(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  
  FUN_00012db8();
  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0x1ac);
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  for (; (int *)(param_1 + 0x1ac) != piVar1; piVar1 = (int *)*piVar1) {
    puVar4 = (uint *)piVar1[-2];
    iVar5 = *(int *)(piVar1[2] + 0x24);
    if ((char)puVar4[0xc] == '\x02') {
      uVar2 = *puVar4;
      *(undefined1 *)(puVar4 + 0xc) = 1;
      *puVar4 = uVar2 | 0x8000000;
      FUN_00010024(param_1,puVar4,2,uVar2 | 0x8000000,param_4);
      puVar4[6] = *(uint *)(param_1 + 0xc);
      puVar4[7] = 0;
      *(uint **)(param_1 + 0xc) = puVar4;
    }
    if (*(int *)(iVar5 + 0x10) == 0) {
      *(undefined4 *)(iVar5 + 0x10) = 0xffffff94;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1e) < 0) {
    *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 4;
  }
  else {
    FUN_00012344(param_1);
  }
  enableIRQinterrupts();
  puVar3 = (undefined4 *)(param_1 + 0x1c0);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(param_1 + 0x240));
  iVar5 = 0;
  do {
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 4) = 0;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x20);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar5 = FUN_00013120(param_1);
  if (iVar5 < 0) {
    dev_err(*(undefined4 *)(param_1 + -0x188),"can\'t restart, %d\n",iVar5);
    return iVar5;
  }
  return 0;
}



/* FUNCTION FUN_00013538 @ 00013538 */

undefined4 FUN_00013538(uint *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  bVar1 = (byte)param_1[0x94];
  uVar6 = bVar1 & 1;
  *(byte *)(param_1 + 0x94) = bVar1 & 0xfe;
  uVar5 = *(uint *)(*param_1 + 4);
  DataSynchronizationBarrier(0xf);
  param_1[0x91] = uVar5;
  if ((uVar5 & 0x13c) != 0) {
    if (param_1[0x6f] == 2) {
      return 0;
    }
LAB_0001356a:
    if ((bVar1 & 1) == 0) {
      enableIRQinterrupts();
      uVar2 = ohci_restart(param_1);
      usb_root_hub_lost_power(param_1[-0x55]);
      disableIRQinterrupts();
      return uVar2;
    }
    return 0xfffffff0;
  }
  uVar3 = uVar5 & 0xc0;
  if (uVar3 != 0x40) {
    if (uVar3 != 0xc0) goto LAB_0001356a;
    uVar3 = *param_1;
    uVar5 = uVar5 & 0xffffff03 | 0x40;
    param_1[0x91] = uVar5;
    DataSynchronizationBarrier(0xe);
    *(uint *)(uVar3 + 4) = uVar5;
    uVar5 = *(uint *)(*param_1 + 4);
    DataSynchronizationBarrier(0xf);
  }
  if ((bVar1 & 1) == 0) {
    enableIRQinterrupts();
    msleep(0x21,param_2,uVar3,uVar5);
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 4) & 0xc0) != 0x40) {
      dev_err(param_1[-0x62],"controller won\'t resume\n");
      disableIRQinterrupts();
      return 0xfffffff0;
    }
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x20) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x24) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x28) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x2c) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x1c) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x18) = param_1[2];
    uVar5 = param_1[0x93];
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x34) = ~*(uint *)(*param_1 + 0x34) & 0x80000000 | param_1[0x93];
    param_2 = *param_1;
    DataSynchronizationBarrier(0xe);
    *(uint *)(param_2 + 0x40) = ((uVar5 & 0x3fff) * 9) / 10;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x10) = 0x8000005a;
  if (param_1[3] != 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x10) = 4;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 4) = 0x80;
  DataSynchronizationBarrier(0xf);
  if ((bVar1 & 1) == 0) {
    msleep(3,param_2,0x80,*(undefined4 *)(*param_1 + 4));
    param_2 = extraout_r1;
  }
  uVar5 = *param_1;
  uVar6 = param_1[0x91] & 0x200 | 0x83;
  param_1[0x91] = uVar6;
  DataSynchronizationBarrier(0xe);
  *(uint *)(uVar5 + 4) = uVar6;
  DataSynchronizationBarrier(0xf);
  if ((bVar1 & 1) == 0) {
    msleep(10,param_2,uVar5,*(undefined4 *)(*param_1 + 4));
    disableIRQinterrupts();
  }
  param_1[0x92] = jiffies + 0x1e;
  if (param_1[3] == 0) {
    uVar5 = 0;
    uVar6 = 0;
    uVar3 = param_1[5];
    if (param_1[5] != 0) {
      do {
        uVar5 = uVar3;
        uVar3 = *(uint *)(uVar5 + 0x1c);
      } while (uVar3 != 0);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x20) = *(undefined4 *)(uVar5 + 0x10);
      uVar5 = 0x10;
      uVar6 = 2;
    }
    uVar3 = param_1[4];
    if (param_1[4] != 0) {
      do {
        uVar4 = uVar3;
        uVar3 = *(uint *)(uVar4 + 0x1c);
      } while (uVar3 != 0);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x28) = *(undefined4 *)(uVar4 + 0x10);
      uVar5 = uVar5 | 0x20;
      uVar6 = uVar6 | 4;
    }
    if ((param_1[-0x51] == 0) && (param_1[-0x52] == 0)) {
      if (uVar5 == 0) goto LAB_00013636;
    }
    else {
      uVar5 = uVar5 | 0xc;
    }
    uVar3 = param_1[0x91];
    param_1[0x91] = uVar5 | uVar3;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar5 | uVar3;
    if (uVar6 != 0) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 8) = uVar6;
    }
  }
  else {
    if ((param_1[-0x51] == 0) && (param_1[-0x52] == 0)) goto LAB_00013636;
    uVar5 = param_1[0x91];
    param_1[0x91] = uVar5 | 0xc;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar5 | 0xc;
  }
  DataSynchronizationBarrier(0xf);
LAB_00013636:
  param_1[0x6f] = 2;
  return 0;
}



/* FUNCTION ohci_hub_status_data @ 00013790 */

undefined4
ohci_hub_status_data(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  disableIRQinterrupts();
  uVar3 = param_1[0x2a];
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if ((int)(param_1[0xf7] << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1[0x62] + 0x48);
    DataSynchronizationBarrier(0xf);
    if (uVar6 == 0xffffffff) {
      param_1[0xd1] = 0;
LAB_00013930:
      DataSynchronizationBarrier(0xf);
      dev_warn(*param_1,"bogus NDP, rereads as NDP=%d\n",*(uint *)(param_1[0x62] + 0x48) & 0xff,
               param_1[0x62],param_4);
      return 0;
    }
    if ((int)(param_1[0xf7] << 0x1f) < 0) {
      while ((uVar6 & 0xfc0fe000) != 0) {
        uVar6 = *(uint *)(param_1[0x62] + 0x48);
        DataSynchronizationBarrier(0xf);
      }
    }
    if ((uVar6 & 0xf0) != 0) goto LAB_00013930;
  }
  DataSynchronizationBarrier(0xf);
  bVar9 = (*(uint *)(param_1[0x62] + 0x50) & 0x30000) != 0;
  *param_2 = bVar9;
  if ((int)param_1[0xd2] < 8) {
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
    param_2[1] = 0;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(param_1[0x62] + 0xc) = 0x40;
  uVar6 = *(uint *)(param_1[0x62] + 0xc);
  DataSynchronizationBarrier(0xf);
  uVar8 = 0;
  if (0 < (int)param_1[0xd2]) {
    iVar4 = 0x54;
    uVar3 = uVar3 & 1;
    do {
      while( true ) {
        uVar7 = *(uint *)(param_1[0x62] + iVar4);
        DataSynchronizationBarrier(0xf);
        if (uVar7 == 0xffffffff) break;
        if ((int)(param_1[0xf7] << 0x1f) < 0) {
          while ((uVar7 & 0xffe0fce0) != 0) {
            uVar7 = *(uint *)(param_1[0x62] + iVar4);
            DataSynchronizationBarrier(0xf);
          }
        }
        uVar8 = uVar7 & 1 | uVar8;
        if ((uVar7 & 0x1f0000) != 0) goto LAB_00013872;
LAB_00013824:
        iVar4 = iVar4 + 4;
        bVar1 = (int)param_1[0xd2] <= (int)uVar3;
        uVar3 = uVar3 + 1;
        if (bVar1) goto LAB_00013892;
      }
      param_1[0xd1] = 0;
      uVar8 = 1;
LAB_00013872:
      if (6 < (int)(uVar3 - 1)) {
        bVar9 = true;
        param_2[1] = (byte)(1 << (uVar3 - 8 & 0xff)) | param_2[1];
        goto LAB_00013824;
      }
      iVar4 = iVar4 + 4;
      *param_2 = (byte)(1 << (uVar3 & 0xff)) | *param_2;
      bVar9 = true;
      bVar1 = (int)uVar3 < (int)param_1[0xd2];
      uVar3 = uVar3 + 1;
    } while (bVar1);
  }
LAB_00013892:
  uVar3 = *(uint *)(param_1[0x62] + 0x10);
  DataSynchronizationBarrier(0xf);
  uVar7 = uVar3 & 0x40;
  if ((param_1[0xf3] & 0xc0) == 0x80) {
    if (((uVar6 | uVar3) & 0x40) == 0 && !bVar9) {
      DataSynchronizationBarrier(0xe);
      uVar7 = 0x40;
      *(undefined4 *)(param_1[0x62] + 0x10) = 0x40;
    }
    bVar2 = *(byte *)(param_1 + 0xf6);
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      if (bVar9 || uVar8 != 0) {
        *(byte *)(param_1 + 0xf6) = bVar2 & 0xfe;
        param_1[0xf4] = jiffies + 0x1e;
      }
      else if (((-1 < jiffies - param_1[0xf4]) && (param_1[0x65] == 0)) &&
              ((param_1[0xf3] & 0x3c) == 0)) {
        FUN_000126a8(param_1 + 0x62,1);
        goto joined_r0x000139e4;
      }
    }
    else if ((uVar8 == 0) && ((~*(ushort *)(param_1[0xd] + 0xc4) & 0x101) == 0)) {
      *(byte *)(param_1 + 0xf6) = bVar2 | 1;
      param_1[0xf4] = jiffies + 100;
    }
    else {
joined_r0x000139e4:
      if (uVar7 != 0) goto LAB_00013982;
    }
  }
  else if ((int)(param_1[0xf3] << 0x19) < 0) {
    if (!bVar9) {
      if (((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1f) < 0) ||
         ((int)((uint)*(byte *)(param_1[0xd] + 0x280) << 0x1f) < 0)) {
        if ((int)((uVar6 | uVar3) << 0x19) < 0) goto joined_r0x000139e4;
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(param_1[0x62] + 0x10) = 0x40;
      }
LAB_00013982:
      disableIRQinterrupts();
      param_1[0x2a] = param_1[0x2a] & 0xfffffffb;
      goto LAB_000138ca;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1f) < 0) {
      FUN_00013538();
    }
    else {
      usb_hcd_resume_root_hub(param_1);
    }
  }
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] | 4;
LAB_000138ca:
  if (!bVar9) {
    uVar5 = 0;
  }
  return uVar5;
}



/* FUNCTION ohci_resume @ 00013a5c */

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



/* FUNCTION ohci_suspend @ 00013b24 */

undefined4 ohci_suspend(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x14) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0xa8) & 0xfffffffe;
  *(uint *)(param_1 + 0xa8) = uVar1;
  synchronize_irq(*(undefined4 *)(param_1 + 0xb0),
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                  uVar1,param_4);
  if ((param_2 == 0) || ((*(uint *)(param_1 + 0xa8) & 0x10) == 0)) {
    return 0;
  }
  ohci_resume(param_1,0);
  return 0xfffffff0;
}



/* FUNCTION ohci_platform_resume @ 00013b88 */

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



/* FUNCTION ohci_bus_resume @ 00013c18 */

int ohci_bus_resume(int param_1)

{
  int iVar1;
  
  if (jiffies - *(int *)(param_1 + 0x3d0) < 0) {
    msleep(5);
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (-1 < iVar1 << 0x1f) {
    enableIRQinterrupts();
    return -0x6c;
  }
  iVar1 = FUN_00013538(param_1 + 0x188);
  enableIRQinterrupts();
  if (iVar1 == 0) {
    usb_hcd_poll_rh_status(param_1);
  }
  return iVar1;
}



/* FUNCTION ohci_reset_thread @ 00013c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ohci_reset_thread(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 auStack_3c [24];
  
  piVar9 = (int *)(param_1 + -0x188);
  iVar3 = *(int *)(*piVar9 + -0xc);
  iVar10 = iVar3 + -1;
  uVar11 = 1 << (iVar3 + 5U & 0xff) | 1 << (iVar3 + 7U & 0xff);
  iVar4 = (iVar3 + 0x94) * 0x80;
  if (iVar10 == 1) {
    uVar5 = 0xde;
    uVar6 = 0xdd;
  }
  else {
    uVar5 = 0xd8;
    uVar6 = 0xd7;
  }
  iVar7 = iVar10 * 4;
LAB_00013d28:
  do {
    msleep(1);
    if (((*(uint *)(param_1 + 0x2b0) & 0x15) == 0) && (iVar1 = kthread_should_stop(), iVar1 == 0)) {
      init_wait_entry(auStack_3c,0);
      while ((iVar1 = prepare_to_wait_event(param_1 + -0x58,auStack_3c,1),
             (*(uint *)(param_1 + 0x2b0) & 0x15) == 0 && (iVar2 = kthread_should_stop(), iVar2 == 0)
             )) {
        if (iVar1 != 0) goto LAB_00013d38;
        schedule();
      }
      finish_wait(param_1 + -0x58,auStack_3c);
    }
LAB_00013d38:
    iVar1 = kthread_should_stop();
    if (iVar1 != 0) {
      return 0;
    }
    if (usb_logo_test_start == 1) {
      *(undefined4 *)(param_1 + 0x2b0) = 0;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x2b0);
      if ((uVar8 & 5) == 0) {
        if ((int)(uVar8 << 0x1b) < 0) {
          msleep_interruptible(100);
          usb_psu_handle(iVar10,piVar9);
          *(undefined4 *)(param_1 + 0x2b0) = 0;
        }
      }
      else {
        if (((*(int *)(param_1 + -0x160) != 0) || (*(int *)(param_1 + -0x15c) != 0)) ||
           (*(int *)(param_1 + -0x158) != 0)) {
          *(undefined4 *)(param_1 + 0x2b0) = 0;
          goto LAB_00013d28;
        }
        if ((int)(uVar8 << 0x1f) < 0) {
          *(int **)(&hcd_array + iVar10 * 4) = piVar9;
        }
        printk("### %s  devicemap=%lx +\n","ohci_reset_thread",*(undefined4 *)(param_1 + -0x164));
        iVar1 = ohci_restart(param_1);
        if (iVar1 < 0) {
          printk(&_LC133);
          *(undefined4 *)(param_1 + 0x2b0) = 0;
          iVar1 = *(int *)(&hcd_array + iVar10 * 4);
          puVar12 = *(uint **)(iVar1 + 0x138);
          *puVar12 = *puVar12 | 5;
          __wake_up(iVar1 + 0x130,1);
          goto LAB_00013d28;
        }
        printk(&_LC134);
        uVar8 = *(uint *)(param_1 + 0x2b0);
        if ((*(int *)(param_1 + -0x164) == 2) || ((int)(uVar8 << 0x1d) < 0)) {
          if (((uVar8 & 1) != 0) && (hcd_init_finish_flag == '\0')) {
            init_wait_entry(auStack_3c);
            while (iVar1 = prepare_to_wait_event(&hcd_init_queue + iVar10 * 8,auStack_3c,1),
                  hcd_init_finish_flag == '\0') {
              if (iVar1 != 0) goto LAB_00013e96;
              schedule();
            }
            finish_wait(&hcd_init_queue + iVar10 * 8,auStack_3c);
          }
LAB_00013e96:
          *(undefined4 *)(param_1 + -0xd8) = uVar5;
          disableIRQinterrupts();
          *(uint *)(param_1 + -0xe0) = *(uint *)(param_1 + -0xe0) & 0xffffffdf;
          disableIRQinterrupts();
          *(uint *)(param_1 + -0xe0) = *(uint *)(param_1 + -0xe0) & 0xffffffbf;
          printk("%s irq=%d(%d)\n","ohci_reset_handle",*(undefined4 *)(param_1 + -0xd8),uVar5);
          down(&usb_ic_reset_sem + iVar10 * 0xc);
          uRamf080000c = uVar11 | uVar11 << 0x10;
          usb_remove_hcd(piVar9);
          if ((uVar8 & 1) != 0) {
            disable_irq(0xd6);
            disable_irq(uVar6);
            *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar7) = *(undefined4 *)(iVar4 + -0xf7fff98)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar7) = *(undefined4 *)(iVar4 + -0xf7fff9c)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar7) = *(undefined4 *)(iVar4 + -0xf7fffe4)
            ;
            if (iVar10 == 0) {
              uRamf080005c = 0x1000100;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x1000000;
              iVar1 = 0x14;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af0 = 0x87474102;
              _DAT_f0804af8 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0;
              do {
                (*_dma_release_from_coherent)(0xccccb60);
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
              uRamf080005c = 0x400040;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x400000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804acc = _DAT_f0804acc | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            else if (iVar10 == 1) {
              uRamf080005c = 0x2000200;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x2000000;
              iVar1 = 0x14;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b70 = 0x87474004;
              _DAT_f0804b78 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0;
              do {
                (*_dma_release_from_coherent)(0xccccb60);
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
              uRamf080005c = 0x800080;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x800000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804b4c = _DAT_f0804b4c | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            *(undefined4 *)(iVar4 + -0xf7fff98) = *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar7)
            ;
            *(undefined4 *)(iVar4 + -0xf7fff9c) = *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar7)
            ;
            *(undefined4 *)(iVar4 + -0xf7fffe4) = *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar7)
            ;
            enable_irq(uVar6);
            enable_irq(0xd6);
            printk(&_LC136,iVar10,(&DAT_0001808b)[iVar3]);
            if ((&DAT_0001808b)[iVar3] != '\0') {
              (&DAT_0001808b)[iVar3] = 0;
              msleep(1);
              usb_switch(1);
              msleep(1);
              ctrl_rx_squelch();
              msleep(1);
              detech_start();
            }
          }
          msleep(100);
          usb_add_hcd(piVar9,uVar5,0xa0);
          uVar8 = *(uint *)(param_1 + 0x2b0);
          if ((int)(uVar8 << 0x1f) < 0) {
            uVar8 = uVar8 & 0xfffffffe;
            *(uint *)(param_1 + 0x2b0) = uVar8;
          }
          if ((int)(uVar8 << 0x1d) < 0) {
            *(uint *)(param_1 + 0x2b0) = uVar8 & 0xfffffffb;
          }
          if ((&DAT_00018037)[iVar3] != '\0') {
            printk(&_LC137);
            up(&enum_rx_active_reset_sem + iVar10 * 0xc);
          }
          up(&usb_ic_reset_sem + iVar10 * 0xc);
        }
        else if ((int)(uVar8 << 0x1f) < 0) {
          *(uint *)(param_1 + 0x2b0) = uVar8 & 0xfffffffe;
        }
      }
    }
    iVar1 = kthread_should_stop();
    if (iVar1 != 0) {
      return 0;
    }
  } while( true );
}



/* FUNCTION ohci_start @ 0001416c */

int ohci_start(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00013120(param_1 + 0x62);
  if (iVar1 < 0) {
    dev_err(*param_1,"can\'t start\n");
    ohci_stop(param_1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION ohci_platform_start @ 00014198 */

int ohci_platform_start(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00013120(param_1 + 0x62);
  if (iVar1 < 0) {
    dev_err(*param_1,"can\'t start\n");
    ohci_stop(param_1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION ohci_irq @ 000141c4 */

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



/* FUNCTION ohci_platform_remove @ 0001436c */

void ohci_platform_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  device_remove_file(param_1 + 0x10,&_LANCHOR2,param_3,param_4,param_4);
  device_remove_file(param_1 + 0x10,&DAT_00017464);
  kthread_stop(*(undefined4 *)(iVar1 + 0x428));
  usb_unregister_notify(iVar1 + 0x42c);
  usb_remove_hcd(iVar1);
  iounmap(*(undefined4 *)(iVar1 + 0xb4));
  __release_region(&iomem_resource,*(undefined4 *)(iVar1 + 0xb8),*(undefined4 *)(iVar1 + 0xbc));
  usb_put_hcd(iVar1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



/* FUNCTION store_get_td_retry_time @ 000143ca */

undefined4
store_get_td_retry_time(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  printk(&_LC17);
  iVar1 = kstrtouint(param_3,0,&get_td_retry_time);
  if (iVar1 == 0) {
    printk(&_LC18,get_td_retry_time);
  }
  else {
    printk(&_LC19);
  }
  return param_4;
}



/* FUNCTION show_get_td_retry_time @ 00014412 */

void show_get_td_retry_time(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk(&_LC20);
  sprintf(param_3,"%d\n",get_td_retry_time);
  return;
}



/* FUNCTION ohci_platform_probe @ 0001443c */

int ohci_platform_probe(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14440);
    (*pcVar1)();
  }
  iVar2 = usb_disabled();
  if (iVar2 == 0) {
    iVar2 = platform_get_irq(param_1,0);
    if (iVar2 < 0) {
      printk(&_LC22);
    }
    else {
      piVar3 = (int *)platform_get_resource(param_1,0x200,0);
      if (piVar3 == (int *)0x0) {
        printk(&_LC23);
        iVar2 = -6;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x3c);
        iVar8 = param_1 + 0x10;
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x18);
        }
        iVar6 = usb_create_hcd(&PTR__LANCHOR0_000153d0,iVar8,iVar6);
        if (iVar6 == 0) {
          iVar2 = -0xc;
        }
        else {
          iVar5 = *piVar3;
          *(int *)(iVar6 + 0xb8) = iVar5;
          iVar7 = (piVar3[1] + 1) - iVar5;
          *(int *)(iVar6 + 0xbc) = iVar7;
          iVar5 = __request_region(&iomem_resource,iVar5,iVar7,"ohci_hcd",0);
          if (iVar5 == 0) {
            printk(&_LC24);
            iVar2 = -0x10;
          }
          else {
            iVar5 = ioremap(*(undefined4 *)(iVar6 + 0xb8),*(undefined4 *)(iVar6 + 0xbc));
            *(int *)(iVar6 + 0xb4) = iVar5;
            if (iVar5 == 0) {
              iVar2 = -0xc;
            }
            else {
              tasklet_init(iVar6 + 0x16c,ohci_irq_tasklet,iVar6);
              iVar2 = usb_add_hcd(iVar6,iVar2,4);
              if (iVar2 == 0) {
                *(int *)(param_1 + 0x5c) = iVar6;
                device_create_file(iVar8,&_LANCHOR2);
                device_create_file(iVar8,&DAT_00017464);
                *(code **)(iVar6 + 0x42c) = ohci_notifier_call;
                usb_register_notify(iVar6 + 0x42c);
                *(undefined4 *)(iVar6 + 0x438) = 0;
                printk(&_LC25,0x2b4,*(undefined4 *)(*(int *)(iVar6 + 0x9c) + 8),iVar6 + 0x438);
                __init_waitqueue_head(iVar6 + 0x130,"&hcd->reset_queue",&_LANCHOR1);
                *(int *)(iVar6 + 0x138) = iVar6 + 0x438;
                uVar4 = kthread_create_on_node
                                  (ohci_reset_thread,iVar6 + 0x188,0xffffffff,
                                   "ohci_reset_wait_event");
                *(uint *)(iVar6 + 0x428) = uVar4;
                if (0xfffff000 < uVar4) {
                  printk(&_LC28,*(undefined4 *)(param_1 + 4));
                  return 0;
                }
                wake_up_process();
                **(uint **)(iVar6 + 0x138) = **(uint **)(iVar6 + 0x138) | 0x10;
                __wake_up(iVar6 + 0x130,1,1,0);
                if (*(int *)(param_1 + 4) == 1) {
                  hcd_psu = iVar6;
                  return 0;
                }
                return 0;
              }
              iounmap(*(undefined4 *)(iVar6 + 0xb4));
            }
            __release_region(&iomem_resource,*(undefined4 *)(iVar6 + 0xb8),
                             *(undefined4 *)(iVar6 + 0xbc));
          }
          usb_put_hcd(iVar6);
        }
      }
    }
  }
  else {
    iVar2 = -0x13;
  }
  return iVar2;
}



/* FUNCTION init_module @ 00014634 */

int init_module(void)

{
  int iVar1;
  undefined4 in_r3;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte in_Q;
  
  iVar1 = usb_disabled();
  cVar4 = iVar1 < 0;
  cVar5 = iVar1 == 0;
  cVar2 = '\x01';
  cVar3 = '\0';
  if ((bool)cVar5) {
    printk(&_LC140,"ohci_hcd");
    disableIRQinterrupts();
    usb_hcds_loaded = usb_hcds_loaded | 2;
    DAT_00017684 = debugfs_create_dir(&_LC141,usb_debug_root,
                                      (uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar2 << 2 | cVar3 << 1
                                                  | in_Q) << 0x1b,&usb_debug_root,in_r3);
    if (DAT_00017684 == 0) {
      iVar1 = -2;
    }
    else {
      iVar1 = __platform_driver_register(&PTR_ohci_platform_probe_0001747c,&__this_module);
      if (-1 < iVar1) {
        hcd_init_finish_flag = 1;
        __wake_up(&hcd_init_queue,1,1,0);
        __wake_up(ioremap,1,1,0);
        printk(&_LC142);
        return iVar1;
      }
      debugfs_remove(DAT_00017684);
    }
    DAT_00017684 = 0;
    disableIRQinterrupts();
    usb_hcds_loaded = usb_hcds_loaded & 0xfffffffd;
  }
  else {
    iVar1 = -0x13;
  }
  return iVar1;
}



/* FUNCTION cleanup_module @ 0001470c */

void cleanup_module(void)

{
  platform_driver_unregister(&PTR_ohci_platform_probe_0001747c);
  debugfs_remove(DAT_00017684);
  disableIRQinterrupts();
  usb_hcds_loaded = usb_hcds_loaded & 0xfffffffd;
  return;
}



/* FUNCTION free_irq @ 00018000 */

/* WARNING: Control flow encountered bad instruction data */

void free_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_create @ 00018008 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_resume_root_hub @ 0001800c */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_resume_root_hub(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_unlink_urb_from_ep @ 00018010 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_unlink_urb_from_ep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_driver_unregister @ 00018014 */

/* WARNING: Control flow encountered bad instruction data */

void platform_driver_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hc_died @ 00018018 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hc_died(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_get_irq @ 00018020 */

/* WARNING: Control flow encountered bad instruction data */

void platform_get_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ctrl_rx_squelch @ 00018024 */

/* WARNING: Control flow encountered bad instruction data */

void ctrl_rx_squelch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION complete @ 00018028 */

/* WARNING: Control flow encountered bad instruction data */

void complete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_warn @ 00018030 */

/* WARNING: Control flow encountered bad instruction data */

void dev_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION finish_wait @ 00018034 */

/* WARNING: Control flow encountered bad instruction data */

void finish_wait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_switch @ 0001803c */

/* WARNING: Control flow encountered bad instruction data */

void usb_switch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION scnprintf @ 00018040 */

/* WARNING: Control flow encountered bad instruction data */

void scnprintf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION up @ 00018044 */

/* WARNING: Control flow encountered bad instruction data */

void up(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION iounmap @ 00018048 */

/* WARNING: Control flow encountered bad instruction data */

void iounmap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kstrtouint @ 0001804c */

/* WARNING: Control flow encountered bad instruction data */

void kstrtouint(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree @ 00018050 */

/* WARNING: Control flow encountered bad instruction data */

void kfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION enable_irq @ 00018054 */

/* WARNING: Control flow encountered bad instruction data */

void enable_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_disabled @ 00018058 */

/* WARNING: Control flow encountered bad instruction data */

void usb_disabled(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prepare_to_wait_event @ 0001805c */

/* WARNING: Control flow encountered bad instruction data */

void prepare_to_wait_event(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_should_stop @ 00018060 */

/* WARNING: Control flow encountered bad instruction data */

void kthread_should_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __wake_up @ 00018064 */

/* WARNING: Control flow encountered bad instruction data */

void __wake_up(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free_pages @ 00018068 */

/* WARNING: Control flow encountered bad instruction data */

void free_pages(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION msleep_interruptible @ 0001806c */

/* WARNING: Control flow encountered bad instruction data */

void msleep_interruptible(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __release_region @ 00018070 */

/* WARNING: Control flow encountered bad instruction data */

void __release_region(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wake_up_process @ 00018074 */

/* WARNING: Control flow encountered bad instruction data */

void wake_up_process(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_alloc @ 00018078 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule @ 0001807c */

/* WARNING: Control flow encountered bad instruction data */

void schedule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_alloc @ 00018088 */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_psu_handle @ 00018090 */

/* WARNING: Control flow encountered bad instruction data */

void usb_psu_handle(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_check_unlink_urb @ 00018094 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_check_unlink_urb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_unregister_notify @ 00018098 */

/* WARNING: Control flow encountered bad instruction data */

void usb_unregister_notify(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_create_file @ 0001809c */

/* WARNING: Control flow encountered bad instruction data */

void device_create_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION synchronize_irq @ 000180a4 */

/* WARNING: Control flow encountered bad instruction data */

void synchronize_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_alloc_from_coherent @ 000180a8 */

/* WARNING: Control flow encountered bad instruction data */

void dma_alloc_from_coherent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 000180ac */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_wait_entry @ 000180b0 */

/* WARNING: Control flow encountered bad instruction data */

void init_wait_entry(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_release_from_coherent @ 000180bc */

/* WARNING: Control flow encountered bad instruction data */

void dma_release_from_coherent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_free @ 000180c0 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mod_timer @ 000180c8 */

/* WARNING: Control flow encountered bad instruction data */

void mod_timer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tasklet_init @ 000180cc */

/* WARNING: Control flow encountered bad instruction data */

void tasklet_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_get_resource @ 000180d0 */

/* WARNING: Control flow encountered bad instruction data */

void platform_get_resource(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION down @ 000180d4 */

/* WARNING: Control flow encountered bad instruction data */

void down(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_calc_bus_time @ 000180d8 */

/* WARNING: Control flow encountered bad instruction data */

void usb_calc_bus_time(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_lock @ 000180dc */

/* WARNING: Control flow encountered bad instruction data */

void mutex_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warn_slowpath_null @ 000180e0 */

/* WARNING: Control flow encountered bad instruction data */

void warn_slowpath_null(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_remove @ 000180e4 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_remove(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tasklet_schedule @ 000180ec */

/* WARNING: Control flow encountered bad instruction data */

void __tasklet_schedule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioremap @ 000180f0 */

/* WARNING: Control flow encountered bad instruction data */

void ioremap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_stop @ 000180f4 */

/* WARNING: Control flow encountered bad instruction data */

void kthread_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printk @ 000180f8 */

/* WARNING: Control flow encountered bad instruction data */

void printk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mutex_init @ 000180fc */

/* WARNING: Control flow encountered bad instruction data */

void __mutex_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_err @ 00018100 */

/* WARNING: Control flow encountered bad instruction data */

void dev_err(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_link_urb_to_ep @ 00018108 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_link_urb_to_ep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0001810c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __memzero @ 00018110 */

/* WARNING: Control flow encountered bad instruction data */

void __memzero(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidiv @ 00018114 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __init_waitqueue_head @ 00018118 */

/* WARNING: Control flow encountered bad instruction data */

void __init_waitqueue_head(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_put_hcd @ 0001811c */

/* WARNING: Control flow encountered bad instruction data */

void usb_put_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __platform_driver_register @ 00018124 */

/* WARNING: Control flow encountered bad instruction data */

void __platform_driver_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_create_on_node @ 00018128 */

/* WARNING: Control flow encountered bad instruction data */

void kthread_create_on_node(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0001812c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_destroy @ 00018130 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_create_file @ 00018134 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_create_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_giveback_urb @ 00018138 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_giveback_urb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_unlock @ 0001813c */

/* WARNING: Control flow encountered bad instruction data */

void mutex_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_timer_key @ 00018140 */

/* WARNING: Control flow encountered bad instruction data */

void init_timer_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_next @ 00018148 */

/* WARNING: Control flow encountered bad instruction data */

void sg_next(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidivmod @ 0001814c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_poll_rh_status @ 00018150 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_poll_rh_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_create_hcd @ 00018158 */

/* WARNING: Control flow encountered bad instruction data */

void usb_create_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_register_notify @ 00018164 */

/* WARNING: Control flow encountered bad instruction data */

void usb_register_notify(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule_timeout_uninterruptible @ 00018168 */

/* WARNING: Control flow encountered bad instruction data */

void schedule_timeout_uninterruptible(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_remove_hcd @ 0001816c */

/* WARNING: Control flow encountered bad instruction data */

void usb_remove_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION del_timer @ 00018174 */

/* WARNING: Control flow encountered bad instruction data */

void del_timer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_create_dir @ 0001817c */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_create_dir(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_add_hcd @ 00018180 */

/* WARNING: Control flow encountered bad instruction data */

void usb_add_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION simple_read_from_buffer @ 00018184 */

/* WARNING: Control flow encountered bad instruction data */

void simple_read_from_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION get_zeroed_page @ 00018188 */

/* WARNING: Control flow encountered bad instruction data */

void get_zeroed_page(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION msleep @ 0001818c */

/* WARNING: Control flow encountered bad instruction data */

void msleep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kmalloc @ 00018190 */

/* WARNING: Control flow encountered bad instruction data */

void __kmalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION detech_start @ 00018198 */

/* WARNING: Control flow encountered bad instruction data */

void detech_start(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __request_region @ 0001819c */

/* WARNING: Control flow encountered bad instruction data */

void __request_region(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_remove_file @ 000181a0 */

/* WARNING: Control flow encountered bad instruction data */

void device_remove_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_root_hub_lost_power @ 000181a4 */

/* WARNING: Control flow encountered bad instruction data */

void usb_root_hub_lost_power(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION disable_irq @ 000181a8 */

/* WARNING: Control flow encountered bad instruction data */

void disable_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


