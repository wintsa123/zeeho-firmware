/* Ghidra decompilation; not original vendor source. */
/* Program: spsdc.ko | Language: ARM:LE:32:v8 */

/* FUNCTION spsdc_enable_sdio_irq @ 00010024 */

void spsdc_enable_sdio_irq(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x280) + 0xb0);
  DataSynchronizationBarrier(0xf);
  if (param_2 == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 0xb0) = uVar1 & 0xffffffaf | 0x40;
    return;
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 0xb0) = uVar1 | 0x50;
  return;
}



/* FUNCTION spsdc_drv_resume @ 0001005c */

undefined4 spsdc_drv_resume(void)

{
  return 0;
}



/* FUNCTION spsdc_irq @ 00010060 */

undefined4 spsdc_irq(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte in_Q;
  
  uVar3 = *(uint *)(*param_2 + 0xb0);
  DataSynchronizationBarrier(0xf);
  uVar4 = uVar3;
  if ((uVar3 & 3) == 3) {
    uVar4 = uVar3 & 0xfffffffa | 4;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_2 + 0xb0) = uVar4;
    disableIRQinterrupts();
    uVar2 = param_2[6];
    uVar1 = uVar2 | 1;
    param_2[6] = uVar1;
    iVar5 = uVar2 << 0x1f;
    if (-1 < iVar5) {
      __tasklet_schedule(param_2 + 5,uVar1,(uint)(in_Q | 0xc) << 0x1b,iVar5,param_4);
      uVar4 = uVar3;
    }
  }
  if ((uVar4 & 0x30) == 0x30) {
    iVar5 = param_2[10];
    (**(code **)(*(int *)(iVar5 + 0x144) + 0x18))(iVar5,0);
    *(undefined1 *)(iVar5 + 0x23c) = 1;
    if (*(int *)(iVar5 + 0x238) != 0) {
      wake_up_process();
      return 1;
    }
  }
  return 1;
}



/* FUNCTION FUN_000100e0 @ 000100e0 */

void FUN_000100e0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (-1 < *(int *)(param_2 + 0x18) << 0x1f) {
    return;
  }
  if (-1 < *(int *)(param_2 + 0x18) << 0x1e) {
    while( true ) {
      if ((jiffies + 500) - jiffies < 0) {
        return;
      }
      DataSynchronizationBarrier(0xf);
      if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
      DataSynchronizationBarrier(0xf);
      if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
        return;
      }
    }
    DataSynchronizationBarrier(0xf);
    uVar2 = *(uint *)(*param_1 + 0x104);
    DataSynchronizationBarrier(0xf);
    *(uint *)(param_2 + 8) = (uVar2 & 0xffff) >> 8 | *(int *)(*param_1 + 0x100) << 8;
    *(uint *)(param_2 + 0xc) = uVar2 << 0x18;
    return;
  }
  while( true ) {
    if ((jiffies + 500) - jiffies < 0) {
      return;
    }
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      return;
    }
  }
  DataSynchronizationBarrier(0xf);
  uVar2 = *(uint *)(*param_1 + 0x104);
  DataSynchronizationBarrier(0xf);
  iVar3 = jiffies + 500;
  *(uint *)(param_2 + 8) = (uVar2 & 0xffff) >> 8 | *(int *)(*param_1 + 0x100) << 8;
  *(uint *)(param_2 + 0xc) = uVar2 << 0x18;
  iVar1 = jiffies;
  while( true ) {
    if (iVar3 - jiffies < 0) {
      return;
    }
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      return;
    }
  }
  uVar4 = *(uint *)(*param_1 + 0x100);
  DataSynchronizationBarrier(0xf);
  uVar2 = *(uint *)(*param_1 + 0x104);
  DataSynchronizationBarrier(0xf);
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar4 >> 8;
  *(uint *)(param_2 + 0x10) = (uVar2 & 0xffff) << 8 | uVar4 << 0x18;
  while( true ) {
    if ((iVar1 + 500) - jiffies < 0) {
      return;
    }
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      return;
    }
  }
  uVar2 = *(uint *)(*param_1 + 0x100);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  *(uint *)(param_2 + 0x14) = (*(uint *)(*param_1 + 0x104) & 0xffff) >> 8 | uVar2 << 8;
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | uVar2 >> 0x18;
  return;
}



/* FUNCTION FUN_00010248 @ 00010248 */

void FUN_00010248(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xec) = *param_2 | 0x40;
  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xf0) = param_2[7];
  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xf4) = param_2[6];
  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xf8) = param_2[5];
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(byte *)(iVar1 + 0xfc) = param_2[4];
  uVar2 = *(uint *)(iVar1 + 0xb0);
  DataSynchronizationBarrier(0xf);
  if ((param_1[0xd] == 0) || (*(int *)(param_2 + 0x18) << 0x1e < 0)) {
    uVar2 = uVar2 & 0xfffffffa | 4;
  }
  else {
    uVar2 = uVar2 | 5;
  }
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0xb0) = uVar2;
  uVar2 = *(uint *)(iVar1 + 0xb8);
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(param_2 + 0x18) & 1) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xb8) = uVar2 & 0xffffff0f | 0x80;
    return;
  }
  if ((*(uint *)(param_2 + 0x18) & 6) == 4) {
    uVar2 = uVar2 & 0xfffffe0f | 0x1c0;
  }
  else {
    uVar2 = uVar2 & 0xfffffe0f | 0xc0;
  }
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0xb8) = uVar2;
  uVar2 = *(uint *)(iVar1 + 0xc4);
  DataSynchronizationBarrier(0xf);
  if (*(int *)(param_2 + 0x18) << 0x1e < 0) {
    uVar2 = uVar2 | 0x2000;
  }
  else {
    uVar2 = uVar2 & 0xffffdfff;
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 0xc4) = uVar2;
  return;
}



/* FUNCTION FUN_00010320 @ 00010320 */

void FUN_00010320(int *param_1)

{
  int iVar1;
  
  if (3 < _LANCHOR0) {
    printk("SPSDC [DEBUG] sw reset\n");
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0xc0) = 7;
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x20c) = 6;
  while( true ) {
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(iVar1 + 0x20c) & 4) == 0) break;
    iVar1 = *param_1;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x210) = 0;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x210) = 1;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x210) = 0;
  if (_LANCHOR0 < 4) {
    return;
  }
  printk("SPSDC [DEBUG] sw reset done\n");
  return;
}



/* FUNCTION FUN_000103a8 @ 000103a8 */

/* WARNING: Removing unreachable block (ram,0x00010472) */

