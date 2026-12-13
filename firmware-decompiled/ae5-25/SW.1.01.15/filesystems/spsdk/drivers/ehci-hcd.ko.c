/* Ghidra decompilation; not original vendor source. */
/* Program: ehci-hcd.ko | Language: ARM:LE:32:v8 */

/* FUNCTION ehci_handshake @ 00010024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ehci_handshake(undefined4 param_1,uint *param_2,uint param_3,uint param_4,int param_5)

{
  while( true ) {
    DataSynchronizationBarrier(0xf);
    param_5 = param_5 + -1;
    if (*param_2 == 0xffffffff) {
      return 0xffffffed;
    }
    if ((param_3 & *param_2) == param_4) break;
    (*_dma_release_from_coherent)(0x346dc);
    if (param_5 < 1) {
      return 0xffffff92;
    }
  }
  return 0;
}



/* FUNCTION ehci_reset @ 0001007c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ehci_reset(int param_1)

{
  int iVar1;
  uint *puVar2;
  
  DataSynchronizationBarrier(0xf);
  puVar2 = *(uint **)(param_1 + 0xa8);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *puVar2 = **(uint **)(param_1 + 0xa8) | 2;
    puVar2 = *(uint **)(param_1 + 0xa8);
  }
  iVar1 = 250000;
  *(undefined4 *)(param_1 + 0x1b4) = jiffies;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  while( true ) {
    DataSynchronizationBarrier(0xf);
    if (*puVar2 == 0xffffffff) {
      iVar1 = -0x13;
      goto LAB_000100f6;
    }
    if ((*puVar2 & 2) == 0) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      iVar1 = -0x6e;
LAB_000100f6:
      if ((int)((uint)*(byte *)(param_1 + 0x1cc) << 0x1f) < 0) {
LAB_000100fe:
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *(undefined4 *)(*(int *)(param_1 + 0xa8) + 200) = 0x23;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x24) = 0x80000;
          }
        }
        if (iVar1 == 0) {
LAB_0001012c:
          *(undefined4 *)(param_1 + 0x198) = 0;
          *(undefined4 *)(param_1 + 0x19c) = 0;
          iVar1 = 0;
          *(undefined4 *)(param_1 + 0x194) = 0;
        }
      }
      return iVar1;
    }
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1cc) << 0x1f)) goto LAB_0001012c;
  iVar1 = 0;
  goto LAB_000100fe;
}



/* FUNCTION ehci_disable_ASE @ 00010150 */

void ehci_disable_ASE(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1c0) & 0xffffffdf;
  *(uint *)(param_1 + 0x1c0) = uVar1;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = uVar1;
  }
  DataSynchronizationBarrier(0xf);
  return;
}



/* FUNCTION ehci_disable_PSE @ 0001017c */

void ehci_disable_PSE(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1c0) & 0xffffffef;
  *(uint *)(param_1 + 0x1c0) = uVar1;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = uVar1;
  }
  DataSynchronizationBarrier(0xf);
  return;
}



/* FUNCTION persist_enabled_on_companion @ 000101a8 */

bool persist_enabled_on_companion(int param_1)

{
  if ((*(int *)(param_1 + 0x26c) == 0) && ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1e) < 0)) {
    return *(uint *)(*(int *)(*(int *)(param_1 + 0x34) + 0x34) + 0x1c) < 3;
  }
  return false;
}



/* FUNCTION ehci_port_handed_over @ 000101cc */

uint ehci_port_handed_over(int param_1,int param_2)

{
  DataSynchronizationBarrier(0xf);
  return *(uint *)(*(int *)(param_1 + 0x230) + (param_2 + 0x10) * 4) & 0x2000;
}



/* FUNCTION FUN_000101e4 @ 000101e4 */

undefined4 FUN_000101e4(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  code *pcVar2;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + (param_2 + 0x11) * 4);
  DataSynchronizationBarrier(0xf);
  if (param_3 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *puVar1 = *puVar1 & 0xffffefd5;
    }
  }
  else if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *puVar1 = *puVar1 & 0xffffffd5 | 0x1000;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + -0xec) + 0xb0);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1 + -0x188);
  }
  return 0;
}



/* FUNCTION FUN_0001023c @ 0001023c */

undefined4 FUN_0001023c(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  bool bVar12;
  ushort auStack_38 [8];
  ushort auStack_28 [2];
  
  uVar9 = (uint)*(byte *)(param_2 + 0x1d);
  if (uVar9 == 0 || 6 < param_5) {
LAB_0001033a:
    uVar3 = 0;
  }
  else {
    param_4 = uVar9 - 1 & param_4;
    if (param_4 < 8) {
      uVar1 = *(ushort *)(param_2 + 0x10);
      uVar11 = (uint)uVar1;
      uVar8 = param_5 + uVar11 / 0x7d;
      do {
        if (900 < *(ushort *)(param_3 + param_4 * 2) + uVar11) goto LAB_0001033a;
        pbVar4 = (byte *)(param_1 + 0x20d + param_4 * 8);
        puVar5 = auStack_38;
        do {
          pbVar4 = pbVar4 + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = (ushort)*pbVar4;
          puVar5 = puVar6;
        } while (puVar6 != auStack_28);
        uVar2 = auStack_38[param_5];
        if ((byte)(&_LANCHOR0)[param_5] <= uVar2) goto LAB_0001033a;
        if ((0x7d < uVar11) && (param_5 < uVar8)) {
          uVar7 = param_5;
          puVar5 = auStack_38 + param_5;
          uVar10 = uVar2;
          while( true ) {
            uVar7 = uVar7 + 1;
            if (uVar10 != 0) goto LAB_0001033a;
            bVar12 = 6 < uVar7;
            if (uVar7 < 8) {
              bVar12 = uVar8 <= uVar7;
            }
            if (bVar12) break;
            puVar5 = puVar5 + 1;
            uVar10 = *puVar5;
          }
        }
        uVar10 = 0x7d;
        auStack_38[param_5] = uVar2 + uVar1;
        pbVar4 = &DAT_000181b1;
        puVar5 = auStack_38;
        while( true ) {
          puVar6 = puVar5 + 1;
          uVar2 = *puVar5;
          if (uVar10 < uVar2) {
            *puVar5 = uVar10;
            *puVar6 = (uVar2 - uVar10) + *puVar6;
          }
          if (puVar6 == auStack_38 + 7) break;
          uVar10 = (ushort)*pbVar4;
          pbVar4 = pbVar4 + 1;
          puVar5 = puVar6;
        }
        if (auStack_38[7] != 0) goto LAB_0001033a;
        param_4 = param_4 + uVar9;
      } while (param_4 < 8);
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* FUNCTION ehci_init_driver @ 00010348 */

void ehci_init_driver(undefined4 *param_1,int *param_2)

{
  memset(param_1,0,0xb8);
  param_1[2] = 600;
  *param_1 = "ehci_hcd";
  param_1[1] = "EHCI Host Controller";
  param_1[3] = ehci_irq;
  param_1[4] = 0x121;
  param_1[5] = ehci_setup;
  param_1[6] = ehci_run;
  param_1[9] = ehci_stop;
  param_1[10] = ehci_shutdown;
  param_1[0xc] = ehci_get_frame;
  param_1[0xd] = ehci_urb_enqueue;
  param_1[0xe] = ehci_urb_dequeue;
  param_1[0x11] = ehci_endpoint_disable;
  param_1[0x12] = ehci_endpoint_reset;
  param_1[0x13] = ehci_hub_status_data;
  param_1[0x14] = ehci_hub_control;
  param_1[0x15] = ehci_bus_suspend;
  param_1[0x16] = ehci_bus_resume;
  param_1[0x18] = ehci_relinquish_port;
  param_1[0x19] = ehci_port_handed_over;
  param_1[0x1a] = ehci_clear_tt_buffer_complete;
  param_1[0x1c] = ehci_remove_device;
  if (param_2 != (int *)0x0) {
    param_1[2] = *param_2 + 600;
    if (param_2[1] != 0) {
      param_1[5] = param_2[1];
    }
    if (param_2[2] != 0) {
      param_1[0x2c] = param_2[2];
    }
  }
  return;
}



/* FUNCTION show_usb_role @ 00010440 */

undefined4 show_usb_role(void)

{
  return 0;
}



/* FUNCTION FUN_00010444 @ 00010444 */

void FUN_00010444(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 4;
  puVar2 = (uint *)(*(int *)(param_1 + 0xa8) + (param_2 + 0x11) * 4);
  while( true ) {
    disableIRQinterrupts();
    uVar1 = *puVar2;
    DataSynchronizationBarrier(0xf);
    if (((uVar1 & 0x2000) == param_3) || ((uVar1 & 0x2001) == 0)) {
      enableIRQinterrupts();
      return;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *puVar2 = (uVar1 ^ 0x2000) & 0xffffffd1;
    }
    enableIRQinterrupts();
    bVar4 = iVar3 == 1;
    iVar3 = iVar3 + -1;
    if (bVar4) break;
    msleep(5);
  }
  return;
}



/* FUNCTION ehci_relinquish_port @ 000104a4 */

void ehci_relinquish_port(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00010444(param_1 + 0x188,param_2 + -1,0x2000,param_4,param_4);
  return;
}



/* FUNCTION ehci_hub_status_data @ 000104b8 */

undefined4 ehci_hub_status_data(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = 0;
  *param_2 = 0;
  uVar7 = *(uint *)(param_1 + 0x238) & 0xf;
  if ((int)(*(uint *)(param_1 + 0x238) << 0x1c) < 0) {
    param_2[1] = 0;
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  iVar5 = *(int *)(param_1 + 0x324);
  if (_LANCHOR1 == '\0') {
    uVar8 = 0x2a;
  }
  else {
    uVar8 = 10;
  }
  disableIRQinterrupts();
  if ((int)((uint)*(byte *)(param_1 + 0x354) << 0x1d) < 0) {
    DataSynchronizationBarrier(0xf);
    uVar4 = *(uint *)(*(int *)(param_1 + 0x230) + 4) >> 0x10;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (uVar7 != 0) {
    uVar3 = 0;
    do {
      while (((1 << (uVar3 & 0xff) & uVar4) == 0 ||
             (DataSynchronizationBarrier(0xf),
             (uVar8 & *(uint *)(*(int *)(param_1 + 0x230) + uVar3 * 4 + 0x44)) == 0))) {
        if ((int)((*(uint *)(param_1 + 0x31c) >> (uVar3 & 0xff)) << 0x1f) < 0) {
LAB_00010544:
          if (uVar3 < 7) goto LAB_00010586;
          goto LAB_00010548;
        }
        iVar2 = *(int *)(param_1 + 0x2d4 + uVar3 * 4);
        uVar1 = 0;
        if ((iVar2 != 0) && (uVar1 = jiffies - iVar2, -1 < (int)uVar1)) goto LAB_00010544;
LAB_0001055c:
        uVar3 = uVar3 + 1;
        if ((int)uVar7 <= (int)uVar3) goto LAB_0001059c;
      }
      if (6 < uVar3) {
LAB_00010548:
        iVar5 = 4;
        uVar1 = 1 << (uVar3 - 7 & 0xff) | (uint)param_2[1];
        param_2[1] = (byte)uVar1;
        goto LAB_0001055c;
      }
LAB_00010586:
      uVar3 = uVar3 + 1;
      uVar1 = (uint)*param_2 | 1 << (uVar3 & 0xff);
      iVar5 = 4;
      *param_2 = (byte)uVar1;
    } while ((int)uVar3 < (int)uVar7);
  }
LAB_0001059c:
  if (*(int *)(param_1 + 0x324) != 0) {
    mod_timer(param_1 + 0x70,jiffies + 3,uVar1,&jiffies,param_4);
  }
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  return uVar6;
}



/* FUNCTION ehci_get_frame @ 000105cc */

undefined4 ehci_get_frame(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x34d) & 8) == 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x230) + 0xc);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x230) + 0xc);
    DataSynchronizationBarrier(0xf);
    param_3 = uVar1 << 0x1d;
    if (param_3 == 0) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x230) + 0xc);
      DataSynchronizationBarrier(0xf);
    }
  }
  __aeabi_uidivmod(uVar1 >> 3,*(undefined4 *)(param_1 + 0x270),param_3,uVar1,param_4);
  return extraout_r1;
}



/* FUNCTION FUN_00010608 @ 00010608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00010608(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  disableIRQinterrupts();
  puVar1 = *(uint **)(param_1 + 0xa8);
  if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    puVar1[2] = *(byte *)(param_1 + 0x1c5) & 0x20;
    puVar1 = *(uint **)(param_1 + 0xa8);
  }
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffe;
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = *puVar1 & 0xffffffbe;
  }
  enableIRQinterrupts();
  synchronize_irq(*(undefined4 *)(param_1 + -0xd8));
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar3 = 2000;
  while( true ) {
    iVar2 = *(int *)(iVar4 + 4);
    DataSynchronizationBarrier(0xf);
    if (iVar2 == -1) {
      return 0xffffffed;
    }
    if (iVar2 << 0x13 < 0) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0xffffff92;
    }
  }
  return 0;
}



/* FUNCTION FUN_0001069c @ 0001069c */

void FUN_0001069c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  FUN_00010608();
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0xb4) = 0;
  uVar2 = *(uint *)(param_1 + 0xb0) & 0xf;
  if (uVar2 != 0) {
    iVar3 = (uVar2 + 0x10) * 4;
    uVar1 = 0;
    do {
      uVar2 = uVar2 - 1;
      enableIRQinterrupts();
      FUN_000101e4(param_1,uVar2,0,uVar1,param_4);
      disableIRQinterrupts();
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar3) = 0x2a;
      }
      iVar3 = iVar3 + -4;
      uVar1 = uVar2;
    } while (uVar2 != 0);
  }
  if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0xa8) + 0x40) = *(byte *)(param_1 + 0x1c5) & 0x20;
  }
  DataSynchronizationBarrier(0xf);
  enableIRQinterrupts();
  return;
}



/* FUNCTION FUN_00010710 @ 00010710 */

void FUN_00010710(int param_1,int param_2,int param_3)

{
  if (*(uint *)(param_2 + 0x30) >> 0x1e == 1) {
    *(int *)(param_1 + -0x148) = *(int *)(param_1 + -0x148) + -1;
  }
  if ((*(int *)(param_2 + 0x10) == 0) && (param_3 == -0x73 || param_3 == -0x79)) {
    param_3 = 0;
  }
  usb_hcd_unlink_urb_from_ep(param_1 + -0x188,param_2);
  usb_hcd_giveback_urb(param_1 + -0x188,param_2,param_3);
  return;
}



/* FUNCTION FUN_00010750 @ 00010750 */

void FUN_00010750(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_2;
  iVar5 = param_2[3];
  uVar3 = *(uint *)(iVar4 + 0x18);
  if (-1 < (int)(uVar3 << 0x18)) {
    if ((char)param_2[0x13] != '\x03') {
      warn_slowpath_null("drivers/usb/host/ehci-q.c",0x61,(char)param_2[0x13],uVar3,param_4);
      uVar3 = *(uint *)(iVar4 + 0x18);
    }
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + -4);
    *(undefined4 *)(iVar4 + 0x14) = 1;
    if (-1 < (int)(*(uint *)(iVar4 + 4) << 0x11)) {
      bVar1 = *(byte *)(param_2 + 0x14);
      uVar2 = (*(uint *)(iVar4 + 4) & 0xfff) >> 8;
      if (-1 < (int)((*(uint *)(param_2[10] + ((bVar1 & 1) + 10) * 4) >> uVar2) << 0x1f)) {
        *(uint *)(iVar4 + 0x18) = uVar3 & 0x7fffffff;
        uVar2 = 1 << uVar2;
        iVar5 = param_2[10] + (bVar1 & 1) * 4;
        *(uint *)(iVar5 + 0x28) = uVar2 | *(uint *)(iVar5 + 0x28) & ~uVar2;
        uVar3 = *(uint *)(iVar4 + 0x18);
      }
    }
    *(uint *)(iVar4 + 0x18) = uVar3 & 0x80000001;
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf7;
    return;
  }
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + -0x38);
  if ((int)((uint)*(byte *)(param_2 + 0x14) << 0x1c) < 0) {
    dev_warn(*(undefined4 *)(param_1 + -0x188),"qh %p should be inactive!\n",param_2);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf7;
    return;
  }
  *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf7;
  return;
}



/* FUNCTION ehci_remove_device @ 00010818 */

void ehci_remove_device(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  disableIRQinterrupts();
  piVar5 = *(int **)(param_2 + 0x20);
  if ((piVar5 != (int *)0x0) && (piVar6 = (int *)piVar5[3], piVar6 != (int *)0x0)) {
    if (piVar5[1] == 0) {
      piVar7 = piVar5 + 3;
      iVar3 = 0;
      piVar4 = (int *)0x0;
      piVar1 = piVar6;
    }
    else {
      iVar3 = *(int *)(param_2 + 0x24) + 0x3fffffff;
      piVar7 = piVar6 + iVar3;
      if (*(int *)(*piVar5 + 0x26c) < 1) {
        piVar1 = (int *)piVar6[iVar3];
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        piVar4 = piVar6;
        do {
          piVar1 = piVar4 + 1;
          if (*piVar4 != 0) {
            iVar3 = iVar3 + 1;
          }
          piVar4 = piVar1;
        } while (piVar6 + *(int *)(*piVar5 + 0x26c) != piVar1);
        piVar1 = (int *)*piVar7;
      }
      piVar4 = piVar6;
      if (piVar1 == (int *)0x0) goto LAB_00010862;
    }
    if (piVar1 + 6 == (int *)piVar1[6]) {
      piVar6 = (int *)piVar1[5];
      iVar2 = piVar1[4];
      *(int **)(iVar2 + 4) = piVar6;
      *piVar6 = iVar2;
      piVar1[4] = 0x100;
      piVar1[5] = 0x200;
      *piVar7 = 0;
      kfree();
      if (iVar3 == 1) {
        piVar5[3] = 0;
        kfree(piVar4);
      }
    }
  }
LAB_00010862:
  enableIRQinterrupts();
  return;
}



/* FUNCTION FUN_000108ac @ 000108ac */

void FUN_000108ac(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_2 != (int *)*param_2) {
    iVar3 = *param_2;
    piVar2 = (int *)param_2[1];
    iVar1 = *(int *)(param_1 + 0x10);
    *(int **)(iVar3 + 4) = (int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar3;
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
  }
  kfree();
  return;
}



/* FUNCTION FUN_000108d4 @ 000108d4 */

void FUN_000108d4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __kmalloc(param_1 * 0x18 + 0x10,param_2 | 0x8000,param_3,0x18,param_4);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



/* FUNCTION FUN_000108f0 @ 000108f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000108f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  piVar5 = *(int **)(param_1 + 0x20);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if (piVar5[1] == 0) {
    iVar2 = piVar5[3];
    piVar8 = piVar5 + 3;
    iVar7 = 0;
    bVar1 = false;
    iVar6 = 0;
  }
  else {
    iVar6 = piVar5[3];
    bVar1 = false;
    if (iVar6 == 0) {
      iVar6 = __kmalloc(*(int *)(*piVar5 + 0x26c) << 2,0x2088020,param_3,*piVar5,param_4);
      if (iVar6 == 0) {
        return -0xc;
      }
      bVar1 = true;
      piVar5[3] = iVar6;
    }
    iVar7 = *(int *)(param_1 + 0x24) + -1;
    piVar8 = (int *)(iVar6 + iVar7 * 4);
    iVar2 = *piVar8;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar4 = *(int *)(param_1 + 0x34);
  iVar2 = kmem_cache_alloc(__find_first_bit_le,0x2088020);
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar4 + 0x3dc);
    *(int *)(iVar4 + 0x3dc) = iVar2 + 0x10;
    *(int *)(iVar2 + 0x10) = iVar4 + 0x3d8;
    *(int **)(iVar2 + 0x14) = piVar3;
    *piVar3 = iVar2 + 0x10;
    *(int **)(iVar2 + 0x20) = piVar5;
    *(int *)(iVar2 + 0x24) = iVar7;
    *(int *)(iVar2 + 0x18) = iVar2 + 0x18;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x18;
    *piVar8 = iVar2;
    return iVar2;
  }
  if (bVar1) {
    piVar5[3] = 0;
    kfree(iVar6);
  }
  return -0xc;
}



/* FUNCTION FUN_000109a0 @ 000109a0 */

void FUN_000109a0(int param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  
  cVar4 = *(char *)(param_2 + 0x43);
  cVar1 = *(char *)(param_2 + 0x42);
  uVar9 = (uint)*(ushort *)(param_2 + 0x38);
  if (*(short *)(param_2 + 0x3e) != 29999) {
    uVar10 = (uint)*(byte *)(param_2 + 0x40);
    if (param_3 == -1) {
      cVar1 = -cVar1;
      uVar9 = -uVar9;
    }
    uVar11 = uVar10 * 8;
    cVar12 = cVar4;
    if (param_3 == -1) {
      cVar12 = -cVar4;
    }
    uVar6 = *(byte *)(param_2 + 0x41) + uVar11;
    if (uVar6 < 0x40) {
      do {
        *(char *)(param_1 + uVar6 + 0x1ce) = *(char *)(param_1 + uVar6 + 0x1ce) + cVar1;
        uVar6 = uVar6 + *(byte *)(param_2 + 0x44);
      } while (uVar6 < 0x40);
      cVar4 = *(char *)(param_2 + 0x43);
    }
    if ((cVar4 != '\0') && (uVar11 < 0x40)) {
      uVar6 = uVar11;
      do {
        uVar8 = 0x400;
        iVar3 = param_1 + uVar6;
        do {
          iVar7 = iVar3 + 1;
          uVar2 = *(ushort *)(param_2 + 0x3a) & uVar8;
          uVar8 = uVar8 << 1;
          if (uVar2 != 0) {
            *(char *)(iVar3 + 0x1d0) = *(char *)(iVar3 + 0x1d0) + cVar12;
          }
          iVar3 = iVar7;
        } while (param_1 + 6 + uVar6 != iVar7);
        uVar6 = uVar6 + *(byte *)(param_2 + 0x44);
      } while (uVar6 < 0x40);
    }
    if (uVar9 != 0) {
      iVar3 = FUN_000108f0(*(undefined4 *)(param_2 + 0x28));
      if (param_3 == 1) {
        piVar5 = *(int **)(iVar3 + 0x1c);
        *(int *)(iVar3 + 0x1c) = param_2 + 0x30;
        *(int *)(param_2 + 0x30) = iVar3 + 0x18;
        *(int **)(param_2 + 0x34) = piVar5;
        *piVar5 = param_2 + 0x30;
      }
      else {
        piVar5 = *(int **)(param_2 + 0x34);
        iVar7 = *(int *)(param_2 + 0x30);
        *(int **)(iVar7 + 4) = piVar5;
        *piVar5 = iVar7;
        *(undefined4 *)(param_2 + 0x30) = 0x100;
        *(undefined4 *)(param_2 + 0x34) = 0x200;
      }
      if (uVar11 < 0x39) {
        do {
          *(short *)(iVar3 + uVar10 * 2) = *(short *)(iVar3 + uVar10 * 2) + (short)uVar9;
          uVar10 = uVar10 + *(byte *)(param_2 + 0x45);
        } while (uVar10 < 8);
        return;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00010a98 @ 00010a98 */

void FUN_00010a98(int param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  bool bVar14;
  
  sVar1 = *(short *)(param_2 + 0x28);
  cVar4 = *(char *)(param_2 + 0x32);
  cVar13 = *(char *)(param_2 + 0x33);
  if (*(short *)(param_2 + 0x2e) != 29999) {
    bVar14 = param_3 == -1;
    uVar11 = (uint)*(byte *)(param_2 + 0x30);
    if (bVar14) {
      sVar1 = -sVar1;
    }
    if (bVar14) {
      cVar4 = -cVar4;
    }
    uVar12 = uVar11 * 8;
    if (bVar14) {
      cVar13 = -cVar13;
    }
    if (*(int *)(param_2 + 0x3c) == 0) {
      uVar12 = uVar12 + *(byte *)(param_2 + 0x31);
      if (uVar12 < 0x40) {
        do {
          *(char *)(param_1 + uVar12 + 0x1ce) = *(char *)(param_1 + uVar12 + 0x1ce) + cVar4;
          uVar12 = uVar12 + *(byte *)(param_2 + 0x34);
        } while (uVar12 < 0x40);
        return;
      }
    }
    else {
      uVar2 = *(ushort *)(param_2 + 0x2a);
      if (uVar12 < 0x40) {
        unaff_r11 = param_1 + 0x1d6;
        unaff_r10 = 1;
        in_r12 = uVar12;
      }
      uVar6 = uVar12;
      while (uVar6 < 0x40) {
        uVar8 = (uint)*(byte *)(param_2 + 0x31);
        uVar6 = unaff_r10 << uVar8;
        if (uVar8 < 8) {
          pcVar9 = (char *)(uVar8 + 0x1ce + in_r12 + param_1);
          do {
            while ((uVar2 & uVar6) != 0) {
              pcVar10 = pcVar9 + 1;
              uVar6 = uVar6 << 1;
              *pcVar9 = *pcVar9 + cVar4;
              pcVar9 = pcVar10;
              if (pcVar10 == (char *)(unaff_r11 + in_r12)) goto LAB_00010b3c;
            }
            uVar8 = uVar2 >> 8 & uVar6;
            pcVar10 = pcVar9 + 1;
            uVar6 = uVar6 << 1;
            if (uVar8 != 0) {
              *pcVar9 = *pcVar9 + cVar13;
            }
            pcVar9 = pcVar10;
          } while (pcVar10 != (char *)(unaff_r11 + in_r12));
        }
LAB_00010b3c:
        in_r12 = in_r12 + *(byte *)(param_2 + 0x34);
        uVar6 = in_r12;
      }
      iVar3 = FUN_000108f0(*(undefined4 *)(param_2 + 0x18));
      if (param_3 == 1) {
        piVar5 = *(int **)(iVar3 + 0x1c);
        *(int *)(iVar3 + 0x1c) = param_2 + 0x20;
        *(int *)(param_2 + 0x20) = iVar3 + 0x18;
        *(int **)(param_2 + 0x24) = piVar5;
        *piVar5 = param_2 + 0x20;
      }
      else {
        piVar5 = *(int **)(param_2 + 0x24);
        iVar7 = *(int *)(param_2 + 0x20);
        *(int **)(iVar7 + 4) = piVar5;
        *piVar5 = iVar7;
        *(undefined4 *)(param_2 + 0x20) = 0x100;
        *(undefined4 *)(param_2 + 0x24) = 0x200;
      }
      if (uVar12 < 0x39) {
        do {
          *(short *)(iVar3 + uVar11 * 2) = *(short *)(iVar3 + uVar11 * 2) + sVar1;
          uVar11 = uVar11 + *(byte *)(param_2 + 0x35);
        } while (uVar11 < 8);
      }
    }
  }
  return;
}



/* FUNCTION FUN_00010bd4 @ 00010bd4 */

void FUN_00010bd4(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint local_18;
  int iStack_14;
  
  puVar2 = param_1 + (param_2 + 1) * 2;
  if (param_3 != 0) {
    ktime_get(&local_18);
    uVar1 = *(uint *)(&DAT_000181c4 + param_2 * 4);
    *puVar2 = local_18 + uVar1;
    puVar2[1] = iStack_14 + (uint)CARRY4(local_18,uVar1);
  }
  param_1[1] = param_1[1] | 1 << (param_2 & 0xff);
  if (param_2 < *param_1) {
    *param_1 = param_2;
    hrtimer_start_range_ns(param_1 + 0x1a,0,*puVar2,puVar2[1],1000000,0,0);
    return;
  }
  return;
}



/* FUNCTION ehci_hrtimer_func @ 00010c44 */

undefined4 ehci_hrtimer_func(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint local_30;
  int iStack_2c;
  undefined4 local_24;
  
  disableIRQinterrupts();
  local_24 = *(undefined4 *)(param_1 + -100);
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x68) = 99;
  ktime_get(&local_30);
  uVar1 = _find_first_bit_le(&local_24,0xc);
  if (uVar1 < 0xc) {
    do {
      iVar2 = param_1 + (uVar1 + 1) * 8;
      iVar3 = *(int *)(iVar2 + -100);
      bVar4 = local_30 < *(uint *)(iVar2 + -0x68);
      if ((int)((iStack_2c - iVar3) - (uint)bVar4) < 0 ==
          (SBORROW4(iStack_2c,iVar3) != SBORROW4(iStack_2c - iVar3,(uint)bVar4))) {
        (*(code *)(&PTR_ehci_poll_ASS_000181f4)[uVar1])(param_1 + -0x68);
      }
      else {
        FUN_00010bd4(param_1 + -0x68,uVar1,0);
      }
      uVar1 = _find_next_bit_le(&local_24,0xc,uVar1 + 1);
    } while (uVar1 < 0xc);
  }
  return 0;
}



/* FUNCTION FUN_00010cd0 @ 00010cd0 */

undefined4 * FUN_00010cd0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_14 [2];
  
  puVar1 = (undefined4 *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x1a4),param_2,local_14);
  if (puVar1 != (undefined4 *)0x0) {
    __memzero(puVar1,0x60);
    puVar1[2] = 0x40;
    puVar1[0xd] = local_14[0];
    *puVar1 = 1;
    puVar1[1] = 1;
    puVar1[0xe] = puVar1 + 0xe;
    puVar1[0xf] = puVar1 + 0xe;
  }
  return puVar1;
}



/* FUNCTION FUN_00010d04 @ 00010d04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00010d04(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int local_1c [2];
  
  piVar1 = (int *)kmem_cache_alloc(_DAT_0001b1f0,0x2088020);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = dma_pool_alloc(*(undefined4 *)(param_1 + 0x1a0),param_2,local_1c);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    __memzero(iVar2,0x60);
    piVar1[3] = (int)(piVar1 + 3);
    piVar1[4] = (int)(piVar1 + 3);
    piVar1[8] = (int)(piVar1 + 8);
    piVar1[9] = (int)(piVar1 + 8);
    piVar1[1] = local_1c[0];
    iVar2 = FUN_00010cd0(param_1,param_2);
    piVar1[7] = iVar2;
    if (iVar2 != 0) {
      return piVar1;
    }
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a0),*piVar1,piVar1[1]);
  }
  kfree(piVar1);
  return (int *)0x0;
}



/* FUNCTION ehci_get_port_status_from_register @ 00010d7c */

undefined4 ehci_get_port_status_from_register(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x230) + 0x44);
  DataSynchronizationBarrier(0xf);
  printk(&_LC3,uVar1);
  return uVar1;
}