int FUN_000103a8(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [16];
  undefined4 local_44;
  
  piVar9 = *(int **)(param_2 + 4);
  iVar6 = *(int *)(param_2 + 8);
  uVar7 = *(uint *)(*param_1 + 0xd0);
  DataSynchronizationBarrier(0xf);
  if ((uVar7 & 0x2000) == 0) {
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 8) * *(int *)(iVar6 + 0xc);
      iVar8 = 0;
      iVar6 = 0;
      goto LAB_000103d8;
    }
  }
  else {
    if ((3 < _LANCHOR0) &&
       (printk("SPSDC [DEBUG] %s cmd %d with data %p error!\n","spsdc_check_error",*piVar9,iVar6),
       3 < _LANCHOR0)) {
      printk("SPSDC [DEBUG] %s sd_state: 0x%08x\n","spsdc_check_error",uVar7);
    }
    uVar7 = *(uint *)(*param_1 + 0xcc);
    DataSynchronizationBarrier(0xf);
    if (4 < _LANCHOR0) {
      printk("SPSDC [VERBOSE] %s sd_status: 0x%08x\n","spsdc_check_error",uVar7);
    }
    uVar11 = *(uint *)(*param_1 + 0xdc);
    DataSynchronizationBarrier(0xf);
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xf8 | (byte)(uVar11 >> 0xc) & 7;
    uVar10 = *(uint *)(*param_1 + 0xe0);
    DataSynchronizationBarrier(0xf);
    bVar1 = *(byte *)(param_1 + 0x20);
    uVar5 = (uVar10 & 0xffff) >> 0xd;
    bVar3 = (byte)(uVar5 << 3);
    bVar2 = bVar1 & 199 | bVar3;
    *(byte *)(param_1 + 0x20) = bVar2;
    if ((uVar7 & 0x40) == 0) {
      iVar8 = 0;
      if ((uVar7 & 0x200) != 0) {
        iVar8 = -0x54;
        *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 199 | (byte)((uVar5 + 1 & 7) << 3);
      }
    }
    else {
      iVar8 = -0x6e;
      *(byte *)(param_1 + 0x20) = bVar1 & 0xc0 | bVar3 | bVar2 + 1 & 7;
    }
    if (iVar6 != 0) {
      if ((uVar7 & 0x180) == 0) {
        if ((uVar7 & 0x400) == 0) {
          if ((uVar7 & 0x800) != 0) {
            iVar8 = -0x54;
            *(byte *)(param_1 + 0x20) =
                 *(byte *)(param_1 + 0x20) & 199 |
                 (byte)((((*(byte *)(param_1 + 0x20) & 0x3f) >> 3) + 1 & 7) << 3);
          }
        }
        else {
          iVar8 = -0x54;
          *(byte *)(param_1 + 0x20) =
               *(byte *)(param_1 + 0x20) & 0xf8 | *(byte *)(param_1 + 0x20) + 1 & 7;
        }
      }
      else {
        iVar8 = -0x6e;
        *(byte *)(param_1 + 0x20) =
             *(byte *)(param_1 + 0x20) & 199 |
             (byte)((((*(byte *)(param_1 + 0x20) & 0x3f) >> 3) + 1 & 7) << 3);
      }
      *(int *)(iVar6 + 0x10) = iVar8;
      *(undefined4 *)(iVar6 + 0x18) = 0;
    }
    piVar9[8] = iVar8;
    if (param_1[0x1e] == 0) {
      piVar9[7] = 0x40;
    }
    FUN_00010320(param_1);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xdc) = uVar11 & 0xffff8fff | (*(byte *)(param_1 + 0x20) & 7) << 0xc;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xe0) =
         uVar10 & 0xffff1fff | ((*(byte *)(param_1 + 0x20) & 0x3f) >> 3) << 0xd;
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] timing info: rd delay %d, wr delay %d\n",
             (*(byte *)(param_1 + 0x20) & 0x3f) >> 3,*(byte *)(param_1 + 0x20) & 7);
    }
    if (iVar8 != 0) {
      iVar6 = iVar8;
      if (piVar9[7] == 0) {
        iVar6 = 0;
      }
      goto LAB_000103d8;
    }
  }
  iVar8 = 0;
  iVar6 = 0;
LAB_000103d8:
  param_1[0x1e] = iVar6;
  if (*piVar9 == 0x19 || *piVar9 == 0x12) {
    memset(auStack_54,0,0x2c);
    local_5c = 0xc;
    uStack_58 = 0;
    local_44 = 0x1d;
    FUN_00010248(param_1,&local_5c);
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar6 = *param_1;
    *(uint *)(iVar6 + 0xb0) = *(uint *)(*param_1 + 0xb0) & 0xfffffffe;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar4 = *param_1;
    *(uint *)(iVar4 + 200) = *(uint *)(iVar6 + 200) | 1;
    while (((DataSynchronizationBarrier(0xf), -1 < *(int *)(iVar4 + 0xd0) << 0x11 &&
            (DataSynchronizationBarrier(0xf), -1 < *(int *)(*param_1 + 0xd0) << 0x12)) &&
           (param_1[0x2a] == 0))) {
      iVar4 = *param_1;
    }
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      FUN_00010320(param_1);
      return iVar8;
    }
  }
  return iVar8;
}



/* FUNCTION spsdc_drv_suspend @ 00010650 */

undefined4 spsdc_drv_suspend(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c) + 8;
  mutex_lock(iVar1);
  mutex_unlock(iVar1);
  return 0;
}



/* FUNCTION spsdc_drv_remove @ 00010668 */

undefined4 spsdc_drv_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] %s\n","spsdc_drv_remove",param_3,_LANCHOR0,param_4);
  }
  if (_LANCHOR2 == 0x650) {
    iounmap(*(undefined4 *)(iVar1 + 0xa4));
  }
  mmc_remove_host(*(undefined4 *)(iVar1 + 0x28));
  free_irq(*(undefined4 *)(iVar1 + 0x30),iVar1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  mmc_free_host(*(undefined4 *)(iVar1 + 0x28));
  device_remove_file(param_1 + 0x10,&DAT_0001363c);
  device_remove_file(param_1 + 0x10,&DAT_0001364c);
  return 0;
}



/* FUNCTION config_bus_clock_store @ 000106e4 */

undefined4 config_bus_clock_store(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint local_c;
  
  iVar1 = _kstrtoul(param_2,10,&local_c);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x28) + 0x14c);
    bVar4 = local_c <= uVar2;
    bVar3 = uVar2 == local_c;
    if (!bVar4 || bVar3) {
      bVar4 = 49999999 < local_c;
      bVar3 = local_c == 50000000;
    }
    if (!bVar4 || bVar3) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x150) = local_c;
      return 1;
    }
  }
  return 0xffffffff;
}



/* FUNCTION config_dma_int_threshold_store @ 00010720 */

undefined4 config_dma_int_threshold_store(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  iVar1 = _kstrtoul(param_2,10,&local_c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x44) = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION config_timeout_factor_store @ 00010740 */

undefined4 config_timeout_factor_store(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  iVar1 = _kstrtoul(param_2,10,&local_c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa0) = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION loglevel_store @ 00010764 */

undefined4
loglevel_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint local_c;
  
  iVar1 = _kstrtoul(param_3,10,&local_c);
  if ((iVar1 == 0) && (local_c < 6)) {
    _LANCHOR0 = local_c;
  }
  else {
    printk(&_LC7);
    param_4 = 0;
  }
  return param_4;
}



/* FUNCTION loglevel_show @ 0001079c */

void loglevel_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",_LANCHOR0,&_LANCHOR0,param_4);
  return;
}



/* FUNCTION config_timeout_factor_show @ 000107b8 */