/* FUNCTION ehci_shutdown @ 00010d9c */

void ehci_shutdown(int param_1)

{
  if (*(char *)(param_1 + 0x355) == '\0') {
    return;
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x23c) = 3;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(byte *)(param_1 + 0x240) = *(byte *)(param_1 + 0x240) | 0x20;
  enableIRQinterrupts();
  FUN_0001069c(param_1 + 0x188);
  hrtimer_cancel(param_1 + 0x1f0);
  return;
}



/* FUNCTION store_uframe_periodic_max @ 00010dd8 */

undefined4
store_uframe_periodic_max(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_1c;
  
  puVar4 = *(undefined4 **)(param_1 + 0x4c);
  iVar1 = kstrtouint(param_3,0,&local_1c);
  if (iVar1 < 0) {
    param_4 = 0xffffffea;
  }
  else if (local_1c - 100 < 0x19) {
    disableIRQinterrupts();
    if (local_1c < (uint)puVar4[0xae]) {
      pbVar2 = (byte *)((int)puVar4 + 0x355);
      uVar3 = 0;
      do {
        pbVar2 = pbVar2 + 1;
        if (uVar3 < *pbVar2) {
          uVar3 = (uint)*pbVar2;
        }
      } while (pbVar2 != (byte *)((int)puVar4 + 0x395));
      if (local_1c < uVar3) {
        _dev_info(*puVar4,
                  "cannot decrease uframe_periodic_max because periodic bandwidth is already allocated (%u > %u)\n"
                 );
        return 0xffffffea;
      }
    }
    _dev_info(*puVar4,"setting max periodic bandwidth to %u%% (== %u usec/uframe)\n",
              (local_1c * 100) / 0x7d);
    if (local_1c != 100) {
      dev_warn(*puVar4,"max periodic bandwidth set is non-standard\n");
    }
    puVar4[0xae] = local_1c;
  }
  else {
    _dev_info(*puVar4,"rejecting invalid request for uframe_periodic_max=%u\n");
    param_4 = 0xffffffea;
  }
  return param_4;
}



/* FUNCTION show_uframe_periodic_max @ 00010ea0 */

void show_uframe_periodic_max(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  scnprintf(param_3,0x1000,&_LC8,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x2b8),param_4);
  return;
}



/* FUNCTION show_companion @ 00010ebc */

int show_companion(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_1 + 0x4c);
  uVar4 = *(uint *)(iVar5 + 0x238) & 0xf;
  iVar6 = 0;
  if (uVar4 != 0) {
    iVar7 = 0x1000;
    uVar1 = 0;
    iVar6 = param_3;
    do {
      while (uVar3 = uVar1 + 1, (int)((*(uint *)(iVar5 + 0x314) >> (uVar1 & 0xff)) << 0x1f) < 0) {
        iVar2 = scnprintf(iVar6,iVar7,&_LC8,uVar3,param_4);
        iVar6 = iVar6 + iVar2;
        iVar7 = iVar7 - iVar2;
        uVar1 = uVar3;
        if ((int)uVar4 <= (int)uVar3) goto LAB_00010f0a;
      }
      uVar1 = uVar3;
    } while ((int)uVar3 < (int)uVar4);
LAB_00010f0a:
    iVar6 = iVar6 - param_3;
  }
  return iVar6;
}



/* FUNCTION store_companion @ 00010f14 */

undefined4 store_companion(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_1c;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = sscanf(param_3,"%d",&local_1c);
  if (iVar1 == 1) {
    if ((int)local_1c < 0) {
      local_1c = -local_1c;
      iVar1 = 0;
    }
    else {
      iVar1 = 0x2000;
    }
    if (((int)local_1c < 1) || ((*(uint *)(iVar2 + 0x238) & 0xf) < local_1c)) {
      param_4 = 0xfffffffe;
    }
    else {
      local_1c = local_1c - 1;
      if (iVar1 == 0) {
        _clear_bit();
      }
      else {
        _set_bit(local_1c,iVar2 + 0x314);
      }
      FUN_00010444(iVar2 + 0x188,local_1c,iVar1);
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}



/* FUNCTION ehci_run @ 00010f88 */

undefined4 ehci_run(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 uStack_14;
  
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 0x10;
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(param_1[0x8c] + 0x14) = param_1[0x9e];
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(param_1[0x8c] + 0x18) = *(undefined4 *)(param_1[0x92] + 4);
    }
  }
  DataSynchronizationBarrier(0xf);
  if (*(int *)(param_1[0x8b] + 8) << 0x1f < 0) {
    if ((*(byte *)((int)param_1 + 0x34d) & 0x20) != 0) {
      param_1[0xd2] = param_1[0xd2] & 0xffffff0d | 1;
      goto LAB_00011020;
    }
    DataSynchronizationBarrier(0xe);
    *(uint *)(param_1[0x8c] + 0x10) = *(byte *)((int)param_1 + 0x34d) & 0x20;
  }
  uVar2 = param_1[0xd2] & 0xffffff0d | 1;
  param_1[0xd2] = uVar2;
  if ((*(byte *)((int)param_1 + 0x34d) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)param_1[0x8c] = uVar2;
  }
LAB_00011020:
  down_write(&ehci_cf_port_reset_rwsem);
  puVar3 = (undefined4 *)param_1[0x8c];
  iVar1 = (uint)*(byte *)((int)param_1 + 0x34d) << 0x1a;
  param_1[0x8f] = 2;
  if (-1 < iVar1) {
    DataSynchronizationBarrier(0xe);
    iVar1 = 1;
    puVar3[0x10] = 1;
    puVar3 = (undefined4 *)param_1[0x8c];
  }
  DataSynchronizationBarrier(0xf);
  msleep(5,2,iVar1,*puVar3);
  up_write(&ehci_cf_port_reset_rwsem);
  ktime_get_with_offset(&local_18,0);
  param_1[0xd0] = local_18;
  param_1[0xd1] = uStack_14;
  DataSynchronizationBarrier(0xf);
  pcVar4 = ", overcurrent ignored";
  if (_LANCHOR1 == '\0') {
    pcVar4 = "";
  }
  _dev_info(*param_1,"USB %x.%x started, EHCI %x.%02x%s\n",*(byte *)((int)param_1 + 0x355) >> 4,
            *(byte *)((int)param_1 + 0x355) & 0xf,*(uint *)param_1[0x8b] >> 0x18,
            (*(uint *)param_1[0x8b] & 0xffffff) >> 0x10,pcVar4);
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(param_1[0x8c] + 8) = 0x37;
  }
  uVar5 = *param_1;
  iVar1 = device_create_file(uVar5,&_LANCHOR2);
  if (iVar1 == 0) {
    device_create_file(uVar5,&DAT_0001a5bc);
  }
  return 0;
}



/* FUNCTION store_usb_rx_clk_invert @ 000110f8 */

undefined4
store_usb_rx_clk_invert(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];
  
  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,auStack_1c);
  if (iVar1 == 0) {
    iVar1 = iVar2 + -1;
    printk(&_LC13,iVar1);
    down(&usb_ic_reset_sem + iVar1 * 0xc);
    uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
    uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
    if (iVar1 < 2) {
      iVar2 = (iVar2 + 0x94) * 0x80;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar2 + -0xf7fff8c) = *(uint *)(iVar2 + -0xf7fff8c) | 0x40;
      DataSynchronizationBarrier(0xf);
      printk(&_LC14,iVar1,*(undefined4 *)(iVar2 + -0xf7fff8c));
    }
    up(&usb_ic_reset_sem + iVar1 * 0xc);
  }
  return param_4;
}



/* FUNCTION store_usb_sqct_level @ 00011194 */

undefined4
store_usb_sqct_level(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_1c [2];
  
  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,local_1c);
  if (iVar1 == 0) {
    iVar1 = iVar2 + -1;
    printk(&_LC15,iVar1,local_1c[0]);
    down(&usb_ic_reset_sem + iVar1 * 0xc);
    uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
    uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
    if (iVar1 < 2) {
      iVar2 = (iVar2 + 0x94) * 0x80;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar2 + -0xf7fff9c) = *(uint *)(iVar2 + -0xf7fff9c) & 0xfffffff8 | local_1c[0];
    }
    up(&usb_ic_reset_sem + iVar1 * 0xc);
  }
  return param_4;
}



/* FUNCTION store_usb_disconnect_level @ 00011220 */

undefined4
store_usb_disconnect_level(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_1c [2];
  
  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,local_1c);
  if (iVar1 == 0) {
    printk(&_LC16,*(int *)(param_1 + -0xc) + -1,local_1c[0]);
    down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
    uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
    uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
    iVar1 = *(int *)(param_1 + -0xc);
    if (iVar1 + -1 < 2) {
      iVar1 = (iVar1 + 0x94) * 0x80;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar1 + -0xf7fffe4) = *(uint *)(iVar1 + -0xf7fffe4) & 0xffffffe0 | local_1c[0];
      iVar1 = *(int *)(param_1 + -0xc);
    }
    up(&usb_ic_reset_sem + (iVar1 + -1) * 0xc);
  }
  return param_4;
}



/* FUNCTION store_usb_swing @ 000112c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 store_usb_swing(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_24 [2];
  
  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,local_24);
  if (iVar1 == 0) {
    down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
    uRamf080000c = 1 << (iVar2 + 7U & 0xff) | 1 << (iVar2 + 5U & 0xff);
    uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
    iVar1 = *(int *)(param_1 + -0xc) + -1;
    printk(&_LC17,"set_uphy_swing",0x13d,local_24[0],iVar1);
    if (iVar1 < 2) {
      _DAT_f0800190 = (local_24[0] & 0x3f) << (iVar1 * 8 & 0xffU);
      _DAT_f0800190 = _DAT_f0800190 | _DAT_f0800190 << 0x10;
      printk(&_LC18,"set_uphy_swing",0x145,_DAT_f0800190,iVar1);
    }
    up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  }
  return param_4;
}



/* FUNCTION store_usb_role @ 00011390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 store_usb_role(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_1c [2];
  
  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,local_1c);
  if (iVar1 != 0) {
    return param_4;
  }
  down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  if (local_1c[0] == 1) {
    _DAT_f080018c = 0x10001;
  }
  else if (local_1c[0] == 0) {
    _DAT_f080018c = 0x70007;
  }
  else {
    printk(&_LC19);
  }
  up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  return param_4;
}



/* FUNCTION show_usb_sqct_level @ 00011440 */

void show_usb_sqct_level(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint param2;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + -0xc);
  iVar2 = iVar1 + -1;
  down(&usb_ic_reset_sem + iVar2 * 0xc);
  uRamf080000c = 1 << (iVar1 + 5U & 0xff) | 1 << (iVar1 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  if (iVar2 < 2) {
    DataSynchronizationBarrier(0xf);
    param2 = *(uint *)((iVar1 + 0x94) * 0x80 + -0xf7fff9c) & 7;
  }
  else {
    param2 = 0xffffffff;
  }
  up(&usb_ic_reset_sem + iVar2 * 0xc);
  printk(&_LC20,iVar2,param2);
  sprintf(param_3,"0x%x\n",param2);
  return;
}



/* FUNCTION show_usb_disconnect_level @ 000114c0 */

void show_usb_disconnect_level(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint param2;
  
  iVar1 = *(int *)(param_1 + -0xc);
  down(&usb_ic_reset_sem + (iVar1 + -1) * 0xc);
  uRamf080000c = 1 << (iVar1 + 5U & 0xff) | 1 << (iVar1 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  iVar1 = *(int *)(param_1 + -0xc) + -1;
  if (iVar1 < 2) {
    DataSynchronizationBarrier(0xf);
    param2 = *(uint *)((*(int *)(param_1 + -0xc) + 0x94) * 0x80 + -0xf7fffe4) & 0x1f;
    iVar1 = *(int *)(param_1 + -0xc) + -1;
  }
  else {
    param2 = 0xffffffff;
  }
  up(&usb_ic_reset_sem + iVar1 * 0xc);
  printk(&_LC22,*(int *)(param_1 + -0xc) + -1,param2);
  sprintf(param_3,"0x%x\n",param2);
  return;
}



/* FUNCTION show_usb_speed @ 00011554 */

void show_usb_speed(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + -0xc);
  iVar3 = *(int *)(param_1 + 0x4c);
  down(&usb_ic_reset_sem + (iVar1 + -1) * 0xc);
  uRamf080000c = 1 << (iVar1 + 5U & 0xff) | 1 << (iVar1 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x230) + 0x40);
  DataSynchronizationBarrier(0xf);
  up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  sprintf(param_3,"%d\n",uVar2);
  return;
}



/* FUNCTION store_usb_speed @ 000115c4 */

undefined4 store_usb_speed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint local_2c [2];
  
  iVar2 = *(int *)(param_1 + -0xc);
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar4 = iVar2 + -1;
  puVar3 = &usb_ic_reset_sem + iVar4 * 0xc;
  down(puVar3);
  uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  iVar1 = kstrtouint(param_3,0,local_2c);
  if (iVar1 == 0) {
    if (vbus_ctrl_gpio_mode == 0) {
      kobject_uevent_env(memcpy + iVar4 * 0x160,2,&vbus_disable);
    }
    else {
      gpio_set_first(0x1a,1);
      gpio_set_master(0x1a,1);
      gpio_set_oe(0x1a,1);
      gpio_set_out(0x1a,0);
    }
    if (1 < iVar4) {
      printk("-- err port num %d\n",iVar4);
    }
    iVar1 = (iVar2 + 0x94) * 0x80;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) | 4;
    msleep(500);
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(iVar5 + 0x230) + 0x40) = local_2c[0] & 1;
    }
    if (1 < iVar4) {
      printk("-- err port num %d\n",iVar4);
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) & 0xfffffffb;
    if (vbus_ctrl_gpio_mode == 0) {
      kobject_uevent_env(memcpy + iVar4 * 0x160,2,&vbus_enable);
      up(puVar3);
      return param_4;
    }
    gpio_set_first(0x1a,1);
    gpio_set_master(0x1a,1);
    gpio_set_oe(0x1a,1);
    gpio_set_out(0x1a,1);
  }
  up(puVar3);
  return param_4;
}



/* FUNCTION ehci_notifier_call @ 00011738 */

undefined4 ehci_notifier_call(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != 1) {
    return 0;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    piVar1 = *(int **)(param_3 + 0x34);
    if (*(int *)(param_1 + -0x3e4) != *piVar1) {
      piVar2 = piVar1 + 0x62;
      iVar3 = *(int *)(piVar1[0x27] + 8) + -4;
      if ((piVar2 != (int *)(4 - *(int *)(piVar1[0x27] + 8)) &&
           *(int *)(*(int *)(param_1 + -0x3e4) + -0xc) == *(int *)(*piVar1 + -0xc)) &&
         (*(int *)((int)piVar2 + iVar3) < 0)) {
        *(undefined4 *)(param_1 + 0x18) = 2;
        *(uint *)((int)piVar2 + iVar3) = *(uint *)((int)piVar2 + iVar3) & 0x7fffffff;
        __wake_up(param_1 + -0x2b4,1,1,0,param_4);
      }
    }
  }
  return 0;
}



/* FUNCTION store_usb_ctrl_reset @ 000117a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
store_usb_ctrl_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_28;
  uint local_24;
  
  iVar4 = *(int *)(param_1 + 0x4c);
  iVar3 = *(int *)(param_1 + -0xc);
  local_28 = 1;
  iVar1 = kstrtouint(param_3,0,&local_28);
  if (iVar1 == 0) {
    if (iVar4 == 0) {
      printk("store_usb_ctrl_reset: usb controller invalid\n");
    }
    else {
      printk("Will reset usb controller val=%d\n",local_28);
      down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
      uRamf080000c = 1 << (iVar3 + 7U & 0xff) | 1 << (iVar3 + 5U & 0xff);
      uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
      if (local_28 == 1) {
        printk("%s wake usb ctrl\n","store_usb_ctrl_reset");
        **(uint **)(iVar4 + 0x138) = **(uint **)(iVar4 + 0x138) | 5;
        __wake_up(iVar4 + 0x130,1,1,0);
      }
      else if (local_28 - 3 < 0x1f1) {
        printk("ctrl reset %d..\n",local_28);
        uVar2 = local_28;
        if (param_1 != 0x10) {
          printk("reset usb host %d (1~)\n",*(undefined4 *)(param_1 + -0xc));
          DataSynchronizationBarrier(0xf);
          _DAT_f0800048 = 1 << (*(int *)(param_1 + -0xc) + 9U & 0xff) | _DAT_f0800048;
          DataSynchronizationBarrier(0xe);
          DataSynchronizationBarrier(0xe);
          local_24 = _DAT_f0800048;
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            (*_dma_release_from_coherent)(0xccccb60);
          }
          _DAT_f0800048 = local_24 & ~(1 << (*(int *)(param_1 + -0xc) + 9U & 0xff));
          DataSynchronizationBarrier(0xe);
          local_24 = _DAT_f0800048;
        }
      }
      else if (500 < local_28) {
        printk("power reset %d ms \n",local_28);
        reset_usb_powerx(iVar4,local_28);
      }
      up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
    }
  }
  else {
    param_4 = 1;
  }
  return param_4;
}



/* FUNCTION ehci_reset_thread @ 00011934 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ehci_reset_thread(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar18;
  undefined1 auStack_3c [24];
  
  piVar11 = (int *)(param_1 + -0x188);
  iVar6 = *(int *)(*piVar11 + -0xc);
  iVar12 = iVar6 + -1;
  uVar5 = 1 << (iVar6 + 5U & 0xff) | 1 << (iVar6 + 7U & 0xff);
  iVar7 = (iVar6 + 0x94) * 0x80;
  if (iVar12 == 1) {
    uVar8 = 0xde;
  }
  else {
    uVar8 = 0xd8;
  }
  iVar9 = iVar12 * 4;
LAB_00011a08:
  do {
    msleep(10);
    if (((*(uint *)(param_1 + 0x274) & 0x15) == 0) && (iVar2 = kthread_should_stop(), iVar2 == 0)) {
      init_wait_entry(auStack_3c,0);
      while ((iVar2 = prepare_to_wait_event(param_1 + -0x58,auStack_3c,1),
             (*(uint *)(param_1 + 0x274) & 0x15) == 0 && (iVar3 = kthread_should_stop(), iVar3 == 0)
             )) {
        if (iVar2 != 0) goto LAB_000119d6;
        schedule();
      }
      finish_wait(param_1 + -0x58,auStack_3c);
    }
LAB_000119d6:
    iVar2 = kthread_should_stop();
    if (iVar2 != 0) {
      printk("%s is stoped!\n","ehci_reset_thread");
      return 0;
    }
    if (usb_logo_test_start == 1) {
      *(undefined4 *)(param_1 + 0x274) = 0;
LAB_00011a02:
      iVar2 = kthread_should_stop();
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x274);
      if ((uVar10 & 5) != 0) {
        uVar4 = uVar10 & 4;
        if ((uVar4 != 0) ||
           (((*(int *)(param_1 + -0x160) == 0 && (*(int *)(param_1 + -0x15c) == 0)) &&
            (*(int *)(param_1 + -0x158) == 0)))) {
          uVar13 = uVar10 & 1;
          if (uVar13 == 0) {
            uVar10 = *(uint *)(param_1 + -0x164);
            cVar14 = 1 < uVar10;
            cVar15 = SBORROW4(uVar10,2);
            cVar16 = (int)(uVar10 - 2) < 0;
            cVar17 = uVar10 == 2;
            if (!(bool)cVar17) {
              cVar16 = '\0';
              cVar14 = '\x01';
              cVar15 = '\0';
              cVar17 = '\0';
              if (uVar4 == 0) goto LAB_00011a02;
            }
          }
          else {
            *(int **)(&hcd_array + iVar12 * 4) = piVar11;
            if ((*(int *)(param_1 + -0x164) != 2) && (-1 < (int)(uVar10 << 0x1d))) {
              if (uVar13 != 0) {
                *(uint *)(param_1 + 0x274) = uVar10 & 0xfffffffe;
              }
              goto LAB_00011a02;
            }
            cVar16 = '\0';
            cVar17 = uVar13 == 0;
            cVar14 = '\x01';
            cVar15 = '\0';
            if (!(bool)cVar17) {
              uVar4 = (uint)hcd_init_finish_flag;
              cVar16 = '\0';
              cVar14 = '\x01';
              cVar15 = '\0';
              cVar17 = '\0';
              if (uVar4 == 0) {
                init_wait_entry(auStack_3c);
                while( true ) {
                  uVar18 = prepare_to_wait_event(&hcd_init_queue + iVar12 * 8,auStack_3c,1);
                  uVar4 = (uint)((ulonglong)uVar18 >> 0x20);
                  cVar16 = '\0';
                  cVar17 = hcd_init_finish_flag == 0;
                  cVar14 = '\x01';
                  cVar15 = '\0';
                  if (!(bool)cVar17) break;
                  if ((int)uVar18 != 0) goto LAB_00011ad0;
                  schedule();
                }
                finish_wait(&hcd_init_queue + iVar12 * 8,auStack_3c);
                uVar4 = extraout_r1;
              }
            }
          }
LAB_00011ad0:
          bVar1 = cVar16 << 4 | cVar17 << 3 | cVar14 << 2 | cVar15 << 1 | in_Q;
          disableIRQinterrupts();
          *(uint *)(param_1 + -0xe0) = *(uint *)(param_1 + -0xe0) & 0xffffffbf;
          uVar10 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          down(&usb_ic_reset_sem + iVar12 * 0xc,uVar4,(uint)bVar1 << 0x1b);
          uRamf080000c = uVar5 | uVar5 << 0x10;
          usb_remove_hcd(piVar11);
          in_cpsr = uVar10;
          if (uVar13 != 0) {
            disable_irq(0xd6);
            disable_irq(uVar8);
            *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar9) = *(undefined4 *)(iVar7 + -0xf7fff98)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar9) = *(undefined4 *)(iVar7 + -0xf7fff9c)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar9) = *(undefined4 *)(iVar7 + -0xf7fffe4)
            ;
            if (iVar12 == 0) {
              uRamf080005c = 0x1000100;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x1000000;
              iVar2 = 0x14;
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
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              uRamf080005c = 0x400040;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x400000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804acc = _DAT_f0804acc | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            else if (iVar12 == 1) {
              uRamf080005c = 0x2000200;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x2000000;
              iVar2 = 0x14;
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
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              uRamf080005c = 0x800080;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x800000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804b4c = _DAT_f0804b4c | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            *(undefined4 *)(iVar7 + -0xf7fff98) = *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar9)
            ;
            *(undefined4 *)(iVar7 + -0xf7fff9c) = *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar9)
            ;
            *(undefined4 *)(iVar7 + -0xf7fffe4) = *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar9)
            ;
            enable_irq(uVar8);
            enable_irq(0xd6);
            printk(&_LC39,iVar12,(&DAT_0001b0af)[iVar6]);
            in_cpsr = uVar10;
            if ((&DAT_0001b0af)[iVar6] != '\0') {
              (&DAT_0001b0af)[iVar6] = 0;
              msleep(1);
              usb_switch(1);
              msleep(1);
              ctrl_rx_squelch();
              msleep(1);
              detech_start();
              in_cpsr = uVar10;
            }
          }
          msleep(100);
          usb_add_hcd(piVar11,*(undefined4 *)(param_1 + -0xd8),0xa0);
          uVar10 = *(uint *)(param_1 + 0x274);
          if ((int)(uVar10 << 0x1f) < 0) {
            uVar10 = uVar10 & 0xfffffffe;
            *(uint *)(param_1 + 0x274) = uVar10;
          }
          if ((int)(uVar10 << 0x1d) < 0) {
            *(uint *)(param_1 + 0x274) = uVar10 & 0xfffffffb;
          }
          up(&usb_ic_reset_sem + iVar12 * 0xc);
          goto LAB_00011a02;
        }
        *(undefined4 *)(param_1 + 0x274) = 0;
        goto LAB_00011a08;
      }
      if (-1 < (int)(uVar10 << 0x1b)) goto LAB_00011a02;
      msleep_interruptible(100);
      usb_psu_handle(iVar12,piVar11);
      *(undefined4 *)(param_1 + 0x274) = 0;
      iVar2 = kthread_should_stop();
    }
    if (iVar2 != 0) {
      return 0;
    }
  } while( true );
}



/* FUNCTION ehci_irq_tasklet @ 00011d9c */

void ehci_irq_tasklet(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1[0x8c] + 0x44);
  DataSynchronizationBarrier(0xf);
  printk(&_LC40,*(int *)(*param_1 + -0xc) + -1,uVar2,*param_1,param_4);
  if ((param_1[0x5a] == 0) || ((char)param_1[0x50] == '\0')) {
    return;
  }
  printk(&_LC41,uVar2);
  iVar1 = *(int *)(param_1[0x5a] + 0x74);
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0xffffff7a;
  complete();
  return;
}



/* FUNCTION FUN_00011df8 @ 00011df8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00011df8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0x1c0);
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar2 = 2000;
  do {
    uVar1 = *(uint *)(iVar4 + 4);
    DataSynchronizationBarrier(0xf);
    if ((uVar1 == 0xffffffff) || ((uVar3 & 0x30) * 0x400 == (uVar1 & 0xc000))) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 0x1c0) & 0xffffffcf;
  *(uint *)(param_1 + 0x1c0) = uVar3;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = uVar3;
  }
  enableIRQinterrupts();
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar2 = 2000;
  while( true ) {
    uVar3 = *(uint *)(iVar4 + 4);
    DataSynchronizationBarrier(0xf);
    if (uVar3 == 0xffffffff) {
      return;
    }
    if ((uVar3 & 0xc000) == 0) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  }
  return;
}



/* FUNCTION ehci_hub_control @ 00011e9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
ehci_hub_control(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  size_t __n;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_38;
  
  uVar5 = param_4 & 0xff;
  puVar11 = param_1 + 0x62;
  iVar1 = ((uVar5 - (uVar5 != 0)) + 0x11) * 4;
  puVar7 = (uint *)(iVar1 + 0x40 + param_1[0x8c]);
  puVar6 = (uint *)(param_1[0x8c] + iVar1);
  uVar8 = param_1[0x8e] & 0xf;
  disableIRQinterrupts();
  if (param_2 == 0x2303) {
    if ((((int *)param_1[0x8d] != (int *)0x0) && ((param_1[0x8e] & 0xffffff) >> 0x14 == uVar5)) &&
       (DataSynchronizationBarrier(0xf), *(int *)param_1[0x8d] << 3 < 0)) {
      return 0xffffffed;
    }
    if (uVar5 == 0) {
      return 0xffffffe0;
    }
    if (uVar8 < uVar5) {
      return 0xffffffe0;
    }
    uVar9 = *puVar6;
    DataSynchronizationBarrier(0xf);
    if ((int)(uVar9 << 0x12) < 0) {
      return 0;
    }
    uVar5 = uVar5 - 1 & 0xffff;
    switch(param_3) {
    case 2:
      uVar8 = (uint)*(byte *)(param_1 + 0xd3) << 0x1f;
      if (-1 < (int)uVar8) {
        if ((uVar9 & 0x104) != 4) {
          return 0xffffffe0;
        }
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar6 = uVar9 & 0xffefffd5 | 0x600080;
        }
        uVar9 = (uint)*(byte *)(param_1 + 0xd5);
        if ((int)(uVar9 << 0x1e) < 0) {
          msleep(5);
          disableIRQinterrupts();
          DataSynchronizationBarrier(0xf);
          uVar8 = (uint)*(byte *)((int)param_1 + 0x34d);
          if (-1 < (int)(uVar8 << 0x1a)) {
            DataSynchronizationBarrier(0xe);
            *puVar7 = *puVar7 | 0x400000;
          }
          uVar9 = *puVar7;
          DataSynchronizationBarrier(0xf);
        }
        _set_bit(uVar5,param_1 + 200,uVar8,uVar9);
      }
      break;
    default:
      return 0xffffffe0;
    case 4:
      if ((uVar9 & 0xc0) != 0) {
        return 0xffffffe0;
      }
      if ((uVar9 & 0xc05) == 0x401) {
        uVar8 = uVar9 & 0xffffffd5 | 0x2000;
      }
      else {
        uVar8 = uVar9 & 0xffffffd1 | 0x100;
        param_1[uVar5 + 0xb5] = jiffies + 5;
      }
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8;
      }
      break;
    case 8:
      if (-1 < (int)(param_1[0x8e] << 0x1b)) break;
      uVar2 = 1;
LAB_00012406:
      FUN_000101e4(puVar11,uVar5,uVar2);
      disableIRQinterrupts();
      break;
    case 0x15:
      if (4 < (param_4 >> 8) - 1) {
        return 0xffffffe0;
      }
      if (param_1[0x8f] == 2) {
        FUN_00011df8(puVar11);
      }
      disableIRQinterrupts();
      iVar10 = uVar8 - 1;
      iVar1 = (uVar8 + 0x10) * 4;
      do {
        uVar5 = *(uint *)(param_1[0x8c] + iVar1);
        DataSynchronizationBarrier(0xf);
        if (((int)(uVar5 << 0x1d) < 0) &&
           (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a))) {
          DataSynchronizationBarrier(0xe);
          *(uint *)(param_1[0x8c] + iVar1) = uVar5 & 0xffffffd5 | 0x80;
        }
        iVar10 = iVar10 + -1;
        iVar1 = iVar1 + -4;
      } while (iVar10 != -1);
      FUN_00010608(puVar11);
      disableIRQinterrupts();
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = *puVar6 | (param_4 >> 8) << 0x10;
      }
    }
switchD_00011f18_caseD_14:
    DataSynchronizationBarrier(0xf);
    return 0;
  }
  if (param_2 < 0x2304) {
    if (param_2 == 0x2003) {
LAB_000120da:
      if (param_3 < 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffe0;
      }
      return uVar2;
    }
    if (param_2 != 0x2301) {
      if (param_2 != 0x2001) {
        return 0xffffffe0;
      }
      goto LAB_000120da;
    }
    if (param_4 == 0) {
      return 0xffffffe0;
    }
    if ((int)uVar8 < (int)param_4) {
      return 0xffffffe0;
    }
    uVar5 = param_4 - 1 & 0xffff;
    uVar9 = *puVar6;
    DataSynchronizationBarrier(0xf);
    uVar8 = uVar9 & 0xffffffd5;
    switch(param_3) {
    case 1:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar9 & 0xffffffd1;
      }
      break;
    case 2:
      if ((uVar9 & 0x100) != 0) {
        return 0xffffffe0;
      }
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0xd3) << 0x1f)) && ((uVar9 & 0x80) != 0)) {
        if ((uVar9 & 4) == 0) {
          return 0xffffffe0;
        }
        if ((int)((uint)*(byte *)(param_1 + 0xd5) << 0x1e) < 0) {
          DataSynchronizationBarrier(0xf);
          if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
            DataSynchronizationBarrier(0xe);
            *puVar7 = *puVar7 & 0xffbfffff;
          }
          msleep(5);
          disableIRQinterrupts();
        }
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar6 = uVar9 & 0xff8fffd5 | 0x40;
        }
        param_1[uVar5 + 0xb5] = jiffies + 4;
        _set_bit(uVar5,param_1 + 0xc9);
        usb_hcd_start_port_resume(param_1,uVar5);
      }
      break;
    default:
      return 0xffffffe0;
    case 8:
      if (-1 < (int)(param_1[0x8e] << 0x1b)) break;
      uVar2 = 0;
      goto LAB_00012406;
    case 0x10:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 | 2;
      }
      break;
    case 0x11:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 | 8;
      }
      break;
    case 0x12:
      _clear_bit(uVar5,param_1 + 199);
      break;
    case 0x13:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 | 0x20;
      }
      break;
    case 0x14:
      break;
    }
    goto switchD_00011f18_caseD_14;
  }
  if (param_2 == 0xa006) {
    uVar5 = param_1[0x8e];
    *(char *)((int)param_5 + 2) = (char)(uVar5 & 0xf);
    iVar1 = ((int)(uVar5 & 0xf) >> 3) + 1;
    *(char *)((int)param_5 + 1) = ')';
    *(char *)((int)param_5 + 6) = '\0';
    __n = (size_t)(short)iVar1;
    *(char *)((int)param_5 + 5) = '\n';
    *(char *)param_5 = (char)iVar1 * '\x02' + '\a';
    __memzero((char *)((int)param_5 + 7),__n);
    memset((char *)(__n + 7 + (int)param_5),0xff,__n);
    if ((param_1[0x8e] & 0x10) == 0) {
      uVar3 = 10;
    }
    else {
      uVar3 = 9;
    }
    *(undefined2 *)((int)param_5 + 3) = uVar3;
    return 0;
  }
  if (param_2 != 0xa300) {
    if (param_2 == 0xa000) {
      __memzero(param_5,4);
      return 0;
    }
    return 0xffffffe0;
  }
  if (param_4 == 0) {
    return 0xffffffe0;
  }
  if ((int)uVar8 < (int)param_4) {
    return 0xffffffe0;
  }
  param_4 = param_4 - 1;
  uVar9 = param_4 & 0xffff;
  uVar8 = *puVar6;
  DataSynchronizationBarrier(0xf);
  uVar5 = 0;
  if ((uVar8 & 2) != 0) {
    uVar5 = 0x10000;
  }
  if ((uVar8 & 8) != 0) {
    uVar5 = uVar5 | 0x20000;
  }
  if (((((uVar8 & 0x20) != 0) && (_LANCHOR1 == '\0')) &&
      ((uVar5 = uVar5 | 0x80000, (uVar8 & 0x10) != 0 ||
       ((int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1b) < 0)))) &&
     ((int)(param_1[0x8e] << 0x1b) < 0)) {
    FUN_000101e4(puVar11,uVar9,0);
    disableIRQinterrupts();
    uVar8 = *puVar6;
    DataSynchronizationBarrier(0xf);
  }
  iVar1 = (int)uVar9 >> 5;
  if (param_1[uVar9 + 0xb5] == 0) {
    if ((uVar8 & 0x40) == 0) {
LAB_00011fe2:
      uVar4 = uVar8 & 1;
    }
    else {
      param_1[uVar9 + 0xb5] = jiffies + 2;
      usb_hcd_start_port_resume(param_1,uVar9);
      _set_bit(uVar9,param_1 + 0xc9);
      mod_timer(param_1 + 0x1c,param_1[uVar9 + 0xb5]);
      uVar4 = uVar8 & 1;
    }
  }
  else {
    if (jiffies - param_1[uVar9 + 0xb5] < 0) goto LAB_00011fe2;
    if (((uint)(param_1 + 0xc9)[iVar1] >> (param_4 & 0x1f) & 1) == 0) {
      uVar5 = uVar5 | 0x100000;
      param_1[uVar9 + 0xb5] = 0;
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 & 0xfffffed5;
      }
      iVar10 = 1000;
      while( true ) {
        DataSynchronizationBarrier(0xf);
        if (*puVar6 == 0xffffffff) {
          uVar2 = 0xffffffed;
          goto LAB_000125f0;
        }
        if (-1 < (int)(*puVar6 << 0x17)) break;
        (*_dma_release_from_coherent)(0x346dc);
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) {
          uVar2 = 0xffffff92;
LAB_000125f0:
          dev_err(*param_1,"port %d reset error %d\n",uVar9 + 1,uVar2);
          return 0xffffffe0;
        }
      }
      uVar4 = *puVar6;
      DataSynchronizationBarrier(0xf);
      uVar8 = uVar4;
      if ((((uVar4 & 1) != 0) && ((uVar4 & 4) == 0)) &&
         (uVar8 = uVar4 & 0xffffffd5 | 0x2000,
         -1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a))) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8;
      }
      uVar4 = uVar4 & 1;
    }
    else {
      _clear_bit(uVar9,param_1 + 200);
      _set_bit(uVar9,param_1 + 199);
      param_1[uVar9 + 0xb5] = 0;
      usb_hcd_end_port_resume(param_1,uVar9);
      if ((*(byte *)((int)param_1 + 0x34d) & 0x20) == 0) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 & 0xffffff15;
      }
      _clear_bit(uVar9,param_1 + 0xc9);
      iVar10 = 2000;
      while( true ) {
        DataSynchronizationBarrier(0xf);
        if (*puVar6 == 0xffffffff) {
          uVar2 = 0xffffffed;
          goto LAB_00012350;
        }
        if (-1 < (int)(*puVar6 << 0x19)) break;
        (*_dma_release_from_coherent)(0x346dc);
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) {
          uVar2 = 0xffffff92;
LAB_00012350:
          dev_err(*param_1,"port %d resume error %d\n",uVar9 + 1,uVar2);
          return 0xffffffe0;
        }
      }
      uVar8 = *puVar6;
      DataSynchronizationBarrier(0xf);
      uVar4 = uVar8 & 1;
    }
  }
  local_38 = param_1 + 199;
  param_4 = param_4 & 0x1f;
  if (uVar4 != 0) {
    if ((int)(((uint)param_1[iVar1 + 0xc5] >> param_4) << 0x1f) < 0) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 & 0xffffffd5 | 0x2000;
      }
      uVar8 = *puVar6;
      DataSynchronizationBarrier(0xf);
      if ((uVar8 & 1) == 0) goto LAB_00012040;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xd5) << 0x1f) < 0) {
      DataSynchronizationBarrier(0xf);
      uVar5 = uVar5 | 0x401;
    }
    else {
      uVar5 = uVar5 | 0x401;
    }
  }
LAB_00012040:
  if ((uVar8 & 4) != 0) {
    uVar5 = uVar5 | 2;
  }
  if ((uVar8 & 0xc0) == 0) {
    if ((int)(((uint)param_1[iVar1 + 200] >> param_4) << 0x1f) < 0) {
      _clear_bit(uVar9);
      _clear_bit(uVar9,param_1 + 0xc9);
      param_1[uVar9 + 0xb5] = 0;
      if ((uVar8 & 4) != 0) {
        _set_bit(uVar9,local_38);
      }
      usb_hcd_end_port_resume(param_1,uVar9);
    }
  }
  else {
    uVar5 = uVar5 | 4;
  }
  if ((uVar8 & 0x10) != 0) {
    uVar5 = uVar5 | 8;
  }
  if ((uVar8 & 0x100) != 0) {
    uVar5 = uVar5 | 0x10;
  }
  if ((uVar8 & 0x1000) != 0) {
    uVar5 = uVar5 | 0x100;
  }
  if (((uint)local_38[iVar1] >> param_4 & 1) != 0) {
    uVar5 = uVar5 | 0x40000;
  }
  *param_5 = uVar5;
  return 0;
}



/* FUNCTION ehci_bus_resume @ 00012694 */

undefined4 ehci_bus_resume(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint local_28;
  undefined1 auStack_24 [8];
  
  local_28 = 0;
  if (jiffies - *(int *)(param_1 + 0x33c) < 0) {
    msleep(5);
  }
  disableIRQinterrupts();
  if ((-1 < *(int *)(param_1 + 0xa8) << 0x1f) ||
     ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0)) goto LAB_000129e0;
  DataSynchronizationBarrier(0xf);
  if ((*(byte *)(param_1 + 0x34d) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x230) + 8) = *(byte *)(param_1 + 0x34d) & 0x20;
    if ((*(byte *)(param_1 + 0x34d) & 0x20) != 0) goto LAB_000129aa;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x230) + 0x10) = *(byte *)(param_1 + 0x34d) & 0x20;
    if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) goto LAB_000129aa;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0x230) + 0x14) = *(undefined4 *)(param_1 + 0x278);
    if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) goto LAB_000129aa;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0x230) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0x248) + 4);
    uVar3 = *(uint *)(param_1 + 0x348) | 1;
    *(uint *)(param_1 + 0x348) = uVar3;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      **(uint **)(param_1 + 0x230) = uVar3;
    }
  }
  else {
LAB_000129aa:
    *(uint *)(param_1 + 0x348) = *(uint *)(param_1 + 0x348) | 1;
  }
  *(undefined4 *)(param_1 + 0x23c) = 2;
  iVar4 = ((*(uint *)(param_1 + 0x238) & 0xf) + 0x10) * 4;
  do {
    if (iVar4 == 0x40) goto LAB_00012782;
    puVar1 = (uint *)(*(int *)(param_1 + 0x230) + iVar4);
    DataSynchronizationBarrier(0xf);
    iVar4 = iVar4 + -4;
  } while ((*puVar1 & 0xc4) != 4);
  enableIRQinterrupts();
  msleep(8);
  disableIRQinterrupts();
LAB_00012782:
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0) goto LAB_000129e0;
  if ((*(int *)(param_1 + 0x310) != 0) && ((int)((uint)*(byte *)(param_1 + 0x354) << 0x1e) < 0)) {
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
    while (uVar3 != 0) {
      uVar3 = uVar3 - 1;
      if ((int)((*(uint *)(param_1 + 0x310) >> (uVar3 & 0xff)) << 0x1f) < 0) {
        puVar1 = (uint *)(uVar3 * 4 + 0x84 + *(int *)(param_1 + 0x230));
        DataSynchronizationBarrier(0xf);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar1 = *puVar1 & 0xffbfffff;
        }
      }
    }
    enableIRQinterrupts();
    msleep(5);
    disableIRQinterrupts();
    if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0) goto LAB_000129e0;
  }
  uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
  if (uVar3 == 0) {
    if (local_28 != 0) goto LAB_000129cc;
  }
  else {
    iVar4 = (uVar3 + 0x10) * 4;
    do {
      uVar3 = uVar3 - 1;
      uVar2 = *(uint *)(*(int *)(param_1 + 0x230) + iVar4);
      DataSynchronizationBarrier(0xf);
      uVar5 = uVar2 & 0xff8fffd5;
      if (((int)((*(uint *)(param_1 + 0x310) >> (uVar3 & 0xff)) << 0x1f) < 0) &&
         ((int)(uVar2 << 0x18) < 0)) {
        uVar5 = uVar5 | 0x40;
        _set_bit(uVar3,&local_28);
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + iVar4) = uVar5;
      }
      iVar4 = iVar4 + -4;
    } while (uVar3 != 0);
    if (local_28 != 0) {
LAB_000129cc:
      enableIRQinterrupts();
      msleep(0x28);
      disableIRQinterrupts();
      if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0) goto LAB_000129e0;
    }
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
    if (uVar3 != 0) {
      iVar4 = (uVar3 + 0x10) * 4;
      do {
        uVar3 = uVar3 - 1;
        DataSynchronizationBarrier(0xf);
        if (((int)((local_28 >> (uVar3 & 0xff)) << 0x1f) < 0) &&
           (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a))) {
          DataSynchronizationBarrier(0xe);
          *(uint *)(*(int *)(param_1 + 0x230) + iVar4) =
               *(uint *)(*(int *)(param_1 + 0x230) + iVar4) & 0xffffff15;
        }
        iVar4 = iVar4 + -4;
      } while (uVar3 != 0);
    }
  }
  *(int *)(param_1 + 0x33c) = jiffies + 1;
  enableIRQinterrupts();
  if ((*(int *)(param_1 + 0x318) != 0) &&
     (iVar4 = usb_for_each_dev(0,persist_enabled_on_companion), iVar4 != 0)) {
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
    while (uVar3 != 0) {
      while( true ) {
        uVar3 = uVar3 - 1;
        if ((-1 < (int)((*(uint *)(param_1 + 0x318) >> (uVar3 & 0xff)) << 0x1f)) ||
           (DataSynchronizationBarrier(0xf),
           *(int *)(uVar3 * 4 + 0x44 + *(int *)(param_1 + 0x230)) << 0x13 < 0)) break;
        FUN_000101e4(param_1 + 0x188,uVar3,1);
        if (uVar3 == 0) goto LAB_00012900;
      }
    }
LAB_00012900:
    msleep(0x14);
    disableIRQinterrupts();
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
joined_r0x00012916:
    uVar2 = uVar3;
    if (uVar3 != 0) {
      while( true ) {
        uVar3 = uVar2 - 1;
        if (-1 < (int)((*(uint *)(param_1 + 0x318) >> (uVar3 & 0xff)) << 0x1f)) break;
        puVar1 = (uint *)(uVar3 * 4 + 0x44 + *(int *)(param_1 + 0x230));
        uVar5 = *puVar1;
        DataSynchronizationBarrier(0xf);
        if ((uVar5 & 0x2000) != 0) {
          _clear_bit(uVar3,param_1 + 0x318);
          break;
        }
        if ((*(uint *)(param_1 + 0x314) >> (uVar3 & 0xff) & 1) == 0) {
          enableIRQinterrupts();
          ehci_hub_control(param_1,0x2303,4,uVar2 & 0xffff,0,0);
          disableIRQinterrupts();
          break;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) break;
        DataSynchronizationBarrier(0xe);
        *puVar1 = uVar5 & 0xffffffd1;
        uVar2 = uVar3;
        if (uVar3 == 0) goto LAB_00012968;
      }
      goto joined_r0x00012916;
    }
LAB_00012968:
    enableIRQinterrupts();
    if (*(int *)(param_1 + 0x318) != 0) {
      msleep(0x5a);
      disableIRQinterrupts();
      uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
      uVar2 = uVar3 - 1;
      if (uVar3 != 0) {
        do {
          while (-1 < (int)((*(uint *)(param_1 + 0x318) >> (uVar2 & 0xff)) << 0x1f)) {
LAB_00012a24:
            bVar6 = uVar2 == 0;
            uVar2 = uVar2 - 1;
            if (bVar6) goto LAB_00012a78;
          }
          enableIRQinterrupts();
          ehci_hub_control(param_1,0xa300,0,uVar2 + 1 & 0xffff,auStack_24,4);
          disableIRQinterrupts();
          puVar1 = (uint *)(uVar2 * 4 + 0x44 + *(int *)(param_1 + 0x230));
          uVar3 = *puVar1;
          DataSynchronizationBarrier(0xf);
          if (-1 < (int)(uVar3 << 0x12)) {
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
              DataSynchronizationBarrier(0xe);
              *puVar1 = uVar3 & 0xffffffd1;
            }
            goto LAB_00012a24;
          }
          if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) goto LAB_00012a24;
          DataSynchronizationBarrier(0xe);
          *puVar1 = uVar3 & 0xffffffd5 | 2;
          bVar6 = uVar2 != 0;
          uVar2 = uVar2 - 1;
        } while (bVar6);
      }
LAB_00012a78:
      *(undefined4 *)(param_1 + 0x318) = 0;
      enableIRQinterrupts();
    }
  }
  disableIRQinterrupts();
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x240) << 0x1a)) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x230) + 8) = 0x37;
    }
    DataSynchronizationBarrier(0xf);
    enableIRQinterrupts();
    return 0;
  }
LAB_000129e0:
  enableIRQinterrupts();
  return 0xffffff94;
}



/* FUNCTION FUN_00012a94 @ 00012a94 */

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



/* FUNCTION ehci_adjust_port_wakeup_flags @ 00012ba8 */

void ehci_adjust_port_wakeup_flags(int param_1,undefined4 param_2,int param_3)

{
  if ((~*(byte *)(*(int *)(param_1 + -0x154) + 0x280) & 1) == 0 && param_3 == 0) {
    FUN_00012a94();
    return;
  }
  return;
}



/* FUNCTION ehci_platform_resume @ 00012bc8 */

undefined4
ehci_platform_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x34) + 0x280) << 0x1f;
  if (iVar1 < 0) {
    FUN_00012a94(*(int *)(param_1 + 0x4c) + 0x188,0,param_3,iVar1,param_4);
  }
  return 0;
}



/* FUNCTION ehci_platform_suspend @ 00012be4 */

undefined4
ehci_platform_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  bVar2 = ~*(byte *)(*(int *)(iVar1 + 0x34) + 0x280) & 1;
  if ((~*(ushort *)(param_1 + 0x54) & 0x101) == 0) {
    bVar2 = 1;
  }
  if (bVar2 == 0) {
    FUN_00012a94(iVar1 + 0x188,1,iVar1,0,param_4);
  }
  return 0;
}



/* FUNCTION ehci_resume @ 00012c14 */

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



/* FUNCTION ehci_suspend @ 00012d20 */

undefined4 ehci_suspend(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  byte in_Q;
  
  cVar4 = '\x01';
  cVar5 = '\0';
  if (jiffies - *(int *)(param_1 + 0x33c) < 0) {
    msleep(10);
  }
  if ((~*(byte *)(*(int *)(param_1 + 0x34) + 0x280) & 1) == 0 && param_2 == 0) {
    FUN_00012a94(param_1 + 0x188,1);
  }
  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x230);
  bVar3 = false;
  bVar6 = false;
  if ((*(byte *)(param_1 + 0x34d) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + 8) = *(byte *)(param_1 + 0x34d) & 0x20;
    uVar2 = *(uint *)(param_1 + 0x230);
    cVar4 = 0xfffffff7 < uVar2;
    cVar5 = SCARRY4(uVar2,8);
    bVar3 = (int)(uVar2 + 8) < 0;
    bVar6 = uVar2 == 0xfffffff8;
  }
  DataSynchronizationBarrier(0xf);
  disableIRQinterrupts();
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xfffffffe;
  enableIRQinterrupts();
  synchronize_irq(*(undefined4 *)(param_1 + 0xb0),iVar1,
                  (uint)(byte)(bVar3 << 4 | bVar6 << 3 | cVar4 << 2 | cVar5 << 1 | in_Q) << 0x1b);
  if ((param_2 == 0) || ((*(uint *)(param_1 + 0xa8) & 0x10) == 0)) {
    return 0;
  }
  ehci_resume(param_1,0);
  return 0xfffffff0;
}



/* FUNCTION FUN_00012dc0 @ 00012dc0 */

void FUN_00012dc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  __memzero(param_1,0x40,param_3,param_4,param_4);
  piVar1 = (int *)(param_2 + 0x18);
  piVar5 = (int *)*piVar1;
  if (piVar1 == piVar5) {
    return;
  }
  do {
    uVar7 = (uint)*(byte *)(piVar5 + 4) * 8;
joined_r0x00012de8:
    if (uVar7 < 0x40) {
      do {
        uVar6 = (uint)*(byte *)((int)piVar5 + 0x11);
        if (uVar6 < 8) {
          pbVar3 = (byte *)(param_1 + uVar6 + uVar7);
          uVar4 = (uint)*(ushort *)(piVar5 + 2) + (uint)*(byte *)(param_1 + uVar6 + uVar7);
          if (uVar4 < 0x7e) goto LAB_00012e3c;
          pbVar8 = pbVar3 + -1;
          pbVar2 = (byte *)(uVar6 + 1 + uVar7 + param_1);
          while( true ) {
            pbVar3 = pbVar2;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = 0x7d;
            if ((byte *)(param_1 + 8 + uVar7) == pbVar3) break;
            uVar4 = uVar4 + (*pbVar3 - 0x7d);
            pbVar2 = pbVar3 + 1;
            if (uVar4 < 0x7e) goto LAB_00012e3c;
          }
        }
        uVar7 = uVar7 + *(byte *)(piVar5 + 5);
        if (0x3f < uVar7) break;
      } while( true );
    }
    piVar5 = (int *)*piVar5;
    if (piVar1 == piVar5) {
      return;
    }
  } while( true );
LAB_00012e3c:
  *pbVar3 = (byte)uVar4;
  uVar7 = uVar7 + *(byte *)(piVar5 + 5);
  goto joined_r0x00012de8;
}



/* FUNCTION FUN_00012e48 @ 00012e48 */

uint FUN_00012e48(int param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  uint local_60;
  int local_5c;
  
  iVar7 = *(int *)(param_1 + 0xe8);
  local_5c = *(int *)(param_2 + 4);
  uVar14 = param_3 + 8;
  uVar17 = iVar7 * 8;
  uVar13 = *(uint *)(param_3 + 8);
  local_60 = *(uint *)(local_5c + 8);
  uVar15 = (uint)*(ushort *)(param_3 + 0x40);
  if (*(char *)(param_3 + 5) == '\0') {
    local_60 = local_60 << 3;
  }
  if ((uVar14 == uVar13) && (*(int *)(param_2 + 0x2c) != *(int *)(param_1 + -0xa4))) {
    if (*(ushort *)(param_3 + 0x2e) == 29999) {
      uVar8 = FUN_000108f0(*(undefined4 *)(param_3 + 0x18));
      if (uVar8 < 0xfffff001) {
        if (uVar8 != 0) {
          FUN_00012dc0(param_1 + 0x20e,uVar8);
        }
        uVar12 = *(uint *)(param_1 + 0x1b0);
        *(uint *)(param_1 + 0x1b0) = uVar12 + 1;
        cVar1 = *(char *)(param_3 + 5);
        uVar12 = uVar15 - 1 & ~uVar12 << 3;
        uVar18 = uVar15 + uVar12;
        do {
          uVar18 = uVar18 - 1;
          if (cVar1 == '\0') {
            uVar4 = uVar18 & 7;
            if (uVar4 < 6) {
              uVar2 = *(ushort *)(param_3 + 0x2a);
              uVar19 = (uint)(byte)uVar2;
              if (((int)(uVar19 << uVar4) < 0x80) && (((uint)uVar2 << uVar4 & 0xffff0000) == 0)) {
                bVar11 = *(byte *)(param_3 + 0x34);
                uVar16 = bVar11 - 1 & uVar18;
                iVar6 = FUN_0001023c(param_1,param_3 + 0x18,uVar8,uVar16 >> 3,uVar16 & 7);
                if (iVar6 != 0) {
                  do {
                    if (uVar19 != 0) {
                      pbVar10 = (byte *)(param_1 + 0x1ce + uVar16);
                      uVar9 = uVar19;
                      do {
                        if (*(int *)(param_1 + 0x130) - (uint)*(byte *)(param_3 + 0x32) <
                            (uint)*pbVar10) goto LAB_00013114;
                        uVar9 = uVar9 >> 1;
                        pbVar10 = pbVar10 + 1;
                      } while (uVar9 != 0);
                    }
                    if (*(byte *)(param_3 + 0x33) != 0) {
                      if ((uVar16 & 7) + 2 < 8) {
                        pbVar10 = (byte *)(uVar16 + 0x1d0 + param_1);
                        uVar9 = 0x400;
                        do {
                          uVar3 = uVar9 & uVar2;
                          uVar9 = uVar9 << 1;
                          if ((uVar3 != 0) &&
                             (*(int *)(param_1 + 0x130) - (uint)*(byte *)(param_3 + 0x33) <
                              (uint)*pbVar10)) goto LAB_00013114;
                          pbVar10 = pbVar10 + 1;
                        } while ((byte *)((uVar16 & 0xfffffff8) + param_1 + 0x1d6) != pbVar10);
                      }
                    }
                    uVar16 = uVar16 + bVar11;
                  } while (uVar16 < 0x40);
                  bVar11 = (byte)uVar4;
                  uVar2 = uVar2 << (uVar16 & 7);
                  *(ushort *)(param_3 + 0x2a) = uVar2;
                  *(uint *)(param_3 + 0x3c) = (uint)uVar2;
                  goto LAB_0001315c;
                }
              }
            }
          }
          else {
            uVar4 = *(byte *)(param_3 + 0x34) - 1 & uVar18;
            if (0x3f < uVar4) {
LAB_0001314c:
              bVar11 = (byte)uVar18 & 7;
LAB_0001315c:
              *(byte *)(param_3 + 0x31) = bVar11;
              uVar8 = *(ushort *)(param_3 + 0x2c) - 1 & uVar18 >> 3;
              *(short *)(param_3 + 0x2e) = (short)uVar8;
              *(byte *)(param_3 + 0x30) = (byte)uVar8 & *(char *)(param_3 + 0x35) - 1U;
              FUN_00010a98(param_1,param_3,1);
              goto LAB_00012f86;
            }
            while (pbVar10 = (byte *)(param_1 + 0x1ce + uVar4),
                  uVar4 = uVar4 + *(byte *)(param_3 + 0x34),
                  (uint)*pbVar10 <= *(int *)(param_1 + 0x130) - (uint)*(byte *)(param_3 + 0x32)) {
              if (0x3f < uVar4) goto LAB_0001314c;
            }
          }
LAB_00013114:
        } while (uVar12 < uVar18);
        uVar8 = 0xffffffe4;
      }
      goto LAB_00012f36;
    }
    uVar18 = (uint)*(byte *)(param_3 + 0x31) + (uint)*(ushort *)(param_3 + 0x2e) * 8;
LAB_00012f86:
    bVar20 = true;
    *(uint *)(param_3 + 0x38) = uVar18;
  }
  else {
    bVar20 = false;
  }
  if ((*(byte *)(param_1 + 0x1c5) & 8) == 0) {
    uVar8 = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar8 = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
    DataSynchronizationBarrier(0xf);
    if ((uVar8 & 7) == 0) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
      DataSynchronizationBarrier(0xf);
    }
  }
  uVar12 = uVar17 - 1;
  uVar8 = uVar8 & uVar12;
  uVar18 = *(int *)(param_1 + 0xfc) + uVar8;
  if (*(int *)(param_1 + 0xfc) == 0) {
    uVar18 = uVar8 + 9 & 0xfffffff8;
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    uVar4 = uVar8 >> 3;
    *(uint *)(param_1 + 0x120) = uVar4;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x120);
  }
  uVar19 = uVar12 & uVar18 + uVar4 * -8;
  uVar18 = *(int *)(param_3 + 0x38) + uVar4 * -8 & uVar12;
  if (bVar20) goto LAB_00012f50;
  bVar20 = uVar13 <= uVar14;
  if (uVar14 != uVar13) {
    bVar20 = uVar18 <= uVar15;
  }
  uVar8 = uVar8 + uVar4 * -8 & uVar12;
  if (!bVar20 || (uVar14 == uVar13 || uVar15 == uVar18)) {
    if ((uVar14 == uVar13) && (uVar15 + uVar8 < uVar18)) {
      if (*(int *)(param_2 + 0x3c) << 0x1e < 0) {
LAB_00012f50:
        uVar13 = 0;
        uVar18 = (uVar18 - uVar19 & uVar15 - 1) + uVar19;
        uVar19 = local_60 - uVar15;
        uVar14 = 0;
      }
      else {
        uVar8 = (uVar8 + (uVar15 - 1) + uVar17) - uVar18 & -uVar15;
        if (uVar8 < local_60) {
          uVar17 = iVar7 << 4;
          uVar19 = local_60 - uVar15;
LAB_00012fc4:
          uVar5 = __aeabi_uidiv(uVar8,uVar15);
          *(undefined4 *)(param_2 + 0x70) = uVar5;
          uVar14 = uVar8;
          if (local_5c == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0;
            *(undefined4 *)(local_5c + 0xc) = uVar5;
          }
        }
        else {
          uVar17 = iVar7 << 4;
          uVar8 = local_60 - uVar15;
LAB_0001300c:
          FUN_000108ac(param_3,local_5c);
          uVar5 = __aeabi_uidiv(local_60,uVar15);
          uVar13 = 1;
          local_5c = 0;
          *(undefined4 *)(param_2 + 0x70) = uVar5;
          uVar14 = local_60;
          uVar19 = uVar8;
        }
      }
    }
    else {
      if ((uVar18 < uVar19) && (*(int *)(param_2 + 0x3c) << 0x1e < 0)) goto LAB_00012f50;
      if (uVar18 < uVar8) {
        uVar8 = ((uVar15 - 1) + uVar8) - uVar18 & -uVar15;
        if (uVar8 < local_60) {
          uVar19 = local_60 - uVar15;
        }
        else {
          uVar8 = local_60 - uVar15;
          uVar19 = uVar8;
          if (uVar14 == uVar13) goto LAB_0001300c;
        }
        goto LAB_00012fc4;
      }
      uVar13 = 0;
      uVar14 = 0;
      uVar19 = local_60 - uVar15;
    }
    if (uVar19 + uVar18 < uVar17) {
      uVar18 = uVar18 + uVar4 * 8;
      uVar15 = uVar18 & uVar12;
      *(uint *)(param_3 + 0x38) = uVar12 & uVar14 + uVar18;
      *(uint *)(param_2 + 100) = uVar15;
      if (*(char *)(param_3 + 5) == '\0') {
        *(int *)(param_2 + 100) = (int)uVar15 >> 3;
      }
      return uVar13;
    }
  }
  uVar8 = 0xffffffe5;