void config_timeout_factor_show(int param_1,char *param_2)

{
  sprintf(param_2,"*timeout_factor: %d\n",*(int *)(param_1 + 0xa0));
  return;
}



/* FUNCTION config_timeout_counter_show @ 000107d0 */

void config_timeout_counter_show(undefined4 param_1,char *param_2)

{
  sprintf(param_2,"timeout_counter: %d\n",DAT_00013904);
  return;
}



/* FUNCTION config_dma_int_threshold_show @ 000107ec */

void config_dma_int_threshold_show(int param_1,char *param_2)

{
  sprintf(param_2,"*dma_int_threshold: %d\n",*(int *)(param_1 + 0x44));
  return;
}



/* FUNCTION config_dmapio_mode_show @ 00010800 */

void config_dmapio_mode_show(int param_1,char *param_2)

{
  char *param2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    sprintf(param_2,"*dmapio_mode: %s\n","DMA");
    return;
  }
  param2 = "PIO";
  if (*(int *)(param_1 + 0x40) != 1) {
    param2 = (char *)0x0;
  }
  sprintf(param_2,"*dmapio_mode: %s\n",param2);
  return;
}



/* FUNCTION config_bus_width_show @ 0001083c */

undefined4 config_bus_width_show(int param_1,char *param_2)

{
  char cVar1;
  int param2;
  
  cVar1 = *(char *)(*(int *)(param_1 + 0x28) + 0x1a1);
  if (cVar1 == '\x02') {
    param2 = 4;
  }
  else if (cVar1 == '\x03') {
    param2 = 8;
  }
  else {
    param2 = 1;
  }
  sprintf(param_2,"*bus_width: %d\n",param2);
  return 0xe;
}



/* FUNCTION config_mode_show @ 00010868 */

void config_mode_show(int param_1,char *param_2,char *param_3)

{
  if (*(uint *)(param_1 + 4) < 3) {
    param_3 = (&PTR_DAT_00012548)[*(uint *)(param_1 + 4)];
  }
  sprintf(param_2,"*mode: %s\n",param_3);
  return;
}



/* FUNCTION config_bus_clock_show @ 00010890 */

void config_bus_clock_show(int *param_1,char *param_2)

{
  uint param3;
  int param2;
  uint uVar1;
  int param4;
  
  uVar1 = *(uint *)(*param_1 + 0xc4);
  DataSynchronizationBarrier(0xf);
  param3 = sp_clk_get(0x13);
  param4 = (uVar1 & 0xfff) + 1;
  param2 = __aeabi_uidiv(param3,param4);
  sprintf(param_2,"*bus_clock: %d (%u/%d)\n",param2,param3,param4);
  return;
}



/* FUNCTION config_controller_clock_show @ 000108cc */

void config_controller_clock_show(undefined4 param_1,char *param_2)

{
  uint param2;
  
  param2 = sp_clk_get(0x13);
  sprintf(param_2,"controller clock: %u\n",param2);
  return;
}



/* FUNCTION FUN_000108e8 @ 000108e8 */

void FUN_000108e8(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*param_1 + 0xc4);
  DataSynchronizationBarrier(0xf);
  param_1[1] = param_2;
  if (param_2 == 1) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xc4) = uVar2 & 0xffeeffff | 0x10000;
    *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) | 0x100;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x200000;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x80000;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) & 0xffbfffff;
    pm_runtime_allow(*(undefined4 *)param_1[10]);
    return;
  }
  if (param_2 == 2) {
    DataSynchronizationBarrier(0xe);
    iVar1 = *param_1;
    *(uint *)(iVar1 + 0xc4) = uVar2 | 0x110000;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xbc) = *(uint *)(iVar1 + 0xbc) | 0x40;
    *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) | 0x108;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x200000;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) & 0xfff7ffff;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x400000;
    pm_runtime_forbid(*(undefined4 *)param_1[10]);
    return;
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 0xc4) = uVar2 & 0xffeeffff | 0x10000;
  *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) & 0xfffffeff;
  *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) | 0x20;
  *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) & 0xffdfffff;
  *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x80000;
  *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x400000;
  param_1[1] = 0;
  pm_runtime_allow(*(undefined4 *)param_1[10]);
  return;
}



/* FUNCTION config_show @ 00010a20 */

int config_show(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  
  iVar8 = *(int *)(param_1 + 0x4c);
  if (iVar8 == 0) {
    printk(&_LC19);
    iVar6 = 0;
  }
  else {
    if ((*(byte *)(param_1 + 0x98) & 7) == 0) {
      __mmc_claim_host(*(undefined4 *)(iVar8 + 0x28));
      puVar7 = param_3;
      pcVar9 = "configures start with \'*\' could be configured:\n";
      do {
        uVar2 = *(undefined4 *)(pcVar9 + 4);
        uVar3 = *(undefined4 *)(pcVar9 + 8);
        uVar4 = *(undefined4 *)(pcVar9 + 0xc);
        bVar10 = pcVar9 != "be configured:\n";
        *puVar7 = *(undefined4 *)pcVar9;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        puVar7 = puVar7 + 4;
        pcVar9 = pcVar9 + 0x10;
      } while (bVar10);
      bVar10 = false;
      if (DAT_0001365c == 0) {
        mmc_release_host(*(undefined4 *)(iVar8 + 0x28));
        return 0x2f;
      }
    }
    else {
      pm_runtime_enable();
      __mmc_claim_host(*(undefined4 *)(iVar8 + 0x28),0);
      puVar7 = param_3;
      pcVar9 = "configures start with \'*\' could be configured:\n";
      do {
        uVar2 = *(undefined4 *)(pcVar9 + 4);
        uVar3 = *(undefined4 *)(pcVar9 + 8);
        uVar4 = *(undefined4 *)(pcVar9 + 0xc);
        bVar10 = pcVar9 != "be configured:\n";
        *puVar7 = *(undefined4 *)pcVar9;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        puVar7 = puVar7 + 4;
        pcVar9 = pcVar9 + 0x10;
      } while (bVar10);
      if (DAT_0001365c == 0) {
        iVar6 = 0x2f;
        mmc_release_host(*(undefined4 *)(iVar8 + 0x28));
        goto LAB_00010af8;
      }
      bVar10 = true;
    }
    piVar5 = &DAT_0001365c;
    iVar6 = 0x2f;
    do {
      if ((code *)piVar5[2] != (code *)0x0) {
        iVar1 = (*(code *)piVar5[2])(iVar8,(int)param_3 + iVar6);
        iVar6 = iVar6 + iVar1;
      }
      piVar5 = piVar5 + 3;
    } while (*piVar5 != 0);
    mmc_release_host(*(undefined4 *)(iVar8 + 0x28));
    if (bVar10) {
LAB_00010af8:
      __pm_runtime_disable(param_1,1);
      return iVar6;
    }
  }
  return iVar6;
}



/* FUNCTION config_store @ 00010b24 */