LAB_00012f36:
  FUN_000108ac(param_3,local_5c);
  *(undefined4 *)(param_2 + 4) = 0;
  return uVar8;
}



/* FUNCTION FUN_000131f0 @ 000131f0 */

void FUN_000131f0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  
  if ((param_2 + 3 != (undefined4 *)param_2[3]) || (param_2[2] != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x13226);
    (*pcVar1)();
  }
  iVar2 = param_2[7];
  uVar3 = 0;
  if (iVar2 != 0) {
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),iVar2,*(undefined4 *)(iVar2 + 0x34),0,param_4);
    uVar3 = extraout_r3;
  }
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a0),*param_2,param_2[1],uVar3,param_4);
  kfree(param_2);
  return;
}



/* FUNCTION FUN_00013228 @ 00013228 */

/* WARNING: Removing unreachable block (ram,0x000132f8) */
/* WARNING: Removing unreachable block (ram,0x000132f6) */

void FUN_00013228(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    FUN_000131f0();
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_000131f0(param_1);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1a4));
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1a0));
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1a8));
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1ac));
  iVar6 = *(int *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  if (iVar6 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0xf0);
    iVar4 = *(int *)(param_1 + -0x188);
    iVar3 = *(int *)(param_1 + 0xe8) * 4;
    if ((iVar4 == 0) || (puVar2 = *(undefined **)(iVar4 + 0xf0), puVar2 == (undefined *)0x0)) {
      puVar2 = &arm_dma_ops;
    }
    iVar1 = dma_release_from_coherent(iVar4,0x20 - LZCOUNT(iVar3 - 1U >> 0xc),iVar6);
    if ((iVar1 == 0) && (*(code **)(puVar2 + 4) != (code *)0x0)) {
      (**(code **)(puVar2 + 4))(iVar4,iVar3,iVar6,uVar5,0);
    }
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  kfree(*(undefined4 *)(param_1 + 0x100));
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}



/* FUNCTION FUN_0001330c @ 0001330c */

void FUN_0001330c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x138) + -0x6c;
  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x144) + -0x34;
  FUN_00010bd4(param_1,4,1,param_4,param_4);
  return;
}



/* FUNCTION end_free_itds @ 0001332c */

void end_free_itds(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(uint *)(param_1 + 0xb4) < 2) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x134);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x134);
  while ((undefined4 *)(param_1 + 0x134) != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a8),puVar1 + -0x1b,puVar1[-4]);
    if (*(undefined4 **)(param_1 + 0x13c) == puVar1 + -0x1b) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x140);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x140);
  while ((undefined4 *)(param_1 + 0x140) != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    dma_pool_free(*(undefined4 *)(param_1 + 0x1ac),puVar1 + -0xd,puVar1[-4]);
    if (*(undefined4 **)(param_1 + 0x148) == puVar1 + -0xd) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  if ((undefined4 *)(param_1 + 0x134) == *(undefined4 **)(param_1 + 0x134)) {
    if ((undefined4 *)(param_1 + 0x140) == *(undefined4 **)(param_1 + 0x140)) {
      return;
    }
    iVar4 = *(int *)(param_1 + 4);
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
  }
  if (iVar4 << 0x1b < 0) {
    return;
  }
  FUN_0001330c(param_1);
  return;
}



/* FUNCTION ehci_stop @ 0001340c */

void ehci_stop(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_1 + 0x62;
  disableIRQinterrupts();
  param_1[99] = 0;
  enableIRQinterrupts();
  if (param_1[0x8f] == 2) {
    FUN_00011df8(puVar1);
  }
  FUN_0001069c(puVar1);
  ehci_reset(puVar1);
  hrtimer_cancel(param_1 + 0x7c);
  uVar2 = *param_1;
  device_remove_file(uVar2,&_LANCHOR2);
  device_remove_file(uVar2,&DAT_0001a5bc);
  disableIRQinterrupts();
  end_free_itds(puVar1);
  enableIRQinterrupts();
  FUN_00013228(puVar1);
  DataSynchronizationBarrier(0xf);
  return;
}



/* FUNCTION FUN_00013478 @ 00013478 */

void FUN_00013478(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0xb4) == 2) && (-1 < *(int *)(param_1 + 4) << 0x14)) &&
     ((iVar1 = *(int *)(param_1 + 0x128), iVar1 != 0 ||
      ((*(char *)(param_1 + 0x1c4) < '\0' &&
       (iVar1 = *(int *)(param_1 + 0xdc), iVar1 + *(int *)(param_1 + 0x124) != 0)))))) {
    FUN_00010bd4(param_1,0xb,1,iVar1,param_4);
    return;
  }
  return;
}



/* FUNCTION ehci_poll_PSS @ 000134b0 */

void ehci_poll_PSS(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xb4) != 2) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x1c0) & 0x10;
  DataSynchronizationBarrier(0xf);
  if ((uVar2 * 0x400 != (*(uint *)(*(int *)(param_1 + 0xa8) + 4) & 0x4000)) &&
     (iVar1 = *(int *)(param_1 + 0x98), *(int *)(param_1 + 0x98) = iVar1 + 1, iVar1 < 2)) {
    FUN_00010bd4(param_1,1);
    return;
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  if (uVar2 == 0) {
    if (*(int *)(param_1 + 300) != 0) {
      uVar2 = *(uint *)(param_1 + 0x1c0) | 0x10;
      *(uint *)(param_1 + 0x1c0) = uVar2;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        **(uint **)(param_1 + 0xa8) = uVar2;
      }
      DataSynchronizationBarrier(0xf);
    }
  }
  else if (*(int *)(param_1 + 300) == 0) {
    FUN_00010bd4(param_1,9,1);
    return;
  }
  return;
}



/* FUNCTION FUN_00013540 @ 00013540 */

void FUN_00013540(int param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffdff;
  ehci_poll_PSS();
  FUN_00013478(param_1);
  return;
}



/* FUNCTION FUN_00013558 @ 00013558 */

void FUN_00013558(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  
  uVar1 = (uint)(ushort)param_2[0xf];
  uVar10 = *(uint *)(param_1 + 0xe8);
  uVar3 = (uint)*(ushort *)((int)param_2 + 0x3e);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  if (uVar3 < uVar10) {
    do {
      puVar7 = (uint *)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar5 = *(uint **)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar8 = (uint *)(uVar3 * 4 + *(int *)(param_1 + 0xec));
      puVar6 = puVar8;
      if (puVar5 == (uint *)0x0) {
LAB_000135b8:
        if (param_2 != (uint *)0x0) {
          param_2[2] = 0;
LAB_000135f8:
          DataSynchronizationBarrier(0xe);
          *puVar7 = (uint)param_2;
          *puVar8 = param_2[1] & 0xffffffe0 | 2;
          uVar10 = *(uint *)(param_1 + 0xe8);
        }
      }
      else {
        while( true ) {
          puVar8 = puVar5;
          uVar4 = *puVar6 & 6;
          if (uVar4 == 2) break;
          if (uVar4 == 6) {
            uVar4 = *puVar7;
            puVar7 = (uint *)(uVar4 + 0xc);
            puVar5 = *(uint **)(uVar4 + 0xc);
          }
          else if (uVar4 == 0) {
            uVar4 = *puVar7;
            puVar7 = (uint *)(uVar4 + 0x60);
            puVar5 = *(uint **)(uVar4 + 0x60);
          }
          else {
            uVar4 = *puVar7;
            puVar7 = (uint *)(uVar4 + 0x28);
            puVar5 = *(uint **)(uVar4 + 0x28);
          }
          if (puVar5 == (uint *)0x0) goto LAB_000135b8;
          puVar6 = puVar8;
        }
        if (param_2 != puVar8) {
          puVar5 = puVar8;
          puVar8 = puVar6;
          do {
            if ((ushort)puVar5[0xf] < (ushort)param_2[0xf]) {
              param_2[2] = (uint)puVar5;
              if (puVar5 != (uint *)0x0) {
                *(uint *)*param_2 = *puVar8;
              }
              goto LAB_000135f8;
            }
            puVar6 = (uint *)puVar5[2];
            puVar7 = puVar5 + 2;
            puVar8 = (uint *)*puVar5;
            if (puVar6 == (uint *)0x0) goto LAB_000135b8;
            puVar5 = puVar6;
          } while (param_2 != puVar6);
        }
      }
      uVar3 = uVar3 + uVar1;
    } while (uVar3 < uVar10);
  }
  *(undefined2 *)(param_2 + 0x13) = 1;
  *(undefined1 *)((int)param_2 + 0x4e) = 0;
  iVar9 = *(int *)(param_1 + -0x14c);
  if (*(char *)((int)param_2 + 0x45) == '\0') {
    iVar2 = (uint)*(byte *)((int)param_2 + 0x42) << 3;
  }
  else {
    iVar2 = __aeabi_idiv((uint)*(byte *)((int)param_2 + 0x42) + (uint)*(byte *)((int)param_2 + 0x43)
                        );
  }
  *(int *)(param_1 + -0x14c) = iVar2 + iVar9;
  uVar1 = *(uint *)(param_1 + 0xf4);
  *(uint **)(uVar1 + 4) = param_2 + 5;
  param_2[5] = uVar1;
  param_2[6] = (uint)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 300);
  *(uint **)(param_1 + 0xf4) = param_2 + 5;
  *(int *)(param_1 + 300) = iVar9 + 1;
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
  if (iVar9 == 0) {
    FUN_00013540(param_1);
  }
  return;
}



/* FUNCTION ehci_poll_ASS @ 00013680 */

void ehci_poll_ASS(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xb4) != 2) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x1c0) & 0x20;
  DataSynchronizationBarrier(0xf);
  if ((uVar2 * 0x400 != (*(uint *)(*(int *)(param_1 + 0xa8) + 4) & 0x8000)) &&
     (iVar1 = *(int *)(param_1 + 0x9c), *(int *)(param_1 + 0x9c) = iVar1 + 1, iVar1 < 2)) {
    FUN_00010bd4(param_1,0,1);
    return;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  if (uVar2 == 0) {
    if (*(int *)(param_1 + 0xdc) != 0) {
      uVar2 = *(uint *)(param_1 + 0x1c0) | 0x20;
      *(uint *)(param_1 + 0x1c0) = uVar2;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        **(uint **)(param_1 + 0xa8) = uVar2;
      }
      DataSynchronizationBarrier(0xf);
    }
  }
  else if (*(int *)(param_1 + 0xdc) == 0) {
    FUN_00010bd4(param_1,10,1);
    return;
  }
  return;
}



/* FUNCTION FUN_00013710 @ 00013710 */

void FUN_00013710(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = param_2[1];
  if ((int)((uint)*(byte *)(param_2 + 0x14) << 0x1e) < 0) {
    return;
  }
  if (*(char *)(param_2 + 0x13) != '\x03') {
    warn_slowpath_null("drivers/usb/host/ehci-q.c",0x3ed);
  }
  FUN_00010750(param_1,param_2);
  puVar2 = *(undefined4 **)(param_1 + 0xc0);
  param_2[2] = puVar2[2];
  *(undefined4 *)*param_2 = *(undefined4 *)*puVar2;
  DataSynchronizationBarrier(0xe);
  puVar2[2] = param_2;
  *(uint *)*puVar2 = uVar1 & 0xffffffe0 | 2;
  *(undefined2 *)(param_2 + 0x13) = 1;
  *(undefined1 *)((int)param_2 + 0x4e) = 0;
  iVar3 = *(int *)(param_1 + 0xdc);
  *(int *)(param_1 + 0xdc) = iVar3 + 1;
  if (iVar3 == 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
    ehci_poll_ASS(param_1);
    FUN_00013478(param_1);
    return;
  }
  return;
}



/* FUNCTION ehci_clear_tt_buffer_complete @ 00013798 */

void ehci_clear_tt_buffer_complete(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x20);
  disableIRQinterrupts();
  *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) & 0xfd;
  if (((*(char *)(iVar1 + 0x4c) == '\x03') && ((int *)(iVar1 + 0xc) != *(int **)(iVar1 + 0xc))) &&
     (*(int *)(param_1 + 0x23c) == 2)) {
    FUN_00013710(param_1 + 0x188);
  }
  return;
}



/* FUNCTION show_usb_rx_clk_invert @ 000137d8 */

undefined4 show_usb_rx_clk_invert(void)

{
  return 0;
}



/* FUNCTION FUN_000137dc @ 000137dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_000137dc(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  
  uVar8 = (*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf;
  if ((*(uint *)(param_2 + 0x30) & 0x80) == 0) {
    iVar9 = uVar8 + 0x82;
  }
  else {
    iVar9 = uVar8 + 0x72;
  }
  iVar9 = *(int *)(*(int *)(param_2 + 0x28) + iVar9 * 4);
  disableIRQinterrupts();
  piVar10 = *(int **)(iVar9 + 0x20);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)kmem_cache_alloc(_DAT_0001b1f0,0x2088020);
    if (piVar10 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar10[5] = (int)(piVar10 + 4);
    piVar10[0xe] = 29999;
    piVar10[2] = (int)(piVar10 + 2);
    piVar10[3] = (int)(piVar10 + 2);
    piVar10[4] = (int)(piVar10 + 4);
    *(undefined2 *)((int)piVar10 + 0x2e) = 29999;
    *(int **)(iVar9 + 0x20) = piVar10;
    puVar12 = *(uint **)(param_2 + 0x28);
    iVar9 = *(int *)(param_2 + 0x2c);
    uVar13 = *(uint *)(param_2 + 0x30) & 0x80;
    uVar7 = *(ushort *)(iVar9 + 4);
    uVar8 = (uint)uVar7;
    uVar11 = (*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf;
    if (uVar13 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0x800;
    }
    if (puVar12[7] == 3) {
      uVar3 = (uVar8 & 0x1fff) >> 0xb;
      uVar8 = uVar8 & 0x7ff;
      *(undefined1 *)((int)piVar10 + 5) = 1;
      iVar2 = uVar3 * uVar8 + uVar8;
      uVar6 = *puVar12;
      piVar10[0x13] = uVar8 | uVar14;
      piVar10[0x12] = uVar6 | uVar11 << 8;
      piVar10[0x14] = uVar3 + 1;
      uVar14 = *(uint *)(param_2 + 0x6c);
      uVar8 = uVar14;
      if (0x3f < uVar14) {
        uVar8 = 0x40;
      }
      uVar3 = (((uint)(iVar2 * 0x38) / 6) * 0x823 + 0x9c1f9) / 1000 + 0x3ec;
      uVar6 = uVar3 / 1000;
      *(char *)((int)piVar10 + 0x32) = (char)uVar6;
      bVar1 = *(byte *)(iVar9 + 6);
      *(short *)(piVar10 + 0x10) = (short)uVar14;
      uVar5 = bVar1 - 1;
      *(short *)(piVar10 + 0xb) = (short)((int)uVar14 >> 3);
      uVar14 = 1 << (uVar5 & 0xff);
      if (uVar14 <= uVar8) {
        uVar8 = uVar14;
      }
      *(char *)(piVar10 + 0xd) = (char)uVar8;
      iVar4 = __aeabi_idiv(uVar6 << 3,uVar8,uVar5,uVar3 * 0x10624dd3);
      uVar7 = (ushort)iVar2;
      piVar10[0x11] = iVar4;
    }
    else {
      uVar14 = uVar11 << 8 | puVar12[9] << 0x18 | *puVar12 | **(int **)puVar12[8] << 0x10;
      *(char *)((int)piVar10 + 0x32) =
           (char)(((((uVar8 * 0x38) / 6) * 0x823 + 0x9c1f9) / 1000 + 0x3ec) / 1000);
      iVar9 = 0;
      if (puVar12[8] != 0) {
        iVar9 = *(int *)(puVar12[8] + 8);
      }
      iVar2 = usb_calc_bus_time(puVar12[7],uVar13,1);
      uVar8 = (uVar8 + 0xbb) / 0xbc;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      *(short *)(piVar10 + 10) = (short)((iVar9 + iVar2 + 999) / 1000);
      if (uVar13 == 0) {
        uVar3 = (uint)*(byte *)((int)piVar10 + 0x32);
        bVar1 = *(byte *)((int)piVar10 + 0x33);
        *(ushort *)((int)piVar10 + 0x2a) = (ushort)(byte)(&DAT_00018327)[uVar8];
      }
      else {
        uVar3 = 1;
        bVar1 = *(byte *)((int)piVar10 + 0x32);
        uVar14 = uVar14 | 0x80000000;
        *(undefined1 *)((int)piVar10 + 0x32) = 1;
        *(byte *)((int)piVar10 + 0x33) = bVar1;
        *(ushort *)((int)piVar10 + 0x2a) = ((short)(1 << (uVar8 + 2 & 0xff)) + -1) * 0x400 | 1;
      }
      iVar9 = *(int *)(param_2 + 0x2c);
      uVar6 = *(uint *)(param_2 + 0x6c);
      uVar8 = uVar6;
      if (7 < uVar6) {
        uVar8 = 8;
      }
      uVar5 = 1 << (*(byte *)(iVar9 + 6) - 1 & 0xff);
      *(short *)(piVar10 + 0xb) = (short)uVar6;
      *(short *)(piVar10 + 0x10) = (short)((uVar6 & 0xffff) << 3);
      if (uVar8 <= uVar5) {
        uVar5 = uVar8;
      }
      *(char *)((int)piVar10 + 0x35) = (char)uVar5;
      *(char *)(piVar10 + 0xd) = (char)((uVar5 & 0xff) << 3);
      iVar2 = __aeabi_idiv(uVar3 + bVar1);
      piVar10[0x15] = uVar14;
      piVar10[0x11] = iVar2;
    }
    piVar10[6] = (int)puVar12;
    *(byte *)(piVar10 + 1) = (byte)uVar13 | (byte)uVar11;
    piVar10[7] = iVar9;
    *(ushort *)((int)piVar10 + 0x42) = uVar7;
  }
  else if (*piVar10 != 0) {
    return (int *)0x0;
  }
  return piVar10;
}



/* FUNCTION FUN_00013a7c @ 00013a7c */

int * FUN_00013a7c(int param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  void *__dest;
  int *piVar12;
  int *__src;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_34;
  int local_30;
  
  piVar11 = (int *)*param_5;
  piVar5 = param_3;
  if (piVar11 != (int *)0x0) goto LAB_00013a90;
  piVar11 = (int *)FUN_00010d04(param_1,0x2080020);
  iVar3 = *(int *)(param_2 + 0x28);
  if (piVar11 == (int *)0x0) {
    *param_5 = 0;
    return (int *)0x0;
  }
  uVar9 = *(uint *)(param_2 + 0x30);
  uVar16 = (uVar9 & 0x7ffff) >> 0xf;
  uVar7 = uVar9 >> 0x1e;
  uVar4 = uVar9 & 0x80;
  if (uVar4 == 0) {
    iVar13 = uVar16 + 0x82;
  }
  else {
    iVar13 = uVar16 + 0x72;
  }
  uVar16 = uVar9 >> 7 & 0xf00 | (uVar9 & 0x7fff) >> 8;
  iVar13 = *(int *)(iVar3 + iVar13 * 4);
  if (iVar13 == 0) {
    uVar15 = 0;
    local_34 = 0;
  }
  else {
    uVar15 = (uint)*(ushort *)(iVar13 + 4);
    local_34 = uVar15 & 0x7ff;
    if (0x400 < local_34) goto LAB_00013bd6;
  }
  puVar6 = *(undefined4 **)(iVar3 + 0x20);
  if (uVar7 == 1) {
    iVar3 = usb_calc_bus_time(3,uVar4,0,((uVar15 & 0x1fff) >> 0xb) * local_34 + local_34);
    *(undefined2 *)((int)piVar11 + 0x3e) = 29999;
    *(char *)((int)piVar11 + 0x42) = (char)((iVar3 + 999) / 1000);
    iVar3 = *(int *)(*(int *)(param_2 + 0x28) + 0x1c);
    if (iVar3 == 3) {
      uVar8 = 0;
      *(undefined1 *)((int)piVar11 + 0x43) = 0;
      *(undefined1 *)((int)piVar11 + 0x4f) = 0;
      uVar9 = *(uint *)(param_2 + 0x6c);
      if (uVar9 - 2 < 6) {
        *(undefined4 *)(param_2 + 0x6c) = 1;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xe8);
        if ((uint)(iVar3 * 8) < uVar9) {
          uVar8 = (undefined2)iVar3;
          *(int *)(param_2 + 0x6c) = iVar3 << 3;
        }
        else {
          uVar8 = (undefined2)((uVar9 & 0x7ffff) >> 3);
        }
      }
      *(undefined2 *)(piVar11 + 0xf) = uVar8;
      uVar9 = *(uint *)(param_2 + 0x6c);
      if (0x3f < uVar9) {
        uVar9 = 0x40;
      }
      uVar10 = 1 << (*(byte *)(*(int *)(param_2 + 0x2c) + 6) - 1 & 0xff);
      if (uVar9 <= uVar10) {
        uVar10 = uVar9;
      }
      *(char *)(piVar11 + 0x11) = (char)uVar10;
      *(char *)((int)piVar11 + 0x45) = (char)((uVar10 & 0xff) >> 3);
    }
    else {
      iVar3 = usb_calc_bus_time(iVar3,uVar4,0,uVar15);
      *(char *)((int)piVar11 + 0x4f) = (char)(iVar3 / 0x1e848) + '\x01';
      cVar1 = *(char *)((int)piVar11 + 0x42);
      bVar2 = (byte)(uVar9 >> 0x1e);
      if (uVar4 == 0) {
        *(byte *)((int)piVar11 + 0x43) = bVar2;
        *(char *)((int)piVar11 + 0x42) = cVar1 + '\x01';
      }
      else {
        *(byte *)((int)piVar11 + 0x42) = bVar2;
        *(char *)((int)piVar11 + 0x43) = cVar1 + '\x01';
      }
      if (puVar6 == (undefined4 *)0x0) {
        local_30 = 0;
      }
      else {
        local_30 = puVar6[2];
      }
      iVar3 = usb_calc_bus_time(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0x1c),uVar4,0,local_34);
      *(short *)(piVar11 + 0xe) = (short)((local_30 + iVar3 + 999) / 1000);
      uVar10 = *(uint *)(param_1 + 0xe8);
      uVar9 = *(uint *)(param_2 + 0x6c);
      if (uVar10 < *(uint *)(param_2 + 0x6c)) {
        *(uint *)(param_2 + 0x6c) = uVar10;
        uVar9 = uVar10;
      }
      *(short *)(piVar11 + 0xf) = (short)uVar9;
      uVar9 = (uint)*(byte *)(*(int *)(param_2 + 0x2c) + 6);
      if (7 < uVar9) {
        uVar9 = 8;
      }
      uVar10 = 0x80000000U >> LZCOUNT(uVar9);
      if (*(uint *)(param_2 + 0x6c) <= 0x80000000U >> LZCOUNT(uVar9)) {
        uVar10 = *(uint *)(param_2 + 0x6c);
      }
      *(char *)((int)piVar11 + 0x45) = (char)uVar10;
      *(char *)(piVar11 + 0x11) = (char)((uVar10 & 0xff) << 3);
    }
    piVar11[10] = *(int *)(param_2 + 0x28);
    piVar11[0xb] = *(int *)(param_2 + 0x2c);
    iVar3 = *(int *)(param_2 + 0x28);
    iVar13 = *(int *)(iVar3 + 0x1c);
    if (iVar13 == 2) goto LAB_00013c88;
    if (iVar13 != 3) goto LAB_00013bd2;
LAB_00013d60:
    uVar9 = ((int)uVar15 >> 0xb) * 0x40000000 + 0x40000000;
    uVar16 = (uVar15 & 0x7ff) << 0x10 | uVar16 | 0x2000;
  }
  else {
    piVar11[10] = iVar3;
    piVar11[0xb] = *(int *)(param_2 + 0x2c);
    iVar3 = *(int *)(param_2 + 0x28);
    iVar13 = *(int *)(iVar3 + 0x1c);
    if (iVar13 != 2) {
      if (iVar13 == 3) {
        if (uVar7 == 2) {
          uVar16 = uVar16 | 0x40406000;
          uVar9 = 0x40000000;
        }
        else {
          if (uVar7 != 3) goto LAB_00013d60;
          uVar9 = 0x40000000;
          uVar16 = (uVar15 & 0x7ff) << 0x10 | uVar16 | 0x40002000;
        }
        goto LAB_00013c2e;
      }
LAB_00013bd2:
      if (iVar13 != 1) {
LAB_00013bd6:
        FUN_000131f0(param_1,piVar11);
        *param_5 = 0;
        return (int *)0x0;
      }
      uVar16 = uVar16 | 0x1000;
    }
    if (uVar7 == 2) {
      uVar16 = uVar16 | 0x8004000;
    }
LAB_00013c88:
    uVar16 = uVar16 | uVar15 << 0x10;
    uVar9 = *(int *)(iVar3 + 0x24) << 0x17 | 0x40000000;
    if ((puVar6 != (undefined4 *)0x0) && ((int *)*puVar6 != *(int **)(param_1 + -0x154))) {
      uVar9 = uVar9 | *(int *)*puVar6 << 0x10;
    }
  }
LAB_00013c2e:
  iVar3 = *piVar11;
  *(undefined1 *)(piVar11 + 0x13) = 3;
  *(uint *)(iVar3 + 4) = uVar16;
  *(uint *)(iVar3 + 8) = uVar9;
  *(byte *)(piVar11 + 0x14) = *(byte *)(piVar11 + 0x14) & 0xfe | uVar4 == 0;
  iVar3 = *(int *)(param_2 + 0x28) + (uint)(uVar4 == 0) * 4;
  piVar5 = (int *)(1 << ((*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf));
  *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) & ~(uint)piVar5 | (uint)piVar5;
  *param_5 = piVar11;
LAB_00013a90:
  if (param_3 == (int *)*param_3) {
    if ((param_4 == 0) && ((*(uint *)(param_2 + 0x30) & 0x7f00) == 0)) {
      *(uint *)(*piVar11 + 4) = *(uint *)(*piVar11 + 4) & 0xffffff80;
    }
  }
  else {
    piVar12 = (int *)*param_3;
    __src = piVar12 + -0xe;
    if (param_4 == 0) {
      uVar9 = *(uint *)(param_2 + 0x30);
      bVar17 = (uVar9 & 0x7f00) == 0;
      if (bVar17) {
        piVar5 = (int *)*piVar11;
        uVar9 = piVar5[1] & 0xffffff80;
      }
      if (bVar17) {
        piVar5[1] = uVar9;
      }
    }
    if (__src != (int *)0x0) {
      iVar13 = piVar12[-0xc];
      piVar12[-0xc] = 0x40;
      __dest = (void *)piVar11[7];
      uVar14 = *(undefined4 *)((int)__dest + 0x34);
      memcpy(__dest,__src,0x60);
      *(undefined4 *)((int)__dest + 0x34) = uVar14;
      iVar3 = *piVar12;
      piVar5 = (int *)piVar12[1];
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      *piVar12 = 0x100;
      piVar12[1] = 0x200;
      iVar3 = *param_3;
      *(int *)(iVar3 + 4) = (int)__dest + 0x38;
      *(int *)((int)__dest + 0x38) = iVar3;
      *(int **)((int)__dest + 0x3c) = param_3;
      *param_3 = (int)__dest + 0x38;
      if (param_3 != (int *)*param_3) {
        piVar5 = (int *)piVar11[4];
        iVar3 = *param_3;
        puVar6 = (undefined4 *)param_3[1];
        *(int **)(iVar3 + 4) = piVar5;
        *piVar5 = iVar3;
        *puVar6 = piVar11 + 3;
        piVar11[4] = (int)puVar6;
      }
      iVar3 = piVar12[-1];
      __memzero(__src,0x60);
      *piVar12 = (int)piVar12;
      piVar12[-1] = iVar3;
      piVar12[1] = (int)piVar12;
      piVar12[-0xc] = 0x40;
      piVar12[-0xe] = 1;
      piVar12[-0xd] = 1;
      piVar11[7] = (int)__src;
      *(int *)(piVar11[4] + -0x38) = piVar12[-1];
      DataSynchronizationBarrier(0xe);
      *(int *)((int)__dest + 8) = iVar13;
      *(int **)(param_2 + 4) = piVar11;
    }
  }
  return piVar11;
}



/* FUNCTION FUN_00013e6c @ 00013e6c */

void FUN_00013e6c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)*param_2;
  puVar2 = *(undefined4 **)*param_2;
  while (param_2 != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),puVar1 + -0xe,puVar1[-1]);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}



/* FUNCTION FUN_00013eac @ 00013eac */