size_t config_store(int param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  bool bVar1;
  char *__s2;
  char *pcVar2;
  char *__s1;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  char *local_2c [2];
  
  iVar5 = *(int *)(param_1 + 0x4c);
  if (iVar5 == 0) {
    printk(&_LC19);
  }
  else {
    local_2c[0] = (char *)__kmalloc(param_4,0x24000c0);
    if (local_2c[0] != (char *)0x0) {
      memcpy(local_2c[0],param_3,param_4);
      bVar4 = *(byte *)(param_1 + 0x98) & 7;
      if ((*(byte *)(param_1 + 0x98) & 7) != 0) {
        bVar4 = 1;
        pm_runtime_enable(param_1);
      }
      __mmc_claim_host(*(undefined4 *)(iVar5 + 0x28),0);
      bVar1 = false;
LAB_00010b92:
      do {
        __s2 = strsep(local_2c," \n");
        if ((__s2 == (char *)0x0) || (pcVar2 = strsep(local_2c," \n"), pcVar2 == (char *)0x0)) {
          mmc_release_host(*(undefined4 *)(iVar5 + 0x28));
          if (bVar4 != 0) {
            __pm_runtime_disable(param_1,1);
          }
          if (bVar1) {
            mmc_remove_host(*(undefined4 *)(iVar5 + 0x28));
            iVar3 = *(int *)(iVar5 + 0x28);
            if ((*(int *)(iVar3 + 0x174) << 0x17 < 0) && (*(int *)(iVar3 + 0x1b0) != 0)) {
              *(undefined4 *)(iVar3 + 0x1b0) = 0;
              iVar3 = *(int *)(iVar5 + 0x28);
            }
            mmc_add_host(iVar3);
          }
          kfree(local_2c[0]);
          return param_4;
        }
        if (DAT_0001365c != (char *)0x0) {
          piVar6 = (int *)&DAT_0001365c;
          __s1 = DAT_0001365c;
          do {
            iVar3 = strcasecmp(__s1,__s2);
            if (iVar3 == 0) {
              if (2 < _LANCHOR0) {
                printk("SPSDC [INFO] trying to set config %s to %s\n",__s2,pcVar2);
              }
              iVar3 = (*(code *)piVar6[1])(iVar5,pcVar2);
              if (iVar3 == 1) {
                bVar1 = true;
              }
              else if (iVar3 == -1) {
                printk(&_LC23,pcVar2,__s2);
              }
              goto LAB_00010b92;
            }
            piVar6 = piVar6 + 3;
            __s1 = (char *)*piVar6;
          } while (__s1 != (char *)0x0);
        }
        printk(&_LC25,__s2);
      } while( true );
    }
    printk(&_LC21);
  }
  return 0;
}



/* FUNCTION FUN_00010c9c @ 00010c9c */

void FUN_00010c9c(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 == 0) {
    return;
  }
  puVar5 = *(undefined4 **)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 8);
  if ((iVar4 == 0) || (*(int *)(param_1 + 0x40) != 0)) {
    iVar4 = puVar5[8];
  }
  else {
    if (*(int *)(iVar4 + 0x14) << 0x16 < 0) {
      if (_LANCHOR2 == 0x650) {
        del_timer(param_1 + 0x84);
      }
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    iVar1 = **(int **)(param_1 + 0x28);
    if (iVar1 == 0) {
      puVar2 = &arm_dma_ops;
    }
    else {
      puVar2 = *(undefined **)(iVar1 + 0xf0);
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &arm_dma_ops;
      }
    }
    if (*(code **)(puVar2 + 0x1c) != (code *)0x0) {
      (**(code **)(puVar2 + 0x1c))
                (iVar1,*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar4 + 0x24),uVar3,0);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar4 = puVar5[8];
  }
  if (iVar4 == 0) {
    FUN_000100e0(param_1,puVar5);
  }
  FUN_000103a8(param_1,param_2);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  mutex_unlock(param_1 + 8);
  if (4 < _LANCHOR0) {
    printk("SPSDC [VERBOSE] request done > error:%d, cmd:%d, resp:0x%08x\n",puVar5[8],*puVar5,
           puVar5[2]);
  }
  mmc_request_done(*(undefined4 *)(param_1 + 0x28),param_2);
  return;
}



/* FUNCTION tsklet_func_finish_req @ 00010d74 */

void tsklet_func_finish_req(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00010c9c(param_1,*(undefined4 *)(param_1 + 0x2c),param_3,param_4,param_4);
  return;
}



/* FUNCTION spsdc_get_cd @ 00010d80 */

bool spsdc_get_cd(int param_1)

{
  int iVar1;
  
  iVar1 = gpio_in_val(*(undefined4 *)(param_1 + 0x2b8));
  return iVar1 == 0;
}



/* FUNCTION spsdc_request @ 00010d94 */

/* WARNING: Removing unreachable block (ram,0x0001110e) */