uint FUN_00013eac(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar3 = 0x1000 - (param_2 & 0xfff);
  *(uint *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_3 > uVar3 || uVar3 == param_3) {
    uVar2 = param_2 + 0x1000 & 0xfffff000;
    if (param_3 <= uVar3) {
      if (uVar3 == param_3) goto LAB_00013ec8;
    }
    else {
      iVar4 = 2;
      puVar5 = (uint *)(param_1 + 0x10);
      do {
        uVar3 = uVar3 + 0x1000;
        *puVar5 = uVar2;
        uVar2 = uVar2 + 0x1000;
        puVar5[5] = 0;
        if (param_3 <= uVar3) {
          uVar3 = param_3;
          goto LAB_00013ec8;
        }
        bVar1 = iVar4 < 5;
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (bVar1);
    }
    __aeabi_idivmod(uVar3,param_5);
    uVar3 = uVar3 - extraout_r1;
  }
  else {
    uVar3 = param_3;
  }
LAB_00013ec8:
  *(uint *)(param_1 + 0x44) = uVar3;
  *(uint *)(param_1 + 8) = param_4 | uVar3 << 0x10;
  return uVar3;
}



/* FUNCTION FUN_00013f24 @ 00013f24 */

int FUN_00013f24(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_44;
  uint local_40;
  int local_30;
  uint local_2c;
  
  puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar6 = *(int **)(param_3 + 4);
  *(undefined4 **)(param_3 + 4) = puVar1 + 0xe;
  puVar1[0xe] = param_3;
  puVar1[0xf] = piVar6;
  *piVar6 = (int)(puVar1 + 0xe);
  puVar1[0x10] = param_2;
  uVar7 = *(uint *)(param_2 + 0x30);
  iVar9 = *(int *)(param_2 + 0x54);
  uVar4 = uVar7 & 0x80;
  if (uVar7 >> 0x1e == 2) {
    FUN_00013eac(puVar1,*(undefined4 *)(param_2 + 0x60),8,0xe80,8);
    puVar2 = (undefined4 *)FUN_00010cd0(param_1,param_4);
    if (puVar2 == (undefined4 *)0x0) {
LAB_00014058:
      FUN_00013e6c(param_1,param_3);
      return 0;
    }
    puVar2[0x10] = param_2;
    *puVar1 = puVar2[0xd];
    puVar1 = *(undefined4 **)(param_3 + 4);
    *(undefined4 **)(param_3 + 4) = puVar2 + 0xe;
    puVar2[0xe] = param_3;
    puVar2[0xf] = puVar1;
    *puVar1 = puVar2 + 0xe;
    if (iVar9 != 0) {
      uVar7 = *(uint *)(param_2 + 0x30);
      uVar11 = 0x80000c80;
      uVar3 = uVar7 & 0x80;
      goto LAB_00013f6c;
    }
    uVar11 = 0x80000d80;
    uVar7 = *(uint *)(param_2 + 0x30);
    iVar10 = *(int *)(param_2 + 0x4c);
    uVar3 = uVar7 & 0x80;
  }
  else {
    uVar11 = 0xc80;
    uVar3 = uVar4;
    puVar2 = puVar1;
LAB_00013f6c:
    iVar10 = *(int *)(param_2 + 0x4c);
    iVar8 = iVar9;
    if (0 < iVar9) {
      iVar8 = iVar10;
    }
    if (0 < iVar8) {
      iVar8 = *(int *)(param_2 + 0x48);
      local_44 = *(int *)(iVar8 + 0xc);
      iVar12 = *(int *)(iVar8 + 8);
      if (iVar9 <= *(int *)(iVar8 + 8)) {
        iVar12 = iVar9;
      }
      goto joined_r0x00013f92;
    }
  }
  iVar8 = 0;
  local_44 = *(int *)(param_2 + 0x44);
  iVar12 = iVar9;
joined_r0x00013f92:
  if (uVar4 == 0) {
    iVar5 = *(int *)(param_2 + 0x28);
    if (uVar3 != 0) {
      warn_slowpath_null("include/linux/usb.h",0x749);
    }
    iVar5 = *(int *)(iVar5 + (((uVar7 & 0x7ffff) >> 0xf) + 0x82) * 4);
  }
  else {
    uVar11 = uVar11 | 0x100;
    iVar5 = *(int *)(param_2 + 0x28);
    if (uVar3 == 0) {
      warn_slowpath_null("include/linux/usb.h",0x74c);
    }
    iVar5 = *(int *)(iVar5 + (((uVar7 & 0x7ffff) >> 0xf) + 0x72) * 4);
  }
  if (iVar5 == 0) {
    local_30 = -1;
    local_40 = 0;
    local_2c = 0;
  }
  else {
    local_40 = *(ushort *)(iVar5 + 4) & 0x7ff;
    local_30 = local_40 - 1;
    local_2c = local_40;
  }
  do {
    iVar5 = FUN_00013eac(puVar2,local_44,iVar12,uVar11,local_40);
    iVar12 = iVar12 - iVar5;
    iVar9 = iVar9 - iVar5;
    if (uVar4 != 0) {
      puVar2[1] = *(undefined4 *)(**(int **)(param_1 + 0xc0) + 0x14);
    }
    if ((iVar5 + local_30 & local_40) == 0) {
      uVar11 = uVar11 + 0x80000000;
    }
    if (iVar12 < 1) {
      iVar10 = iVar10 + -1;
      iVar12 = iVar10;
      if (0 < iVar10) {
        iVar12 = iVar9;
      }
      if (iVar12 < 1) {
        iVar9 = *(int *)(param_2 + 0x3c);
        if ((iVar9 << 0x1f < 0) && (uVar7 = *(uint *)(param_2 + 0x30), uVar7 >> 0x1e != 2)) {
          iVar8 = *(int *)(param_2 + 0x54);
          if (iVar8 == 0) goto LAB_0001411e;
LAB_000140de:
          if ((((int)(uVar7 << 0x18) < 0) || (-1 < iVar9 << 0x19)) ||
             (__aeabi_uidivmod(iVar8,local_2c), extraout_r1 != 0)) goto LAB_0001411e;
        }
        else {
          puVar2[1] = 1;
          iVar8 = *(int *)(param_2 + 0x54);
          if (iVar8 == 0) {
            iVar9 = *(int *)(param_2 + 0x3c);
            goto LAB_0001411e;
          }
          uVar7 = *(uint *)(param_2 + 0x30);
          if (uVar7 >> 0x1e != 2) {
            iVar9 = *(int *)(param_2 + 0x3c);
            goto LAB_000140de;
          }
          uVar11 = uVar11 ^ 0x100 | 0x80000000;
        }
        puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[0x10] = param_2;
          *puVar2 = puVar1[0xd];
          piVar6 = *(int **)(param_3 + 4);
          *(undefined4 **)(param_3 + 4) = puVar1 + 0xe;
          puVar1[0xe] = param_3;
          puVar1[0xf] = piVar6;
          *piVar6 = (int)(puVar1 + 0xe);
          puVar1[2] = uVar11;
          puVar1[3] = 0;
          puVar1[8] = 0;
          puVar1[0x11] = 0;
          iVar9 = *(int *)(param_2 + 0x3c);
          puVar2 = puVar1;
LAB_0001411e:
          if (iVar9 << 0x18 < 0) {
            return param_3;
          }
          puVar2[2] = puVar2[2] | 0x8000;
          return param_3;
        }
        goto LAB_00014058;
      }
      iVar8 = sg_next(iVar8);
      local_44 = *(int *)(iVar8 + 0xc);
      iVar12 = *(int *)(iVar8 + 8);
      if (iVar9 <= *(int *)(iVar8 + 8)) {
        iVar12 = iVar9;
      }
      puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
    }
    else {
      local_44 = local_44 + iVar5;
      puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
    }
    if (puVar1 == (undefined4 *)0x0) goto LAB_00014058;
    puVar1[0x10] = param_2;
    *puVar2 = puVar1[0xd];
    piVar6 = *(int **)(param_3 + 4);
    *(undefined4 **)(param_3 + 4) = puVar1 + 0xe;
    puVar1[0xe] = param_3;
    puVar1[0xf] = piVar6;
    *piVar6 = (int)(puVar1 + 0xe);
    puVar2 = puVar1;
  } while( true );
}



/* FUNCTION ehci_setup @ 000141c8 */

/* WARNING: Removing unreachable block (ram,0x000144e6) */

int ehci_setup(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  int local_2c [2];
  
  piVar8 = param_1 + 0x62;
  DataSynchronizationBarrier(0xf);
  param_1[0x8c] = param_1[0x8b] + (*(uint *)param_1[0x8b] & 0xff);
  DataSynchronizationBarrier(0xf);
  param_1[0x8e] = *(int *)(param_1[0x8b] + 4);
  *(undefined1 *)((int)param_1 + 0x355) = 0x20;
  *(byte *)(param_1 + 0xd3) = *(byte *)(param_1 + 0xd3) | 0x80;
  hrtimer_init(param_1 + 0x7c,1,0);
  param_1[0x62] = 99;
  param_1[0x84] = (int)ehci_hrtimer_func;
  uVar7 = *(uint *)(param_1[0x8b] + 8);
  DataSynchronizationBarrier(0xf);
  uVar9 = uVar7 & 2;
  param_1[0xa4] = (int)(param_1 + 0xa3);
  param_1[0xae] = 100;
  param_1[0x9c] = 0x400;
  param_1[0x94] = (int)(param_1 + 0x94);
  param_1[0x95] = (int)(param_1 + 0x94);
  param_1[0x96] = (int)(param_1 + 0x96);
  param_1[0xa3] = (int)(param_1 + 0xa3);
  param_1[0xa5] = (int)(param_1 + 0xa5);
  param_1[0x97] = (int)(param_1 + 0x96);
  param_1[0xa6] = (int)(param_1 + 0xa5);
  param_1[0x9f] = (int)(param_1 + 0x9f);
  param_1[0xaf] = (int)(param_1 + 0xaf);
  param_1[0xa0] = (int)(param_1 + 0x9f);
  piVar5 = param_1 + 0xf6;
  param_1[0xb2] = (int)(param_1 + 0xb2);
  param_1[0xf7] = (int)piVar5;
  param_1[0xf6] = (int)piVar5;
  if (uVar9 != 0) {
    piVar5 = (int *)&DAT_00000200;
  }
  param_1[0xb0] = (int)(param_1 + 0xaf);
  param_1[0xb3] = (int)(param_1 + 0xb2);
  if (uVar9 != 0) {
    param_1[0x9c] = (int)piVar5;
  }
  iVar1 = dma_pool_create("ehci_qtd",*param_1,0x60,0x20,0x1000);
  param_1[0xcb] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = dma_pool_create("ehci_qh",*param_1,0x60,0x20,0x1000);
  param_1[0xca] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = FUN_00010d04(piVar8,0x24000c0);
  param_1[0x92] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = dma_pool_create("ehci_itd",*param_1,0xa0,0x20,0x1000);
  param_1[0xcc] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = dma_pool_create("ehci_sitd",*param_1,0x60,0x20,0x1000);
  param_1[0xcd] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = param_1[0x9c];
  iVar11 = *param_1;
  if ((iVar11 == 0) || (puVar10 = *(undefined4 **)(iVar11 + 0xf0), puVar10 == (undefined4 *)0x0)) {
    puVar10 = (undefined4 *)&arm_dma_ops;
  }
  iVar2 = dma_alloc_from_coherent(iVar11,iVar1 << 2,param_1 + 0x9e,local_2c);
  if (iVar2 == 0) {
    if ((code *)*puVar10 == (code *)0x0) {
      param_1[0x9d] = 0;
      goto LAB_0001454c;
    }
    local_2c[0] = (*(code *)*puVar10)(iVar11,iVar1 << 2,param_1 + 0x9e,0x24000c0,0);
  }
  param_1[0x9d] = local_2c[0];
  if (local_2c[0] == 0) goto LAB_0001454c;
  uVar6 = *(byte *)((int)param_1 + 0x34d) & 2;
  if ((*(byte *)((int)param_1 + 0x34d) & 2) == 0) {
    if (param_1[0x9c] != 0) {
      while( true ) {
        *(undefined4 *)(local_2c[0] + uVar6 * 4) = 1;
        uVar6 = uVar6 + 1;
        uVar3 = param_1[0x9c];
        if (uVar3 <= uVar6) break;
        local_2c[0] = param_1[0x9d];
      }
      goto LAB_000143d2;
    }
LAB_00014544:
    uVar3 = 0;
  }
  else {
    puVar10 = (undefined4 *)FUN_00010d04(piVar8,0x24000c0);
    param_1[0x93] = (int)puVar10;
    if (puVar10 == (undefined4 *)0x0) goto LAB_0001454c;
    puVar10 = (undefined4 *)*puVar10;
    *puVar10 = 1;
    puVar10[4] = 1;
    puVar10[5] = 1;
    *(undefined4 **)param_1[0x93] = puVar10;
    if (param_1[0x9c] == 0) goto LAB_00014544;
    uVar6 = 0;
    do {
      *(undefined4 *)(param_1[0x9d] + uVar6 * 4) = *(undefined4 *)(param_1[0x93] + 4);
      uVar6 = uVar6 + 1;
      uVar3 = param_1[0x9c];
    } while (uVar6 < uVar3);
LAB_000143d2:
    if (uVar3 >> 0x1e != 0) {
      param_1[0xa2] = 0;
      goto LAB_0001454c;
    }
  }
  iVar1 = __kmalloc(uVar3 << 2,0x24080c0);
  param_1[0xa2] = iVar1;
  if (iVar1 != 0) {
    if ((int)(uVar7 << 0x18) < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = ((uVar7 & 0x7f) >> 4) + 2;
    }
    param_1[0xa1] = iVar1;
    *(undefined4 *)(param_1[0x92] + 8) = 0;
    puVar4 = *(uint **)param_1[0x92];
    uVar6 = ((undefined4 *)param_1[0x92])[1];
    puVar4[4] = 1;
    puVar4[6] = 0x40;
    *puVar4 = uVar6 & 0xffffffe0 | 2;
    puVar4[1] = 0x8000;
    uVar6 = DAT_0001a844;
    *(undefined1 *)(param_1[0x92] + 0x4c) = 1;
    if (uVar6 < 7) {
      uVar6 = 1 << (uVar6 + 0x10 & 0xff);
    }
    else {
      DAT_0001a844 = 0;
      uVar6 = 0x10000;
    }
    bVar12 = (int)(uVar7 << 0xd) < 0;
    if (bVar12) {
      uVar6 = uVar6 | 0x8000;
    }
    puVar4[5] = *(uint *)(*(int *)(param_1[0x92] + 0x1c) + 0x34);
    if (bVar12) {
      *(byte *)(param_1 + 0xd5) = *(byte *)(param_1 + 0xd5) | 4;
    }
    if (((int)(uVar7 << 0x1d) < 0) && (DAT_0001a848 != 0)) {
      if (2 < DAT_0001a848) {
        DAT_0001a848 = 3;
      }
      uVar6 = uVar6 | DAT_0001a848 << 8 | 0x800;
    }
    if (uVar9 != 0) {
      uVar6 = uVar6 & 0xfffffff3 | 4;
    }
    param_1[0xd2] = uVar6;
    if (-1 < *(int *)(param_1[0x27] + 0x10) << 0x1e) {
      param_1[4] = -1;
    }
    param_1[0x9a] = -1;
    iVar1 = FUN_00010608(piVar8);
    if (iVar1 == 0) {
      ehci_reset();
      return 0;
    }
    FUN_00013228(piVar8);
    return iVar1;
  }
LAB_0001454c:
  FUN_00013228(piVar8);
  return -0xc;
}



/* FUNCTION ehci_platform_reset @ 00014558 */

int ehci_platform_reset(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(*param_1 + 0x48);
  iVar5 = *(int *)(*param_1 + -0xc);
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xbf | (*(byte *)(piVar4 + 1) & 1) << 6;
  bVar1 = *(byte *)(param_1 + 0xd3);
  *(byte *)((int)param_1 + 0x34d) =
       *(byte *)((int)param_1 + 0x34d) & 0xfb | (byte)(((*(byte *)(piVar4 + 1) & 3) >> 1) << 2);
  bVar2 = (byte)(((*(byte *)(piVar4 + 1) & 7) >> 2) << 4);
  *(byte *)(param_1 + 0xd3) = bVar1 & 0xef | bVar2;
  *(byte *)(param_1 + 0xd3) = bVar1 & 0xe7 | bVar2 | *(byte *)(piVar4 + 1) & 8;
  param_1[0x8b] = param_1[0x2d] + *piVar4;
  iVar3 = ehci_setup();
  if (iVar3 == 0) {
    iVar5 = iVar5 + -1;
    if ((char)piVar4[1] < 0) {
      FUN_000101e4(param_1 + 0x62,iVar5,1,(int)(char)piVar4[1],param_4);
      bVar1 = *(byte *)((int)piVar4 + 5);
    }
    else {
      bVar1 = *(byte *)((int)piVar4 + 5);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_000101e4(param_1 + 0x62,iVar5,0,(uint)bVar1 << 0x1f,param_4);
      return 0;
    }
  }
  return iVar3;
}



/* FUNCTION FUN_000145f4 @ 000145f4 */

void FUN_000145f4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(*(int *)(param_2 + 0x28) + 0x20) == 0) || (*(uint *)(param_2 + 0x30) >> 0x1e == 1))
  {
    return;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x50) << 0x1e) < 0) ||
     (iVar1 = usb_hub_clear_tt_buffer(param_2), iVar1 != 0)) {
    return;
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 2;
  return;
}



/* FUNCTION FUN_0001462c @ 0001462c */

byte FUN_0001462c(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *local_3c;
  
  cVar1 = (char)param_2[0x13];
  piVar7 = param_2 + 3;
  iVar14 = *param_2;
  piVar8 = (int *)param_2[7];
  *(undefined1 *)(param_2 + 0x13) = 5;
  bVar2 = cVar1 == '\x03';
  do {
    piVar6 = (int *)param_2[3];
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfb;
    if (piVar7 != piVar6) {
      iVar10 = piVar6[2];
      iVar13 = -0x73;
      piVar12 = (int *)*piVar6;
      while (piVar11 = piVar6 + -0xe, piVar8 != piVar11) {
        DataSynchronizationBarrier(0xf);
        uVar4 = piVar6[-0xc];
        if ((int)(uVar4 << 0x18) < 0) {
LAB_000146cc:
          if (!bVar2) {
            if (*(uint *)(param_1 + 0xb4) < 2) {
LAB_000148fa:
              iVar13 = -0x6c;
              *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) | 8;
LAB_000148b0:
              if (cVar1 == '\x03') {
                if ((int *)param_2[3] == piVar6) {
LAB_000148c2:
                  uVar16 = *(uint *)(iVar14 + 0x18);
                  if ((uVar16 & 0x80) != 0) {
                    *(uint *)(iVar14 + 0x18) = uVar16 & 0xffffff7f;
                    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 8;
                    FUN_000145f4(param_2,iVar10);
                    uVar4 = uVar16;
                  }
                }
                goto LAB_00014716;
              }
              goto LAB_0001471c;
            }
            break;
          }
          if (*(uint *)(param_1 + 0xb4) < 2) goto LAB_000148fa;
          if (iVar13 != -0x73) goto LAB_000148b0;
          local_3c = *(int **)(iVar10 + 0x10);
          if (local_3c != (int *)0x0) {
            if (cVar1 != '\x03') {
              uVar15 = (uVar4 & 0x3ff) >> 8;
              iVar17 = piVar6[3];
              if (uVar15 == 2) goto LAB_0001471c;
              uVar16 = uVar4 >> 0x10;
              goto LAB_000147a2;
            }
            if ((int *)param_2[3] != piVar6) goto LAB_0001478a;
            goto LAB_000148c2;
          }
          local_3c = (int *)*piVar12;
          if (piVar7 == piVar12) break;
          iVar10 = piVar12[2];
        }
        else {
          if ((int)(uVar4 << 0x19) < 0) {
            if (((((int)(uVar4 << 0x1c) < 0) && ((uVar4 & 0xc00) == 0)) &&
                (bVar3 = *(char *)((int)param_2 + 0x4d) + 1, *(byte *)((int)param_2 + 0x4d) = bVar3,
                bVar3 < 0x20)) && (*(int *)(iVar10 + 0x10) == 0)) {
              uVar4 = uVar4 & 0xffffffbf | 0xc80;
              piVar6[-0xc] = uVar4;
              DataSynchronizationBarrier(0xe);
              *(uint *)(iVar14 + 0x18) = uVar4;
              goto LAB_000146cc;
            }
            *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) | 1;
LAB_00014716:
            if (iVar13 != -0x73) goto LAB_0001471c;
            local_3c = *(int **)(iVar10 + 0x10);
            bVar2 = true;
LAB_0001478a:
            uVar15 = (uVar4 & 0x3ff) >> 8;
            iVar17 = piVar6[3];
            if (uVar15 != 2) {
              uVar16 = uVar4 >> 0x10;
              goto LAB_000147a2;
            }
LAB_000147ae:
            if (local_3c == (int *)0x0) {
              if ((uVar4 & 0x7fffffff) >> 0x10 != 0) {
                if (uVar15 == 1) {
                  if (-1 < (int)(uVar4 << 0x19)) {
                    if ((piVar6[-0xd] & 1U) == 0) {
                      iVar13 = -0x79;
                    }
                    else {
                      iVar13 = -0x73;
                    }
                    goto LAB_0001483a;
                  }
LAB_000147c0:
                  if ((int)(uVar4 << 0x1b) < 0) {
LAB_0001491a:
                    iVar13 = -0x4b;
                  }
                  else {
                    uVar9 = (uVar4 & 7) >> 2;
                    uVar16 = (uint)(uVar15 == 1);
                    if ((uVar9 & uVar16) == 0) goto LAB_000147da;
LAB_00014942:
                    iVar13 = -0x47;
                  }
                }
                else {
                  if (-1 < (int)(uVar4 << 0x19)) goto LAB_0001489c;
                  if ((int)(uVar4 << 0x1b) < 0) goto LAB_0001491a;
                  uVar9 = (uVar4 & 7) >> 2;
                  uVar16 = 0;
LAB_000147da:
                  if ((uVar4 & 0xc00) != 0) {
                    iVar13 = -0x20;
                    goto LAB_0001483a;
                  }
                  if ((uVar9 != 0) || (-1 < (int)(uVar4 << 0x1a))) goto LAB_00014942;
                  if (uVar16 == 0) {
                    iVar13 = -0x46;
                  }
                  else {
                    iVar13 = -0x3f;
                  }
                }
                FUN_000145f4(param_2,iVar10);
                goto LAB_0001483a;
              }
              if ((int)(uVar4 << 0x19) < 0) goto LAB_000147c0;
            }
LAB_0001489c:
            iVar13 = -0x73;
          }
          else {
            uVar16 = uVar4 >> 0x10;
            if (((uVar4 & 0x7fffffff) >> 0x10 != 0) && ((uVar4 & 0x3ff) >> 8 == 1)) {
              if (-1 < piVar6[-0xd] << 0x1f) {
                *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) | 2;
                if (iVar13 == -0x73) {
                  bVar2 = true;
                  goto LAB_00014888;
                }
                goto LAB_0001471c;
              }
              if (iVar13 != -0x73) goto LAB_0001483a;
LAB_00014888:
              local_3c = *(int **)(iVar10 + 0x10);
              iVar17 = piVar6[3];
              uVar15 = 1;
LAB_000147a2:
              *(uint *)(iVar10 + 0x58) = (*(int *)(iVar10 + 0x58) + iVar17) - (uVar16 & 0x7fff);
              goto LAB_000147ae;
            }
            if (iVar13 == -0x73) {
              local_3c = *(int **)(iVar10 + 0x10);
              goto LAB_0001478a;
            }
          }
LAB_0001483a:
          if (bVar2) {
LAB_0001471c:
            piVar5 = (int *)piVar6[1];
            if (piVar7 != piVar5) {
              bVar2 = true;
              piVar5[-0xe] = piVar6[-0xe];
              goto LAB_00014732;
            }
            bVar2 = true;
            iVar17 = iVar13;
          }
          else {
LAB_00014732:
            piVar5 = (int *)piVar6[1];
            iVar17 = iVar13;
          }
          iVar13 = *piVar6;
          *(int **)(iVar13 + 4) = piVar5;
          *piVar5 = iVar13;
          *piVar6 = 0x100;
          piVar6[1] = 0x200;
          *(undefined1 *)((int)param_2 + 0x4d) = 0;
          local_3c = (int *)*piVar12;
          if (piVar7 == piVar12) {
            if (piVar11 != (int *)0x0) {
              FUN_00010710(param_1,piVar6[2],iVar17);
              dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),piVar11,piVar6[-1]);
            }
            break;
          }
          iVar10 = piVar12[2];
          iVar13 = iVar17;
          if (piVar11 != (int *)0x0) {
            if (piVar6[2] != iVar10) {
              iVar13 = -0x73;
              FUN_00010710(param_1,piVar6[2],iVar17);
            }
            dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),piVar11,piVar6[-1]);
          }
        }
        piVar6 = piVar12;
        piVar12 = local_3c;
      }
    }
    if ((cVar1 == '\x03' & *(byte *)(param_2 + 0x14) >> 2) == 0) {
      *(char *)(param_2 + 0x13) = cVar1;
      if ((!bVar2) && (*(int *)(iVar14 + 0x10) != 1)) {
        return *(byte *)((int)param_2 + 0x4e);
      }
      bVar3 = *(byte *)((int)param_2 + 0x4e) | 4;
      *(byte *)((int)param_2 + 0x4e) = bVar3;
      return bVar3;
    }
  } while( true );
}



/* FUNCTION end_unlink_async @ 00014988 */

void end_unlink_async(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = param_1 + 200;
  if (iVar7 != *(int *)(param_1 + 200)) {
    bVar1 = *(byte *)(param_1 + 0xb8);
    piVar6 = *(int **)(param_1 + 200);
    if (*(uint *)(param_1 + 0xb4) < 2) {
      if (iVar7 != *(int *)(param_1 + 200)) {
        puVar4 = *(undefined4 **)(param_1 + 0xd4);
        piVar3 = *(int **)(param_1 + 0xcc);
        piVar6[1] = (int)puVar4;
        *puVar4 = piVar6;
        *piVar3 = param_1 + 0xd0;
        *(int **)(param_1 + 0xd4) = piVar3;
        *(int *)(param_1 + 200) = iVar7;
        *(int *)(param_1 + 0xcc) = iVar7;
      }
    }
    else {
      if ((char)piVar6[0xb] != '\x02') {
        if (((*(byte *)((int)piVar6 + 0x2e) & 7) == 0) &&
           ((-1 < (int)((uint)*(byte *)((int)piVar6 + 0x2e) << 0x1b) ||
            (piVar6 + -5 != (int *)piVar6[-5])))) {
          iVar5 = *(int *)(piVar6[-8] + 0x18);
          if ((-1 < iVar5 << 0x19) &&
             ((iVar2 = *(int *)(piVar6[-8] + 0xc), *(int *)(param_1 + 0xe0) != iVar2 ||
              (iVar5 != *(int *)(param_1 + 0xe4))))) {
            *(int *)(param_1 + 0xe0) = iVar2;
            *(int *)(param_1 + 0xe4) = iVar5;
            FUN_00010bd4(param_1,5,1);
            return;
          }
        }
        *(undefined1 *)(piVar6 + 0xb) = 2;
        *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
        if (iVar7 == *(int *)(param_1 + 200)) {
          return;
        }
        FUN_00014b58(param_1);
        return;
      }
      piVar3 = (int *)piVar6[1];
      iVar5 = *piVar6;
      *(int **)(iVar5 + 4) = piVar3;
      *piVar3 = iVar5;
      puVar4 = *(undefined4 **)(param_1 + 0xd4);
      *(int **)(param_1 + 0xd4) = piVar6;
      *piVar6 = param_1 + 0xd0;
      piVar6[1] = (int)puVar4;
      *puVar4 = piVar6;
    }
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
    if (iVar7 != *(int *)(param_1 + 200)) {
      FUN_00014b58(param_1);
    }
    if (-1 < (int)((uint)bVar1 << 0x1b)) {
      *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 0x10;
      while (param_1 + 0xd0 != *(int *)(param_1 + 0xd0)) {
        piVar3 = *(int **)(param_1 + 0xd0);
        iVar5 = *piVar3;
        piVar6 = (int *)piVar3[1];
        *(int **)(iVar5 + 4) = piVar6;
        *piVar6 = iVar5;
        piVar3[-6] = 0;
        *piVar3 = 0x100;
        piVar3[1] = 0x200;
        *(undefined1 *)(piVar3 + 0xb) = 3;
        if (piVar3 + -5 != (int *)piVar3[-5]) {
          FUN_0001462c(param_1,piVar3 + -8);
        }
        if ((piVar3 + -5 != (int *)piVar3[-5]) && (*(int *)(param_1 + 0xb4) == 2)) {
          FUN_00013710(param_1,piVar3 + -8);
        }
        iVar5 = *(int *)(param_1 + 0xdc) + -1;
        *(int *)(param_1 + 0xdc) = iVar5;
        if (iVar5 == 0) {
          if (((*(int *)(*(int *)(param_1 + 0xc0) + 8) != 0) || (iVar7 != *(int *)(param_1 + 200)))
             || (param_1 + 0xd0 != *(int *)(param_1 + 0xd0))) {
            warn_slowpath_null("drivers/usb/host/ehci-q.c",0x3db);
          }
          ehci_poll_ASS(param_1);
        }
      }
      *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xef;
      return;
    }
  }
  return;
}



/* FUNCTION FUN_00014b58 @ 00014b58 */

void FUN_00014b58(int param_1)

{
  if (*(uint *)(param_1 + 0xb4) < 2) {
    end_unlink_async();
    return;
  }
  if ((*(uint *)(param_1 + 0xb4) != 2) || ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c) < 0)) {
    return;
  }
  DataSynchronizationBarrier(0xe);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = *(uint *)(param_1 + 0x1c0) | 0x40;
  }
  DataSynchronizationBarrier(0xf);
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 8;
  FUN_00010bd4(param_1,8,1);
  return;
}



/* FUNCTION FUN_00014bb8 @ 00014bb8 */

void FUN_00014bb8(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_2 + 0x13) = 4;
  piVar2 = *(int **)(param_1 + 0xcc);
  *(undefined4 **)(param_1 + 0xcc) = param_2 + 8;
  param_2[8] = param_1 + 200;
  param_2[9] = piVar2;
  *piVar2 = (int)(param_2 + 8);
  puVar1 = *(undefined4 **)(param_1 + 0xc0);
  do {
    puVar3 = puVar1;
    puVar1 = (undefined4 *)puVar3[2];
  } while (param_2 != (undefined4 *)puVar3[2]);
  *(undefined4 *)*puVar3 = *(undefined4 *)*param_2;
  puVar3[2] = param_2[2];
  if (param_2 == *(undefined4 **)(param_1 + 0xbc)) {
    *(undefined4 *)(param_1 + 0xbc) = param_2[2];
  }
  FUN_00014b58();
  return;
}