void spsdc_request(int param_1,int param_2)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint extraout_r3;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint local_38;
  undefined *local_2c;
  
  mutex_lock_interruptible(param_1 + 0x288);
  iVar6 = _LANCHOR0;
  *(int *)(param_1 + 0x2ac) = param_2;
  iVar11 = param_1 + 0x280;
  puVar13 = *(undefined4 **)(param_2 + 4);
  iVar10 = *(int *)(param_2 + 8);
  if (4 < iVar6) {
    if (iVar10 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar10 + 8) * *(int *)(iVar10 + 0xc);
    }
    printk("SPSDC [VERBOSE] %s > cmd:%d, arg:0x%08x, data len:%d\n","spsdc_request",*puVar13,
           puVar13[1],iVar6);
  }
  FUN_00010248(iVar11,puVar13);
  if ((int)(puVar13[6] << 0x1e) < 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(*(int *)(param_1 + 0x280) + 200) | 1;
    FUN_000100e0();
    do {
      DataSynchronizationBarrier(0xf);
      if ((*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x11 < 0) ||
         (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0))
      break;
    } while (*(int *)(param_1 + 0x328) == 0);
    FUN_000103a8(iVar11,param_2);
    iVar6 = _LANCHOR0;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    if (4 < iVar6) {
      printk("SPSDC [VERBOSE] request done > error:%d, cmd:%d, resp:%08x %08x %08x %08x\n",
             puVar13[8],*puVar13,puVar13[2],puVar13[3],puVar13[4],puVar13[5]);
    }
    mutex_unlock(param_1 + 0x288);
    mmc_request_done(*(undefined4 *)(param_1 + 0x2a8),param_2);
    return;
  }
  if (iVar10 != 0) {
    DataSynchronizationBarrier(0xe);
    *(int *)(*(int *)(param_1 + 0x280) + 0xb4) = *(int *)(iVar10 + 0xc) + -1;
    DataSynchronizationBarrier(0xe);
    iVar6 = *(int *)(param_1 + 0x280);
    *(int *)(iVar6 + 0xd4) = *(int *)(iVar10 + 8) + -1;
    uVar7 = *(uint *)(iVar6 + 0xb8);
    DataSynchronizationBarrier(0xf);
    if (*(int *)(iVar10 + 0x14) << 0x16 < 0) {
      local_38 = uVar7 & 0xffffff0f | 0x20;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x280) + 0x204) = 0x12;
    }
    else {
      local_38 = uVar7 & 0xffffffcf | 0x10;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x280) + 0x204) = 0x21;
    }
    if (*(int *)(param_1 + 0x2c0) == 0) {
      uVar4 = *(undefined4 *)(iVar10 + 0x2c);
      iVar6 = **(int **)(param_1 + 0x2a8);
      iVar14 = *(int *)(iVar10 + 0x24);
      if ((*(uint *)(iVar10 + 0x14) & 0x200) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 2;
      }
      if (iVar6 == 0) {
        local_2c = &arm_dma_ops;
      }
      else {
        local_2c = *(undefined **)(iVar6 + 0xf0);
        if (local_2c == (undefined *)0x0) {
          local_2c = &arm_dma_ops;
        }
      }
      if (0 < iVar14) {
        iVar15 = 0;
        uVar3 = uVar4;
        do {
          iVar15 = iVar15 + 1;
          uVar3 = sg_next(uVar3);
        } while (iVar14 != iVar15);
      }
      iVar6 = (**(code **)(local_2c + 0x18))(iVar6,uVar4,iVar14,uVar8,0);
      if (iVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(2,0x11294);
        (*pcVar2)();
      }
      iVar14 = *(int *)(iVar10 + 8);
      uVar7 = extraout_r3;
      if (iVar6 == 0) {
        uVar7 = 1;
      }
      if (iVar6 != 0) {
        uVar7 = 0;
      }
      if (8 < iVar6) {
        uVar7 = uVar7 | 1;
      }
      iVar15 = *(int *)(iVar10 + 0xc) * iVar14;
      if (uVar7 == 0) {
        iVar12 = *(int *)(iVar10 + 0x2c);
        iVar5 = 0;
        do {
          iVar14 = __aeabi_uidiv(*(undefined4 *)(iVar12 + 8),iVar14);
          uVar7 = *(uint *)(iVar12 + 0xc);
          if (iVar5 == 0) {
            DataSynchronizationBarrier(0xe);
            *(uint *)(*(int *)(param_1 + 0x280) + 0x214) = uVar7;
            DataSynchronizationBarrier(0xe);
            *(uint *)(*(int *)(param_1 + 0x280) + 0x218) = uVar7 >> 0x10;
            DataSynchronizationBarrier(0xe);
            *(int *)(*(int *)(param_1 + 0x280) + 0x10) = iVar14 + -1;
            iVar12 = sg_next(iVar12);
            if (iVar6 == 1) goto LAB_00010f3a;
          }
          else {
            iVar9 = *(int *)(param_1 + 0x280) + iVar5 * 8;
            DataSynchronizationBarrier(0xe);
            *(uint *)(iVar9 + 0x14) = uVar7;
            DataSynchronizationBarrier(0xe);
            *(int *)(iVar9 + 0x18) = iVar14 + -1;
            iVar12 = sg_next(iVar12);
            if (iVar6 == iVar5 + 1) goto LAB_00010f3a;
          }
          iVar5 = iVar5 + 1;
          iVar14 = *(int *)(iVar10 + 8);
        } while( true );
      }
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] error occured at dma_mapp_sg: count = %d\n",iVar6);
      }
      *(undefined4 *)(iVar10 + 0x10) = 0xffffffea;
      iVar6 = *(int *)(param_1 + 0x280);
    }
    else {
      DataSynchronizationBarrier(0xe);
      iVar6 = *(int *)(param_1 + 0x280);
      *(uint *)(iVar6 + 0xb8) = local_38 | 5;
    }
    goto LAB_00010f9e;
  }
  iVar6 = *(int *)(param_1 + 0x280);
LAB_000110aa:
  if ((*(int *)(param_1 + 0x2b4) != 0) || (*(int *)(param_1 + 0x2c8) != 0)) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(iVar6 + 200) | 1;
    return;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(iVar6 + 200) | 1;
  do {
    DataSynchronizationBarrier(0xf);
    if ((*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x11 < 0) ||
       (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0))
    break;
  } while (*(int *)(param_1 + 0x328) == 0);
LAB_00011098:
  FUN_00010c9c(iVar11,param_2);
  return;
LAB_00010f3a:
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 0xb8) = local_38 & 0xfffffffa | 4;
  DataSynchronizationBarrier(0xe);
  iVar6 = *(int *)(param_1 + 0x280);
  *(int *)(iVar6 + 0x208) = *(int *)(iVar10 + 8) + -1;
  if ((*(int *)(param_1 + 0x2b4) == 0) && (*(int *)(param_1 + 0x2c4) < iVar15)) {
    *(undefined4 *)(param_1 + 0x2c8) = 1;
    puVar1 = (uint *)(iVar6 + 0xb0);
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar6 = *(int *)(param_1 + 0x280);
    *(uint *)(iVar6 + 0xb0) = *puVar1 | 1;
  }
  if ((_LANCHOR2 == 0x650) && (*(int *)(iVar10 + 0x14) << 0x16 < 0)) {
    *(undefined4 *)(param_1 + 0x328) = 0;
    iVar14 = __usecs_to_jiffies(iVar15);
    iVar6 = jiffies;
    iVar14 = iVar14 << (*(uint *)(param_1 + 800) & 0xff);
    *(int *)(param_1 + 0x31c) = iVar14;
    *(int *)(param_1 + 0x30c) = iVar6 + iVar14;
    add_timer(param_1 + 0x304);
    iVar6 = *(int *)(param_1 + 0x280);
  }
LAB_00010f9e:
  if (*(int *)(param_1 + 0x2c0) == 1) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar14 = *(int *)(param_1 + 0x280);
    *(uint *)(iVar14 + 0xb0) = *(uint *)(iVar6 + 0xb0) & 0xfffffffe;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(iVar14 + 200) | 1;
    iVar6 = param_1 + 0x2cc;
    iVar14 = *(int *)(iVar10 + 8) * *(int *)(iVar10 + 0xc);
    if ((*(uint *)(iVar10 + 0x14) & 0x100) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 4;
    }
    sg_miter_start(iVar6,*(undefined4 *)(iVar10 + 0x2c),*(undefined4 *)(iVar10 + 0x24),uVar4);
    if (0 < iVar14) {
      while (iVar15 = sg_miter_next(iVar6), iVar15 != 0) {
        iVar5 = *(int *)(param_1 + 0x2d0);
        iVar12 = 0;
        iVar15 = *(int *)(param_1 + 0x2d4);
        do {
          if ((*(uint *)(iVar10 + 0x14) & 0x100) == 0) {
            while( true ) {
              if ((jiffies + 500) - jiffies < 0) goto LAB_0001105c;
              DataSynchronizationBarrier(0xf);
              if ((*(uint *)(*(int *)(param_1 + 0x280) + 0xcc) & 8) != 0) break;
              DataSynchronizationBarrier(0xf);
              if (*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0) goto LAB_0001105c;
            }
            DataSynchronizationBarrier(0xf);
            *(short *)(iVar5 + iVar12) = (short)*(undefined4 *)(*(int *)(param_1 + 0x280) + 0xe8);
          }
          else {
            while( true ) {
              if ((jiffies + 500) - jiffies < 0) goto LAB_0001105c;
              DataSynchronizationBarrier(0xf);
              if (*(int *)(*(int *)(param_1 + 0x280) + 0xcc) << 0x1d < 0) break;
              DataSynchronizationBarrier(0xf);
              if (*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0) goto LAB_0001105c;
            }
            DataSynchronizationBarrier(0xe);
            *(uint *)(*(int *)(param_1 + 0x280) + 0xe4) = (uint)*(ushort *)(iVar5 + iVar12);
          }
          iVar12 = iVar12 + 2;
        } while (iVar12 != iVar15);
        iVar14 = iVar14 - iVar12;
        *(int *)(param_1 + 0x2d8) = iVar12;
        if (iVar14 < 1) break;
      }
    }