/* FUNCTION unlink_empty_async @ 00014c04 */

void unlink_empty_async(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = 0;
  iVar1 = 0;
  do {
    while (((int *)(iVar2 + 0xc) == *(int **)(iVar2 + 0xc) && (*(char *)(iVar2 + 0x4c) == '\x01')))
    {
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar2 + 0x48) != *(int *)(param_1 + 0xd8)) {
        iVar1 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 == 0) goto LAB_00014c42;
    }
    iVar2 = *(int *)(iVar2 + 8);
  } while (iVar2 != 0);
LAB_00014c42:
  if (iVar1 != 0 && (int *)(param_1 + 200) == *(int **)(param_1 + 200)) {
    *(byte *)(iVar1 + 0x4e) = *(byte *)(iVar1 + 0x4e) | 0x10;
    if (*(char *)(iVar1 + 0x4c) == '\x01') {
      iVar3 = iVar3 + -1;
      FUN_00014bb8(param_1);
    }
    else {
      iVar3 = iVar3 + -1;
    }
  }
  if (iVar3 < 1) {
    return;
  }
  FUN_00010bd4(param_1,7,1);
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  return;
}



/* FUNCTION FUN_00014ca0 @ 00014ca0 */

void FUN_00014ca0(int param_1)

{
  if (((int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1d) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a))) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0xc0) + 4)
    ;
  }
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xf7;
  end_unlink_async();
  return;
}



/* FUNCTION ehci_iaa_watchdog @ 00014cd4 */

void ehci_iaa_watchdog(int param_1)

{
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c)) || (*(int *)(param_1 + 0xb4) != 2)) {
    return;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  if (((*(int *)(*(int *)(param_1 + 0xa8) + 4) << 0x1a < 0) ||
      (-1 < **(int **)(param_1 + 0xa8) << 0x19)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a))) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 4) = 0x20;
    FUN_00014ca0();
  }
  else {
    FUN_00014ca0();
  }
  return;
}



/* FUNCTION FUN_00014d28 @ 00014d28 */

undefined4
FUN_00014d28(int param_1,int param_2,uint param_3,int param_4,uint *param_5,undefined4 param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = (uint)*(byte *)(param_4 + 0x43);
  if (uVar6 == 0) {
    if (param_3 == 8) {
      return 0xffffffe4;
    }
    iVar8 = *(int *)(param_1 + 0x130);
    uVar4 = param_3 + param_2 * 8;
    uVar7 = (uint)*(byte *)(param_4 + 0x44);
    uVar3 = iVar8 - (uint)*(byte *)(param_4 + 0x42);
    if (0x3f < uVar4) goto LAB_00014d9a;
LAB_00014d5a:
    do {
      pbVar1 = (byte *)(param_1 + 0x1ce + uVar4);
      uVar4 = uVar4 + uVar7;
      if (uVar3 < *pbVar1) {
        return 0xffffffe4;
      }
    } while (uVar4 < 0x40);
    if (uVar6 == 0) {
LAB_00014d9a:
      *param_5 = 0;
      return 0;
    }
    iVar2 = FUN_0001023c(param_1,param_4 + 0x28,param_6,param_2,param_3);
    if (iVar2 == 0) {
      return 0xffffffe4;
    }
    if (param_3 + 2 < 8) goto LAB_00014dbe;
  }
  else {
    if (5 < param_3) {
      return 0xffffffe4;
    }
    iVar8 = *(int *)(param_1 + 0x130);
    uVar4 = param_3 + param_2 * 8;
    uVar7 = (uint)*(byte *)(param_4 + 0x44);
    uVar3 = iVar8 - (uint)*(byte *)(param_4 + 0x42);
    if (uVar4 < 0x40) goto LAB_00014d5a;
    iVar2 = FUN_0001023c(param_1,param_4 + 0x28,param_6,param_2,param_3);
    if (iVar2 == 0) {
      return 0xffffffe4;
    }
LAB_00014dbe:
    uVar3 = param_3 + 2;
    if (uVar3 <= param_3 + 4) {
      uVar4 = 0;
      do {
        uVar5 = uVar3 + param_2 * 8;
        while (uVar5 < 0x40) {
          pbVar1 = (byte *)(param_1 + 0x1ce + uVar5);
          uVar5 = uVar5 + uVar7;
          if (iVar8 - uVar6 < (uint)*pbVar1) {
            return 0xffffffe4;
          }
        }
        uVar5 = uVar3 & 0xff;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 | 1 << uVar5 & 0xffU;
      } while ((uVar3 != 8) && (uVar3 != param_3 + 5));
      goto LAB_00014df8;
    }
  }
  uVar4 = 0;
LAB_00014df8:
  *param_5 = uVar4;
  return 0;
}



/* FUNCTION FUN_00014e1c @ 00014e1c */

uint FUN_00014e1c(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  int local_2c [2];
  
  puVar9 = (undefined4 *)*param_2;
  *puVar9 = 1;
  if (*(short *)((int)param_2 + 0x3e) == 29999) {
    local_2c[0] = 0;
    uVar2 = FUN_000108f0(param_2[10]);
    uVar3 = uVar2;
    if (uVar2 < 0xfffff001) {
      if (uVar2 != 0) {
        FUN_00012dc0(param_1 + 0x20e,uVar2);
      }
      bVar7 = *(byte *)((int)param_2 + 0x45);
      uVar8 = (uint)bVar7;
      if (uVar8 == 0) {
        uVar3 = FUN_00014d28(param_1,0,0,param_2,local_2c,uVar2);
        if (uVar3 == 0) {
          uVar1 = *(ushort *)(param_2 + 0xf);
          uVar6 = 0;
joined_r0x00014ec6:
          if (uVar1 == 0) {
            uVar5 = 0xff;
            *(ushort *)((int)param_2 + 0x3e) = uVar1;
            *(char *)(param_2 + 0x10) = (char)uVar1;
            *(byte *)((int)param_2 + 0x41) = bVar7;
          }
          else {
            uVar3 = *(uint *)(param_1 + 0x1b0);
            *(byte *)((int)param_2 + 0x41) = bVar7;
            uVar5 = (ushort)(1 << (uVar6 & 0xff)) | (ushort)(local_2c[0] << 8);
            uVar3 = uVar1 - 1 & uVar3;
            *(short *)((int)param_2 + 0x3e) = (short)uVar3;
            *(byte *)(param_2 + 0x10) = (byte)uVar3 & *(char *)((int)param_2 + 0x45) - 1U;
          }
          *(ushort *)((int)param_2 + 0x3a) = uVar5;
          uVar3 = puVar9[2];
          puVar9[2] = uVar3 & 0xffff0000;
          puVar9[2] = uVar3 & 0xffff0000 | (uint)*(ushort *)((int)param_2 + 0x3a);
          FUN_000109a0(param_1,param_2,1);
          return 0;
        }
      }
      else {
        do {
          uVar6 = 0;
          uVar4 = *(int *)(param_1 + 0x1b0) + 1;
          *(uint *)(param_1 + 0x1b0) = uVar4;
          bVar7 = *(byte *)((int)param_2 + 0x45);
          do {
            uVar3 = FUN_00014d28(param_1,bVar7 - 1 & uVar4,uVar6,param_2,local_2c,uVar2);
            if (uVar3 == 0) {
              uVar1 = *(ushort *)(param_2 + 0xf);
              bVar7 = (byte)uVar6;
              goto joined_r0x00014ec6;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != 8);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION ehci_handle_intr_unlinks @ 00014f30 */

void ehci_handle_intr_unlinks(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = *(uint *)(param_1 + 0xb4);
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 4;
  while (param_1 + 0x10c != *(int *)(param_1 + 0x10c)) {
    piVar3 = *(int **)(param_1 + 0x10c);
    piVar5 = piVar3 + -8;
    if ((1 < uVar4) && (piVar3[10] == *(int *)(param_1 + 0x118))) break;
    piVar2 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    *(undefined1 *)(piVar3 + 0xb) = 3;
    *(undefined4 *)piVar3[-8] = 1;
    if (piVar3 + -5 != (int *)piVar3[-5]) {
      FUN_0001462c(param_1,piVar5);
    }
    if ((piVar3 + -5 != (int *)piVar3[-5]) && (*(int *)(param_1 + 0xb4) == 2)) {
      iVar1 = FUN_00014e1c(param_1,piVar5);
      if (iVar1 == 0) {
        FUN_00010750(param_1,piVar5);
        FUN_00013558(param_1,piVar5);
      }
      else {
        dev_err(*(undefined4 *)(param_1 + -0x188),"can\'t reschedule qh %p, err %d\n",piVar5,iVar1);
      }
    }
    iVar1 = *(int *)(param_1 + 300) + -1;
    *(int *)(param_1 + 300) = iVar1;
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + -1;
    if (iVar1 == 0) {
      ehci_poll_PSS(param_1);
    }
  }
  if (param_1 + 0x10c != *(int *)(param_1 + 0x10c)) {
    FUN_00010bd4(param_1,3,1);
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
  }
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfb;
  return;
}



/* FUNCTION FUN_00015030 @ 00015030 */

void FUN_00015030(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  
  if ((char)param_2[0x13] != '\x01') {
    return;
  }
  puVar9 = param_2 + 8;
  if (puVar9 != (uint *)param_2[8]) {
    uVar3 = param_2[8];
    puVar6 = (uint *)param_2[9];
    *(uint **)(uVar3 + 4) = puVar6;
    *puVar6 = uVar3;
    param_2[8] = (uint)puVar9;
    param_2[9] = (uint)puVar9;
  }
  uVar11 = (uint)(ushort)param_2[0xf];
  uVar3 = (uint)*(ushort *)((int)param_2 + 0x3e);
  uVar10 = *(uint *)(param_1 + 0xe8);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  if (uVar3 < uVar10) {
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar6 = *(uint **)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar12 = (uint *)(uVar3 * 4 + *(int *)(param_1 + 0xec));
      if (puVar6 != (uint *)0x0) {
        if (param_2 != puVar6) {
          uVar7 = *puVar12 & 6;
          puVar4 = puVar6;
          if (uVar7 == 2) goto LAB_000150c2;
          do {
            puVar12 = puVar6;
            if (uVar7 == 6) {
              puVar1 = puVar4 + 3;
              puVar6 = (uint *)puVar4[3];
            }
            else if (uVar7 == 0) {
              puVar1 = puVar4 + 0x18;
              puVar6 = (uint *)puVar4[0x18];
            }
            else {
              puVar1 = puVar4 + 10;
              puVar6 = (uint *)puVar4[10];
            }
            while( true ) {
              if (puVar6 == (uint *)0x0) goto LAB_00015110;
              if (param_2 == puVar6) goto LAB_000150d8;
              puVar4 = (uint *)*puVar1;
              uVar7 = *puVar12 & 6;
              if (uVar7 != 2) break;
LAB_000150c2:
              puVar1 = puVar4 + 2;
              puVar12 = (uint *)*puVar6;
              puVar6 = (uint *)puVar4[2];
            }
          } while( true );
        }
        puVar6 = param_2;
LAB_000150d8:
        uVar10 = *puVar12 & 6;
        if (uVar10 == 2) {
          *puVar1 = puVar6[2];
        }
        else if (uVar10 == 6) {
          *puVar1 = puVar6[3];
        }
        else if (uVar10 == 0) {
          *puVar1 = puVar6[0x18];
        }
        else {
          *puVar1 = puVar6[10];
        }
        if ((*(byte *)(param_1 + 0x1c5) & 2) == 0) {
          if ((*puVar12 & 6) == 2) {
            puVar6 = (uint *)*puVar6;
          }
        }
        else {
          if ((*puVar12 & 6) == 2) {
            puVar6 = (uint *)*puVar6;
            uVar10 = *puVar6;
          }
          else {
            uVar10 = *puVar6;
          }
          if (uVar10 == 1) {
            *puVar12 = *(uint *)(*(int *)(param_1 + 0xc4) + 4);
            uVar10 = *(uint *)(param_1 + 0xe8);
            goto LAB_00015110;
          }
        }
        *puVar12 = *puVar6;
        uVar10 = *(uint *)(param_1 + 0xe8);
      }
LAB_00015110:
      uVar3 = uVar3 + uVar11;
    } while (uVar3 < uVar10);
  }
  iVar8 = *(int *)(param_1 + -0x14c);
  if (*(char *)((int)param_2 + 0x45) == '\0') {
    iVar2 = (uint)*(byte *)((int)param_2 + 0x42) << 3;
  }
  else {
    iVar2 = __aeabi_idiv((uint)*(byte *)((int)param_2 + 0x42) + (uint)*(byte *)((int)param_2 + 0x43)
                        );
  }
  *(int *)(param_1 + -0x14c) = iVar8 - iVar2;
  *(undefined1 *)(param_2 + 0x13) = 2;
  param_2[2] = 0;
  if (param_2 == *(uint **)(param_1 + 0xbc)) {
    *(uint *)(param_1 + 0xbc) = param_2[5] - 0x14;
  }
  puVar6 = (uint *)param_2[6];
  uVar3 = param_2[5];
  *(uint **)(uVar3 + 4) = puVar6;
  *puVar6 = uVar3;
  param_2[5] = 0x100;
  param_2[6] = 0x200;
  DataSynchronizationBarrier(0xe);
  param_2[0x12] = *(uint *)(param_1 + 0x118);
  puVar5 = *(undefined4 **)(param_1 + 0x110);
  *(uint **)(param_1 + 0x110) = puVar9;
  param_2[8] = param_1 + 0x10c;
  param_2[9] = (uint)puVar5;
  *puVar5 = puVar9;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xb8) << 0x1d)) {
    if (*(uint *)(param_1 + 0xb4) < 2) {
      ehci_handle_intr_unlinks(param_1);
    }
    else if (*(uint **)(param_1 + 0x10c) == puVar9) {
      FUN_00010bd4(param_1,3,1);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
    }
  }
  return;
}



/* FUNCTION ehci_handle_start_intr_unlinks @ 00015200 */

void ehci_handle_start_intr_unlinks
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0xb4);
  iVar3 = *(int *)(param_1 + 0x104);
  while (param_1 + 0x104 != iVar3) {
    piVar4 = *(int **)(param_1 + 0x104);
    if ((1 < uVar5) && (piVar4[10] == *(int *)(param_1 + 0x114))) break;
    iVar3 = *piVar4;
    piVar2 = (int *)piVar4[1];
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *piVar4 = (int)piVar4;
    bVar1 = *(byte *)((int)piVar4 + 0x2e) | 0x10;
    piVar4[1] = (int)piVar4;
    *(byte *)((int)piVar4 + 0x2e) = bVar1;
    FUN_00015030(param_1,piVar4 + -8,bVar1,piVar4,param_4);
    iVar3 = *(int *)(param_1 + 0x104);
  }
  if (param_1 + 0x104 != *(int *)(param_1 + 0x104)) {
    FUN_00010bd4(param_1,6,1);
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  }
  return;
}



/* FUNCTION FUN_00015270 @ 00015270 */

void FUN_00015270(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint *local_40;
  uint local_3c;
  int local_30;
  
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 1;
  do {
    *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfd;
    if (*(int *)(param_1 + 0xdc) != 0) {
      bVar2 = false;
      iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
      *(int *)(param_1 + 0xbc) = iVar3;
      while (iVar14 = iVar3, iVar14 != 0) {
        iVar3 = *(int *)(iVar14 + 8);
        *(int *)(param_1 + 0xbc) = iVar3;
        if (iVar14 + 0xc != *(int *)(iVar14 + 0xc)) {
          iVar3 = FUN_0001462c(param_1,iVar14);
          if (iVar3 == 0) {
            if ((iVar14 + 0xc == *(int *)(iVar14 + 0xc)) && (*(char *)(iVar14 + 0x4c) == '\x01')) {
              *(undefined4 *)(iVar14 + 0x48) = *(undefined4 *)(param_1 + 0xd8);
              bVar2 = true;
            }
          }
          else if (*(char *)(iVar14 + 0x4c) == '\x01') {
            FUN_00014bb8(param_1,iVar14);
          }
          iVar3 = *(int *)(param_1 + 0xbc);
        }
      }
      if (((bVar2) && (*(int *)(param_1 + 0xb4) == 2)) && (-1 < *(int *)(param_1 + 4) << 0x18)) {
        FUN_00010bd4(param_1,7,1);
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
      }
    }
    if (*(int *)(param_1 + 0x124) != 0) {
      piVar4 = *(int **)(param_1 + 0xf4);
      piVar8 = piVar4 + -5;
      *(int *)(param_1 + 0xbc) = *piVar4 + -0x14;
      if ((int *)(param_1 + 0xf4) != piVar4) {
        do {
          if (piVar8 + 3 != (int *)piVar8[3]) {
            iVar3 = FUN_0001462c(param_1,piVar8);
            if (iVar3 == 0) {
              if ((piVar8 + 3 == (int *)piVar8[3]) && ((char)piVar8[0x13] == '\x01')) {
                piVar4 = piVar8 + 8;
                piVar8[0x12] = *(int *)(param_1 + 0x114);
                puVar7 = *(undefined4 **)(param_1 + 0x108);
                *(int **)(param_1 + 0x108) = piVar4;
                piVar8[8] = param_1 + 0x104;
                piVar8[9] = (int)puVar7;
                *puVar7 = piVar4;
                if (*(uint *)(param_1 + 0xb4) < 2) {
                  ehci_handle_start_intr_unlinks(param_1);
                }
                else if (piVar4 == *(int **)(param_1 + 0x104)) {
                  FUN_00010bd4(param_1,6);
                  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
                }
              }
            }
            else {
              FUN_00015030(param_1,piVar8);
            }
          }
          piVar8 = *(int **)(param_1 + 0xbc);
          *(int *)(param_1 + 0xbc) = piVar8[5] + -0x14;
        } while ((int *)(param_1 + 0xf4) != piVar8 + 5);
      }
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      uVar9 = *(int *)(param_1 + 0xe8) - 1;
      if (*(uint *)(param_1 + 0xb4) < 2) {
        uVar20 = *(uint *)(param_1 + 0x120);
        bVar2 = false;
        local_3c = uVar20 - 1;
      }
      else {
        if ((*(byte *)(param_1 + 0x1c5) & 8) == 0) {
          local_3c = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
          DataSynchronizationBarrier(0xf);
        }
        else {
          local_3c = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
          DataSynchronizationBarrier(0xf);
          if ((local_3c & 7) == 0) {
            local_3c = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
            DataSynchronizationBarrier(0xf);
          }
        }
        uVar20 = *(uint *)(param_1 + 0x120);
        local_3c = local_3c >> 3;
        bVar2 = true;
      }
      local_3c = uVar9 & local_3c;
      local_30 = uVar20 << 2;
      *(uint *)(param_1 + 0x11c) = local_3c;
LAB_00015300:
      bVar1 = false;
      puVar21 = (uint *)(*(int *)(param_1 + 0x100) + local_30);
      puVar16 = *(uint **)(*(int *)(param_1 + 0x100) + local_30);
      local_40 = (uint *)(*(int *)(param_1 + 0xec) + local_30);
      uVar13 = *(uint *)(*(int *)(param_1 + 0xec) + local_30) & 6;
joined_r0x00015322:
      if (puVar16 != (uint *)0x0) {
        do {
          if (uVar13 == 0) {
            bVar12 = bVar2;
            if (local_3c != uVar20) {
              bVar12 = false;
            }
            if (bVar12) {
              DataSynchronizationBarrier(0xf);
              puVar6 = puVar16 + 1;
              do {
                puVar19 = puVar6 + 1;
                if ((int)*puVar6 < 0) {
                  puVar21 = puVar16 + 0x18;
                  uVar13 = *puVar16 & 6;
                  puVar6 = (uint *)puVar16[0x18];
                  local_40 = puVar16;
                  goto joined_r0x0001562a;
                }
                puVar6 = puVar19;
              } while (puVar16 + 9 != puVar19);
            }
            *puVar21 = puVar16[0x18];
            if ((int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1e) < 0) {
              uVar13 = *puVar16;
              if (uVar13 == 1) {
                uVar13 = *(uint *)(*(int *)(param_1 + 0xc4) + 4);
              }
            }
            else {
              uVar13 = *puVar16;
            }
            *local_40 = uVar13;
            uVar13 = *puVar16 & 6;
            DataSynchronizationBarrier(0xe);
            uVar10 = puVar16[0x19];
            uVar17 = puVar16[0x1a];
            uVar5 = 0xffffffff;
            puVar6 = puVar16 + 0x1f;
            do {
              puVar19 = puVar6 + 1;
              uVar18 = *puVar6;
              if (uVar18 != 0xffffffff) {
                uVar11 = puVar6[-0x1e];
                puVar6[-0x1e] = 0;
                uVar5 = uVar18;
                if ((uVar11 & 0x70000000) == 0) {
                  if ((int)uVar11 < 0) {
                    *(int *)(uVar10 + 0x70) = *(int *)(uVar10 + 0x70) + 1;
                  }
                  else {
                    iVar3 = uVar10 + uVar18 * 0x10;
                    uVar18 = (uVar11 & 0xfffffff) >> 0x10;
                    *(uint *)(iVar3 + 0x84) = uVar18;
                    *(undefined4 *)(iVar3 + 0x88) = 0;
                    *(uint *)(uVar10 + 0x58) = *(int *)(uVar10 + 0x58) + uVar18;
                  }
                }
                else {
                  *(int *)(uVar10 + 0x70) = *(int *)(uVar10 + 0x70) + 1;
                  if ((int)(uVar11 << 1) < 0) {
                    if ((*(uint *)(uVar10 + 0x30) & 0x80) == 0) {
                      uVar15 = 0xffffffba;
                    }
                    else {
                      uVar15 = 0xffffffc1;
                    }
                    *(undefined4 *)(uVar10 + (uVar18 + 8) * 0x10 + 8) = uVar15;
                    if (-1 < (int)(uVar11 << 2)) {
LAB_0001565e:
                      uVar11 = (uVar11 & 0xfffffff) >> 0x10;
                      *(uint *)(uVar10 + (uVar18 + 8) * 0x10 + 4) = uVar11;
                      *(uint *)(uVar10 + 0x58) = *(int *)(uVar10 + 0x58) + uVar11;
                    }
                  }
                  else {
                    if (-1 < (int)(uVar11 << 2)) {
                      *(undefined4 *)(uVar10 + (uVar18 + 8) * 0x10 + 8) = 0xffffffb9;
                      goto LAB_0001565e;
                    }
                    *(undefined4 *)(uVar10 + uVar18 * 0x10 + 0x88) = 0xffffffb5;
                  }
                }
              }
              puVar6 = puVar19;
            } while (puVar16 + 0x27 != puVar19);
            if (uVar5 + 1 == *(int *)(uVar10 + 0x68)) {
              FUN_00010710(param_1,uVar10,0);
              iVar3 = *(int *)(param_1 + 300) + -1;
              *(int *)(param_1 + 300) = iVar3;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
              if (iVar3 == 0) {
                ehci_poll_PSS(param_1);
              }
              *(int *)(param_1 + -0x144) = *(int *)(param_1 + -0x144) + -1;
              if ((uVar17 + 8 == *(int *)(uVar17 + 8)) ||
                 (*(int *)(uVar17 + 8) != *(int *)(uVar17 + 0xc))) {
                bVar1 = true;
              }
              else {
                bVar1 = true;
                *(int *)(param_1 + -0x14c) = *(int *)(param_1 + -0x14c) - *(int *)(uVar17 + 0x44);
              }
            }
            else {
              bVar1 = false;
            }
            puVar6 = (uint *)puVar16[0x1c];
            uVar10 = puVar16[0x1b];
            puVar16[0x19] = 0;
            uVar5 = uVar17 + 0x10;
            *(uint **)(uVar10 + 4) = puVar6;
            *puVar6 = uVar10;
            puVar7 = *(undefined4 **)(uVar17 + 0x14);
            *(uint **)(uVar17 + 0x14) = puVar16 + 0x1b;
            puVar16[0x1b] = uVar5;
            puVar16[0x1c] = (uint)puVar7;
            *puVar7 = puVar16 + 0x1b;
            if ((int *)(uVar17 + 8) == *(int **)(uVar17 + 8)) {
              if (uVar5 != *(uint *)(uVar17 + 0x10)) {
                piVar4 = *(int **)(param_1 + 0x138);
                iVar3 = *(int *)(uVar17 + 0x10);
                piVar8 = *(int **)(uVar17 + 0x14);
                *(int **)(iVar3 + 4) = piVar4;
                *piVar4 = iVar3;
                *piVar8 = param_1 + 0x134;
                *(int **)(param_1 + 0x138) = piVar8;
                *(uint *)(uVar17 + 0x10) = uVar5;
                *(uint *)(uVar17 + 0x14) = uVar5;
              }
LAB_00015496:
              if (-1 < *(int *)(param_1 + 4) << 0x1b) {
                FUN_0001330c(param_1);
              }
            }
LAB_000153e2:
            puVar6 = (uint *)*puVar21;
          }
          else {
            if (uVar13 != 4) {
              if ((!bVar1) || (*(int *)(param_1 + 0x128) == 0)) break;
              goto LAB_00015300;
            }
            if (((local_3c != uVar20) && (local_3c != (uVar20 + 1 & uVar9))) ||
               ((!bVar2 || (-1 < (int)(puVar16[3] << 0x18))))) {
              *puVar21 = puVar16[10];
              uVar13 = *puVar16;
              if (((*(byte *)(param_1 + 0x1c5) & 2) != 0) && (uVar13 == 1)) {
                uVar13 = *(uint *)(*(int *)(param_1 + 0xc4) + 4);
              }
              *local_40 = uVar13;
              uVar13 = *puVar16 & 6;
              DataSynchronizationBarrier(0xe);
              uVar10 = puVar16[3];
              uVar5 = puVar16[0xb];
              uVar17 = puVar16[0xc];
              uVar18 = puVar16[0x10];
              if ((uVar10 & 0x7c) == 0) {
                if ((uVar10 & 0x80) == 0) {
                  iVar3 = uVar5 + uVar18 * 0x10;
                  *(undefined4 *)(iVar3 + 0x88) = 0;
                  iVar14 = *(int *)(iVar3 + 0x80) - ((uVar10 & 0x3ffffff) >> 0x10);
                  *(int *)(iVar3 + 0x84) = iVar14;
                  *(int *)(uVar5 + 0x58) = iVar14 + *(int *)(uVar5 + 0x58);
                }
                else {
                  *(int *)(uVar5 + 0x70) = *(int *)(uVar5 + 0x70) + 1;
                }
              }
              else {
                *(int *)(uVar5 + 0x70) = *(int *)(uVar5 + 0x70) + 1;
                if ((int)(uVar10 << 0x1a) < 0) {
                  if ((*(uint *)(uVar5 + 0x30) & 0x80) == 0) {
                    uVar15 = 0xffffffba;
                  }
                  else {
                    uVar15 = 0xffffffc1;
                  }
                  *(undefined4 *)(uVar5 + uVar18 * 0x10 + 0x88) = uVar15;
                }
                else {
                  if ((int)(uVar10 << 0x1b) < 0) {
                    uVar15 = 0xffffffb5;
                  }
                  else {
                    uVar15 = 0xffffffb9;
                  }
                  *(undefined4 *)(uVar5 + uVar18 * 0x10 + 0x88) = uVar15;
                }
              }
              if (uVar18 + 1 == *(int *)(uVar5 + 0x68)) {
                FUN_00010710(param_1,uVar5,0);
                iVar3 = *(int *)(param_1 + 300) + -1;
                *(int *)(param_1 + 300) = iVar3;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
                if (iVar3 == 0) {
                  ehci_poll_PSS(param_1);
                }
                *(int *)(param_1 + -0x144) = *(int *)(param_1 + -0x144) + -1;
                if ((uVar17 + 8 == *(int *)(uVar17 + 8)) ||
                   (*(int *)(uVar17 + 8) != *(int *)(uVar17 + 0xc))) {
                  bVar1 = true;
                }
                else {
                  bVar1 = true;
                  *(int *)(param_1 + -0x14c) = *(int *)(param_1 + -0x14c) - *(int *)(uVar17 + 0x44);
                }
              }
              else {
                bVar1 = false;
              }
              puVar6 = (uint *)puVar16[0xe];
              uVar10 = puVar16[0xd];
              puVar16[0xb] = 0;
              uVar5 = uVar17 + 0x10;
              *(uint **)(uVar10 + 4) = puVar6;
              *puVar6 = uVar10;
              puVar7 = *(undefined4 **)(uVar17 + 0x14);
              *(uint **)(uVar17 + 0x14) = puVar16 + 0xd;
              puVar16[0xd] = uVar5;
              puVar16[0xe] = (uint)puVar7;
              *puVar7 = puVar16 + 0xd;
              if ((int *)(uVar17 + 8) == *(int **)(uVar17 + 8)) {
                if (uVar5 != *(uint *)(uVar17 + 0x10)) {
                  piVar4 = *(int **)(param_1 + 0x144);
                  iVar3 = *(int *)(uVar17 + 0x10);
                  piVar8 = *(int **)(uVar17 + 0x14);
                  *(int **)(iVar3 + 4) = piVar4;
                  *piVar4 = iVar3;
                  *piVar8 = param_1 + 0x140;
                  *(int **)(param_1 + 0x144) = piVar8;
                  *(uint *)(uVar17 + 0x10) = uVar5;
                  *(uint *)(uVar17 + 0x14) = uVar5;
                }
                goto LAB_00015496;
              }
              goto LAB_000153e2;
            }
            puVar21 = puVar16 + 10;
            uVar13 = *puVar16 & 6;
            puVar6 = (uint *)puVar16[10];
            local_40 = puVar16;
          }
joined_r0x0001562a:
          puVar16 = puVar6;
          if (!bVar1) goto joined_r0x00015322;
          if (*(int *)(param_1 + 0x128) != 0) goto LAB_00015300;
          if (puVar16 == (uint *)0x0) break;
        } while( true );
      }
      if (local_3c != uVar20) {
        *(uint *)(param_1 + 0x120) = uVar20;
        uVar20 = uVar9 & uVar20 + 1;
        local_30 = uVar20 << 2;
        goto LAB_00015300;
      }
    }
    if ((*(byte *)(param_1 + 0xb8) & 2) == 0) {
      *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfe;
      FUN_00013478(param_1);
      return;
    }
  } while( true );
}



/* FUNCTION ehci_work @ 0001585c */

void ehci_work(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
    *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 2;
  }
  else {
    FUN_00015270();
  }
  return;
}



/* FUNCTION ehci_handle_controller_death @ 00015878 */

void ehci_handle_controller_death(int param_1)

{
  int iVar1;
  
  DataSynchronizationBarrier(0xf);
  if (-1 < *(int *)(*(int *)(param_1 + 0xa8) + 4) << 0x13) {
    iVar1 = *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = iVar1 + 1;
    if (iVar1 < 5) {
      FUN_00010bd4(param_1,2,1);
      return;
    }
    dev_warn(*(undefined4 *)(param_1 + -0x188),
             "Waited too long for the controller to stop, giving up\n");
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0xa8) + 0x40) = *(byte *)(param_1 + 0x1c5) & 0x20;
    if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0xa8) + 8) = *(byte *)(param_1 + 0x1c5) & 0x20;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
    *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 2;
  }
  else {
    FUN_00015270(param_1);
  }
  end_unlink_async(param_1);
  return;
}



/* FUNCTION ehci_irq @ 00015908 */

undefined4 ehci_irq(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint in_cpsr;
  
  puVar6 = param_1 + 0x62;
  disableIRQinterrupts();
  uVar4 = *(uint *)(param_1[0x8c] + 4);
  DataSynchronizationBarrier(0xf);
  if (uVar4 == 0xffffffff) {
    uVar4 = 0;
  }
  else {
    if (((uVar4 & 0x3f) == 0) || (param_1[0x8f] == 0)) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(param_1[0x8c] + 4) = uVar4 & 0x3f;
    }
    DataSynchronizationBarrier(0xf);
    if ((int)(uVar4 << 0x1a) < 0) {
      param_1[99] = param_1[99] & 0xfffffeff;
      if (param_1[0x62] == 8) {
        param_1[0x62] = 9;
      }
      FUN_00014ca0(puVar6);
    }
    if ((uVar4 & 4) == 0) {
      if (-1 < (int)(uVar4 << 0x1b)) {
        if ((uVar4 & 3) == 0) {
          return 1;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
          *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 2;
          return 1;
        }
        FUN_00015270(puVar6);
        return 1;
      }
      uVar4 = 0;
    }
    else {
      uVar1 = param_1[0x8e];
      if (param_1[0x8f] == 1) {
        usb_hcd_resume_root_hub(param_1);
      }
      uVar3 = uVar1 & 0xf;
      if ((int)((uint)*(byte *)(param_1 + 0xd5) << 0x1d) < 0) {
        uVar5 = uVar4 >> 0x10;
      }
      else {
        uVar5 = 0xffffffff;
      }
      while (uVar1 = uVar3, uVar1 != 0) {
        uVar3 = uVar1 - 1;
        if ((1 << (uVar3 & 0xff) & uVar5) != 0) {
          uVar2 = *(uint *)(uVar3 * 4 + 0x44 + param_1[0x8c]);
          DataSynchronizationBarrier(0xf);
          if ((((-1 < (int)(uVar2 << 0x12)) &&
               ((int)(((uint)param_1[200] >> (uVar3 & 0xff)) << 0x1f) < 0)) &&
              ((uVar2 & 0xc0) != 0x80)) &&
             (((int)(uVar2 << 0x1d) < 0 && (param_1[uVar1 + 0xb4] == 0)))) {
            param_1[uVar1 + 0xb4] = jiffies + 4;
            _set_bit(uVar3,param_1 + 0xc9);
            usb_hcd_start_port_resume(param_1,uVar3);
            mod_timer(param_1 + 0x1c,param_1[uVar1 + 0xb4]);
          }
        }
      }
      if (-1 < (int)(uVar4 << 0x1b)) {
        if ((uVar4 & 3) != 0) {
          if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
            *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 2;
          }
          else {
            FUN_00015270(puVar6);
          }
        }
        goto LAB_00015a2c;
      }
    }
    dev_err(*param_1,"fatal error\n");
  }
  usb_hc_died(param_1);
  param_1[0x8f] = 3;
  uVar1 = param_1[0xd2];
  *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 0x20;
  param_1[0xd2] = uVar1 & 0xffffffce;
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(uint *)param_1[0x8c] = uVar1 & 0xffffffce;
    if ((*(byte *)((int)param_1 + 0x34d) & 0x20) == 0) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(param_1[0x8c] + 8) = *(byte *)((int)param_1 + 0x34d) & 0x20;
    }
  }
  ehci_handle_controller_death(puVar6);
LAB_00015a2c:
  if (uVar4 != 0) {
    DataSynchronizationBarrier(0xf);
    uVar4 = *(uint *)(param_1[0x8c] + 0x44) & 3;
    if (uVar4 != 1) {
      disableIRQinterrupts();
      uVar3 = param_1[0x5c];
      uVar1 = uVar3 | 1;
      param_1[0x5c] = uVar1;
      if (-1 < (int)(uVar3 << 0x1f)) {
        __tasklet_schedule(param_1 + 0x5b,uVar1,
                           (uint)(byte)(((int)(uVar4 - 1) < 0) << 4 | (uVar4 != 0) << 2 |
                                        SBORROW4(uVar4,1) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b
                          );
      }
    }
    usb_hcd_poll_rh_status(param_1);
  }
  return 1;
}



/* FUNCTION ehci_endpoint_reset @ 00015b44 */

void ehci_endpoint_reset(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(byte *)(param_2 + 3) & 3;
  if (1 < uVar2 - 2) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 != 0) {
    if ((int *)(iVar1 + 0xc) == *(int **)(iVar1 + 0xc)) {
      if ((*(byte *)(param_2 + 2) & 0x80) == 0) {
        iVar3 = 4;
      }
      else {
        iVar3 = 0;
      }
      iVar3 = *(int *)(iVar1 + 0x28) + iVar3;
      *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) & ~(1 << (*(byte *)(param_2 + 2) & 0xf));
      *(byte *)(iVar1 + 0x4e) = *(byte *)(iVar1 + 0x4e) | 0x20;
      if (uVar2 == 2) {
        if (*(char *)(iVar1 + 0x4c) == '\x01') {
          FUN_00014bb8();
        }
      }
      else {
        FUN_00015030(param_1 + 0x188);
      }
    }
    else if (_LANCHOR3 == '\0') {
      _LANCHOR3 = '\x01';
      warn_slowpath_fmt("drivers/usb/host/ehci-hcd.c",0x44e,"clear_halt for a busy endpoint\n");
    }
  }
  return;
}



/* FUNCTION ehci_endpoint_disable @ 00015be4 */

void ehci_endpoint_disable(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  disableIRQinterrupts();
  piVar4 = *(int **)(param_2 + 0x20);
  if (piVar4 != (int *)0x0) {
    puVar5 = param_1 + 0x62;
    do {
      if (*piVar4 == 0) {
        if (piVar4 + 2 == (int *)piVar4[2]) {
          FUN_00010a98(puVar5,piVar4,0xffffffff);
          kfree(piVar4);
          break;
        }
      }
      else {
        uVar2 = (undefined1)piVar4[0x13];
        bVar1 = *(byte *)((int)piVar4 + 0x4e);
        *(byte *)((int)piVar4 + 0x4e) = bVar1 | 0x20;
        switch(uVar2) {
        case 1:
          if (piVar4 + 3 == (int *)piVar4[3]) {
            *(byte *)((int)piVar4 + 0x4e) = bVar1 | 0x30;
            if ((*(byte *)(param_2 + 3) & 3) == 3) {
LAB_00015cf8:
              FUN_00015030(puVar5,piVar4);
            }
            else {
LAB_00015c48:
              FUN_00014bb8(puVar5,piVar4);
            }
          }
          else {
            warn_slowpath_null("drivers/usb/host/ehci-hcd.c",0x412);
            if ((*(byte *)(param_2 + 3) & 3) == 3) goto LAB_00015cf8;
            if ((char)piVar4[0x13] == '\x01') goto LAB_00015c48;
          }
          break;
        case 2:
        case 4:
        case 5:
          break;
        case 3:
          if (-1 < (int)((uint)*(byte *)(piVar4 + 0x14) << 0x1e)) {
            if (piVar4 + 3 != (int *)piVar4[3]) {
              uVar2 = 3;
              goto switchD_00015c22_default;
            }
            if ((char)piVar4[0x11] != '\0') {
              FUN_000109a0(puVar5,piVar4,0xffffffff);
            }
            FUN_000131f0(puVar5,piVar4);
            goto LAB_00015c66;
          }
          break;
        default:
switchD_00015c22_default:
          pcVar3 = "";
          if (piVar4 + 3 != (int *)piVar4[3]) {
            pcVar3 = "(has tds)";
          }
          dev_err(*param_1,"qh %p (#%02x) state %d%s\n",piVar4,*(undefined1 *)(param_2 + 2),uVar2,
                  pcVar3);
          goto LAB_00015c66;
        }
      }
      schedule_timeout_uninterruptible(1);
      disableIRQinterrupts();
      piVar4 = *(int **)(param_2 + 0x20);
    } while (piVar4 != (int *)0x0);
  }
LAB_00015c66:
  *(undefined4 *)(param_2 + 0x20) = 0;
  return;
}



/* FUNCTION ehci_urb_dequeue @ 00015d28 */

int ehci_urb_dequeue(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  disableIRQinterrupts();
  iVar2 = usb_hcd_check_unlink_urb();
  if ((iVar2 == 0) && (*(uint *)(param_2 + 0x30) >> 0x1e != 0)) {
    iVar3 = *(int *)(param_2 + 4);
    cVar1 = *(char *)(iVar3 + 0x4c);
    *(byte *)(iVar3 + 0x4e) = *(byte *)(iVar3 + 0x4e) | 0x20;
    if (cVar1 == '\x03') {
      FUN_0001462c(param_1 + 0x188);
    }
    else if (cVar1 == '\x05') {
      *(byte *)(iVar3 + 0x50) = *(byte *)(iVar3 + 0x50) | 4;
    }
    else if (cVar1 == '\x01') {
      if (*(uint *)(param_2 + 0x30) >> 0x1e == 1) {
        FUN_00015030();
      }
      else {
        FUN_00014bb8();
      }
    }
  }
  return iVar2;
}



/* FUNCTION ehci_bus_suspend @ 00015d94 */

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



/* FUNCTION ehci_urb_enqueue @ 00016054 */

/* WARNING: Type propagation algorithm not settling */

int ehci_urb_enqueue(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  undefined4 *******local_38;
  undefined4 *******local_34;
  undefined4 *******local_30;
  undefined4 *******local_2c;
  
  iVar17 = param_1 + 0x188;
  local_38 = &local_38;
  uVar22 = *(uint *)(param_2 + 0x30) >> 0x1e;
  local_34 = local_38;
  if (uVar22 == 1) {
    iVar5 = FUN_00013f24(iVar17,param_2,&local_38,param_3);
    if (iVar5 == 0) goto LAB_0001682c;
    uVar2 = *(undefined1 *)(*(int *)(param_2 + 0x2c) + 2);
    disableIRQinterrupts();
    if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) {
LAB_00016628:
      iVar5 = -0x6c;
LAB_000164cc:
      FUN_00013e6c(iVar17,&local_38);
      return iVar5;
    }
    iVar5 = usb_hcd_link_urb_to_ep(param_1,param_2);
    if (iVar5 != 0) goto LAB_000164cc;
    local_30 = &local_30;
    local_2c = local_30;
    iVar5 = FUN_00013a7c(iVar17,param_2,local_30,uVar2,*(int *)(param_2 + 0x2c) + 0x20);
    if (iVar5 == 0) {
LAB_000164bc:
      usb_hcd_unlink_urb_from_ep(param_1,param_2);
      iVar5 = -0xc;
      goto LAB_000164cc;
    }
    if ((*(char *)(iVar5 + 0x4c) == '\x03') && (iVar5 = FUN_00014e1c(iVar17,iVar5), iVar5 != 0)) {
      usb_hcd_unlink_urb_from_ep(param_1,param_2);
      goto LAB_000164cc;
    }
    iVar5 = FUN_00013a7c(iVar17,param_2,&local_38,uVar2,*(int *)(param_2 + 0x2c) + 0x20);
    if (iVar5 == 0) {
LAB_00016626:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x16626);
      (*pcVar1)();
    }
    if (*(char *)(iVar5 + 0x4c) == '\x03') {
      FUN_00010750(iVar17,iVar5);
      FUN_00013558(iVar17,iVar5);
    }
    else if ((*(char *)(iVar5 + 0x4c) == '\x01') &&
            (iVar17 = iVar5 + 0x20, iVar17 != *(int *)(iVar5 + 0x20))) {
      iVar24 = *(int *)(iVar5 + 0x20);
      piVar6 = *(int **)(iVar5 + 0x24);
      *(int **)(iVar24 + 4) = piVar6;
      *piVar6 = iVar24;
      *(int *)(iVar5 + 0x20) = iVar17;
      *(int *)(iVar5 + 0x24) = iVar17;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
LAB_000160de:
    iVar17 = 0;
  }
  else {
    if (uVar22 == 2) {
      if (0x4000 < *(uint *)(param_2 + 0x54)) {
        return -0x5a;
      }
LAB_00016080:
      iVar5 = FUN_00013f24(iVar17,param_2,&local_38,param_3);
      if (iVar5 != 0) {
        uVar2 = *(undefined1 *)(*(int *)(param_2 + 0x2c) + 2);
        disableIRQinterrupts();
        if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) goto LAB_00016628;
        iVar5 = usb_hcd_link_urb_to_ep(param_1,param_2);
        if (iVar5 != 0) goto LAB_000164cc;
        iVar5 = FUN_00013a7c(iVar17,param_2,&local_38,uVar2,*(int *)(param_2 + 0x2c) + 0x20);
        if (iVar5 == 0) goto LAB_000164bc;
        if (*(char *)(iVar5 + 0x4c) == '\x03') {
          FUN_00013710(iVar17,iVar5);
        }
        goto LAB_000160de;
      }
    }
    else {
      if (uVar22 != 0) goto LAB_00016080;
      if (*(int *)(*(int *)(param_2 + 0x28) + 0x1c) == 3) {
        iVar5 = FUN_000137dc(iVar17);
        if (iVar5 != 0) {
          if (*(uint *)(param_2 + 0x6c) != (uint)*(ushort *)(iVar5 + 0x40)) {
            return -0x16;
          }
          piVar6 = (int *)FUN_000108d4(*(undefined4 *)(param_2 + 0x68),param_3);
          if (piVar6 != (int *)0x0) {
            iVar24 = *(int *)(param_2 + 0x44);
            iVar14 = *(int *)(param_2 + 0x68) * (uint)*(ushort *)(iVar5 + 0x40);
            piVar6[2] = iVar14;
            uVar22 = *(uint *)(param_2 + 0x68);
            if (uVar22 == 0) {
              if (*(int *)(param_2 + 0x6c) < 8) goto LAB_0001680c;
              disableIRQinterrupts();
            }
            else {
              uVar18 = 0;
              iVar9 = param_2;
              piVar19 = piVar6;
              do {
                uVar18 = uVar18 + 1;
                iVar13 = *(int *)(iVar9 + 0x80);
                uVar8 = *(int *)(iVar9 + 0x7c) + iVar24;
                uVar23 = uVar8 & 0xfff | 0x80000000;
                if ((uVar18 == uVar22) && (-1 < *(int *)(param_2 + 0x3c) << 0x18)) {
                  uVar23 = uVar8 & 0xfff | 0x80008000;
                }
                piVar19[6] = uVar23 | iVar13 << 0x10;
                piVar19[4] = uVar8 & 0xfffff000;
                piVar19[5] = 0;
                iVar9 = iVar9 + 0x10;
                if ((uVar8 & 0xfffff000) != (iVar13 + uVar8 & 0xfffff000)) {
                  *(undefined1 *)(piVar19 + 7) = 1;
                }
                uVar22 = *(uint *)(param_2 + 0x68);
                piVar19 = piVar19 + 6;
              } while (uVar18 < uVar22);
              if (*(int *)(param_2 + 0x6c) < 8) {
LAB_0001680c:
                uVar22 = (iVar14 + 7U >> 3) + 1;
              }
              disableIRQinterrupts();
              if (uVar22 != 0) {
                uVar18 = 0;
                do {
                  if (iVar5 + 0x10 == *(int *)(iVar5 + 0x10)) {
LAB_0001648e:
                    piVar19 = (int *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x330),param_3,
                                                    &local_30);
                    disableIRQinterrupts();
                    if (piVar19 == (int *)0x0) {
                      FUN_000108ac(iVar5,piVar6);
                      return -0xc;
                    }
                  }
                  else {
                    piVar7 = *(int **)(iVar5 + 0x10);
                    piVar19 = piVar7 + -0x1b;
                    if (piVar7[2] == *(int *)(param_1 + 0x2a4)) goto LAB_0001648e;
                    iVar24 = *piVar7;
                    piVar12 = (int *)piVar7[1];
                    *(int **)(iVar24 + 4) = piVar12;
                    *piVar12 = iVar24;
                    local_30 = (undefined4 *******)piVar7[-4];
                    *piVar7 = 0x100;
                    piVar7[1] = 0x200;
                  }
                  __memzero(piVar19,0xa0);
                  uVar18 = uVar18 + 1;
                  piVar19[0x1d] = 29999;
                  piVar19[0x17] = (int)local_30;
                  iVar24 = *piVar6;
                  *(int **)(iVar24 + 4) = piVar19 + 0x1b;
                  piVar19[0x1b] = iVar24;
                  piVar19[0x1c] = (int)piVar6;
                  *piVar6 = (int)(piVar19 + 0x1b);
                } while (uVar18 != uVar22);
              }
            }
            *(int **)(param_2 + 4) = piVar6;
            *(undefined4 *)(param_2 + 0x70) = 0;
            disableIRQinterrupts();
            if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) {
              return -0x6c;
            }
            iVar24 = usb_hcd_link_urb_to_ep(param_1,param_2);
            if (iVar24 != 0) {
              return iVar24;
            }
            iVar24 = FUN_00012e48(iVar17,param_2,iVar5);
            if (iVar24 != 0) {
              if (0 < iVar24) {
                FUN_00010710(iVar17,param_2,0);
                return 0;
              }
LAB_0001690a:
              usb_hcd_unlink_urb_from_ep(param_1,param_2);
              return iVar24;
            }
            iVar24 = iVar5 + 8;
            uVar22 = *(uint *)(iVar5 + 0x38);
            bVar25 = iVar24 == *(int *)(iVar5 + 8);
            uVar23 = *(int *)(param_1 + 0x270) * 8 - 1;
            uVar8 = uVar23 & uVar22;
            uVar18 = uVar23;
            if (bVar25) {
              uVar22 = *(uint *)(param_1 + 0x3c);
              uVar18 = *(uint *)(iVar5 + 0x44);
            }
            puVar10 = *(undefined4 **)(param_2 + 4);
            if (bVar25) {
              *(uint *)(param_1 + 0x3c) = uVar22 + uVar18;
            }
            *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
            uVar22 = puVar10[3];
            if ((int)uVar22 < *(int *)(param_2 + 0x68)) {
              puVar20 = (uint *)0x0;
              uVar18 = uVar8 >> 3;
              do {
                if (puVar20 == (uint *)0x0) goto LAB_000167b2;
                while( true ) {
                  uVar21 = puVar20[0x1e];
                  puVar20[(uVar8 & 7) + 0x1f] = uVar22;
                  puVar20[(uVar8 & 7) + 1] = puVar10[uVar22 * 6 + 6] | uVar21 << 0xc;
                  puVar20[uVar21 + 9] = puVar20[uVar21 + 9] | puVar10[uVar22 * 6 + 4];
                  puVar20[uVar21 + 0x10] = puVar10[uVar22 * 6 + 5] | puVar20[uVar21 + 0x10];
                  if (*(char *)(puVar10 + uVar22 * 6 + 7) != '\0') {
                    uVar11 = puVar10[uVar22 * 6 + 4];
                    iVar14 = puVar10[uVar22 * 6 + 5];
                    puVar20[0x1e] = uVar21 + 1;
                    puVar20[uVar21 + 0x11] =
                         puVar20[uVar21 + 0x11] | iVar14 + (uint)(0xffffefff < uVar11);
                    puVar20[uVar21 + 10] = uVar11 + 0x1000 | puVar20[uVar21 + 10];
                  }
                  uVar22 = uVar22 + 1;
                  uVar8 = uVar23 & uVar8 + *(ushort *)(iVar5 + 0x40);
                  if ((uVar18 == uVar8 >> 3) && (uVar22 != *(uint *)(param_2 + 0x68))) break;
                  uVar18 = uVar18 & *(int *)(param_1 + 0x270) - 1U;
                  piVar6 = (int *)(*(int *)(param_1 + 0x288) + uVar18 * 4);
                  puVar4 = *(uint **)(*(int *)(param_1 + 0x288) + uVar18 * 4);
                  puVar3 = (uint *)(*(int *)(param_1 + 0x274) + uVar18 * 4);
                  while ((puVar4 != (uint *)0x0 && (uVar21 = *puVar3 & 6, uVar21 != 2))) {
                    puVar3 = puVar4;
                    if (uVar21 == 6) {
                      iVar14 = *piVar6;
                      piVar6 = (int *)(iVar14 + 0xc);
                      puVar4 = *(uint **)(iVar14 + 0xc);
                    }
                    else if (uVar21 == 0) {
                      iVar14 = *piVar6;
                      piVar6 = (int *)(iVar14 + 0x60);
                      puVar4 = *(uint **)(iVar14 + 0x60);
                    }
                    else {
                      iVar14 = *piVar6;
                      piVar6 = (int *)(iVar14 + 0x28);
                      puVar4 = *(uint **)(iVar14 + 0x28);
                    }
                  }
                  puVar20[0x18] = (uint)puVar4;
                  *puVar20 = *puVar3;
                  *piVar6 = (int)puVar20;
                  puVar20[0x1d] = uVar18;
                  DataSynchronizationBarrier(0xe);
                  *puVar3 = puVar20[0x17];
                  uVar18 = uVar8 >> 3;
                  if (*(int *)(param_2 + 0x68) <= (int)uVar22) goto LAB_00016754;
LAB_000167b2:
                  piVar6 = (int *)*puVar10;
                  puVar20 = (uint *)(piVar6 + -0x1b);
                  iVar14 = *piVar6;
                  piVar19 = (int *)piVar6[1];
                  *(int **)(iVar14 + 4) = piVar19;
                  *piVar19 = iVar14;
                  puVar16 = *(undefined4 **)(iVar5 + 0xc);
                  *(int **)(iVar5 + 0xc) = piVar6;
                  *piVar6 = iVar24;
                  piVar6[1] = (int)puVar16;
                  *puVar16 = piVar6;
                  piVar6[-2] = param_2;
                  piVar6[-1] = iVar5;
                  piVar6[-0x1b] = 1;
                  piVar6[-0x12] = *(int *)(iVar5 + 0x48);
                  piVar6[-0x11] = *(int *)(iVar5 + 0x4c);
                  iVar14 = *(int *)(iVar5 + 0x50);
                  piVar6[4] = -1;
                  piVar6[5] = -1;
                  piVar6[6] = -1;
                  piVar6[7] = -1;
                  piVar6[-0x10] = iVar14;
                  piVar6[8] = -1;
                  piVar6[9] = -1;
                  piVar6[10] = -1;
                  piVar6[0xb] = -1;
                }
                uVar18 = uVar8 >> 3;
              } while ((int)uVar22 < (int)*(uint *)(param_2 + 0x68));
            }
LAB_00016754:
            *(uint *)(iVar5 + 0x38) = uVar8;
            FUN_000108ac(iVar5,puVar10);
            *(int *)(param_2 + 4) = iVar5;
LAB_00016764:
            iVar5 = *(int *)(param_1 + 0x2b4);
            *(int *)(param_1 + 0x2b4) = iVar5 + 1;
            *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) + 1;
            if (iVar5 == 0) {
              FUN_00013540(iVar17);
            }
            return 0;
          }
        }
      }
      else {
        iVar5 = FUN_000137dc(iVar17);
        if (iVar5 != 0) {
          if (*(uint *)(param_2 + 0x6c) != (uint)*(ushort *)(iVar5 + 0x2c)) {
            return -0x16;
          }
          piVar6 = (int *)FUN_000108d4(*(undefined4 *)(param_2 + 0x68),param_3);
          if (piVar6 != (int *)0x0) {
            uVar18 = *(uint *)(param_2 + 0x44);
            piVar6[2] = (uint)*(ushort *)(iVar5 + 0x2c) * *(int *)(param_2 + 0x68);
            uVar22 = *(uint *)(param_2 + 0x68);
            if (uVar22 != 0) {
              uVar23 = 0;
              piVar19 = piVar6;
              iVar24 = param_2;
              do {
                uVar23 = uVar23 + 1;
                uVar21 = *(int *)(iVar24 + 0x7c) + uVar18;
                uVar8 = uVar18;
                if (uVar23 != uVar22) {
                  uVar8 = 0x80;
                }
                uVar11 = *(uint *)(iVar24 + 0x80) & 0x3ff;
                if ((uVar23 == uVar22) &&
                   (uVar8 = 0x80000080, (*(uint *)(param_2 + 0x3c) & 0x80) != 0)) {
                  uVar8 = 0x80;
                }
                uVar22 = uVar11 + uVar21 & 0xfffff000;
                piVar19[6] = uVar8 | uVar11 << 0x10;
                piVar19[4] = uVar21;
                piVar19[8] = uVar22;
                piVar19[5] = 0;
                if (uVar22 != (uVar21 & 0xfffff000)) {
                  *(undefined1 *)(piVar19 + 7) = 1;
                }
                if (-1 < *(char *)(iVar5 + 4)) {
                  uVar8 = (uVar11 + 0xbb) / 0xbc;
                  if (0x177 < uVar11 + 0xbb) {
                    uVar8 = uVar8 | 8;
                  }
                  piVar19[8] = uVar22 | uVar8;
                }
                iVar24 = iVar24 + 0x10;
                piVar19 = piVar19 + 6;
                uVar22 = *(uint *)(param_2 + 0x68);
              } while (uVar23 < uVar22);
            }
            disableIRQinterrupts();
            if (0 < *(int *)(param_2 + 0x68)) {
              iVar24 = 0;
              do {
                if (iVar5 + 0x10 == *(int *)(iVar5 + 0x10)) {
LAB_0001626a:
                  piVar7 = (int *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x334),param_3,&local_30)
                  ;
                  disableIRQinterrupts();
                  if (piVar7 == (int *)0x0) {
                    FUN_000108ac(iVar5,piVar6);
                    return -0xc;
                  }
                }
                else {
                  piVar19 = *(int **)(iVar5 + 0x10);
                  piVar7 = piVar19 + -0xd;
                  if (piVar19[2] == *(int *)(param_1 + 0x2a4)) goto LAB_0001626a;
                  iVar14 = *piVar19;
                  piVar12 = (int *)piVar19[1];
                  *(int **)(iVar14 + 4) = piVar12;
                  *piVar12 = iVar14;
                  local_30 = (undefined4 *******)piVar19[-4];
                  *piVar19 = 0x100;
                  piVar19[1] = 0x200;
                }
                __memzero(piVar7,0x60);
                iVar24 = iVar24 + 1;
                piVar7[0xf] = 29999;
                piVar7[9] = (int)local_30;
                iVar14 = *piVar6;
                *(int **)(iVar14 + 4) = piVar7 + 0xd;
                piVar7[0xd] = iVar14;
                piVar7[0xe] = (int)piVar6;
                *piVar6 = (int)(piVar7 + 0xd);
              } while (iVar24 < *(int *)(param_2 + 0x68));
            }
            *(int **)(param_2 + 4) = piVar6;
            *(undefined4 *)(param_2 + 0x70) = 0;
            disableIRQinterrupts();
            if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) {
              return -0x6c;
            }
            iVar24 = usb_hcd_link_urb_to_ep(param_1,param_2);
            if (iVar24 != 0) {
              return iVar24;
            }
            iVar24 = FUN_00012e48(iVar17,param_2,iVar5);
            if (iVar24 != 0) {
              if (0 < iVar24) {
                FUN_00010710(iVar17,param_2,0);
                return 0;
              }
              goto LAB_0001690a;
            }
            iVar24 = *(int *)(iVar5 + 8);
            iVar13 = iVar5 + 8;
            iVar9 = *(int *)(param_1 + 0x270);
            bVar25 = iVar13 == iVar24;
            uVar22 = *(uint *)(iVar5 + 0x38);
            iVar14 = iVar13;
            if (bVar25) {
              iVar24 = *(int *)(param_1 + 0x3c);
              iVar14 = *(int *)(iVar5 + 0x44);
            }
            puVar10 = *(undefined4 **)(param_2 + 4);
            if (bVar25) {
              *(int *)(param_1 + 0x3c) = iVar24 + iVar14;
            }
            *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
            iVar24 = puVar10[3];
            if (iVar24 < *(int *)(param_2 + 0x68)) {
              puVar16 = puVar10 + iVar24 * 6;
              do {
                if (puVar10 == (undefined4 *)*puVar10) goto LAB_00016626;
                piVar19 = (int *)*puVar10;
                iVar14 = *piVar19;
                piVar6 = (int *)piVar19[1];
                *(int **)(iVar14 + 4) = piVar6;
                *piVar6 = iVar14;
                puVar15 = *(undefined4 **)(iVar5 + 0xc);
                *(int **)(iVar5 + 0xc) = piVar19;
                *piVar19 = iVar13;
                piVar19[1] = (int)puVar15;
                *puVar15 = piVar19;
                piVar19[-1] = iVar5;
                piVar19[-2] = param_2;
                piVar19[-0xd] = 1;
                piVar19[-0xc] = *(int *)(iVar5 + 0x54);
                piVar19[-0xb] = *(int *)(iVar5 + 0x3c);
                iVar14 = puVar16[6];
                piVar19[-7] = 1;
                piVar19[-10] = iVar14;
                uVar18 = puVar16[4];
                iVar14 = puVar16[5];
                piVar19[-9] = uVar18;
                piVar19[-6] = iVar14;
                piVar19[-8] = puVar16[8];
                if (*(char *)(puVar16 + 7) != '\0') {
                  iVar14 = iVar14 + (uint)(0xffffefff < uVar18);
                }
                piVar19[-5] = iVar14;
                piVar19[3] = iVar24;
                uVar18 = *(int *)(param_1 + 0x270) - 1U & uVar22 >> 3;
                piVar19[-3] = *(int *)(*(int *)(param_1 + 0x288) + uVar18 * 4);
                piVar19[-0xd] = *(int *)(*(int *)(param_1 + 0x274) + uVar18 * 4);
                *(int **)(*(int *)(param_1 + 0x288) + uVar18 * 4) = piVar19 + -0xd;
                piVar19[2] = uVar18;
                DataSynchronizationBarrier(0xe);
                iVar24 = iVar24 + 1;
                puVar16 = puVar16 + 6;
                *(uint *)(*(int *)(param_1 + 0x274) + uVar18 * 4) = piVar19[-4] | 4;
                uVar22 = uVar22 + *(ushort *)(iVar5 + 0x40);
              } while (iVar24 < *(int *)(param_2 + 0x68));
            }
            *(uint *)(iVar5 + 0x38) = iVar9 * 8 - 1U & uVar22;
            FUN_000108ac(iVar5);
            *(int *)(param_2 + 4) = iVar5;
            goto LAB_00016764;
          }
        }
      }
    }