LAB_0001105c:
    sg_miter_stop(iVar6);
    do {
      DataSynchronizationBarrier(0xf);
      if ((*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x11 < 0) ||
         (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0))
      break;
    } while (*(int *)(param_1 + 0x328) == 0);
    goto LAB_00011098;
  }
  goto LAB_000110aa;
}



/* FUNCTION config_bus_width_store @ 0001131c */

undefined4 config_bus_width_store(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;
  
  iVar1 = _kstrtoul(param_2,10,&local_c);
  if (iVar1 == 0) {
    if (local_c == 4) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) & 0xffffffbf;
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) = *(uint *)(*(int *)(param_1 + 0x28) + 0x174) | 1;
      return 1;
    }
    if (local_c == 8) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) | 0x41;
      return 1;
    }
    if (local_c == 1) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) & 0xffffffbf;
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) & 0xfffffffe;
      return 1;
    }
  }
  return 0xffffffff;
}



/* FUNCTION timeout_timer_func @ 00011398 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timeout_timer_func(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  disableIRQinterrupts();
  if (param_1[0xb] != 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    if (((*(uint *)param_1[0x29] & 0xc) == 0xc) && ((*(uint *)(*param_1 + 0xd0) & 0xff00) == 0x1c00)
       ) {
      if (3 < _LANCHOR0) {
        printk("SPSDC [DEBUG] %s: sd_state %x\n","timeout_timer_func");
      }
      puVar4 = &DAT_00013904;
      puVar1 = (undefined4 *)*param_1;
      puVar2 = &DAT_00013904;
      do {
        DataSynchronizationBarrier(0xf);
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar1;
        puVar1 = puVar1 + 1;
      } while (puVar2 != (undefined4 *)0x13b84);
      DataSynchronizationBarrier(0xe);
      _DAT_f0800f18 = 0x80000;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      DataSynchronizationBarrier(0xe);
      _DAT_f0800060 = 0x400000;
      if (3 < _LANCHOR0) {
        printk("SPSDC [DEBUG] %s\n","spsdc_hw_reset");
      }
      DataSynchronizationBarrier(0xe);
      _DAT_f0800f18 = 0x80008;
      puVar2 = (undefined4 *)*param_1;
      do {
        DataSynchronizationBarrier(0xe);
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar4;
        iVar3 = _LANCHOR0;
        puVar2 = puVar2 + 1;
      } while (puVar4 != (undefined4 *)0x13b84);
      *(undefined4 *)(*(int *)(param_1[0xb] + 4) + 0x1c) = 1;
      DAT_00013904 = DAT_00013904 + 1;
      *(undefined4 *)(*(int *)(param_1[0xb] + 4) + 0x20) = 0xffffff92;
      if (3 < iVar3) {
        printk("SPSDC [DEBUG] timeout counter: %d\n");
      }
      if ((param_1[0xd] != 0) || (param_1[0x12] != 0)) {
        FUN_00010c9c(param_1,param_1[0xb]);
        return;
      }
      param_1[0x2a] = 1;
    }
    else {
      iVar3 = param_1[0x27] >> 1;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      param_1[0x27] = iVar3;
      param_1[0x23] = jiffies + iVar3;
      add_timer(param_1 + 0x21);
    }
  }
  return;
}



/* FUNCTION config_dmapio_mode_store @ 00011514 */

undefined4 config_dmapio_mode_store(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcasecmp("dma",param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 0;
  }
  iVar1 = strcasecmp("pio",param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 1;
    return 0;
  }
  return 0xffffffff;
}



/* FUNCTION config_mode_store @ 00011548 */

undefined4 config_mode_store(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcasecmp("sd",param_2);
  if (iVar1 == 0) {
    FUN_000108e8(param_1,0);
    return 1;
  }
  iVar1 = strcasecmp("sdio",param_2);
  if (iVar1 == 0) {
    FUN_000108e8(param_1,2);
    return 1;
  }
  iVar1 = strcasecmp("emmc",param_2);
  if (iVar1 == 0) {
    FUN_000108e8(param_1,1);
    return 1;
  }
  return 0xffffffff;
}



/* FUNCTION spsdc_pm_runtime_resume @ 000115a8 */

undefined4 spsdc_pm_runtime_resume(void)

{
  return 0;
}



/* FUNCTION spsdc_pm_runtime_suspend @ 000115ac */

undefined4 spsdc_pm_runtime_suspend(void)

{
  return 0;
}



/* FUNCTION FUN_000115b0 @ 000115b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000115b0(int *param_1)

{
  uint *puVar1;
  
  DataSynchronizationBarrier(0xe);
  DataSynchronizationBarrier(0xe);
  _DAT_f0800060 = 0x400000;
  if (3 < _LANCHOR0) {
    printk("SPSDC [DEBUG] %s\n","spsdc_hw_reset");
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  puVar1 = (uint *)*param_1;
  *puVar1 = *(uint *)*param_1 & 0xfffffff8 | 6;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 0xdc) = puVar1[0x37] & 0xfffff800 | 0x40;
  DataSynchronizationBarrier(0xe);
  _DAT_f080010c = 0xfc00fc;
  return;
}



/* FUNCTION spsdc_set_ios @ 0001163c */

void spsdc_set_ios(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *unaff_r9;
  
  iVar7 = param_1 + 0x288;
  mutex_lock(iVar7);
  uVar6 = (uint)*(byte *)(param_2 + 2);
  if (*(uint *)(param_1 + 700) == uVar6) goto LAB_0001167e;
  iVar8 = **(int **)(param_1 + 0x2a8);
  if (uVar6 == 1) {
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] set MMC_POWER_UP\n");
    }
    pm_runtime_force_resume(iVar8);
    if ((*(byte *)(iVar8 + 0x98) & 7) == 0) {
LAB_000117f2:
      uVar6 = (uint)*(byte *)(param_2 + 2);
    }
    else {
      pm_runtime_enable(iVar8);
      uVar6 = (uint)*(byte *)(param_2 + 2);
    }
  }
  else if (uVar6 == 2) {
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] set MMC_POWER_ON\n");
    }
    FUN_000115b0(param_1 + 0x280);
    uVar6 = (uint)*(byte *)(param_2 + 2);
  }
  else if (uVar6 == 0) {
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] set MMC_POWER_OFF\n");
    }
    pm_runtime_force_suspend(iVar8);
    if ((*(byte *)(iVar8 + 0x98) & 7) == 0) {
      __pm_runtime_disable(iVar8,1);
    }
    goto LAB_000117f2;
  }
  *(uint *)(param_1 + 700) = uVar6;
  uVar6 = (uint)*(byte *)(param_2 + 2);
LAB_0001167e:
  if (uVar6 == 0) {
    mutex_unlock(iVar7);
    return;
  }
  iVar8 = *param_2;
  iVar5 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x14c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x150);
  uVar6 = *(uint *)(*(int *)(param_1 + 0x280) + 0xc4);
  DataSynchronizationBarrier(0xf);
  iVar1 = sp_clk_get(0x13);
  if (iVar8 < iVar5) {
    iVar8 = iVar5;
  }
  if (iVar3 <= iVar8) {
    iVar8 = iVar3;
  }
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] set bus clock to %d\n",iVar8);
  }
  iVar1 = __aeabi_uidiv(iVar8 + -1 + iVar1,iVar8);
  uVar2 = iVar1 - 1;
  if (0xfff < uVar2) {
    if (_LANCHOR0 < 2) {
      uVar2 = 0xfff;
    }
    else {
      printk("SPSDC [WARNING] clock %d is too low to be set!\n",iVar8);
      uVar2 = 0xfff;
    }
  }
  DataSynchronizationBarrier(0xe);
  iVar1 = *(int *)(param_1 + 0x280);
  *(uint *)(iVar1 + 0xc4) = uVar6 & 0xfffff000 | uVar2;
  *(uint *)(param_1 + 0x2b4) = (uint)(iVar8 < 0x17d7841);
  uVar2 = *(uint *)(iVar1 + 0xdc);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  uVar6 = (*(uint *)(*(int *)(param_1 + 0x280) + 0xc4) & 0xfff) + 1;
  if (uVar6 < 0xe) {
    iVar8 = (int)uVar6 >> 1;
  }
  else {
    iVar8 = 7;
  }
  if (*(byte *)((int)param_2 + 10) == 0) {
    uVar2 = uVar2 & 0xfffff7ff;
    unaff_r9 = "legacy";
  }
  else if (*(byte *)((int)param_2 + 10) - 1 < 2) {
    unaff_r9 = "hs";
    uVar2 = uVar2 & 0xffff87ff | iVar8 << 0xc | 0x800;
  }
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] set bus timing to %s\n",unaff_r9);
  }
  DataSynchronizationBarrier(0xe);
  iVar8 = *(int *)(param_1 + 0x280);
  *(uint *)(iVar8 + 0xdc) = uVar2;
  DataSynchronizationBarrier(0xf);
  uVar6 = *(uint *)(iVar8 + 0xc4) & 0xfffbefff;
  if (*(char *)((int)param_2 + 9) == '\x02') {
    uVar6 = uVar6 | 0x1000;
    uVar4 = 4;
  }
  else if (*(char *)((int)param_2 + 9) == '\x03') {
    uVar6 = uVar6 | 0x40000;
    uVar4 = 8;
  }
  else {
    uVar4 = 1;
  }
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] set bus width to %d bit(s)\n",uVar4);
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 0xc4) = uVar6;
  FUN_000108e8(param_1 + 0x280,*(undefined4 *)(param_1 + 0x284));
  mutex_unlock(iVar7);
  return;
}



/* FUNCTION spsdc_drv_probe @ 000118b4 */

int spsdc_drv_probe(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar5 = param_1 + 0x10;
  iVar1 = device_create_file(iVar5,&DAT_0001364c);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = device_create_file(iVar5,&DAT_0001363c);
  if (iVar1 != 0) {
    device_remove_file(iVar5,&DAT_0001364c);
    return iVar1;
  }
  iVar1 = mmc_alloc_host(0xac,iVar5);
  if (iVar1 == 0) {
    iVar3 = -0xc;
  }
  else {
    *(int *)(iVar1 + 0x2a8) = iVar1;
    *(undefined4 *)(iVar1 + 700) = 0;
    iVar6 = iVar1 + 0x280;
    *(undefined4 *)(iVar1 + 0x280) = 0xf0803e80;
    *(undefined4 *)(iVar1 + 0x2b0) = 0x30;
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x18);
    }
    iVar2 = request_threaded_irq(0x30,spsdc_irq,0,0x84,iVar3,iVar6);
    iVar3 = _LANCHOR0;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x2c0) = 0;
      *(undefined4 *)(iVar1 + 0x2c4) = 0x400;
      if (2 < iVar3) {
        printk("SPSDC [INFO] spsdc driver probe, reg base:0x%p, irq:%d\n",
               *(undefined4 *)(iVar1 + 0x280),*(undefined4 *)(iVar1 + 0x2b0));
      }
      __mutex_init(iVar1 + 0x288,"&host->mrq_lock",&DAT_00013b88);
      tasklet_init(iVar1 + 0x294,tsklet_func_finish_req,iVar6);
      bVar7 = _LANCHOR2 == 0x650;
      *(undefined4 *)(iVar1 + 0x2b8) = 0x11;
      *(undefined **)(iVar1 + 0x144) = &DAT_00012588;
      *(undefined4 *)(iVar1 + 0x14c) = 400000;
      *(undefined4 *)(iVar1 + 0x158) = 0x300000;
      *(undefined4 *)(iVar1 + 0x150) = 50000000;
      *(undefined2 *)(iVar1 + 0x184) = 8;
      if (bVar7) {
        uVar4 = 0x10000;
      }
      else {
        uVar4 = 0x2000000;
      }
      *(undefined4 *)(iVar1 + 0x180) = uVar4;
      *(undefined4 *)(iVar1 + 0x188) = uVar4;
      *(undefined4 *)(iVar1 + 0x18c) = 0x200;
      *(undefined4 *)(iVar1 + 400) = 0x10000;
      *(undefined4 *)(iVar1 + 0x174) = 7;
      gpio_set_first(0x11,1);
      gpio_set_master(*(undefined4 *)(iVar1 + 0x2b8),1);
      gpio_set_oe(*(undefined4 *)(iVar1 + 0x2b8),0);
      *(int *)(param_1 + 0x5c) = iVar6;
      FUN_000115b0(iVar6);
      FUN_000108e8(iVar6,DAT_00013b88);
      if (_LANCHOR2 != 0x650) {
LAB_00011a1e:
        mmc_add_host(iVar1);
        return 0;
      }
      init_timer_key(iVar1 + 0x304,0,0);
      *(int *)(iVar1 + 0x314) = iVar6;
      *(code **)(iVar1 + 0x310) = timeout_timer_func;
      iVar3 = ioremap(0x9c16fd00,4);
      *(int *)(iVar1 + 0x324) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar1 + 800) = 1;
        goto LAB_00011a1e;
      }
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] failed to map axi bus register!\n");
      }
      free_irq(*(undefined4 *)(iVar1 + 0x2b0),iVar6);
      iVar3 = -0xc;
    }
    else if (_LANCHOR0 < 1) {
      iVar3 = -2;
    }
    else {
      printk("SPSDC [ERROR] Failed to request irq for SD host controller\n");
      iVar3 = -2;
    }
    mmc_free_host(iVar1);
  }
  device_remove_file(iVar5,&DAT_0001363c);
  device_remove_file(iVar5,&DAT_0001364c);
  return iVar3;
}