LAB_0001682c:
    iVar17 = -0xc;
  }
  return iVar17;
}



/* FUNCTION Ehci_Init_var @ 00016918 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Ehci_Init_var(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined *puVar8;
  
  qh = (int *)FUN_00010d04(param_1,0x2080020);
  if (qh == (int *)0x0) {
    printk("in %s %d Malloc error\n","Ehci_Init_var",0x53f);
    return;
  }
  *(undefined4 *)*qh = 0;
  piVar7 = qh;
  *(undefined4 *)(*qh + 4) = 0x8000;
  *(undefined4 *)(*piVar7 + 8) = 0x40000000;
  *(undefined4 *)(*piVar7 + 0xc) = 0;
  *(undefined4 *)(*piVar7 + 0x10) = 1;
  *(undefined4 *)(*piVar7 + 0x14) = 1;
  *(undefined4 *)(*piVar7 + 0x1c) = 0;
  *(undefined4 *)(*piVar7 + 0x20) = 0;
  *(undefined4 *)(*piVar7 + 0x24) = 0;
  *(undefined4 *)(*piVar7 + 0x28) = 0;
  *(undefined4 *)(*piVar7 + 0x2c) = 0;
  *(undefined4 *)(*piVar7 + 4) = 0x4040e000;
  *(uint *)*piVar7 = piVar7[1] | 2;
  iVar2 = g_USB_endpoint;
  piVar7 = qh;
  *(uint *)(*qh + 4) = *(uint *)(*qh + 4) | (uint)g_USB_addr | g_USB_endpoint << 8;
  iVar5 = *piVar7;
  if (iVar2 == 0) {
    *(undefined4 *)(iVar5 + 8) = 0x40000000;
  }
  else {
    *(undefined4 *)(iVar5 + 8) = 0xc0000000;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(int *)(*(int *)(param_1 + 0xa8) + 0x18) = piVar7[1];
  }
  qtd_setup = FUN_00010cd0(param_1,0x2080020);
  qtd_in = FUN_00010cd0(param_1,0x2080020);
  iVar5 = FUN_00010cd0(param_1,0x2080020);
  iVar2 = qtd_in;
  if (qtd_setup == 0) {
    qtd_out = iVar5;
    return;
  }
  if (qtd_in == 0 || iVar5 == 0) {
    qtd_out = iVar5;
    return;
  }
  qtd_out = iVar5;
  *(undefined4 *)(qtd_setup + 8) = 0x8c80;
  *(undefined4 *)(iVar2 + 8) = 0x8c80;
  piVar7 = (int *)(param_1 + -0x188);
  *(undefined4 *)(iVar5 + 8) = 0x8c80;
  puVar1 = (undefined4 *)kmem_cache_alloc(__find_first_bit_le);
  iVar2 = *piVar7;
  setup_buf = puVar1;
  *puVar1 = 0x1000680;
  puVar1[1] = 0x120000;
  if (iVar2 == 0) {
    puVar8 = &arm_dma_ops;
  }
  else {
    puVar8 = *(undefined **)(iVar2 + 0xf0);
    if (puVar8 == (undefined *)0x0) {
      puVar8 = &arm_dma_ops;
    }
  }
  setup_dma = (**(code **)(puVar8 + 0x10))
                        (iVar2,mem_map + ((uint)(puVar1 + 0x10000000) >> 0xc) * 0x20,
                         (uint)puVar1 & 0xfff,8,1,0);
  if ((*piVar7 == 0) || (iVar2 = *(int *)(*piVar7 + 0xf0), iVar2 == 0)) {
    pcVar6 = _detech_start;
    if (_detech_start != (code *)0x0) goto LAB_00016a96;
LAB_00016b50:
    uVar3 = (uint)(setup_dma == -1);
  }
  else {
    pcVar6 = *(code **)(iVar2 + 0x38);
    if (pcVar6 == (code *)0x0) goto LAB_00016b50;
LAB_00016a96:
    uVar3 = (*pcVar6)();
  }
  puVar1 = setup_buf;
  if (uVar3 != 0) goto LAB_00016b84;
  setup_dma_init = setup_dma;
  *(int *)(qtd_setup + 0xc) = setup_dma;
  transfer_lenth = (uint)*(ushort *)((int)puVar1 + 6);
  in_buf = kmem_cache_alloc(_DAT_0001b1fc);
  if (in_buf == 0) {
    printk("in %s %d Malloc error\n","Ehci_Init_var",0x589);
    return;
  }
  uVar3 = in_buf & 0xffffffe0;
  iVar2 = *piVar7;
  if (iVar2 == 0) {
    puVar8 = &arm_dma_ops;
  }
  else {
    puVar8 = *(undefined **)(iVar2 + 0xf0);
    if (puVar8 == (undefined *)0x0) {
      puVar8 = &arm_dma_ops;
    }
  }
  uVar4 = in_buf & 0xfe0;
  in_buf = uVar3;
  in_dma = (**(code **)(puVar8 + 0x10))
                     (iVar2,mem_map + (uVar3 + 0x40000000 >> 0xc) * 0x20,uVar4,8,2,0);
  if ((*piVar7 == 0) || (iVar2 = *(int *)(*piVar7 + 0xf0), iVar2 == 0)) {
    pcVar6 = _detech_start;
    if (_detech_start != (code *)0x0) goto LAB_00016b08;
LAB_00016b36:
    uVar3 = (uint)(in_dma == -1);
  }
  else {
    pcVar6 = *(code **)(iVar2 + 0x38);
    if (pcVar6 == (code *)0x0) goto LAB_00016b36;
LAB_00016b08:
    uVar3 = (*pcVar6)();
  }
  if (uVar3 == 0) {
    g_USB_addr = 0;
    in_dma_init = in_dma;
    g_USB_endpoint = uVar3;
    *(int *)(qtd_in + 0xc) = in_dma;
    return;
  }
LAB_00016b84:
  printk("mapping error\n");
  return;
}



/* FUNCTION Ehci_unInit_var @ 00016bac */

void Ehci_unInit_var(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),qtd_setup,*(undefined4 *)(qtd_setup + 0x34),param_4
                ,param_4);
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),qtd_in,*(undefined4 *)(qtd_in + 0x34));
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),qtd_out,*(undefined4 *)(qtd_out + 0x34));
  FUN_000131f0(param_1,qh);
  return;
}



/* FUNCTION ehci_platform_remove @ 00016be8 */

void ehci_platform_remove(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 + 0x10;
  iVar2 = *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 4) < 3) {
    device_remove_file(iVar1,&DAT_0001a5cc);
    device_remove_file(iVar1,&DAT_0001a5dc);
  }
  device_remove_file(iVar1,&DAT_0001a5ec);
  device_remove_file(iVar1,&DAT_0001a5fc);
  device_remove_file(iVar1,&DAT_0001a60c);
  device_remove_file(iVar1,&DAT_0001a61c);
  device_remove_file(iVar1,&DAT_0001a62c);
  if (*(int *)(param_1 + 4) < 3) {
    usb_unregister_notify(iVar2 + 0x3e4);
  }
  usb_remove_hcd(iVar2);
  iounmap(*(undefined4 *)(iVar2 + 0xb4));
  __release_region(&iomem_resource,*(undefined4 *)(iVar2 + 0xb8),*(undefined4 *)(iVar2 + 0xbc));
  usb_put_hcd(iVar2);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



/* FUNCTION show_usb_swing @ 00016c88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int show_usb_swing(int param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + -0xc);
  down(&usb_ic_reset_sem + (iVar2 + -1) * 0xc);
  uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  iVar2 = *(int *)(param_1 + -0xc) + -1;
  printk(&_LC23,"get_uphy_swing",0x131,iVar2,_DAT_f0800190);
  if (iVar2 < 2) {
    uVar1 = _DAT_f0800190 >> (iVar2 * 8 & 0xffU) & 0x3f;
  }
  else {
    uVar1 = 0xffffffff;
  }
  iVar2 = sprintf(param_3,"%d\n",uVar1);
  up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  return iVar2;
}



/* FUNCTION USB_transfer @ 00016d44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void USB_transfer(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  printk(">>> USB_transfer...\n");
  printk("qh->hw->hw_next = 0x%08x\n",*(undefined4 *)*qh);
  piVar1 = qh;
  *(undefined4 *)(*qh + 0xc) = param_2[0xd];
  *(undefined4 *)(*piVar1 + 0x10) = *param_2;
  *(undefined4 *)(*piVar1 + 0x14) = param_2[1];
  *(undefined4 *)(*piVar1 + 0x1c) = param_2[3];
  *(undefined4 *)(*piVar1 + 0x20) = param_2[4];
  *(undefined4 *)(*piVar1 + 0x24) = param_2[5];
  *(undefined4 *)(*piVar1 + 0x28) = param_2[6];
  *(undefined4 *)(*piVar1 + 0x2c) = param_2[7];
  *(undefined4 *)(*piVar1 + 0x18) = param_2[2];
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = **(uint **)(param_1 + 0xa8) & 0xffffffef | 0x20;
  }
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = **(uint **)(param_1 + 0xa8) | 0x40;
  }
  iVar2 = 6;
  while (iVar2 = iVar2 + -1, iVar2 != 0) {
    (*_dma_release_from_coherent)(0xccccb60);
  }
  DataSynchronizationBarrier(0xf);
  if (((int)(**(uint **)(param_1 + 0xa8) << 0x1a) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a))) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = **(uint **)(param_1 + 0xa8) & 0xffffffdf;
  }
  while (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0xa8) + 4) << 0x10 < 0) {
    (*_dma_release_from_coherent)(0x68db8);
  }
  printk("<<< USB_transfer...\n");
  return;
}



/* FUNCTION Test_FEATURE_EHCI @ 00016e62 */

void Test_FEATURE_EHCI(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  printk("Test_FEATURE_EHCI\n");
  Ehci_Init_var(param_1);
  do {
    printk(">>> Ehci_Host_Setup...\n");
    uVar1 = setup_dma_init;
    iVar2 = qtd_setup;
    setup_dma = setup_dma_init;
    *(undefined4 *)(qtd_setup + 8) = 0x88e80;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    USB_transfer(param_1,iVar2,uVar1,8);
    msleep(15000);
    printk(">>> Ehci_Host_In...\n");
    uVar1 = in_dma_init;
    iVar2 = qtd_in;
    in_dma = in_dma_init;
    *(uint *)(qtd_in + 8) = transfer_lenth << 0x10 | 0x80008d80;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    USB_transfer(param_1);
    printk(">>> Ehci_Host_Out...\n");
    uVar1 = out_dma;
    iVar2 = qtd_out;
    *(undefined4 *)(qtd_out + 8) = 0x80008c80;
    USB_transfer(param_1,iVar2,uVar1,0);
    iVar2 = kthread_should_stop();
  } while (iVar2 == 0);
  Ehci_unInit_var(param_1);
  return;
}



/* FUNCTION ehci_usb_logo_test @ 00016f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ehci_usb_logo_test(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  printk(">>> usb_logo_test ...\n");
  while (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x230) + 4) << 0x10 < 0) {
    (*_dma_release_from_coherent)(0x68db8);
  }
  if (param_2 == 0x106) {
    printk("Test_PORT_EHCI\n");
    msleep(15000);
    do {
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
             *(uint *)(*(int *)(param_1 + 0x230) + 0x44) | 0x80;
      }
      msleep(15000);
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
             *(uint *)(*(int *)(param_1 + 0x230) + 0x44) | 0x40;
      }
      msleep(0x19);
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
             *(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 0xffffff3f;
      }
      msleep(15000);
      iVar2 = kthread_should_stop();
    } while (iVar2 == 0);
  }
  else if (param_2 == 0x108) {
    Test_FEATURE_EHCI(param_1 + 0x188);
  }
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0x230) = **(uint **)(param_1 + 0x230) & 0xffffffcf;
  }
  if (param_2 != 0x104) {
    DataSynchronizationBarrier(0xf);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
           *(uint *)(*(int *)(param_1 + 0x230) + 0x44) | 0x80;
    }
  }
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0x230) = **(uint **)(param_1 + 0x230) & 0xfffffffe;
  }
  while (DataSynchronizationBarrier(0xf), -1 < *(int *)(*(int *)(param_1 + 0x230) + 4) << 0x13) {
    (*_dma_release_from_coherent)(0x20c498);
  }
  DataSynchronizationBarrier(0xf);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 0xfff0ffff;
  switch(param_2) {
  case 0x101:
    printk("test se0\n");
    printk("port_status = 0x%08x\n",uVar3 | 0x30000);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x230) + 0x44) = uVar3 | 0x30000;
    break;
  case 0x102:
    uVar3 = uVar3 | 0x10000;
    pcVar1 = "test J\n";
    goto LAB_000170e0;
  case 0x103:
    uVar3 = uVar3 | 0x20000;
    pcVar1 = "test K\n";
LAB_000170e0:
    printk(pcVar1);
    printk("port_status = 0x%08x\n",uVar3);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0x230) + 0x44) = uVar3;
    }
    break;
  case 0x104:
    printk("test packet\n");
    iVar2 = *(int *)(param_1 + 4);
    printk("port_status = 0x%08x\n",uVar3 | 0x40000);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)((iVar2 + 0x94) * 0x80 + -0xf7ffff0) = 0xa1;
    break;
  default:
    printk("pid fail\n");
  }
  while (iVar2 = kthread_should_stop(), iVar2 == 0) {
    msleep(0x5dc);
    printk("Test end\n");
  }
  printk("<<< usb_logo_test ...\n");
  return 0;
}



/* FUNCTION ehci_platform_probe @ 00017174 */

int ehci_platform_probe(int param_1)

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
    pcVar1 = (code *)software_udf(2,0x17178);
    (*pcVar1)();
  }
  iVar2 = usb_disabled();
  if (iVar2 == 0) {
    iVar2 = platform_get_irq(param_1,0);
    if (iVar2 < 0) {
      printk(&_LC31);
    }
    else {
      piVar3 = (int *)platform_get_resource(param_1,0x200,0);
      if (piVar3 == (int *)0x0) {
        printk(&_LC32);
        iVar2 = -6;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x3c);
        iVar8 = param_1 + 0x10;
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x18);
        }
        iVar6 = usb_create_hcd(&PTR_s_ehci_hcd_0001825c,iVar8,iVar6);
        if (iVar6 == 0) {
          iVar2 = -0xc;
        }
        else {
          iVar5 = *piVar3;
          *(int *)(iVar6 + 0xb8) = iVar5;
          iVar7 = (piVar3[1] + 1) - iVar5;
          *(int *)(iVar6 + 0xbc) = iVar7;
          iVar5 = __request_region(&iomem_resource,iVar5,iVar7,"ehci_hcd",0);
          if (iVar5 == 0) {
            printk(&_LC33);
            iVar2 = -0x10;
          }
          else {
            iVar5 = ioremap(*(undefined4 *)(iVar6 + 0xb8),*(undefined4 *)(iVar6 + 0xbc));
            *(int *)(iVar6 + 0xb4) = iVar5;
            if (iVar5 == 0) {
              iVar2 = -0xc;
            }
            else {
              tasklet_init(iVar6 + 0x16c,ehci_irq_tasklet,iVar6);
              iVar2 = usb_add_hcd(iVar6,iVar2,4);
              if (iVar2 == 0) {
                *(int *)(param_1 + 0x5c) = iVar6;
                if (*(int *)(param_1 + 4) < 3) {
                  device_create_file(iVar8,&DAT_0001a5cc);
                  device_create_file(iVar8,&DAT_0001a5dc);
                }
                device_create_file(iVar8,&DAT_0001a5ec);
                device_create_file(iVar8,&DAT_0001a5fc);
                device_create_file(iVar8,&DAT_0001a60c);
                device_create_file(iVar8,&DAT_0001a61c);
                device_create_file(iVar8,&DAT_0001a62c);
                *(undefined4 *)(iVar6 + 0x3fc) = 0;
                printk("flag ***%p %p %d %d %p\n",iVar6,iVar6 + 0x188,0x278,
                       *(undefined4 *)(*(int *)(iVar6 + 0x9c) + 8),iVar6 + 0x3fc);
                *(code **)(iVar6 + 0x3e4) = ehci_notifier_call;
                usb_register_notify(iVar6 + 0x3e4);
                __init_waitqueue_head(iVar6 + 0x130,"&hcd->reset_queue",&DAT_0001a844);
                *(int *)(iVar6 + 0x138) = iVar6 + 0x3fc;
                uVar4 = kthread_create_on_node
                                  (ehci_reset_thread,iVar6 + 0x188,0xffffffff,
                                   "ehci_reset_wait_event");
                *(uint *)(iVar6 + 0x3e0) = uVar4;
                if (uVar4 < 0xfffff001) {
                  wake_up_process();
                  return 0;
                }
                printk(&_LC37,*(undefined4 *)(param_1 + 4));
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



/* FUNCTION init_module @ 00017388 */

int init_module(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte in_Q;
  
  iVar1 = usb_disabled();
  cVar5 = iVar1 < 0;
  cVar6 = iVar1 == 0;
  cVar3 = '\x01';
  cVar4 = '\0';
  if ((bool)cVar6) {
    printk(&_LC76,"ehci_hcd");
    disableIRQinterrupts();
    uVar2 = usb_hcds_loaded | 4;
    if (((int)(usb_hcds_loaded << 0x1f) < 0) ||
       (iVar1 = usb_hcds_loaded << 0x1e, usb_hcds_loaded = uVar2, iVar1 < 0)) {
      usb_hcds_loaded = uVar2;
      printk(&_LC77,(uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar3 << 2 | cVar4 << 1 | in_Q) << 0x1b);
    }
    iVar1 = __platform_driver_register(&PTR_ehci_platform_probe_0001a63c,&__this_module);
    if (iVar1 < 0) {
      disableIRQinterrupts();
      usb_hcds_loaded = usb_hcds_loaded & 0xfffffffb;
    }
  }
  else {
    iVar1 = -0x13;
  }
  return iVar1;
}



/* FUNCTION cleanup_module @ 00017408 */

void cleanup_module(void)

{
  platform_driver_unregister(&PTR_ehci_platform_probe_0001a63c);
  disableIRQinterrupts();
  usb_hcds_loaded = usb_hcds_loaded & 0xfffffffb;
  return;
}



/* FUNCTION usb_for_each_dev @ 0001b004 */

/* WARNING: Control flow encountered bad instruction data */

void usb_for_each_dev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_create @ 0001b008 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_resume_root_hub @ 0001b010 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_resume_root_hub(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _clear_bit @ 0001b014 */

/* WARNING: Control flow encountered bad instruction data */

void _clear_bit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_unlink_urb_from_ep @ 0001b018 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_unlink_urb_from_ep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_start_port_resume @ 0001b01c */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_start_port_resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_driver_unregister @ 0001b020 */

/* WARNING: Control flow encountered bad instruction data */

void platform_driver_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hc_died @ 0001b024 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hc_died(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_get_irq @ 0001b02c */

/* WARNING: Control flow encountered bad instruction data */

void platform_get_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ctrl_rx_squelch @ 0001b030 */

/* WARNING: Control flow encountered bad instruction data */

void ctrl_rx_squelch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION complete @ 0001b034 */

/* WARNING: Control flow encountered bad instruction data */

void complete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _set_bit @ 0001b038 */

/* WARNING: Control flow encountered bad instruction data */

void _set_bit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_warn @ 0001b040 */

/* WARNING: Control flow encountered bad instruction data */

void dev_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION finish_wait @ 0001b044 */

/* WARNING: Control flow encountered bad instruction data */

void finish_wait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_switch @ 0001b04c */

/* WARNING: Control flow encountered bad instruction data */

void usb_switch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION scnprintf @ 0001b050 */

/* WARNING: Control flow encountered bad instruction data */

void scnprintf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION up @ 0001b054 */

/* WARNING: Control flow encountered bad instruction data */

void up(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION iounmap @ 0001b058 */

/* WARNING: Control flow encountered bad instruction data */

void iounmap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION hrtimer_init @ 0001b05c */

/* WARNING: Control flow encountered bad instruction data */

void hrtimer_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0001b060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kstrtouint @ 0001b064 */

/* WARNING: Control flow encountered bad instruction data */

void kstrtouint(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree @ 0001b068 */

/* WARNING: Control flow encountered bad instruction data */

void kfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION enable_irq @ 0001b06c */

/* WARNING: Control flow encountered bad instruction data */

void enable_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warn_slowpath_fmt @ 0001b070 */

/* WARNING: Control flow encountered bad instruction data */

void warn_slowpath_fmt(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_disabled @ 0001b074 */

/* WARNING: Control flow encountered bad instruction data */

void usb_disabled(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_set_first @ 0001b078 */

/* WARNING: Control flow encountered bad instruction data */

void gpio_set_first(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prepare_to_wait_event @ 0001b07c */

/* WARNING: Control flow encountered bad instruction data */

void prepare_to_wait_event(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_should_stop @ 0001b080 */

/* WARNING: Control flow encountered bad instruction data */

void kthread_should_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __wake_up @ 0001b084 */

/* WARNING: Control flow encountered bad instruction data */

void __wake_up(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION msleep_interruptible @ 0001b088 */

/* WARNING: Control flow encountered bad instruction data */

void msleep_interruptible(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __release_region @ 0001b08c */

/* WARNING: Control flow encountered bad instruction data */

void __release_region(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wake_up_process @ 0001b090 */

/* WARNING: Control flow encountered bad instruction data */

void wake_up_process(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_alloc @ 0001b094 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule @ 0001b098 */

/* WARNING: Control flow encountered bad instruction data */

void schedule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep_range @ 0001b0a0 */

/* WARNING: Control flow encountered bad instruction data */

void usleep_range(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_alloc @ 0001b0a8 */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _dev_info @ 0001b0ac */

/* WARNING: Control flow encountered bad instruction data */

void _dev_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_psu_handle @ 0001b0b4 */

/* WARNING: Control flow encountered bad instruction data */

void usb_psu_handle(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_check_unlink_urb @ 0001b0b8 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_check_unlink_urb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_unregister_notify @ 0001b0bc */

/* WARNING: Control flow encountered bad instruction data */

void usb_unregister_notify(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_create_file @ 0001b0c0 */

/* WARNING: Control flow encountered bad instruction data */

void device_create_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION synchronize_irq @ 0001b0c8 */

/* WARNING: Control flow encountered bad instruction data */

void synchronize_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_alloc_from_coherent @ 0001b0cc */

/* WARNING: Control flow encountered bad instruction data */

void dma_alloc_from_coherent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kobject_uevent_env @ 0001b0d0 */

/* WARNING: Control flow encountered bad instruction data */

void kobject_uevent_env(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_wait_entry @ 0001b0d4 */

/* WARNING: Control flow encountered bad instruction data */

void init_wait_entry(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 0001b0d8 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION down_write @ 0001b0dc */

/* WARNING: Control flow encountered bad instruction data */

void down_write(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION up_write @ 0001b0e0 */

/* WARNING: Control flow encountered bad instruction data */

void up_write(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_end_port_resume @ 0001b0e4 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_end_port_resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_release_from_coherent @ 0001b0ec */

/* WARNING: Control flow encountered bad instruction data */

void dma_release_from_coherent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_free @ 0001b0f4 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mod_timer @ 0001b0fc */

/* WARNING: Control flow encountered bad instruction data */

void mod_timer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tasklet_init @ 0001b100 */

/* WARNING: Control flow encountered bad instruction data */

void tasklet_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION reset_usb_powerx @ 0001b104 */

/* WARNING: Control flow encountered bad instruction data */

void reset_usb_powerx(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_get_resource @ 0001b108 */

/* WARNING: Control flow encountered bad instruction data */

void platform_get_resource(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION down @ 0001b10c */

/* WARNING: Control flow encountered bad instruction data */

void down(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_calc_bus_time @ 0001b110 */

/* WARNING: Control flow encountered bad instruction data */

void usb_calc_bus_time(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warn_slowpath_null @ 0001b114 */

/* WARNING: Control flow encountered bad instruction data */

void warn_slowpath_null(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_set_oe @ 0001b11c */

/* WARNING: Control flow encountered bad instruction data */

void gpio_set_oe(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tasklet_schedule @ 0001b124 */

/* WARNING: Control flow encountered bad instruction data */

void __tasklet_schedule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioremap @ 0001b128 */

/* WARNING: Control flow encountered bad instruction data */

void ioremap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sscanf @ 0001b12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printk @ 0001b130 */

/* WARNING: Control flow encountered bad instruction data */

void printk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_err @ 0001b134 */

/* WARNING: Control flow encountered bad instruction data */

void dev_err(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_link_urb_to_ep @ 0001b138 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_link_urb_to_ep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_set_out @ 0001b13c */

/* WARNING: Control flow encountered bad instruction data */

void gpio_set_out(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0001b140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION hrtimer_start_range_ns @ 0001b144 */

/* WARNING: Control flow encountered bad instruction data */

void hrtimer_start_range_ns(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __memzero @ 0001b148 */

/* WARNING: Control flow encountered bad instruction data */

void __memzero(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidiv @ 0001b14c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_set_master @ 0001b150 */

/* WARNING: Control flow encountered bad instruction data */

void gpio_set_master(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __init_waitqueue_head @ 0001b154 */

/* WARNING: Control flow encountered bad instruction data */

void __init_waitqueue_head(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_put_hcd @ 0001b15c */

/* WARNING: Control flow encountered bad instruction data */

void usb_put_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hub_clear_tt_buffer @ 0001b160 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hub_clear_tt_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __platform_driver_register @ 0001b168 */

/* WARNING: Control flow encountered bad instruction data */

void __platform_driver_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_create_on_node @ 0001b16c */

/* WARNING: Control flow encountered bad instruction data */

void kthread_create_on_node(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0001b170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dma_pool_destroy @ 0001b174 */

/* WARNING: Control flow encountered bad instruction data */

void dma_pool_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_giveback_urb @ 0001b178 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_giveback_urb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_next @ 0001b184 */

/* WARNING: Control flow encountered bad instruction data */

void sg_next(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ktime_get @ 0001b188 */

/* WARNING: Control flow encountered bad instruction data */

void ktime_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _find_next_bit_le @ 0001b18c */

/* WARNING: Control flow encountered bad instruction data */

void _find_next_bit_le(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidivmod @ 0001b190 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_hcd_poll_rh_status @ 0001b194 */

/* WARNING: Control flow encountered bad instruction data */

void usb_hcd_poll_rh_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION hrtimer_cancel @ 0001b198 */

/* WARNING: Control flow encountered bad instruction data */

void hrtimer_cancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_create_hcd @ 0001b19c */

/* WARNING: Control flow encountered bad instruction data */

void usb_create_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_register_notify @ 0001b1a4 */

/* WARNING: Control flow encountered bad instruction data */

void usb_register_notify(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule_timeout_uninterruptible @ 0001b1a8 */

/* WARNING: Control flow encountered bad instruction data */

void schedule_timeout_uninterruptible(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_remove_hcd @ 0001b1ac */

/* WARNING: Control flow encountered bad instruction data */

void usb_remove_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_add_hcd @ 0001b1c0 */

/* WARNING: Control flow encountered bad instruction data */

void usb_add_hcd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idivmod @ 0001b1c4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION msleep @ 0001b1c8 */

/* WARNING: Control flow encountered bad instruction data */

void msleep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ktime_get_with_offset @ 0001b1cc */

/* WARNING: Control flow encountered bad instruction data */

void ktime_get_with_offset(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kmalloc @ 0001b1d0 */

/* WARNING: Control flow encountered bad instruction data */

void __kmalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION detech_start @ 0001b1d8 */

/* WARNING: Control flow encountered bad instruction data */

void detech_start(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __request_region @ 0001b1dc */

/* WARNING: Control flow encountered bad instruction data */

void __request_region(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_remove_file @ 0001b1e0 */

/* WARNING: Control flow encountered bad instruction data */

void device_remove_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usb_root_hub_lost_power @ 0001b1e4 */

/* WARNING: Control flow encountered bad instruction data */

void usb_root_hub_lost_power(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION disable_irq @ 0001b1e8 */

/* WARNING: Control flow encountered bad instruction data */

void disable_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _find_first_bit_le @ 0001b1ec */

/* WARNING: Control flow encountered bad instruction data */

void _find_first_bit_le(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