/* FUNCTION init_module @ 00011b00 */

uint init_module(void)

{
  uint uVar1;
  
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] %s\n","spsdc_init");
  }
  DataSynchronizationBarrier(0xf);
  _LANCHOR2 = uRamf0800000;
  uVar1 = __platform_driver_register(&PTR_spsdc_drv_probe_000136c8,&__this_module);
  if (uVar1 == 0) {
    if (2 < _LANCHOR0) {
      printk("SPSDC [INFO] Register SD host controller with platform\n");
    }
    DAT_00013b8c = platform_device_alloc("spsdc",0);
    if ((DAT_00013b8c == 0) || (0xfffff000 < DAT_00013b8c)) {
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] Can not allocate spsdc device!\n");
      }
      uVar1 = DAT_00013b8c;
    }
    else {
      uVar1 = platform_device_add();
      if (uVar1 == 0) {
        return 0;
      }
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] Register host controller with platform failed!\n");
      }
      platform_device_put(DAT_00013b8c);
    }
    platform_driver_unregister(&PTR_spsdc_drv_probe_000136c8);
  }
  else if (0 < _LANCHOR0) {
    printk("SPSDC [ERROR] Register spsdc_driver failed!\n");
  }
  return uVar1;
}



/* FUNCTION cleanup_module @ 00011bd0 */

void cleanup_module(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] %s\n","spsdc_exit",param_3,_LANCHOR0,param_4);
  }
  platform_device_unregister(DAT_00013b8c);
  platform_driver_unregister(&PTR_spsdc_drv_probe_000136c8);
  return;
}



/* FUNCTION platform_device_put @ 00014000 */

/* WARNING: Control flow encountered bad instruction data */

void platform_device_put(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free_irq @ 00014004 */

/* WARNING: Control flow encountered bad instruction data */

void free_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmc_request_done @ 00014008 */

/* WARNING: Control flow encountered bad instruction data */

void mmc_request_done(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_driver_unregister @ 0001400c */

/* WARNING: Control flow encountered bad instruction data */

void platform_driver_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_in_val @ 00014010 */

/* WARNING: Control flow encountered bad instruction data */

void gpio_in_val(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION iounmap @ 00014018 */

/* WARNING: Control flow encountered bad instruction data */

void iounmap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0001401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree @ 00014020 */

/* WARNING: Control flow encountered bad instruction data */

void kfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmc_remove_host @ 00014024 */

/* WARNING: Control flow encountered bad instruction data */

void mmc_remove_host(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_set_first @ 00014028 */

/* WARNING: Control flow encountered bad instruction data */

void gpio_set_first(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wake_up_process @ 0001402c */

/* WARNING: Control flow encountered bad instruction data */

void wake_up_process(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmc_alloc_host @ 00014030 */

/* WARNING: Control flow encountered bad instruction data */

void mmc_alloc_host(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmc_add_host @ 00014034 */

/* WARNING: Control flow encountered bad instruction data */

void mmc_add_host(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _kstrtoul @ 00014038 */

/* WARNING: Control flow encountered bad instruction data */

void _kstrtoul(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mmc_claim_host @ 0001403c */

/* WARNING: Control flow encountered bad instruction data */

void __mmc_claim_host(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pm_runtime_enable @ 00014040 */

/* WARNING: Control flow encountered bad instruction data */

void pm_runtime_enable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_create_file @ 00014044 */

/* WARNING: Control flow encountered bad instruction data */

void device_create_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_miter_next @ 00014048 */

/* WARNING: Control flow encountered bad instruction data */

void sg_miter_next(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION request_threaded_irq @ 0001404c */

/* WARNING: Control flow encountered bad instruction data */

void request_threaded_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION add_timer @ 00014050 */

/* WARNING: Control flow encountered bad instruction data */

void add_timer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_device_unregister @ 00014054 */

/* WARNING: Control flow encountered bad instruction data */

void platform_device_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tasklet_init @ 00014058 */

/* WARNING: Control flow encountered bad instruction data */

void tasklet_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __usecs_to_jiffies @ 0001405c */

/* WARNING: Control flow encountered bad instruction data */

void __usecs_to_jiffies(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_lock @ 00014060 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_device_add @ 00014064 */

/* WARNING: Control flow encountered bad instruction data */

void platform_device_add(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_miter_stop @ 00014068 */

/* WARNING: Control flow encountered bad instruction data */

void sg_miter_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_set_oe @ 0001406c */

/* WARNING: Control flow encountered bad instruction data */

void gpio_set_oe(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tasklet_schedule @ 00014070 */

/* WARNING: Control flow encountered bad instruction data */

void __tasklet_schedule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00014074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_device_alloc @ 00014078 */

/* WARNING: Control flow encountered bad instruction data */

void platform_device_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioremap @ 0001407c */

/* WARNING: Control flow encountered bad instruction data */

void ioremap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printk @ 00014080 */

/* WARNING: Control flow encountered bad instruction data */

void printk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mutex_init @ 00014084 */

/* WARNING: Control flow encountered bad instruction data */

void __mutex_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_lock_interruptible @ 00014088 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_lock_interruptible(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_miter_start @ 0001408c */

/* WARNING: Control flow encountered bad instruction data */

void sg_miter_start(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00014090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidiv @ 00014094 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_set_master @ 00014098 */

/* WARNING: Control flow encountered bad instruction data */

void gpio_set_master(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmc_release_host @ 0001409c */

/* WARNING: Control flow encountered bad instruction data */

void mmc_release_host(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __platform_driver_register @ 000140a4 */

/* WARNING: Control flow encountered bad instruction data */

void __platform_driver_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 000140a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pm_runtime_forbid @ 000140ac */

/* WARNING: Control flow encountered bad instruction data */

void pm_runtime_forbid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pm_runtime_allow @ 000140b0 */

/* WARNING: Control flow encountered bad instruction data */

void pm_runtime_allow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strsep @ 000140b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_unlock @ 000140b8 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_timer_key @ 000140bc */

/* WARNING: Control flow encountered bad instruction data */

void init_timer_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pm_runtime_force_resume @ 000140c0 */

/* WARNING: Control flow encountered bad instruction data */

void pm_runtime_force_resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_next @ 000140c4 */

/* WARNING: Control flow encountered bad instruction data */

void sg_next(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmc_free_host @ 000140cc */

/* WARNING: Control flow encountered bad instruction data */

void mmc_free_host(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION del_timer @ 000140d0 */

/* WARNING: Control flow encountered bad instruction data */

void del_timer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pm_runtime_disable @ 000140dc */

/* WARNING: Control flow encountered bad instruction data */

void __pm_runtime_disable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pm_runtime_force_suspend @ 000140e0 */

/* WARNING: Control flow encountered bad instruction data */

void pm_runtime_force_suspend(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kmalloc @ 000140e4 */

/* WARNING: Control flow encountered bad instruction data */

void __kmalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_remove_file @ 000140e8 */

/* WARNING: Control flow encountered bad instruction data */

void device_remove_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sp_clk_get @ 000140ec */

/* WARNING: Control flow encountered bad instruction data */

void sp_clk_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


