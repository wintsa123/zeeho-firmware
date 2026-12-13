/* Ghidra decompilation; not original vendor source. */
/* Program: mmc_core.ko | Language: ARM:LE:32:v8 */

/* FUNCTION mmc_set_data_timeout @ 00010024 */

void mmc_set_data_timeout(uint *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2[0x52] == 2) {
    *param_1 = 1000000000;
    param_1[1] = 0;
    return;
  }
  uVar6 = param_1[5];
  if (param_2[0x52] == 1) {
    iVar2 = 100;
  }
  else {
    iVar2 = 10;
  }
  uVar7 = uVar6 & 0x100;
  if (uVar7 != 0) {
    iVar2 = iVar2 << (param_2[0x7f] & 0xffU);
  }
  iVar3 = param_2[0x7d];
  *param_1 = iVar3 * iVar2;
  uVar1 = *(ushort *)(param_2 + 0x7c);
  param_1[1] = iVar2 * (uint)uVar1;
  if (param_2[0x52] == 1) {
    uVar5 = (uint)(iVar3 * iVar2) / 1000;
    if (*(uint *)(*param_2 + 0x198) != 0) {
      iVar2 = __aeabi_uidiv(iVar2 * (uint)uVar1 * 1000,*(uint *)(*param_2 + 0x198) / 1000);
      uVar5 = uVar5 + iVar2;
    }
    uVar4 = 3000000;
    if (uVar7 == 0) {
      uVar4 = 100000;
    }
    if ((uVar4 < uVar5) || (param_2[0x53] << 0x1d < 0)) {
      *param_1 = uVar4 * 1000;
      param_1[1] = 0;
    }
    if (uVar5 == 0) {
      *param_1 = uVar4 * 1000;
    }
  }
  if ((param_2[0x54] << 0x16 < 0) && ((int)(uVar6 << 0x16) < 0)) {
    *param_1 = 600000000;
    param_1[1] = 0;
  }
  if (*(int *)(*param_2 + 0x174) << 0x1b < 0) {
    if (uVar7 == 0) {
      if (*param_1 < 100000000) {
        *param_1 = 100000000;
      }
      return;
    }
    if (*param_1 < 1000000000) {
      *param_1 = 1000000000;
    }
  }
  return;
}



/* FUNCTION mmc_align_data_size @ 00010148 */

uint mmc_align_data_size(undefined4 param_1,int param_2)

{
  return param_2 + 3U & 0xfffffffc;
}



/* FUNCTION mmc_regulator_get_supply @ 00010150 */

undefined4 mmc_regulator_get_supply(int param_1)

{
  *(undefined4 *)(param_1 + 0x24c) = 0xffffffed;
  *(undefined4 *)(param_1 + 0x250) = 0xffffffed;
  return 0;
}



/* FUNCTION FUN_00010160 @ 00010160 */

uint FUN_00010160(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 3) {
LAB_000101ea:
    uVar3 = param_1[0x95];
    iVar4 = *param_1;
  }
  else {
    if (param_2 == 1) {
      if (5 < *(byte *)(param_1 + 0x86)) goto LAB_000101ea;
      if ((int)((uint)*(byte *)((int)param_1 + 0x219) << 0x1f) < 0) {
        uVar3 = param_1[0x95];
        iVar4 = *param_1;
        goto LAB_00010208;
      }
    }
    else if ((int)((uint)*(byte *)((int)param_1 + 0x219) << 0x1f) < 0) {
      uVar3 = param_1[0x92];
      iVar4 = *param_1;
      goto LAB_000101f2;
    }
    uVar3 = param_1[0x7d];
    iVar1 = 10 << (param_1[0x7f] & 0xffU);
    iVar2 = iVar1 * (uint)*(ushort *)(param_1 + 0x7c);
    if (uVar3 < 1000000) {
      uVar3 = iVar1 * uVar3;
      iVar1 = (int)((ulonglong)uVar3 * 0x10624dd3 >> 0x20);
      uVar3 = uVar3 / 1000;
    }
    else {
      uVar3 = iVar1 * (uVar3 / 1000);
    }
    iVar4 = *param_1;
    iVar1 = __aeabi_uidiv(iVar2 * 2000,*(uint *)(iVar4 + 0x198) / 1000,iVar1,
                          *(uint *)(iVar4 + 0x198) * 0x10624dd3,param_4);
    if (iVar1 + uVar3 < 1000) {
      uVar3 = 1;
    }
    else {
      uVar3 = (iVar1 + uVar3) / 1000;
    }
  }
LAB_000101f2:
  if (param_2 < 0) {
    if (param_2 == -0x80000000) {
      iVar1 = param_1[0x94];
    }
    else {
      iVar1 = param_1[0x93];
    }
    uVar3 = iVar1 * uVar3;
  }
LAB_00010208:
  uVar3 = param_3 * uVar3;
  if ((*(int *)(iVar4 + 0x174) << 0x1b < 0) && (uVar3 < 1000)) {
    uVar3 = 1000;
  }
  return uVar3;
}



/* FUNCTION mmc_can_discard @ 00010254 */

uint mmc_can_discard(int param_1)

{
  return *(uint *)(param_1 + 0x2b4) & 1;
}



/* FUNCTION mmc_erase_group_aligned @ 00010260 */

bool mmc_erase_group_aligned(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x154);
  if ((iVar1 == 0) || (__aeabi_uidivmod(param_2,iVar1,param_3,param_4,param_4), extraout_r1 != 0)) {
    return false;
  }
  __aeabi_uidivmod(param_3,iVar1);
  return extraout_r1_00 == 0;
}



/* FUNCTION mmc_is_req_done @ 00010288 */

uint mmc_is_req_done(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 600) == 0) {
    uVar1 = completion_done(param_2 + 0x10);
    return uVar1;
  }
  return (uint)*(byte *)(param_1 + 0x25c);
}



/* FUNCTION mmc_request_done @ 000102a0 */

void mmc_request_done(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[1];
  iVar2 = piVar1[8];
  if ((*piVar1 - 0x13U & 0xfffffffd) == 0) {
LAB_000102da:
    if (iVar2 == 0) goto LAB_000102dc;
  }
  else {
    if (iVar2 != -0x54) {
      if (((((*param_2 != 0) && (*(int *)(*param_2 + 0x20) == -0x54)) ||
           ((param_2[2] != 0 && (*(int *)(param_2[2] + 0x10) == -0x54)))) ||
          ((param_2[3] != 0 && (*(int *)(param_2[3] + 0x20) == -0x54)))) &&
         ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0)) goto LAB_00010334;
      goto LAB_000102da;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0) {
LAB_00010334:
      *(undefined4 *)(param_1 + 0x1b4) = 1;
      goto LAB_000102da;
    }
  }
  if (((piVar1[7] != 0) && (*(int *)(param_1 + 0x174) << 0x1b < 0)) && (piVar1[2] << 0x1d < 0)) {
    piVar1[7] = 0;
  }
LAB_000102dc:
  if (*(int **)(param_1 + 0x268) == param_2) {
    *(undefined4 *)(param_1 + 0x268) = 0;
  }
  if ((char)param_2[0xc] != '\0') {
    iVar2 = completion_done(param_2 + 7);
    if (iVar2 == 0) {
      complete_all(param_2 + 7);
    }
  }
  if ((code *)param_2[10] != (code *)0x0) {
    (*(code *)param_2[10])(param_2);
  }
  return;
}



/* FUNCTION FUN_00010348 @ 00010348 */

void FUN_00010348(int param_1)

{
  code *pcVar1;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x230) != 0)) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1d))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1035e);
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0x22c) = 0;
  return;
}



/* FUNCTION mmc_hw_reset @ 00010360 */

int mmc_hw_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte in_Q;
  byte bVar8;
  uint in_cpsr;
  
  if (*(int *)(param_1 + 0x1dc) == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (uint)(byte)((*(int *)(param_1 + 0x1dc) < 0) << 4 | 4U | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
    bVar8 = (in_cpsr >> 0x1b & 1) != 0;
    cVar7 = (in_cpsr >> 0x1c & 1) != 0;
    cVar6 = (in_cpsr >> 0x1d & 1) != 0;
    cVar5 = (in_cpsr >> 0x1e & 1) != 0;
    cVar4 = (int)in_cpsr < 0;
    if (*(int *)(param_1 + 0x22c) != 0) {
      cVar6 = (*(byte *)(param_1 + 0x1a8) & 8) != 0;
      iVar1 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1d;
      cVar4 = iVar1 < 0;
      cVar5 = iVar1 == 0;
      if ((!(bool)cVar4) &&
         (pcVar2 = *(code **)(*(int *)(param_1 + 0x22c) + 0x2c), pcVar2 != (code *)0x0)) {
        iVar1 = (*pcVar2)();
        disableIRQinterrupts();
        iVar3 = *(int *)(param_1 + 0x230) + -1;
        *(int *)(param_1 + 0x230) = iVar3;
        if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
          FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 |
                                           bVar8) << 0x1b);
        }
        if (iVar1 == 0) {
          return 0;
        }
        iVar3 = *(int *)(param_1 + 0x34);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0x10);
        }
        printk(&_LC0,iVar3,iVar1);
        return iVar1;
      }
    }
    disableIRQinterrupts();
    iVar3 = *(int *)(param_1 + 0x230) + -1;
    *(int *)(param_1 + 0x230) = iVar3;
    if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
      FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 | bVar8)
                           << 0x1b,iVar1,*(int *)(param_1 + 0x22c),param_4);
    }
    iVar1 = -0x5f;
  }
  return iVar1;
}



/* FUNCTION FUN_00010404 @ 00010404 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010404(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar2 = mmc_retune();
  if (iVar2 != 0) {
    *(int *)(*(int *)(param_2 + 4) + 0x20) = iVar2;
    mmc_request_done(param_1,param_2);
    return;
  }
  if ((**(int **)(param_2 + 4) - 0x34U < 2) &&
     (pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 0x24), pcVar4 != (code *)0x0)) {
    iVar2 = 500;
    while (iVar3 = (*pcVar4)(param_1), iVar3 != 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_2 + 4) + 0x20) = 0xfffffff0;
        mmc_request_done(param_1,param_2);
        return;
      }
      _cond_resched();
      (*_device_add)(0xccccb60);
      pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 0x24);
    }
    cVar1 = *(char *)(param_2 + 0x30);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x30);
  }
  if (cVar1 != '\0') {
    *(int *)(param_1 + 0x268) = param_2;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x144) + 8))(param_1,param_2);
  return;
}



/* FUNCTION FUN_000104a8 @ 000104a8 */

undefined4 FUN_000104a8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  mmc_retune_hold();
  if ((*(int *)(param_1 + 0x1dc) != 0) && (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0))
  {
    return 0xffffff85;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",300);
  }
  *(undefined4 *)(param_2[1] + 0x20) = 0;
  *(int **)(param_2[1] + 0x30) = param_2;
  if (*param_2 != 0) {
    *(undefined4 *)(*param_2 + 0x20) = 0;
    *(int **)(*param_2 + 0x30) = param_2;
  }
  iVar2 = param_2[2];
  iVar3 = 0;
  if (iVar2 != 0) {
    if (((*(uint *)(param_1 + 0x18c) < *(uint *)(iVar2 + 8)) ||
        (*(uint *)(param_1 + 400) < *(uint *)(iVar2 + 0xc))) ||
       (*(uint *)(param_1 + 0x188) < *(uint *)(iVar2 + 0xc) * *(uint *)(iVar2 + 8))) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x10526);
      (*pcVar1)();
    }
    *(int *)(param_2[1] + 0x2c) = iVar2;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(int **)(param_2[2] + 0x20) = param_2;
    iVar2 = param_2[3];
    iVar3 = 0;
    if (iVar2 != 0) {
      *(int *)(param_2[2] + 0x1c) = iVar2;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      iVar3 = param_2[3];
      *(int **)(iVar3 + 0x30) = param_2;
    }
  }
  FUN_00010404(param_1,param_2,0,iVar3,param_4);
  return 0;
}



/* FUNCTION mmc_wait_data_done @ 00010540 */

void mmc_wait_data_done(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  *(undefined1 *)(iVar1 + 0x25c) = 1;
  __wake_up(iVar1 + 0x260,1,1,0);
  return;
}



/* FUNCTION mmc_wait_done @ 00010558 */

void mmc_wait_done(int param_1)

{
  complete(param_1 + 0x10);
  return;
}



/* FUNCTION __mmc_claim_host @ 00010564 */

int __mmc_claim_host(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  puVar2 = param_1 + 0x78;
  local_3c = 0;
  local_30 = 0;
  local_2c = 0;
  local_38 = *(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc);
  local_34 = &default_wake_function;
  add_wait_queue(puVar2,&local_3c);
  disableIRQinterrupts();
  while( true ) {
    **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 2;
    if ((param_2 != (int *)0x0) && (iVar3 = *param_2, iVar3 != 0)) {
      **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 0;
      __wake_up(puVar2,3,1);
      remove_wait_queue(puVar2,&local_3c);
      return iVar3;
    }
    if ((*(byte *)(param_1 + 0x6a) & 2) == 0) break;
    if ((undefined4 *)param_1[0x7a] == *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc)) {
      *(undefined4 *)param_1[0x7a] = 0;
LAB_000105f6:
      iVar3 = param_1[0x7b];
      param_1[0x7b] = iVar3 + 1;
      uVar1 = *(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc);
      *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) | 2;
      param_1[0x7a] = uVar1;
      if (iVar3 + 1 == 1) {
        remove_wait_queue(puVar2,&local_3c);
        __pm_runtime_resume(*param_1,4);
        return 0;
      }
      remove_wait_queue(puVar2,&local_3c);
      return 0;
    }
    schedule();
    disableIRQinterrupts();
  }
  **(uint **)(((uint)auStack_40 & 0xffffe000) + 0xc) = *(byte *)(param_1 + 0x6a) & 2;
  goto LAB_000105f6;
}



/* FUNCTION mmc_get_card @ 0001068c */

void mmc_get_card(undefined4 *param_1)

{
  __pm_runtime_resume(param_1 + 2,4);
  __mmc_claim_host(*param_1,0);
  return;
}



/* FUNCTION mmc_release_host @ 000106a4 */

void mmc_release_host(int *param_1)

{
  int iVar1;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x6a) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x435);
  }
  disableIRQinterrupts();
  iVar1 = param_1[0x7b];
  param_1[0x7b] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    param_1[0x7a] = 0;
    *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) & 0xfd;
    __wake_up(param_1 + 0x78,3,1);
    *(undefined4 *)(*param_1 + 0xac) = jiffies;
    __pm_runtime_suspend(*param_1,0xd);
    return;
  }
  return;
}



/* FUNCTION mmc_interrupt_hpi @ 00010714 */

int mmc_interrupt_hpi(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_1c [2];
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x107b2);
    (*pcVar1)();
  }
  if ((char)param_1[0x9c] == '\0') {
    iVar2 = *(int *)(*param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC2,iVar2);
    return 1;
  }
  __mmc_claim_host(*param_1,0);
  iVar2 = mmc_send_status(param_1,local_1c);
  if (iVar2 == 0) {
    uVar4 = (local_1c[0] & 0x1fff) >> 9;
    if (uVar4 < 5) {
      if ((2 < uVar4) || (uVar4 != 2)) goto LAB_0001078c;
    }
    else if (uVar4 == 7) {
      iVar2 = mmc_send_hpi_cmd(param_1,local_1c);
      if (iVar2 == 0) {
        iVar3 = __msecs_to_jiffies(*(undefined1 *)((int)param_1 + 0x29a));
        iVar3 = jiffies + iVar3;
        do {
          iVar2 = mmc_send_status(param_1,local_1c);
          if (iVar2 != 0) {
            if (iVar3 - jiffies < 0) {
              iVar2 = -0x6e;
            }
            goto LAB_0001078c;
          }
          if ((local_1c[0] & 0x1fff) >> 9 == 4) goto LAB_0001078c;
        } while (-1 < iVar3 - jiffies);
        iVar2 = -0x6e;
      }
      goto LAB_0001078c;
    }
    iVar2 = -0x16;
  }
  else {
    iVar3 = *(int *)(*param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC3,iVar3);
  }
LAB_0001078c:
  mmc_release_host(*param_1);
  return iVar2;
}



/* FUNCTION mmc_wait_for_req_done @ 000107e8 */

void mmc_wait_for_req_done(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  wait_for_completion(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 4);
  cVar1 = *(char *)(iVar4 + 0x28);
  do {
    if (cVar1 == '\0') {
LAB_00010864:
      iVar3 = *(int *)(iVar4 + 0x20);
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x20);
      if (iVar3 == -0x6e) {
        iVar3 = mmc_interrupt_hpi(*(undefined4 *)(param_1 + 0x1dc));
        iVar2 = *(int *)(param_1 + 0x34);
        if (iVar3 != 0) {
          if (iVar2 == 0) {
            iVar2 = *(int *)(param_1 + 0x10);
          }
          printk(&_LC5,iVar2,"mmc_wait_for_req_done");
          goto LAB_00010864;
        }
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
        }
        printk(&_LC4,iVar2,"mmc_wait_for_req_done");
        *(undefined4 *)(iVar4 + 0x20) = 0;
LAB_0001086a:
        mmc_retune_release(param_1);
        return;
      }
    }
    if (((iVar3 == 0) || (iVar3 = *(int *)(iVar4 + 0x1c), iVar3 == 0)) ||
       ((*(int *)(param_1 + 0x1dc) != 0 && (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0)
        ))) goto LAB_0001086a;
    if (*(int *)(param_1 + 0x1b8) < 2) {
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
      iVar3 = *(int *)(iVar4 + 0x1c);
    }
    *(int *)(iVar4 + 0x1c) = iVar3 + -1;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    FUN_00010404(param_1,param_2);
    wait_for_completion(param_2 + 0x10);
    iVar4 = *(int *)(param_2 + 4);
    cVar1 = *(char *)(iVar4 + 0x28);
  } while( true );
}



/* FUNCTION mmc_wait_for_req @ 000108b8 */

void mmc_wait_for_req(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x268) != 0) {
    iVar3 = *(int *)(param_1 + 0x268) + 0x1c;
    iVar2 = completion_done(iVar3);
    if (iVar2 == 0) {
      wait_for_completion(iVar3);
    }
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  __init_waitqueue_head(param_2 + 0x14,"&x->wait",&_LANCHOR1);
  *(code **)(param_2 + 0x28) = mmc_wait_done;
  puVar1 = (undefined4 *)(param_2 + 0x1c);
  *puVar1 = 0;
  __init_waitqueue_head(param_2 + 0x20,"&x->wait",&_LANCHOR1,mmc_wait_done,param_4);
  iVar2 = FUN_000104a8(param_1,param_2);
  if (iVar2 != 0) {
    *(int *)(*(int *)(param_2 + 4) + 0x20) = iVar2;
    if ((*(char *)(param_2 + 0x30) != '\0') && (iVar2 = completion_done(puVar1), iVar2 == 0)) {
      complete_all(puVar1);
    }
    complete(param_2 + 0x10);
  }
  if (*(char *)(param_2 + 0x30) == '\0') {
    mmc_wait_for_req_done(param_1,param_2);
    return;
  }
  return;
}



/* FUNCTION mmc_wait_for_cmd @ 0001095c */

undefined4 mmc_wait_for_cmd(int param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_44 [4];
  int local_40;
  
  memset(auStack_44,0,0x34);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x339);
  }
  __memzero(param_2 + 8,0x10);
  *(undefined4 *)(param_2 + 0x1c) = param_3;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  local_40 = param_2;
  mmc_wait_for_req(param_1,auStack_44);
  return *(undefined4 *)(param_2 + 0x20);
}



/* FUNCTION mmc_set_blocklen @ 000109ac */

undefined4 mmc_set_blocklen(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if (((param_1[0x53] & 4U) != 0) || (iVar1 = *param_1, (*(byte *)(iVar1 + 0x1a2) & 0xfd) == 8)) {
    return 0;
  }
  if (*(char *)(iVar1 + 0x1a5) == '\0') {
    local_44 = 0x10;
    local_2c = 0x95;
    local_40 = param_2;
    uVar2 = mmc_wait_for_cmd(iVar1,&local_44,5);
    return uVar2;
  }
  return 0;
}



/* FUNCTION mmc_set_blockcount @ 00010a00 */

void mmc_set_blockcount(undefined4 *param_1,ushort param_2,int param_3)

{
  undefined4 local_44;
  uint local_40;
  undefined1 auStack_3c [16];
  undefined4 local_2c;
  
  memset(auStack_3c,0,0x2c);
  local_40 = (uint)param_2;
  local_44 = 0x17;
  if (param_3 != 0) {
    local_40 = local_40 | 0x80000000;
  }
  local_2c = 0x95;
  mmc_wait_for_cmd(*param_1,&local_44,5);
  return;
}



/* FUNCTION mmc_read_bkops_status @ 00010a34 */

int mmc_read_bkops_status(undefined4 *param_1)

{
  int iVar1;
  int local_14 [2];
  
  __mmc_claim_host(*param_1,0);
  iVar1 = mmc_get_ext_csd(param_1,local_14);
  mmc_release_host(*param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xab) = *(undefined1 *)(local_14[0] + 0xf6);
    *(undefined1 *)((int)param_1 + 0x292) = *(undefined1 *)(local_14[0] + 0x36);
    kfree();
  }
  return iVar1;
}



/* FUNCTION mmc_put_card @ 00010a70 */

void mmc_put_card(undefined4 *param_1)

{
  mmc_release_host(*param_1);
  param_1[0x2d] = jiffies;
  __pm_runtime_suspend(param_1 + 2,0xd);
  return;
}



/* FUNCTION mmc_detect_change @ 00010a94 */

void mmc_detect_change(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = system_freezable_wq;
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,uVar1,param_1 + 0x1f0,param_2);
  return;
}



/* FUNCTION mmc_command_done @ 00010ab4 */

void mmc_command_done(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x30) == '\0') {
    return;
  }
  iVar1 = completion_done(param_2 + 0x1c);
  if (iVar1 == 0) {
    complete_all(param_2 + 0x1c);
    return;
  }
  return;
}



/* FUNCTION mmc_vddrange_to_ocrmask @ 00010ad4 */

uint mmc_vddrange_to_ocrmask(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_1 <= param_2) && (param_2 - 0x672U < 0x79f)) {
    if (param_2 - 0x672U < 0x12d) {
      uVar3 = 7;
    }
    else {
      iVar2 = (param_2 + -2000) / 100;
      uVar3 = iVar2 + 8;
      if (iVar2 == 0x10) {
        uVar3 = 0x17;
      }
    }
    if (param_1 - 0x672U < 0x79f) {
      if (param_1 - 0x672U < 0x12d) {
        iVar2 = 7;
      }
      else {
        iVar2 = (param_1 + -0x7d1) / 100 + 8;
        if ((int)uVar3 < iVar2) {
          return 0;
        }
      }
      uVar1 = 0;
      do {
        uVar4 = uVar3 - 1;
        uVar1 = uVar1 | 1 << (uVar3 & 0xff);
        uVar3 = uVar4;
      } while (iVar2 <= (int)uVar4);
      return uVar1;
    }
  }
  return 0;
}



/* FUNCTION FUN_00010b60 @ 00010b60 */

undefined4 FUN_00010b60(int *param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_3c;
  uint local_30;
  
  memset(&local_54,0,0x34);
  mmc_retune_hold(*param_1);
  uVar3 = param_1[0x56];
  if (uVar3 == 0) {
    iVar7 = param_1[0x52];
    if (iVar7 == 1) {
      iVar6 = (param_3 - param_2) + 1;
      local_54 = 0x20;
      if (-1 < param_1[0x53] << 0x1d) {
        param_2 = param_2 << 9;
        param_3 = param_3 << 9;
      }
      goto LAB_00010bac;
    }
    iVar6 = param_1[0x55];
    iVar2 = __aeabi_uidiv(param_3,iVar6);
    iVar6 = __aeabi_uidiv(param_2,iVar6);
    iVar6 = (iVar2 + 1) - iVar6;
    if (-1 < param_1[0x53] << 0x1d) goto LAB_00010cfa;
  }
  else {
    iVar6 = ((param_3 >> (uVar3 & 0xff)) + 1) - (param_2 >> (uVar3 & 0xff));
    iVar7 = param_1[0x52];
    if (-1 < param_1[0x53] << 0x1d) {
LAB_00010cfa:
      param_2 = param_2 << 9;
      param_3 = param_3 << 9;
    }
    if (iVar7 == 1) {
      local_54 = 0x20;
      goto LAB_00010bac;
    }
  }
  local_54 = 0x23;
LAB_00010bac:
  local_3c = 0x95;
  local_50 = param_2;
  iVar7 = mmc_wait_for_cmd(*param_1,&local_54,0);
  if (iVar7 == 0) {
    __memzero(&local_54,0x34);
    if (param_1[0x52] == 1) {
      local_54 = 0x21;
    }
    else {
      local_54 = 0x24;
    }
    local_3c = 0x95;
    local_50 = param_3;
    iVar7 = mmc_wait_for_cmd(*param_1,&local_54,0);
    if (iVar7 == 0) {
      __memzero(&local_54,0x34);
      local_54 = 0x26;
      local_50 = param_4;
      if (param_1[0x52] == 1) {
        if (param_1[0xb0] == 0) {
          uVar3 = iVar6 * 0xfa;
        }
        else {
          uVar3 = iVar6 * param_1[0xb0] + param_1[0xb1];
        }
        if (uVar3 < 1000) {
          uVar3 = 1000;
        }
      }
      else {
        uVar3 = FUN_00010160(param_1,param_4,iVar6);
      }
      uVar4 = *(uint *)(*param_1 + 0x194);
      bVar1 = uVar4 == 0 || uVar3 <= uVar4;
      if (bVar1) {
        local_3c = 0x49d;
        local_30 = uVar3;
      }
      else {
        local_3c = 0x95;
      }
      iVar7 = mmc_wait_for_cmd(*param_1,&local_54,0);
      if (iVar7 == 0) {
        iVar7 = *param_1;
        uVar5 = 0;
        if ((-1 < (int)(*(uint *)(iVar7 + 0x174) << 0x1b)) &&
           (((uint)bVar1 & *(uint *)(iVar7 + 0x174) >> 9) == 0)) {
          iVar7 = __msecs_to_jiffies(uVar3);
          iVar7 = jiffies + iVar7;
          do {
            __memzero(&local_54,0x34);
            local_50 = param_1[0x51] << 0x10;
            local_3c = 0x15;
            local_54 = 0xd;
            iVar6 = mmc_wait_for_cmd(*param_1,&local_54,0);
            if ((iVar6 != 0) || ((local_4c & 0xfdf92000) != 0)) {
              printk(&_LC10,iVar6,local_4c);
              uVar5 = 0xfffffffb;
              iVar7 = *param_1;
              goto LAB_00010cbe;
            }
            if (iVar7 - jiffies < 0) {
              iVar7 = *(int *)(*param_1 + 0x34);
              if (iVar7 == 0) {
                iVar7 = *(int *)(*param_1 + 0x10);
              }
              uVar5 = 0xfffffffb;
              printk(&_LC11,iVar7,"mmc_do_erase");
              iVar7 = *param_1;
              goto LAB_00010cbe;
            }
          } while ((-1 < (int)(local_4c << 0x17)) || ((local_4c & 0x1fff) >> 9 == 7));
          iVar7 = *param_1;
          uVar5 = 0;
        }
      }
      else {
        printk(&_LC9,iVar7,local_4c);
        uVar5 = 0xfffffffb;
        iVar7 = *param_1;
      }
    }
    else {
      printk(&_LC8,iVar7,local_4c);
      uVar5 = 0xfffffffb;
      iVar7 = *param_1;
    }
  }
  else {
    printk(&_LC7,iVar7,local_4c);
    uVar5 = 0xfffffffb;
    iVar7 = *param_1;
  }
LAB_00010cbe:
  mmc_retune_release(iVar7);
  return uVar5;
}



/* FUNCTION mmc_erase @ 00010dcc */

int mmc_erase(int *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 + param_2;
  if (((((*(int *)(*param_1 + 0x174) << 0x15 < 0) &&
        ((int)((uint)*(ushort *)((int)param_1 + 0x1ee) << 0x1a) < 0)) &&
       (uVar3 = param_1[0x55], uVar3 != 0)) && (param_4 == 0 || param_1[0x52] != 1)) &&
     ((-1 < (int)param_4 || ((int)((uint)*(byte *)((int)param_1 + 0x21a) << 0x1f) < 0)))) {
    if ((param_4 & 0x8001) == 0) {
      if (param_4 == 0x80000000) {
LAB_00010eb4:
        __aeabi_uidivmod(param_2,uVar3);
        if ((extraout_r1_02 == 0) && (__aeabi_uidivmod(param_3,uVar3), extraout_r1_03 == 0))
        goto joined_r0x00010ece;
      }
      else {
        if (param_4 != 0) goto joined_r0x00010ece;
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar2 = (param_2 - 1 | uVar3 - 1) + 1;
          if (param_3 <= uVar2 - param_2) {
            return 0;
          }
          param_3 = -uVar3 & uVar4 - uVar2;
        }
        else {
          __aeabi_uidivmod(param_2,uVar3);
          if (extraout_r1 != 0) {
            if (param_3 <= uVar3 - extraout_r1) {
              return 0;
            }
            param_2 = param_2 + (uVar3 - extraout_r1);
            param_3 = param_3 + (extraout_r1 - uVar3);
          }
          __aeabi_uidivmod(param_3,uVar3);
          param_3 = param_3 - extraout_r1_00;
          uVar2 = param_2;
        }
        if (param_3 == 0) {
          return 0;
        }
        if (uVar2 < param_3 + uVar2) {
          uVar4 = (param_3 + uVar2) - 1;
          goto LAB_00010ea4;
        }
      }
    }
    else {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x21a) << 0x1b)) goto LAB_00010ede;
      if (param_4 == 0x80000000) goto LAB_00010eb4;
joined_r0x00010ece:
      if (param_3 == 0) {
        return 0;
      }
      if (param_2 < uVar4) {
        __aeabi_uidivmod(param_2,uVar3);
        uVar4 = uVar4 - 1;
        uVar3 = uVar3 - extraout_r1_01;
        uVar2 = param_2;
        if (((param_4 & 0x8001) != 0) &&
           ((param_1[0x58] == 0 || uVar3 <= param_3) && (param_1[0x58] != 0 && param_3 != uVar3))) {
          uVar2 = uVar3 + param_2;
          iVar1 = FUN_00010b60(param_1,param_2,uVar2 - 1,param_4);
          if (iVar1 != 0) {
            return iVar1;
          }
          if (uVar4 <= uVar2) {
            return 0;
          }
        }
LAB_00010ea4:
        iVar1 = FUN_00010b60(param_1,uVar2,uVar4,param_4);
        return iVar1;
      }
    }
    iVar1 = -0x16;
  }
  else {
LAB_00010ede:
    iVar1 = -0x5f;
  }
  return iVar1;
}



/* FUNCTION mmc_can_secure_erase_trim @ 00010f1c */

uint mmc_can_secure_erase_trim(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x21a) & 1;
  if ((*(byte *)(param_1 + 0x21a) & 1) != 0) {
    uVar1 = ((*(uint *)(param_1 + 0x150) ^ 0x400) & 0x7ff) >> 10;
  }
  return uVar1;
}



/* FUNCTION mmc_stop_bkops @ 00010f38 */

int mmc_stop_bkops(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x10f64);
    (*pcVar1)();
  }
  iVar2 = mmc_interrupt_hpi();
  if (iVar2 == -0x16 || iVar2 == 0) {
    param_1[0x53] = param_1[0x53] & 0xffffffdf;
    mmc_retune_release(*param_1);
    return 0;
  }
  return iVar2;
}



/* FUNCTION mmc_start_bkops @ 00010f68 */

void mmc_start_bkops(int *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x10fe8);
    (*pcVar1)();
  }
  if ((*(char *)((int)param_1 + 0x279) == '\0') || (param_1[0x53] << 0x1a < 0)) {
    return;
  }
  iVar2 = mmc_read_bkops_status();
  if (iVar2 != 0) {
    iVar3 = *(int *)(*param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC12,iVar3,iVar2);
    return;
  }
  if (*(byte *)(param_1 + 0xab) == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0xab) < 2) {
    param_2 = param_2 & 1;
  }
  else {
    param_2 = 0;
  }
  if (param_2 != 0) {
    return;
  }
  __mmc_claim_host(*param_1,0);
  if (*(byte *)(param_1 + 0xab) < 2) {
    mmc_retune_hold(*param_1);
    iVar2 = __mmc_switch(param_1,1,0xa4,1,0,0,1,0);
    if (iVar2 == 0) {
      param_1[0x53] = param_1[0x53] | 0x20;
      goto LAB_00010fde;
    }
  }
  else {
    mmc_retune_hold(*param_1);
    iVar2 = __mmc_switch(param_1,1,0xa4,1,240000,1,1,0);
    if (iVar2 == 0) {
      mmc_retune_release(*param_1);
      goto LAB_00010fde;
    }
  }
  iVar3 = *(int *)(*param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC13,iVar3,iVar2);
  mmc_retune_release(*param_1);
LAB_00010fde:
  mmc_release_host(*param_1);
  return;
}



/* FUNCTION mmc_start_req @ 00011050 */

int * mmc_start_req(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_3c [24];
  
  piVar7 = *(int **)(param_1 + 600);
  piVar5 = piVar7;
  if (param_2 == (int *)0x0) {
    if (piVar7 != (int *)0x0) goto LAB_00011082;
  }
  else {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 4);
    if (pcVar4 == (code *)0x0) {
      if (piVar7 != (int *)0x0) goto LAB_00011082;
LAB_00011166:
      iVar2 = *param_2;
      if (*(int *)(param_1 + 0x268) != 0) {
        iVar6 = *(int *)(param_1 + 0x268) + 0x1c;
        iVar8 = completion_done(iVar6);
        if (iVar8 == 0) {
          wait_for_completion(iVar6);
        }
      }
      *(int *)(iVar2 + 0x2c) = param_1;
      *(code **)(iVar2 + 0x28) = mmc_wait_data_done;
      puVar9 = (undefined4 *)(iVar2 + 0x1c);
      *puVar9 = 0;
      __init_waitqueue_head(iVar2 + 0x20,"&x->wait",&_LANCHOR1);
      iVar8 = FUN_000104a8(param_1,iVar2);
      if (iVar8 == 0) {
        if ((*(undefined4 **)(param_1 + 600) != (undefined4 *)0x0) &&
           (pcVar4 = (code *)**(undefined4 **)(param_1 + 0x144), pcVar4 != (code *)0x0)) {
          uVar3 = **(undefined4 **)(param_1 + 600);
          iVar2 = 0;
          goto LAB_00011128;
        }
      }
      else {
        *(int *)(*(int *)(iVar2 + 4) + 0x20) = iVar8;
        if ((*(char *)(iVar2 + 0x30) != '\0') && (iVar6 = completion_done(puVar9), iVar6 == 0)) {
          complete_all(puVar9);
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
        *(undefined1 *)(iVar2 + 0x25c) = 1;
        __wake_up(iVar2 + 0x260,1,1,0);
        puVar9 = *(undefined4 **)(param_1 + 600);
        if (puVar9 != (undefined4 *)0x0) {
          pcVar4 = (code *)**(undefined4 **)(param_1 + 0x144);
          iVar2 = 0;
          if (pcVar4 != (code *)0x0) {
            iVar2 = 0;
            goto LAB_00011126;
          }
          goto LAB_00011132;
        }
        if (param_2 != (int *)0x0) {
          pcVar4 = (code *)**(undefined4 **)(param_1 + 0x144);
          iVar2 = 0;
          if (pcVar4 != (code *)0x0) goto LAB_0001113c;
        }
      }
    }
    else {
      (*pcVar4)(param_1,*param_2,piVar7 == (int *)0x0);
      piVar5 = *(int **)(param_1 + 600);
      if (*(int **)(param_1 + 600) == (int *)0x0) goto LAB_00011166;
LAB_00011082:
      iVar8 = *piVar5;
      cVar1 = *(char *)(param_1 + 0x25c);
LAB_00011094:
      if ((cVar1 == '\0') && (*(char *)(param_1 + 0x25d) == '\0')) goto LAB_00011212;
LAB_0001109a:
      disableIRQinterrupts();
      *(undefined1 *)(param_1 + 0x25e) = 0;
      if (*(char *)(param_1 + 0x25c) == '\0') {
        if ((*(char *)(param_1 + 0x25d) != '\0') &&
           (*(undefined1 *)(param_1 + 0x25d) = 0, param_2 == (int *)0x0)) goto LAB_000112ce;
LAB_00011212:
        init_wait_entry(auStack_3c,0);
        while (iVar2 = prepare_to_wait_event(param_1 + 0x260,auStack_3c,1),
              *(short *)(param_1 + 0x25c) == 0) {
          if (iVar2 != 0) goto LAB_0001109a;
          schedule();
        }
        finish_wait(param_1 + 0x260,auStack_3c);
        goto LAB_0001109a;
      }
      *(undefined2 *)(param_1 + 0x25c) = 0;
      puVar9 = *(undefined4 **)(iVar8 + 4);
      if ((puVar9[8] != 0) && (puVar9[7] != 0)) {
        iVar2 = *(int *)(param_1 + 0x1dc);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14c) << 0x1b < 0)) goto LAB_000110e2;
        iVar2 = *(int *)(param_1 + 0x34);
        if (*(int *)(param_1 + 0x1b8) < 2) {
          *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
        }
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
        }
        printk(&_LC14,iVar2,*puVar9,puVar9[8]);
        puVar9[8] = 0;
        puVar9[7] = puVar9[7] + -1;
        FUN_00010404(param_1,iVar8);
        cVar1 = *(char *)(param_1 + 0x25c);
        goto LAB_00011094;
      }
      iVar2 = *(int *)(param_1 + 0x1dc);
LAB_000110e2:
      iVar8 = (**(code **)(*(int *)(param_1 + 600) + 4))(iVar2);
      mmc_retune_release(param_1);
      if (iVar8 == 8) {
LAB_000112ce:
        if (param_3 == (int *)0x0) {
          return (int *)0x0;
        }
        *param_3 = 8;
        return (int *)0x0;
      }
      iVar2 = *(int *)(param_1 + 0x1dc);
      if ((((iVar2 == 0) || (*(int *)(iVar2 + 0x148) != 0)) ||
          (iVar6 = *(int *)(**(int **)(param_1 + 600) + 4), (*(uint *)(iVar6 + 0x18) & 0x17) != 0x15
          )) || (-1 < *(int *)(iVar6 + 8) << 0x19)) {
LAB_00011108:
        if (iVar8 == 0 && param_2 != (int *)0x0) goto LAB_00011166;
      }
      else {
        if (param_2 != (int *)0x0) {
          if ((code *)**(undefined4 **)(param_1 + 0x144) != (code *)0x0) {
            (*(code *)**(undefined4 **)(param_1 + 0x144))(param_1,*param_2,0xffffffea);
            iVar2 = *(int *)(param_1 + 0x1dc);
          }
          mmc_start_bkops(iVar2,1);
          pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 4);
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(param_1,*param_2,*(int *)(param_1 + 600) == 0);
          }
          goto LAB_00011108;
        }
        mmc_start_bkops(iVar2,1);
      }
      puVar9 = *(undefined4 **)(param_1 + 600);
      iVar2 = iVar8;
      if ((puVar9 != (undefined4 *)0x0) &&
         (pcVar4 = (code *)**(int **)(param_1 + 0x144), pcVar4 != (code *)0x0)) {
LAB_00011126:
        uVar3 = *puVar9;
LAB_00011128:
        (*pcVar4)(param_1,uVar3,0);
      }
      if (iVar8 != 0) {
LAB_00011132:
        if ((param_2 != (int *)0x0) &&
           (pcVar4 = (code *)**(int **)(param_1 + 0x144), pcVar4 != (code *)0x0)) {
LAB_0001113c:
          (*pcVar4)(param_1,*param_2,0xffffffea);
        }
        if (iVar2 != 0) {
          param_2 = (int *)0x0;
          goto LAB_0001114e;
        }
      }
    }
  }
  iVar2 = 0;
LAB_0001114e:
  *(int **)(param_1 + 600) = param_2;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  return piVar7;
}



/* FUNCTION mmc_flush_cache @ 0001136c */

int mmc_flush_cache(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1[0x52] != 0) || (param_1[0x9b] == 0)) ||
      (-1 < (int)((uint)*(byte *)((int)param_1 + 0x21e) << 0x1f))) ||
     (iVar1 = mmc_switch(param_1,1,0x20,1,0), iVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(*param_1 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC15,iVar2,iVar1);
  return iVar1;
}



/* FUNCTION FUN_000113bc @ 000113bc */

int FUN_000113bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 0x22c) + 0x24))();
  if (iVar2 != 0) {
    *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
         *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) | 0x10;
    return iVar2;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x14);
  if ((pcVar3 == (code *)0x0) ||
     (iVar2 = (*pcVar3)(param_1), uVar1 = system_freezable_wq, iVar2 != 0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,uVar1,param_1 + 0x1f0,0x14,param_4);
  return 0;
}



/* FUNCTION mmc_detect_card_removed @ 00011410 */

int mmc_detect_card_removed(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1dc);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0xa9c);
  }
  if (iVar2 == 0) {
    return 1;
  }
  uVar1 = *(uint *)(param_1 + 0x174);
  if ((uVar1 & 0x100) != 0) {
    return 0;
  }
  if ((*(uint *)(iVar2 + 0x14c) & 0x10) != 0) {
    if (*(int *)(param_1 + 0x220) == 0) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x220) = 0;
    return 1;
  }
  if (*(int *)(param_1 + 0x220) == 0) {
    if (-1 < (int)(uVar1 << 0x1a)) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x1dc) == 0) ||
       (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0)) {
      iVar2 = 1;
      goto LAB_0001146c;
    }
LAB_0001145a:
    iVar2 = FUN_000113bc(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 0x174);
  }
  else {
    *(undefined4 *)(param_1 + 0x220) = 0;
    if ((*(int *)(param_1 + 0x1dc) != 0) &&
       (-1 < *(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b)) goto LAB_0001145a;
    iVar2 = 1;
  }
  if (-1 < (int)(uVar1 << 0x1a)) {
    return iVar2;
  }
LAB_0001146c:
  cancel_delayed_work(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,system_freezable_wq,param_1 + 0x1f0,0);
  return iVar2;
}



/* FUNCTION FUN_000114c8 @ 000114c8 */

int FUN_000114c8(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_34;
  
  uVar3 = param_1[0x56];
  uVar2 = *(uint *)(*param_1 + 0x194);
  if (uVar2 == 0) {
    uVar2 = 60000;
  }
  if (uVar3 == 0) {
    if (param_1[0x52] == 1) {
      local_34 = param_1[0x57];
      uVar7 = 0xffffffff;
    }
    else {
      iVar4 = param_1[0x55];
      uVar7 = __aeabi_uidiv(0xffffffff,iVar4);
      local_34 = __aeabi_uidiv(param_1[0x57],iVar4);
    }
  }
  else {
    uVar7 = 0xffffffff >> (uVar3 & 0xff);
    local_34 = (uint)param_1[0x57] >> (uVar3 & 0xff);
  }
  uVar1 = 0;
  uVar8 = 0;
joined_r0x0001150a:
  do {
    uVar9 = uVar8;
    if (uVar7 == 0) {
LAB_000115ac:
      iVar4 = 0;
      if (uVar9 != 0) {
LAB_000115b2:
        if (uVar9 == 1) {
          param_1[0x58] = 1;
          iVar4 = 1;
        }
        else {
          iVar4 = uVar9 - 1;
        }
        if (uVar3 == 0) {
          if (param_1[0x52] == 1) {
            iVar4 = iVar4 + 1;
          }
          else {
            iVar4 = param_1[0x55] * iVar4;
          }
          return iVar4;
        }
        iVar4 = iVar4 << (uVar3 & 0xff);
      }
      return iVar4;
    }
    if (uVar7 - 1 < uVar9) goto LAB_000115b2;
    iVar4 = param_1[0x52];
    uVar11 = 1;
    uVar6 = uVar1;
    uVar10 = 0;
    while( true ) {
      uVar5 = uVar11;
      uVar8 = uVar9 + uVar5;
      if (iVar4 == 1) {
        if (param_1[0xb0] == 0) {
          uVar1 = uVar8 * 0xfa;
        }
        else {
          uVar1 = param_1[0xb0] * uVar8 + param_1[0xb1];
        }
        if (uVar1 < 1000) {
          uVar1 = 1000;
        }
      }
      else {
        uVar1 = FUN_00010160(param_1,param_2,uVar8);
      }
      if ((uVar2 < uVar1 && local_34 < uVar8) || (uVar1 < uVar6)) break;
      uVar11 = uVar5 * 2;
      if ((uVar7 < uVar11 || uVar11 == 0) || (uVar7 + uVar5 * -2 < uVar9)) goto joined_r0x0001150a;
      uVar6 = uVar1;
      uVar10 = uVar5;
    }
    uVar9 = uVar9 + uVar10;
    uVar1 = uVar6;
    uVar8 = uVar9;
    if (uVar10 == 0) goto LAB_000115ac;
  } while( true );
}



/* FUNCTION mmc_calc_max_discard @ 00011638 */

uint mmc_calc_max_discard(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0x148);
  if ((uVar3 == 0) && (uVar3 = (uint)*(byte *)(param_1 + 0x219), -1 < (int)(uVar3 << 0x1f))) {
    uVar3 = *(uint *)(param_1 + 0x15c);
  }
  else {
    uVar3 = FUN_000114c8(param_1,0,param_3,uVar3,param_4);
    iVar2 = (uint)*(byte *)(param_1 + 0x21a) << 0x1b;
    if ((iVar2 < 0) && (iVar4 = *(int *)(param_1 + 0x150) << 0x13, -1 < iVar4)) {
      uVar1 = FUN_000114c8(param_1,1,iVar2,iVar4,param_4);
      if (uVar1 <= uVar3) {
        uVar3 = uVar1;
      }
      return uVar3;
    }
    if (uVar3 < *(uint *)(param_1 + 0x154)) {
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* FUNCTION mmc_can_trim @ 0001168c */

uint mmc_can_trim(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x21a) & 0x10;
  if ((*(byte *)(param_1 + 0x21a) & 0x10) != 0) {
    uVar1 = ((*(uint *)(param_1 + 0x150) ^ 0x1000) & 0x1fff) >> 0xc;
  }
  return uVar1;
}



/* FUNCTION mmc_can_sanitize @ 000116a8 */

uint mmc_can_sanitize(int *param_1)

{
  uint uVar1;
  
  if ((((int)((uint)*(byte *)((int)param_1 + 0x21a) << 0x1b) < 0) && (-1 < param_1[0x54] << 0x13))
     || ((uVar1 = 0, (*(uint *)(*param_1 + 0x174) & 0x400) != 0 &&
         ((uVar1 = *(ushort *)((int)param_1 + 0x1ee) & 0x20,
          (*(ushort *)((int)param_1 + 0x1ee) & 0x20) != 0 && (uVar1 = 0, param_1[0x55] != 0)))))) {
    return (*(byte *)((int)param_1 + 0x21a) & 0x7f) >> 6;
  }
  return uVar1;
}



/* FUNCTION mmc_can_erase @ 000116e0 */

ushort mmc_can_erase(int *param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (((*(uint *)(*param_1 + 0x174) & 0x400) == 0) ||
     (uVar1 = *(ushort *)((int)param_1 + 0x1ee) & 0x20,
     (*(ushort *)((int)param_1 + 0x1ee) & 0x20) == 0)) {
    return uVar1;
  }
  return (ushort)(param_1[0x55] != 0);
}



/* FUNCTION mmc_set_chip_select @ 00011708 */

void mmc_set_chip_select(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x19f) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}



/* FUNCTION mmc_set_clock @ 00011720 */

void mmc_set_clock(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x14c))) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x47d,param_3,*(uint *)(param_1 + 0x14c),param_4);
  }
  if (*(uint *)(param_1 + 0x150) <= param_2) {
    param_2 = *(uint *)(param_1 + 0x150);
  }
  *(uint *)(param_1 + 0x198) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}



/* FUNCTION mmc_execute_tuning @ 00011760 */

int mmc_execute_tuning(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  
  iVar5 = *param_1;
  pcVar4 = *(code **)(*(int *)(iVar5 + 0x144) + 0x28);
  iVar1 = 0;
  if (pcVar4 != (code *)0x0) {
    if (param_1[0x52] == 0) {
      uVar2 = 0x15;
    }
    else {
      uVar2 = 0x13;
    }
    iVar1 = (*pcVar4)(iVar5,uVar2,param_3,param_1[0x52],param_4);
    if (iVar1 == 0) {
      mmc_retune_enable(iVar5);
    }
    else {
      iVar3 = *(int *)(iVar5 + 0x34);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar5 + 0x10);
      }
      printk(&_LC16,iVar3,iVar1);
    }
  }
  return iVar1;
}



/* FUNCTION mmc_set_bus_mode @ 000117a4 */

void mmc_set_bus_mode(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x19e) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}



/* FUNCTION mmc_set_bus_width @ 000117bc */

void mmc_set_bus_width(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a1) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}



/* FUNCTION mmc_set_initial_state @ 000117d4 */

void mmc_set_initial_state(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  mmc_retune_disable();
  *(undefined1 *)(param_1 + 0x1a1) = 0;
  *(undefined1 *)(param_1 + 0x1a2) = 0;
  *(undefined2 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x19e) = 2;
  *(char *)(param_1 + 0x19f) = (char)((*(uint *)(param_1 + 0x174) & 0x1f) >> 4);
  if (*(int *)(param_1 + 0x178) << 0xb < 0) {
    iVar2 = *(int *)(param_1 + 0x144);
    pcVar1 = *(code **)(iVar2 + 0x30);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_1 + 0x198,pcVar1,iVar2,param_4);
      (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x144);
  }
  (**(code **)(iVar2 + 0xc))(param_1,param_1 + 0x198);
  return;
}



/* FUNCTION FUN_00011838 @ 00011838 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00011838(int param_1)

{
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined2 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x1a0) = 0;
  mmc_set_initial_state();
  _cond_resched();
  (*_device_add)(0xccccb60);
  return;
}



/* FUNCTION mmc_power_save_host @ 00011868 */

undefined4 mmc_power_save_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  code *pcVar4;
  char in_NG;
  char cVar5;
  char in_ZR;
  char cVar6;
  char in_CY;
  char cVar7;
  char in_OV;
  char cVar8;
  byte in_Q;
  byte bVar9;
  uint in_cpsr;
  
  iVar2 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  bVar9 = (in_cpsr >> 0x1b & 1) != 0;
  cVar8 = (in_cpsr >> 0x1c & 1) != 0;
  cVar7 = (in_cpsr >> 0x1d & 1) != 0;
  cVar6 = (in_cpsr >> 0x1e & 1) != 0;
  cVar5 = (int)in_cpsr < 0;
  if (*(int *)(param_1 + 0x22c) != 0) {
    cVar7 = (*(byte *)(param_1 + 0x1a8) & 8) != 0;
    iVar2 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1d;
    cVar5 = iVar2 < 0;
    cVar6 = iVar2 == 0;
    if (!(bool)cVar5) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x22c) + 0x1c);
      uVar1 = 0;
      if (pcVar4 != (code *)0x0) {
        uVar1 = (*pcVar4)();
        iVar2 = extraout_r2;
      }
      disableIRQinterrupts();
      iVar3 = *(int *)(param_1 + 0x230) + -1;
      *(int *)(param_1 + 0x230) = iVar3;
      if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
        FUN_00010348(param_1,(uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | bVar9)
                             << 0x1b,iVar2,*(int *)(param_1 + 0x22c),param_4);
      }
      if (*(char *)(param_1 + 0x1a0) == '\0') {
        return uVar1;
      }
      FUN_00011838(param_1);
      return uVar1;
    }
  }
  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar3;
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | bVar9) <<
                         0x1b,iVar2,*(int *)(param_1 + 0x22c),param_4);
  }
  return 0xffffffea;
}



/* FUNCTION mmc_of_find_child_device @ 000118f4 */

undefined4 mmc_of_find_child_device(void)

{
  return 0;
}



/* FUNCTION __mmc_set_signal_voltage @ 000118f8 */

int __mmc_set_signal_voltage(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 0x1a3);
  *(undefined1 *)(param_1 + 0x1a3) = param_2;
  pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  iVar2 = (*pcVar3)(param_1,param_1 + 0x198,param_3,pcVar3,param_4);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x1a3) = uVar1;
  }
  return iVar2;
}



/* FUNCTION mmc_set_timing @ 00011920 */

void mmc_set_timing(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a2) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}



/* FUNCTION mmc_set_driver_type @ 00011938 */

void mmc_set_driver_type(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a4) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}



/* FUNCTION mmc_select_drive_strength @ 00011950 */

undefined4
mmc_select_drive_strength(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *param_1;
  *param_4 = 0;
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x144) + 0x34);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar5 = *(uint *)(iVar4 + 0x174);
  if ((uVar5 & 0x800000) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 3;
  }
  if ((uVar5 & 0x1000000) != 0) {
    uVar2 = uVar2 | 4;
  }
  if ((int)(uVar5 << 6) < 0) {
    uVar2 = uVar2 | 8;
  }
  uVar1 = (*pcVar3)(param_1,param_2,uVar2,param_3,param_4);
  return uVar1;
}



/* FUNCTION mmc_power_up @ 00011994 */

void mmc_power_up(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x1a0) != '\x02') {
    *(undefined1 *)(param_1 + 0x1a0) = 1;
    *(short *)(param_1 + 0x19c) = 0x1f - (short)LZCOUNT(param_2);
    iVar4 = param_1 + 0x198;
    mmc_set_initial_state();
    uVar1 = *(undefined1 *)(param_1 + 0x1a3);
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
    if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1,iVar4,0,pcVar3,param_4), iVar2 != 0))
    {
      *(undefined1 *)(param_1 + 0x1a3) = 1;
      pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
      if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1,iVar4), iVar2 != 0)) {
        *(undefined1 *)(param_1 + 0x1a3) = 2;
        pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
        if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1,iVar4), iVar2 != 0)) {
          *(undefined1 *)(param_1 + 0x1a3) = uVar1;
        }
      }
    }
    msleep(10);
    *(undefined1 *)(param_1 + 0x1a0) = 2;
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x154);
    (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,iVar4);
    msleep(10);
  }
  return;
}



/* FUNCTION mmc_power_restore_host @ 00011a2c */

undefined4
mmc_power_restore_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  char in_NG;
  bool bVar4;
  char in_ZR;
  bool bVar5;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  
  disableIRQinterrupts();
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  uVar1 = in_cpsr >> 0x1d & 1;
  bVar5 = (in_cpsr >> 0x1e & 1) != 0;
  bVar4 = (int)in_cpsr < 0;
  if (*(int *)(param_1 + 0x22c) != 0) {
    uVar1 = *(byte *)(param_1 + 0x1a8) & 8;
    iVar3 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1d;
    bVar4 = iVar3 < 0;
    bVar5 = iVar3 == 0;
    if (!bVar4) {
      mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
      uVar2 = (**(code **)(*(int *)(param_1 + 0x22c) + 0x20))(param_1);
      disableIRQinterrupts();
      iVar3 = *(int *)(param_1 + 0x230) + -1;
      *(int *)(param_1 + 0x230) = iVar3;
      if (iVar3 != 0) {
        return uVar2;
      }
      if (*(int *)(param_1 + 0x22c) == 0) {
        return uVar2;
      }
      FUN_00010348(param_1);
      return extraout_r1;
    }
  }
  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar3;
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(bVar4 << 4 | bVar5 << 3 | (uVar1 != 0) << 2 |
                                      ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0
                                     ) << 0x1b,
                 (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                 *(int *)(param_1 + 0x22c),param_4);
  }
  return 0xffffffea;
}



/* FUNCTION mmc_power_off @ 00011ab8 */

void mmc_power_off(int param_1)

{
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    return;
  }
  FUN_00011838();
  return;
}



/* FUNCTION mmc_power_cycle @ 00011ac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mmc_power_cycle(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    FUN_00011838();
  }
  _cond_resched();
  (*_device_add)(0xccccb60);
  mmc_power_up(param_1,param_2);
  return;
}



/* FUNCTION mmc_select_voltage @ 00011afc */

uint mmc_select_voltage(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 << 0x19 == 0) {
    param_2 = param_2 & param_1[0x56];
  }
  else {
    dev_warn(*param_1,"card claims to support voltages below defined range\n",param_2 << 0x19,
             param_4,param_4);
    param_2 = param_2 & 0xffffff80 & param_1[0x56];
  }
  if (param_2 == 0) {
    dev_warn(*param_1,"no support for card\'s volts\n");
    return 0;
  }
  if ((int)(param_1[0x5e] << 0x1d) < 0) {
    param_2 = param_2 & 3 << (0x1fU - LZCOUNT(-param_2 & param_2) & 0xff);
    mmc_power_cycle(param_1,param_2);
    return param_2;
  }
  uVar2 = 0x1f - LZCOUNT(param_2);
  uVar1 = 3 << (uVar2 & 0xff);
  if (*(ushort *)(param_1 + 0x67) != uVar2) {
    dev_warn(*param_1,"exceeding card\'s volts\n",uVar1,uVar2,param_4);
  }
  return param_2 & uVar1;
}



/* FUNCTION mmc_set_signal_voltage @ 00011b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_set_signal_voltage(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_3c;
  
  memset(&local_54,0,0x34);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0x11cb2);
    (*pcVar3)();
  }
  iVar2 = *(int *)(param_1 + 0x144);
  if (param_2 == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x1a3);
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    if (*(code **)(iVar2 + 0x20) != (code *)0x0) {
      iVar2 = (**(code **)(iVar2 + 0x20))(param_1,param_1 + 0x198);
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x1a3) = uVar1;
      return iVar2;
    }
LAB_00011c74:
    iVar2 = 0;
  }
  else {
    if (*(int *)(iVar2 + 0x20) == 0) {
      return -1;
    }
    if (*(int *)(iVar2 + 0x24) == 0) {
      iVar2 = *(int *)(param_1 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x10);
      }
      printk(&_LC20,iVar2);
    }
    local_50 = 0;
    local_54 = 0xb;
    local_3c = 0x15;
    iVar2 = mmc_wait_for_cmd(param_1,&local_54);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((-1 < *(int *)(param_1 + 0x174) << 0x1b) && (local_4c << 0xc < 0)) {
      return -5;
    }
    _cond_resched();
    (*_device_add)(0xccccb60);
    iVar2 = *(int *)(param_1 + 0x144);
    if (*(code **)(iVar2 + 0x24) == (code *)0x0) {
LAB_00011c12:
      iVar4 = param_1 + 0x198;
      uVar5 = *(undefined4 *)(param_1 + 0x198);
      *(undefined4 *)(param_1 + 0x198) = 0;
      (**(code **)(iVar2 + 0xc))(param_1,iVar4);
      uVar1 = *(undefined1 *)(param_1 + 0x1a3);
      *(char *)(param_1 + 0x1a3) = (char)param_2;
      pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
      if ((pcVar3 == (code *)0x0) || (iVar2 = (*pcVar3)(param_1,iVar4), iVar2 == 0)) {
        msleep(10);
        *(undefined4 *)(param_1 + 0x198) = uVar5;
        (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,iVar4);
        _cond_resched();
        (*_device_add)(0xccccb60);
        pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x24);
        if ((pcVar3 == (code *)0x0) || (iVar2 = (*pcVar3)(param_1), iVar2 == 0)) goto LAB_00011c74;
      }
      else {
        *(undefined1 *)(param_1 + 0x1a3) = uVar1;
      }
    }
    else {
      iVar2 = (**(code **)(iVar2 + 0x24))(param_1);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x144);
        goto LAB_00011c12;
      }
    }
    mmc_power_cycle(param_1,param_3);
    iVar2 = -0xb;
  }
  return iVar2;
}



/* FUNCTION mmc_attach_bus @ 00011cd8 */

void mmc_attach_bus(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d18);
    (*pcVar1)();
  }
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d1a);
    (*pcVar1)();
  }
  iVar2 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1e;
  if (-1 < iVar2) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x78c,param_3,iVar2,param_4);
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x22c) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d2e);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x230) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d30);
    (*pcVar1)();
  }
  *(int *)(param_1 + 0x22c) = param_2;
  *(undefined4 *)(param_1 + 0x230) = 1;
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xfb;
  return;
}



/* FUNCTION mmc_detach_bus @ 00011d34 */

void mmc_detach_bus(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint in_cpsr;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d82);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x7a3);
  }
  if (*(int *)(param_1 + 0x22c) == 0) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x7a4);
  }
  disableIRQinterrupts();
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 4;
  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar2;
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                                      ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                      ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0
                                     ) << 0x1b);
  }
  return;
}



/* FUNCTION mmc_init_erase @ 00011da8 */

void mmc_init_erase(int param_1)

{
  int extraout_r1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x154);
  if (uVar4 == 0) {
    *(undefined4 *)(param_1 + 0x158) = 0;
    if ((*(int *)(param_1 + 0x148) != 1) || (uVar2 = *(uint *)(param_1 + 700), uVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x15c) = 0;
      return;
    }
  }
  else {
    if ((uVar4 - 1 & uVar4) == 0) {
      iVar1 = *(int *)(param_1 + 0x148);
      *(int *)(param_1 + 0x158) = 0x1f - LZCOUNT(-uVar4 & uVar4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x148);
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
    if ((iVar1 != 1) || (uVar2 = *(uint *)(param_1 + 700), uVar2 == 0)) {
      uVar3 = *(int *)(param_1 + 0x210) << (*(int *)(param_1 + 0x208) - 9U & 0xff);
      uVar2 = uVar3 >> 0xb;
      if (uVar3 < 0x40000) {
        uVar2 = 0x400;
        *(undefined4 *)(param_1 + 0x15c) = 0x400;
      }
      else if (uVar2 < 0x200) {
        uVar2 = 0x800;
        *(undefined4 *)(param_1 + 0x15c) = 0x800;
      }
      else {
        if (uVar2 < 0x400) {
          uVar2 = 0x1000;
        }
        else {
          uVar2 = 0x2000;
        }
        *(uint *)(param_1 + 0x15c) = uVar2;
      }
      if (uVar4 <= uVar2) {
        __aeabi_uidivmod(uVar2,uVar4);
        if (extraout_r1 == 0) {
          return;
        }
        uVar4 = (uVar4 + uVar2) - extraout_r1;
      }
      *(uint *)(param_1 + 0x15c) = uVar4;
      return;
    }
  }
  *(uint *)(param_1 + 0x15c) = uVar2;
  *(int *)(param_1 + 0x158) = 0x1f - LZCOUNT(-uVar2 & uVar2);
  return;
}



/* FUNCTION _mmc_detect_card_removed @ 00011e78 */

undefined4 _mmc_detect_card_removed(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x1dc) == 0) || (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0))
  {
    return 1;
  }
  uVar1 = FUN_000113bc();
  return uVar1;
}



/* FUNCTION mmc_rescan @ 00011e94 */

void mmc_rescan(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint in_cpsr;
  
  iVar4 = param_1 + -0x1f0;
  if ((*(int *)(param_1 + -0x44) == 0) &&
     ((-1 < *(int *)(param_1 + -0x7c) << 0x17 || (*(int *)(param_1 + -0x40) == 0)))) {
    *(undefined4 *)(param_1 + -0x40) = 1;
    if ((*(char *)(param_1 + -0x18) != '\0') && (*(int *)(*(int *)(param_1 + -0xac) + 0x3c) != 0)) {
      __mmc_claim_host(iVar4,0);
      (**(code **)(*(int *)(param_1 + -0xac) + 0x3c))(iVar4);
      mmc_release_host(iVar4);
      *(undefined1 *)(param_1 + -0x18) = 0;
    }
    disableIRQinterrupts();
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    uVar2 = in_cpsr & 0xffffff00;
    if (((*(int *)(param_1 + 0x3c) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + -0x48) << 0x1d)))
       && (-1 < *(int *)(param_1 + -0x7c) << 0x17)) {
      (**(code **)(*(int *)(param_1 + 0x3c) + 4))(iVar4);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0x40) + -1;
    *(int *)(param_1 + 0x40) = iVar1;
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
      FUN_00010348(iVar4);
    }
    disableIRQinterrupts();
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    bVar10 = (uVar2 >> 0x1b & 1) != 0;
    bVar9 = (uVar2 >> 0x1c & 1) != 0;
    bVar8 = (uVar2 >> 0x1d & 1) != 0;
    bVar7 = (uVar2 >> 0x1e & 1) != 0;
    if (*(int *)(param_1 + 0x3c) == 0) {
      disableIRQinterrupts();
      iVar1 = *(int *)(param_1 + 0x40) + -1;
      *(int *)(param_1 + 0x40) = iVar1;
      if ((iVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
        FUN_00010348(iVar4,(uint)(byte)(((int)uVar2 < 0) << 4 | bVar7 << 3 | bVar8 << 2 | bVar9 << 1
                                       | bVar10) << 0x1b);
      }
      __mmc_claim_host(iVar4,0);
      if (((*(int *)(param_1 + -0x7c) << 0x17 < 0) ||
          (pcVar3 = *(code **)(*(int *)(param_1 + -0xac) + 0x14), pcVar3 == (code *)0x0)) ||
         (iVar1 = (*pcVar3)(iVar4), iVar1 != 0)) {
        uVar2 = *(uint *)(param_1 + -0xa4);
        uVar5 = 400000;
        puVar6 = &DAT_0001a61c;
        do {
          if (uVar2 < uVar5) {
            uVar2 = uVar5;
          }
          *(uint *)(param_1 + -0x9c) = uVar2;
          mmc_power_up(iVar4,*(undefined4 *)(param_1 + -0x98));
          if ((*(int *)(param_1 + -0x7c) < 0) &&
             (pcVar3 = *(code **)(*(int *)(param_1 + -0xac) + 0x38), pcVar3 != (code *)0x0)) {
            (*pcVar3)(iVar4);
          }
          if (-1 < *(int *)(param_1 + -0x78) << 0xc) {
            sdio_reset(iVar4);
          }
          mmc_go_idle(iVar4);
          iVar1 = *(int *)(param_1 + -0x78);
          if (iVar1 << 10 < 0) {
            if (-1 < iVar1 << 0xc) {
LAB_00012086:
              iVar1 = mmc_attach_sdio(iVar4);
              if (iVar1 != 0) {
                iVar1 = *(int *)(param_1 + -0x78);
                goto LAB_00012094;
              }
              goto LAB_0001204e;
            }
          }
          else {
            mmc_send_if_cond(iVar4,*(undefined4 *)(param_1 + -0x98));
            iVar1 = *(int *)(param_1 + -0x78);
            if (-1 < iVar1 << 0xc) goto LAB_00012086;
LAB_00012094:
            if (-1 < iVar1 << 10) {
              iVar1 = mmc_attach_sd(iVar4);
              if (iVar1 == 0) goto LAB_0001204e;
              iVar1 = *(int *)(param_1 + -0x78);
            }
          }
          if ((-1 < iVar1 << 9) && (iVar1 = mmc_attach_mmc(iVar4), iVar1 == 0)) goto LAB_0001204e;
          if (*(char *)(param_1 + -0x50) != '\0') {
            FUN_00011838(iVar4);
          }
          uVar2 = *(uint *)(param_1 + -0xa4);
          if ((uVar5 <= uVar2) || (puVar6 == (uint *)"use_spi_crc")) goto LAB_0001204e;
          uVar5 = *puVar6;
          puVar6 = puVar6 + 1;
        } while( true );
      }
      if (*(char *)(param_1 + -0x50) != '\0') {
        FUN_00011838(iVar4);
      }
LAB_0001204e:
      mmc_release_host(iVar4);
      iVar4 = *(int *)(param_1 + -0x7c);
    }
    else {
      disableIRQinterrupts();
      iVar1 = *(int *)(param_1 + 0x40) + -1;
      *(int *)(param_1 + 0x40) = iVar1;
      if ((iVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
        FUN_00010348(iVar4,(uint)(byte)(((int)uVar2 < 0) << 4 | bVar7 << 3 | bVar8 << 2 | bVar9 << 1
                                       | bVar10) << 0x1b);
      }
      iVar4 = *(int *)(param_1 + -0x7c);
    }
    if (iVar4 << 0x1a < 0) {
      queue_delayed_work_on(1,system_freezable_wq,param_1,100);
      return;
    }
  }
  return;
}



/* FUNCTION mmc_start_host @ 000120c4 */

void mmc_start_host(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  if (uVar1 < 400000) {
    uVar1 = 400000;
  }
  *(uint *)(param_1 + 0x154) = uVar1;
  *(undefined1 *)(param_1 + 0x1a0) = 3;
  __mmc_claim_host();
  if (*(int *)(param_1 + 0x178) << 0x11 < 0) {
    if (*(char *)(param_1 + 0x1a0) != '\0') {
      FUN_00011838(param_1);
    }
  }
  else {
    mmc_power_up(param_1,*(undefined4 *)(param_1 + 0x158));
  }
  mmc_release_host(param_1);
  mmc_gpiod_request_cd_irq(param_1);
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,system_freezable_wq,param_1 + 0x1f0,0);
  return;
}



/* FUNCTION mmc_stop_host @ 00012138 */

void mmc_stop_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  byte bVar11;
  uint in_cpsr;
  
  cVar6 = '\x01';
  cVar8 = '\0';
  if (-1 < *(int *)(param_1 + 0x224)) {
    disable_irq();
  }
  *(undefined4 *)(param_1 + 0x1ac) = 1;
  cancel_delayed_work_sync(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 0x244) = 0;
  disableIRQinterrupts();
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  bVar11 = (in_cpsr >> 0x1b & 1) != 0;
  cVar9 = (in_cpsr >> 0x1c & 1) != 0;
  cVar7 = (in_cpsr >> 0x1d & 1) != 0;
  bVar5 = (in_cpsr >> 0x1e & 1) != 0;
  cVar4 = (int)in_cpsr < 0;
  if (*(undefined4 **)(param_1 + 0x22c) != (undefined4 *)0x0) {
    bVar2 = *(byte *)(param_1 + 0x1a8);
    cVar10 = (bVar2 & 4) == 0;
    cVar4 = false;
    bVar5 = false;
    if ((bool)cVar10) {
      (*(code *)**(undefined4 **)(param_1 + 0x22c))(param_1);
      __mmc_claim_host(param_1,bVar2 & 4);
      mmc_detach_bus(param_1);
      if (*(char *)(param_1 + 0x1a0) != '\0') {
        FUN_00011838(param_1);
      }
      mmc_release_host(param_1);
      disableIRQinterrupts();
      iVar3 = *(int *)(param_1 + 0x230) + -1;
      *(int *)(param_1 + 0x230) = iVar3;
      if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
        FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | cVar10 << 3 | cVar7 << 2 | cVar9 << 1 |
                                         bVar11) << 0x1b);
      }
      return;
    }
  }
  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar3;
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | bVar5 << 3 | cVar7 << 2 | cVar9 << 1 | bVar11) <<
                         0x1b,(uint)(byte)(cVar6 << 2 | 8U | cVar8 << 1 | in_Q) << 0x1b,
                 *(int *)(param_1 + 0x22c),param_4);
  }
  if (*(int *)(param_1 + 0x1dc) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x12216);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1);
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    mmc_release_host(param_1);
  }
  else {
    FUN_00011838(param_1);
    mmc_release_host(param_1);
  }
  return;
}



/* FUNCTION mmc_init_context_info @ 00012218 */

void mmc_init_context_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined2 *)(param_1 + 0x25c) = 0;
  *(undefined1 *)(param_1 + 0x25e) = 0;
  __init_waitqueue_head(param_1 + 0x260,"&host->context_info.wait",&_LANCHOR1,param_1,param_4);
  return;
}



/* FUNCTION mmc_bus_match @ 00012240 */

undefined4 mmc_bus_match(void)

{
  return 1;
}



/* FUNCTION mmc_bus_probe @ 00012244 */

void mmc_bus_probe(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x44) + 0x40))(param_1 + -8);
  return;
}



/* FUNCTION mmc_bus_remove @ 00012254 */

undefined4 mmc_bus_remove(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x44) + 0x44))(param_1 + -8);
  return 0;
}



/* FUNCTION mmc_runtime_suspend @ 00012264 */

void mmc_runtime_suspend(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + -8) + 0x22c) + 0x14))();
  return;
}



/* FUNCTION mmc_runtime_resume @ 00012274 */

void mmc_runtime_resume(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + -8) + 0x22c) + 0x18))();
  return;
}



/* FUNCTION mmc_bus_shutdown @ 00012284 */

void mmc_bus_shutdown(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + -8);
  if ((*(int *)(param_1 + 0x44) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x44) + 0x48), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1 + -8);
  }
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x22c) + 0x28);
  if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(iVar4), iVar1 == 0)) {
    return;
  }
  iVar2 = *(int *)(iVar4 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar4 + 0x10);
  }
  printk(&_LC0,iVar2,iVar1);
  return;
}



/* FUNCTION mmc_register_driver @ 000122c0 */

void mmc_register_driver(int param_1)

{
  *(undefined1 **)(param_1 + 4) = &_LANCHOR0;
  driver_register();
  return;
}



/* FUNCTION mmc_unregister_driver @ 000122d4 */

void mmc_unregister_driver(int param_1)

{
  *(undefined1 **)(param_1 + 4) = &_LANCHOR0;
  driver_unregister();
  return;
}



/* FUNCTION mmc_release_card @ 000122e8 */

void mmc_release_card(int param_1)

{
  sdio_free_common_cis(param_1 + -8);
  kfree(*(undefined4 *)(param_1 + 0x314));
  kfree(param_1 + -8);
  return;
}



/* FUNCTION mmc_bus_uevent @ 00012308 */

void mmc_bus_uevent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x140);
  if (((uVar2 < 4) &&
      (iVar1 = add_uevent_var(param_2,"MMC_TYPE=%s",(&_LANCHOR1)[uVar2],uVar2,param_4), iVar1 != 0))
     || (iVar1 = add_uevent_var(param_2,"MMC_NAME=%s",param_1 + 0x1cc), iVar1 != 0)) {
    return;
  }
  add_uevent_var(param_2,"MODALIAS=mmc:block");
  return;
}



/* FUNCTION type_show @ 00012358 */

undefined4 type_show(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  
  switch(*(undefined4 *)(param_1 + 0x140)) {
  case 0:
    uVar1 = 4;
    builtin_strncpy(param_3,"MMC\n",5);
    break;
  case 1:
    builtin_strncpy(param_3,"SD\n",4);
    return 3;
  case 2:
    builtin_strncpy(param_3,"SDIO\n",6);
    return 5;
  case 3:
    builtin_strncpy(param_3,"SDcombo\n",9);
    return 8;
  default:
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}



/* FUNCTION mmc_register_bus @ 000123c8 */

void mmc_register_bus(void)

{
  bus_register(&_LANCHOR0);
  return;
}



/* FUNCTION mmc_unregister_bus @ 000123d8 */

void mmc_unregister_bus(void)

{
  bus_unregister(&_LANCHOR0);
  return;
}



/* FUNCTION mmc_alloc_card @ 000123e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * mmc_alloc_card(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)kmem_cache_alloc(_DAT_000211f8,0x24080c0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0xfffffff4;
  }
  else {
    *piVar1 = param_1;
    device_initialize(piVar1 + 2);
    piVar1[0xe] = param_2;
    piVar1[2] = param_1 + 8;
    piVar1[0x12] = (int)&_LANCHOR0;
    piVar1[0x4c] = (int)mmc_release_card;
  }
  return piVar1;
}



/* FUNCTION mmc_add_card @ 00012438 */

void mmc_add_card(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined *puVar10;
  
  iVar3 = *(int *)(*param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(*param_1 + 0x10);
  }
  dev_set_name(param_1 + 2,"%s:%04x",iVar3,param_1[0x51]);
  switch(param_1[0x52]) {
  case 0:
    pcVar1 = "MMC";
    break;
  case 1:
    if (param_1[0x53] << 0x1d < 0) {
      pcVar1 = "SDXC";
      if ((param_1[0x53] & 8U) == 0) {
        pcVar1 = "SDHC";
      }
    }
    else {
      pcVar1 = "SD";
    }
    break;
  case 2:
    pcVar1 = "SDIO";
    break;
  case 3:
    pcVar1 = "SD-combo";
    if ((param_1[0x53] & 4U) != 0) {
      pcVar1 = "SDHC-combo";
    }
    break;
  default:
    pcVar1 = "?";
  }
  iVar3 = *param_1;
  uVar6 = (uint)*(byte *)(iVar3 + 0x1a2);
  uVar8 = uVar6 - 3 & 0xff;
  if ((uVar8 < 5) && ((uint)param_1[0xc9] < 5)) {
    puVar10 = (&PTR_s_SDR12_0001a644)[param_1[0xc9]];
  }
  else {
    puVar10 = &_LC16;
  }
  if (*(int *)(iVar3 + 0x174) << 0x1b < 0) {
    iVar2 = *(int *)(iVar3 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    if (uVar6 - 1 < 2) {
      pcVar4 = "high speed ";
      puVar10 = &_LC16;
    }
    else if (uVar6 == 8) {
      pcVar4 = "";
      puVar10 = &_LC17;
    }
    else {
      pcVar4 = "";
      puVar10 = &_LC16;
    }
    printk(&_LC24,iVar2,pcVar4,puVar10,pcVar1);
    goto LAB_000124d2;
  }
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar3 + 0x10);
  }
  if (uVar8 < 5) {
    pcVar4 = "ultra high speed ";
LAB_00012604:
    pcVar9 = "Enhanced strobe ";
    pcVar5 = "";
    if (*(char *)(iVar3 + 0x1a5) == '\0') {
      pcVar9 = "";
    }
    if (uVar6 == 8) {
      puVar7 = &_LC17;
    }
    else {
      puVar7 = &_LC16;
    }
  }
  else if (uVar6 - 1 < 2) {
    pcVar4 = "high speed ";
LAB_00012590:
    if (uVar6 != 9) goto LAB_00012604;
    if (*(char *)(iVar3 + 0x1a5) == '\0') {
      pcVar9 = "";
      pcVar5 = "HS200 ";
      puVar7 = &_LC16;
    }
    else {
      pcVar9 = "Enhanced strobe ";
      pcVar5 = "HS200 ";
      puVar7 = &_LC16;
    }
  }
  else {
    if (uVar6 != 10) {
      pcVar4 = "";
      goto LAB_00012590;
    }
    pcVar4 = "";
    if (*(char *)(iVar3 + 0x1a5) == '\0') {
      pcVar9 = "";
      pcVar5 = "HS400 ";
      puVar7 = &_LC16;
    }
    else {
      pcVar9 = "Enhanced strobe ";
      pcVar5 = "HS400 ";
      puVar7 = &_LC16;
    }
  }
  printk(&_LC25,iVar2,pcVar4,pcVar5,pcVar9,puVar7,puVar10,pcVar1,param_1[0x51]);
LAB_000124d2:
  mmc_add_card_debugfs(param_1);
  mmc_init_context_info(*param_1);
  iVar3 = mmc_of_find_child_device(*param_1,0);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x17) << 0x1d)) {
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
  }
  param_1[0x40] = iVar3;
  iVar3 = device_add(param_1 + 2);
  if (iVar3 == 0) {
    param_1[0x53] = param_1[0x53] | 1;
  }
  return;
}



/* FUNCTION mmc_remove_card @ 00012690 */

void mmc_remove_card(int *param_1)

{
  int iVar1;
  int iVar2;
  
  mmc_remove_card_debugfs();
  if (param_1[0x53] << 0x1f < 0) {
    iVar2 = *param_1;
    iVar1 = *(int *)(iVar2 + 0x34);
    if (*(int *)(iVar2 + 0x174) << 0x1b < 0) {
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
      }
      printk(&_LC26,iVar1);
    }
    else {
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
      }
      printk(&_LC27,iVar1,param_1[0x51]);
    }
    device_del();
  }
  put_device(param_1 + 2);
  return;
}



/* FUNCTION mmc_retune_timer @ 000126f4 */

void mmc_retune_timer(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0) {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
  }
  return;
}



/* FUNCTION mmc_host_classdev_release @ 00012704 */

void mmc_host_classdev_release(int param_1)

{
  ida_remove(&_LANCHOR1,*(undefined4 *)(param_1 + 0x138));
  kfree(param_1 + -8);
  return;
}



/* FUNCTION mmc_retune_timer_stop @ 00012724 */

void mmc_retune_timer_stop(int param_1)

{
  del_timer(param_1 + 0x1c0);
  return;
}



/* FUNCTION mmc_of_parse @ 00012730 */

int mmc_of_parse(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte local_1e;
  byte local_1d;
  uint local_1c [2];
  
  iVar3 = *param_1;
  local_1e = 0;
  local_1d = 0;
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = dev_fwnode(iVar3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = device_property_read_u32_array(iVar3,"bus-width",local_1c,1);
  if (iVar1 < 0) {
    local_1c[0] = 1;
  }
  else {
    if (local_1c[0] == 8) {
      uVar2 = param_1[0x5d] | 0x40;
    }
    else {
      if (8 < local_1c[0]) {
LAB_00012b26:
        dev_err(*param_1,"Invalid \"bus-width\" value %u!\n");
        return -0x16;
      }
      if (local_1c[0] == 1) goto LAB_00012792;
      if (local_1c[0] != 4) goto LAB_00012b26;
      uVar2 = param_1[0x5d];
    }
    param_1[0x5d] = uVar2 | 1;
  }
LAB_00012792:
  device_property_read_u32_array(iVar3,"max-frequency",param_1 + 0x54,1);
  iVar1 = device_property_present(iVar3,"non-removable");
  if (iVar1 == 0) {
    uVar2 = device_property_present(iVar3,"cd-inverted");
    iVar1 = device_property_present(iVar3,"broken-cd");
    if (iVar1 != 0) {
      param_1[0x5d] = param_1[0x5d] | 0x20;
    }
    iVar1 = mmc_gpiod_request_cd(param_1,&_LC6,0,1,0,&local_1e);
    if (iVar1 == 0) {
      _dev_info(*param_1,"Got CD GPIO\n");
    }
    else if (iVar1 != -0x26 && iVar1 != -2) {
      return iVar1;
    }
    if (local_1e != uVar2) {
      param_1[0x5e] = param_1[0x5e] | 0x400;
    }
  }
  else {
    param_1[0x5d] = param_1[0x5d] | 0x100;
  }
  uVar2 = device_property_present(iVar3,"wp-inverted");
  iVar1 = mmc_gpiod_request_ro(param_1,&_LC9,0,0,0,&local_1d);
  if (iVar1 == 0) {
    _dev_info(*param_1,"Got WP GPIO\n");
    iVar1 = device_property_present(iVar3,"disable-wp");
  }
  else {
    if (iVar1 != -0x26 && iVar1 != -2) {
      return iVar1;
    }
    iVar1 = device_property_present(iVar3,"disable-wp");
  }
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x40000;
  }
  if (local_1d != uVar2) {
    param_1[0x5e] = param_1[0x5e] | 0x800;
  }
  iVar1 = device_property_present(iVar3,"cap-sd-highspeed");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 4;
  }
  iVar1 = device_property_present(iVar3,"cap-mmc-highspeed");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 2;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr12");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x8000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr25");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x10000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr50");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x20000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr104");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x40000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-ddr50");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x80000;
  }
  iVar1 = device_property_present(iVar3,"cap-power-off-card");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x2000;
  }
  iVar1 = device_property_present(iVar3,"cap-mmc-hw-reset");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x80000000;
  }
  iVar1 = device_property_present(iVar3,"cap-sdio-irq");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 8;
  }
  iVar1 = device_property_present(iVar3,"full-pwr-cycle");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 4;
  }
  iVar1 = device_property_present(iVar3,"keep-power-in-suspend");
  if (iVar1 != 0) {
    param_1[0x5f] = param_1[0x5f] | 1;
  }
  iVar1 = device_property_present(iVar3,"wakeup-source");
  if ((iVar1 != 0) || (iVar1 = device_property_present(iVar3,"enable-sdio-wakeup"), iVar1 != 0)) {
    param_1[0x5f] = param_1[0x5f] | 2;
  }
  iVar1 = device_property_present(iVar3,"mmc-ddr-1_8v");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x800;
  }
  iVar1 = device_property_present(iVar3,"mmc-ddr-1_2v");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x1000;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs200-1_8v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x20;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs200-1_2v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x40;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs400-1_8v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x8020;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs400-1_2v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x10040;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs400-enhanced-strobe");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x100000;
  }
  iVar1 = device_property_present(iVar3,"no-sdio");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x80000;
  }
  iVar1 = device_property_present(iVar3,"no-sd");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x200000;
  }
  iVar1 = device_property_present(iVar3,"no-mmc");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x400000;
  }
  iVar3 = device_property_read_u32_array(iVar3,&_LC36,param_1 + 0x9e,1);
  param_1[0x9d] = (uint)(iVar3 == 0);
  if ((iVar3 == 0) && ((param_1[0x9e] & 0xffff0000U) != 0)) {
    dev_err(*param_1,"device tree specified broken value for DSR: 0x%x, ignoring\n");
    param_1[0x9d] = 0;
    return 0;
  }
  return 0;
}



/* FUNCTION mmc_free_host @ 00012be8 */

void mmc_free_host(int param_1)

{
  put_device(param_1 + 8);
  return;
}



/* FUNCTION mmc_alloc_host @ 00012bf4 */

undefined4 * mmc_alloc_host(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)__kmalloc(param_1 + 0x280,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x6b] = 1;
    do {
      iVar2 = ida_pre_get(&_LANCHOR1,0x24000c0);
      if (iVar2 == 0) goto LAB_00012c44;
      iVar2 = ida_get_new_above(&_LANCHOR1,0,puVar1 + 0x50);
    } while (iVar2 == -0xb);
    if (iVar2 == 0) {
      puVar3 = puVar1 + 2;
      dev_set_name(puVar3,"mmc%d",puVar1[0x50]);
      *puVar1 = param_2;
      puVar1[2] = param_2;
      puVar1[0x4a] = &_LANCHOR1;
      device_initialize(puVar3);
      if (-1 < (int)((uint)*(byte *)(puVar1 + 0x17) << 0x1d)) {
        *(byte *)(puVar1 + 0x17) = *(byte *)(puVar1 + 0x17) | 2;
      }
      iVar2 = mmc_gpio_alloc(puVar1);
      if (iVar2 == 0) {
        __init_waitqueue_head(puVar1 + 0x78,"&host->wq",0x2007c);
        puVar1[0x7d] = puVar1 + 0x7d;
        puVar1[0x7e] = puVar1 + 0x7d;
        puVar1[0x7c] = 0xffffffe0;
        puVar1[0x7f] = mmc_rescan;
        init_timer_key(puVar1 + 0x80,0x200000,0,0);
        puVar1[0x84] = puVar1 + 0x7c;
        puVar1[0x83] = &delayed_work_timer_fn;
        init_timer_key(puVar1 + 0x70,0,0,0);
        *(undefined2 *)(puVar1 + 0x61) = 1;
        puVar1[0x73] = mmc_retune_timer;
        puVar1[0x74] = puVar1;
        puVar1[0x60] = 0x1000;
        puVar1[0x62] = 0x1000;
        puVar1[99] = 0x200;
        puVar1[100] = 8;
        return puVar1;
      }
      put_device(puVar3);
    }
    else {
LAB_00012c44:
      kfree(puVar1);
    }
  }
  return (undefined4 *)0x0;
}



/* FUNCTION mmc_remove_host @ 00012d48 */

void mmc_remove_host(int param_1)

{
  mmc_stop_host();
  mmc_remove_host_debugfs(param_1);
  device_del(param_1 + 8);
  return;
}



/* FUNCTION mmc_add_host @ 00012d60 */

int mmc_add_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x174) << 0x1c < 0) && (*(int *)(*(int *)(param_1 + 0x144) + 0x18) == 0))
  {
    warn_slowpath_null("drivers/mmc/core/host.c",0x1a2,param_3,0,param_4);
  }
  iVar1 = device_add(param_1 + 8);
  if (iVar1 == 0) {
    mmc_add_host_debugfs(param_1);
    mmc_start_host(param_1);
  }
  return iVar1;
}



/* FUNCTION mmc_retune_pause @ 00012da4 */

void mmc_retune_pause(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x1a8);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    *(byte *)(param_1 + 0x1a8) = bVar1 | 0x40;
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      *(undefined4 *)(param_1 + 0x1b4) = 1;
    }
    if (*(int *)(param_1 + 0x1b8) == 0) {
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
    }
    *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
  }
  return;
}



/* FUNCTION mmc_retune_unpause @ 00012ddc */

void mmc_retune_unpause(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x19) < 0) {
    uVar1 = *(byte *)(param_1 + 0x1a8) & 0xffffffbf;
    *(char *)(param_1 + 0x1a8) = (char)uVar1;
    if (*(int *)(param_1 + 0x1b8) == 0) {
      warn_slowpath_null("drivers/mmc/core/host.c",0x79,0,uVar1,param_4);
      return;
    }
    *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
  }
  return;
}



/* FUNCTION mmc_register_host_class @ 00012e0c */

void mmc_register_host_class
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __class_register(&_LANCHOR1,0x2007c,param_3,param_4,param_4);
  return;
}



/* FUNCTION mmc_unregister_host_class @ 00012e24 */

void mmc_unregister_host_class(void)

{
  class_unregister(&_LANCHOR1);
  return;
}



/* FUNCTION mmc_retune_enable @ 00012e34 */

void mmc_retune_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 8;
  if (iVar1 == 0) {
    return;
  }
  mod_timer(param_1 + 0x1c0,iVar1 * 100 + jiffies,iVar1,jiffies,param_4);
  return;
}



/* FUNCTION mmc_retune_disable @ 00012e64 */

void mmc_retune_disable(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x19) < 0) {
    *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xbf;
    if (*(int *)(param_1 + 0x1b8) == 0) {
      warn_slowpath_null("drivers/mmc/core/host.c",0x79);
    }
    else {
      *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
    }
  }
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xf7;
  del_timer(param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xdf;
  return;
}



/* FUNCTION mmc_retune_hold @ 00012ebc */

void mmc_retune_hold(int param_1)

{
  if (*(int *)(param_1 + 0x1b8) == 0) {
    *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
  }
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
  return;
}



/* FUNCTION mmc_retune_release @ 00012ed8 */

void mmc_retune_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x1b8) == 0) {
    warn_slowpath_null("drivers/mmc/core/host.c",0x79,param_3,0,param_4);
    return;
  }
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
  return;
}



/* FUNCTION mmc_retune @ 00012ef8 */

int mmc_retune(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  
  bVar1 = *(byte *)(param_1 + 0x1a8);
  if (-1 < (int)((uint)bVar1 << 0x1a)) {
    return 0;
  }
  bVar2 = bVar1 & 0xdf;
  *(byte *)(param_1 + 0x1a8) = bVar2;
  if (*(int *)(param_1 + 0x1b4) != 0) {
    if (((bVar1 & 0x10) == 0) && (*(int *)(param_1 + 0x1dc) != 0)) {
      *(uint *)(param_1 + 0x1b4) = bVar2 & 0x10;
      *(byte *)(param_1 + 0x1a8) = bVar2 | 0x10;
      if (*(char *)(param_1 + 0x1a2) == '\n') {
        iVar3 = mmc_hs400_to_hs200();
        if (iVar3 == 0) {
          pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 0x2c);
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(param_1,param_1 + 0x198);
          }
          iVar3 = mmc_execute_tuning(*(undefined4 *)(param_1 + 0x1dc));
          if (iVar3 == 0) {
            iVar3 = mmc_hs200_to_hs400(*(undefined4 *)(param_1 + 0x1dc));
          }
        }
      }
      else {
        iVar3 = mmc_execute_tuning();
      }
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xef;
      return iVar3;
    }
  }
  return 0;
}



/* FUNCTION add_quirk @ 00012f7c */

void add_quirk(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | param_2;
  return;
}



/* FUNCTION mmc_can_reset @ 00012f88 */

bool mmc_can_reset(int param_1)

{
  return (*(byte *)(param_1 + 0x21f) & 3) == 1;
}



/* FUNCTION FUN_00012f9c @ 00012f9c */

void FUN_00012f9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(*param_1 + 0x1a2);
  if (uVar2 - 9 < 2) {
    iVar1 = param_1[0x8f];
  }
  else {
    uVar2 = uVar2 - 1;
    if (1 < uVar2) goto LAB_00012fca;
    iVar1 = param_1[0x8e];
  }
  uVar2 = 0;
  if (iVar1 != -1) {
    mmc_set_clock();
    return;
  }
LAB_00012fca:
  mmc_set_clock(*param_1,param_1[0x80],uVar2,param_1,param_4);
  return;
}



/* FUNCTION mmc_alive @ 00012fd4 */

void mmc_alive(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  mmc_send_status(*(undefined4 *)(param_1 + 0x1dc),0,param_3,param_4,param_4);
  return;
}



/* FUNCTION FUN_00012fe4 @ 00012fe4 */

void FUN_00012fe4(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = mmc_send_status(param_1,&local_c);
  if (iVar1 == 0) {
    mmc_switch_status_error(*param_1,local_c);
  }
  return;
}



/* FUNCTION FUN_00013000 @ 00013000 */

int FUN_00013000(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1[0xca] & 0xc0U) == 0) || (iVar3 = *param_1, *(char *)(iVar3 + 0x1a1) != '\x03')) {
LAB_0001301a:
    iVar2 = 0;
  }
  else {
    iVar2 = __mmc_switch(param_1,1,0xb9,1,param_1[0x8b],1,0,1);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar3 + 0x10);
      }
      printk(&_LC0,iVar1,iVar2);
      return iVar2;
    }
    mmc_set_timing(*param_1,1);
    mmc_set_clock(iVar3,param_1[0x8e]);
    iVar2 = FUN_00012fe4(param_1);
    if (iVar2 == 0) {
      iVar2 = mmc_switch(param_1,1,0xb7,6,param_1[0x8b]);
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 == 0) {
          iVar1 = *(int *)(iVar3 + 0x10);
        }
        printk(&_LC1,iVar1,iVar2);
        return iVar2;
      }
      iVar2 = __mmc_switch(param_1,1,0xb9,(param_1[0xcb] & 0xfU) << 4 | 3,param_1[0x8b],1,0,1);
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 == 0) {
          iVar1 = *(int *)(iVar3 + 0x10);
        }
        printk(&_LC2,iVar1,iVar2);
        return iVar2;
      }
      mmc_set_timing(iVar3,10);
      FUN_00012f9c(param_1);
      iVar2 = FUN_00012fe4(param_1);
      if (iVar2 == 0) goto LAB_0001301a;
    }
    iVar3 = *(int *)(*param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC3,iVar3,"mmc_select_hs400",iVar2);
  }
  return iVar2;
}



/* FUNCTION FUN_00013124 @ 00013124 */

int FUN_00013124(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __mmc_switch(param_1,1,0xb9,1,param_1[0x8b],1,0,1);
  if (iVar1 == 0) {
    mmc_set_timing(*param_1,1);
    iVar1 = FUN_00012fe4(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar2 = *(int *)(*param_1 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC4,iVar2,iVar1);
  return iVar1;
}



/* FUNCTION mmc_resume @ 0001317c */

undefined4 mmc_resume(int param_1)

{
  pm_runtime_enable(*(int *)(param_1 + 0x1dc) + 8);
  return 0;
}



/* FUNCTION mmc_dsr_show @ 0001318c */

int mmc_dsr_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  
  if (((int)((uint)*(byte *)(param_1 + 0x20c) << 0x1b) < 0) &&
     (*(int *)(*(int *)(param_1 + -8) + 0x274) != 0)) {
    iVar1 = sprintf(param_3,"0x%x\n",*(uint *)(*(int *)(param_1 + -8) + 0x278));
    return iVar1;
  }
  sprintf(param_3,"0x%x\n",0x404);
  return 6;
}



/* FUNCTION mmc_ocr_show @ 000131cc */

undefined4 mmc_ocr_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%08x\n",*(uint *)(param_1 + 0x138));
  return 0xb;
}



/* FUNCTION mmc_rel_sectors_show @ 000131e8 */

void mmc_rel_sectors_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%#x\n",(uint)*(byte *)(param_1 + 0x213),param_1,param_4);
  return;
}



/* FUNCTION mmc_raw_rpmb_size_mult_show @ 00013200 */

void mmc_raw_rpmb_size_mult_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%#x\n",(uint)*(byte *)(param_1 + 0x28c),param_1,param_4);
  return;
}



/* FUNCTION mmc_enhanced_area_size_show @ 00013218 */

void mmc_enhanced_area_size_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%u\n",*(undefined4 *)(param_1 + 0x260),param_1,param_4);
  return;
}



/* FUNCTION mmc_enhanced_area_offset_show @ 00013230 */

void mmc_enhanced_area_offset_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%llu\n",*(ulonglong *)(param_1 + 600));
  return;
}



/* FUNCTION mmc_serial_show @ 00013248 */

undefined4 mmc_serial_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%08x\n",*(uint *)(param_1 + 0x1d8));
  return 0xb;
}



/* FUNCTION mmc_prv_show @ 00013264 */

void mmc_prv_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%x\n",(uint)*(byte *)(param_1 + 0x1d4));
  return;
}



/* FUNCTION mmc_oemid_show @ 0001327c */

undefined4 mmc_oemid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x1dc));
  return 7;
}



/* FUNCTION mmc_name_show @ 00013298 */

void mmc_name_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%s\n",param_1 + 0x1cc,param_3,param_4);
  return;
}



/* FUNCTION mmc_manfid_show @ 000132b0 */

void mmc_manfid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%06x\n",*(uint *)(param_1 + 0x1c8));
  return;
}



/* FUNCTION mmc_hwrev_show @ 000132c8 */

void mmc_hwrev_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%x\n",(uint)*(byte *)(param_1 + 0x1e0));
  return;
}



/* FUNCTION mmc_ffu_capable_show @ 000132e0 */

undefined4 mmc_ffu_capable_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + 0x281),param_1,param_4);
  return 2;
}



/* FUNCTION mmc_preferred_erase_size_show @ 000132fc */

void mmc_preferred_erase_size_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%u\n",*(int *)(param_1 + 0x154) << 9,*(int *)(param_1 + 0x154),param_4);
  return;
}



/* FUNCTION mmc_erase_size_show @ 00013314 */

void mmc_erase_size_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%u\n",*(int *)(param_1 + 0x14c) << 9,*(int *)(param_1 + 0x14c),param_4);
  return;
}



/* FUNCTION mmc_date_show @ 0001332c */

void mmc_date_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02d/%04d\n",(uint)*(byte *)(param_1 + 0x1e2),(uint)*(ushort *)(param_1 + 0x1de))
  ;
  return;
}



/* FUNCTION mmc_csd_show @ 00013348 */

undefined4 mmc_csd_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x170),*(uint *)(param_1 + 0x174),
          *(uint *)(param_1 + 0x178),*(uint *)(param_1 + 0x17c));
  return 0x21;
}



/* FUNCTION mmc_cid_show @ 00013378 */

undefined4 mmc_cid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x160),*(uint *)(param_1 + 0x164),
          *(uint *)(param_1 + 0x168),*(uint *)(param_1 + 0x16c));
  return 0x21;
}



/* FUNCTION FUN_000133a8 @ 000133a8 */

void FUN_000133a8(undefined4 *param_1)

{
  undefined4 uVar1;
  int local_c;
  
  uVar1 = mmc_select_drive_strength
                    (param_1,param_1[0x8f],*(byte *)((int)param_1 + 0x299) | 1,&local_c);
  param_1[0xcb] = uVar1;
  if (local_c == 0) {
    return;
  }
  mmc_set_driver_type(*param_1);
  return;
}



/* FUNCTION FUN_000133d8 @ 000133d8 */

uint FUN_000133d8(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_2c [2];
  
  iVar4 = *param_1;
  iVar1 = mmc_can_ext_csd();
  if ((iVar1 == 0) || ((*(uint *)(iVar4 + 0x174) & 0x41) == 0)) {
    return 0;
  }
  uVar3 = ((*(uint *)(iVar4 + 0x174) ^ 0x40) & 0x7f) >> 6;
  do {
    uVar2 = mmc_switch(param_1,1,0xb7,(&DAT_0001a6dc)[uVar3 * 4],param_1[0x8b]);
    if (uVar2 == 0) {
      uVar5 = *(uint *)(&DAT_0001a6e4 + uVar3 * 4);
      mmc_set_bus_width(iVar4,uVar5);
      if (*(int *)(iVar4 + 0x174) << 0x11 < 0) {
        uVar2 = mmc_bus_test(param_1,uVar5 & 0xff);
        if (uVar2 == 0) {
          return uVar5;
        }
      }
      else {
        if (uVar5 == 0) {
          return 0;
        }
        uVar2 = mmc_get_ext_csd(param_1,local_2c);
        if (uVar2 == 0) {
          if (((((((((*(char *)((int)param_1 + 0x293) == *(char *)(local_2c[0] + 0xa0)) &&
                    (*(char *)((int)param_1 + 0x295) == *(char *)(local_2c[0] + 0xb5))) &&
                   ((char)param_1[0x86] == *(char *)(local_2c[0] + 0xc0))) &&
                  ((*(char *)((int)param_1 + 0x297) == *(char *)(local_2c[0] + 0xc2) &&
                   ((char)param_1[0xa6] == *(char *)(local_2c[0] + 0xc4))))) &&
                 (*(char *)((int)param_1 + 0x29f) == *(char *)(local_2c[0] + 0xd9))) &&
                ((((char)param_1[0xa8] == *(char *)(local_2c[0] + 0xdd) &&
                  (*(char *)((int)param_1 + 0x2a1) == *(char *)(local_2c[0] + 0xdf))) &&
                 ((*(char *)((int)param_1 + 0x2a2) == *(char *)(local_2c[0] + 0xe0) &&
                  (((*(char *)((int)param_1 + 0x2a3) == *(char *)(local_2c[0] + 0xe5) &&
                    ((char)param_1[0xa9] == *(char *)(local_2c[0] + 0xe6))) &&
                   (*(char *)((int)param_1 + 0x2a5) == *(char *)(local_2c[0] + 0xe7))))))))) &&
               ((*(char *)((int)param_1 + 0x2a6) == *(char *)(local_2c[0] + 0xe8) &&
                (*(char *)((int)param_1 + 0x2ad) == *(char *)(local_2c[0] + 0xd4))))) &&
              (((*(char *)((int)param_1 + 0x2ae) == *(char *)(local_2c[0] + 0xd5) &&
                (((*(char *)((int)param_1 + 0x2af) == *(char *)(local_2c[0] + 0xd6) &&
                  ((char)param_1[0xac] == *(char *)(local_2c[0] + 0xd7))) &&
                 ((*(char *)((int)param_1 + 0x29b) == *(char *)(local_2c[0] + 200) &&
                  ((((char)param_1[0xa7] == *(char *)(local_2c[0] + 0xc9) &&
                    (*(char *)((int)param_1 + 0x29d) == *(char *)(local_2c[0] + 0xca))) &&
                   (*(char *)((int)param_1 + 0x29e) == *(char *)(local_2c[0] + 0xcb))))))))) &&
               (((*(char *)((int)param_1 + 0x2a7) == *(char *)(local_2c[0] + 0xec) &&
                 ((char)param_1[0xaa] == *(char *)(local_2c[0] + 0xed))) &&
                (*(char *)((int)param_1 + 0x2a9) == *(char *)(local_2c[0] + 0xee))))))) &&
             ((*(char *)((int)param_1 + 0x2aa) == *(char *)(local_2c[0] + 0xef) &&
              (*(char *)((int)param_1 + 0x2ab) == *(char *)(local_2c[0] + 0xfd))))) {
            kfree();
            return uVar5;
          }
          uVar2 = 0xffffffea;
          kfree();
        }
      }
      iVar1 = *(int *)(iVar4 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      printk(&_LC16,iVar1,1 << (uVar5 & 0xff));
    }
    if (uVar3 != 0) {
      return uVar2;
    }
    uVar3 = 1;
  } while( true );
}



/* FUNCTION FUN_000135f8 @ 000135f8 */

int * FUN_000135f8(int param_1,uint param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)software_udf(2,0x13a0a);
    (*pcVar13)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/mmc.c",0x5ce);
  }
  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    mmc_set_bus_mode(param_1,1);
  }
  mmc_go_idle(param_1);
  piVar5 = (int *)mmc_send_op_cond(param_1,param_2 | 0x40000000,&local_40);
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    piVar5 = (int *)mmc_spi_set_crc(param_1,use_spi_crc);
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
    if (-1 < *(int *)(param_1 + 0x174) << 0x1b) goto LAB_00013642;
    piVar5 = (int *)mmc_send_cid(param_1,&local_38);
  }
  else {
LAB_00013642:
    piVar5 = (int *)mmc_all_send_cid(param_1,&local_38);
  }
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  if (param_3 == (int *)0x0) {
    piVar5 = (int *)mmc_alloc_card(param_1,&_LANCHOR1);
    if ((int *)0xfffff000 < piVar5) {
      return piVar5;
    }
    piVar5[0x50] = param_2;
    piVar5[0x5a] = local_38;
    piVar5[0x51] = 1;
    piVar5[0x52] = 0;
    piVar5[0x5b] = iStack_34;
    piVar5[0x5c] = iStack_30;
    piVar5[0x5d] = iStack_2c;
  }
  else {
    iVar6 = memcmp(&local_38,param_3 + 0x5a,0x10);
    piVar5 = param_3;
    if (iVar6 != 0) {
      return (int *)0xfffffffe;
    }
  }
  pcVar13 = *(code **)(*(int *)(param_1 + 0x144) + 0x1c);
  if (pcVar13 != (code *)0x0) {
    (*pcVar13)(param_1,piVar5);
  }
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
LAB_00013688:
    if (param_3 == (int *)0x0) {
      piVar7 = (int *)mmc_send_csd(piVar5,piVar5 + 0x5e);
      if (piVar7 != (int *)0x0) goto LAB_00013772;
      uVar14 = piVar5[0x5e];
      *(byte *)(piVar5 + 0x7b) = (byte)(uVar14 >> 0x1e);
      if (uVar14 >> 0x1e == 0) {
        iVar6 = *(int *)(*piVar5 + 0x34);
        if (iVar6 == 0) {
          iVar6 = *(int *)(*piVar5 + 0x10);
        }
        piVar7 = (int *)0xffffffea;
        printk(&_LC18,iVar6,0);
        goto LAB_00013772;
      }
      iVar6 = *(int *)(&DAT_0001a6ec + ((uVar14 & 0x7ffff) >> 0x10) * 4);
      iVar8 = *(int *)(&DAT_0001a70c + ((uVar14 & 0x7fffff) >> 0x13) * 4);
      uVar11 = piVar5[0x5f];
      uVar19 = piVar5[0x61];
      uVar18 = piVar5[0x60];
      piVar5[0x80] = *(int *)(&DAT_0001a75c + (uVar14 & 7) * 4) *
                     (uint)(byte)(&DAT_0001a74c)[(uVar14 & 0x7f) >> 3];
      piVar5[0x7d] = (iVar8 * iVar6 + 9U) / 10;
      *(ushort *)(piVar5 + 0x7c) = ((ushort)(uVar14 >> 8) & 0xff) * 100;
      uVar15 = (uVar19 & 0x3ffffff) >> 0x16;
      piVar5[0x7f] = (uVar19 & 0x1fffffff) >> 0x1a;
      uVar10 = (uVar14 & 0x3fffffff) >> 0x1a;
      piVar5[0x84] = ((uVar11 & 0x3ff) << 2 | uVar18 >> 0x1e) + 1 << ((uVar18 & 0x3ffff) >> 0xf) + 2
      ;
      *(byte *)(piVar5 + 0x85) =
           (byte)((uVar11 & 0xffff) >> 0xf) | (byte)(((uVar11 & 0x3fff) >> 0xd) << 1) |
           (byte)(((uVar19 & 0x3fffff) >> 0x15) << 2) | (byte)(((uVar11 & 0x7fff) >> 0xe) << 3) |
           (byte)(((uVar11 & 0x1fff) >> 0xc) << 4) | *(byte *)(piVar5 + 0x85) & 0xe0;
      *(ushort *)((int)piVar5 + 0x1ee) = (ushort)(uVar11 >> 0x14);
      piVar5[0x83] = uVar15;
      piVar5[0x82] = (uVar11 & 0xfffff) >> 0x10;
      *(byte *)((int)piVar5 + 0x1ed) = (byte)((uVar14 & 0x3fffffff) >> 0x1a);
      if (8 < uVar15) {
        iVar6 = ((uVar18 & 0x3ff) >> 5) + 1;
        piVar5[0x81] = ((uVar18 & 0x7fff) >> 10) * iVar6 + iVar6 << (uVar15 - 9 & 0xff);
      }
      if ((uVar14 >> 0x1a & 0xe) == 0) {
        uVar15 = piVar5[0x5c];
        uVar14 = piVar5[0x5d];
        iVar6 = piVar5[0x5b];
        piVar5[0x78] = (uVar15 & 0xff) << 0x10 | uVar14 >> 0x10;
        *(char *)(piVar5 + 0x76) = (char)iVar6;
        *(ushort *)((int)piVar5 + 0x1e6) = ((ushort)(uVar14 >> 8) & 0xf) + 0x7cd;
        *(char *)((int)piVar5 + 0x1ea) = (char)((uVar14 & 0xffff) >> 0xc);
        piVar5[0x74] = (uint)piVar5[0x5a] >> 8;
        *(char *)((int)piVar5 + 0x1d9) = (char)(uVar15 >> 0x18);
        *(char *)(piVar5 + 0x75) = (char)piVar5[0x5a];
        *(char *)(piVar5 + 0x7a) = (char)((uVar15 & 0xffff) >> 0xc);
        *(byte *)((int)piVar5 + 0x1e9) = (byte)(uVar15 >> 8) & 0xf;
        *(char *)((int)piVar5 + 0x1da) = (char)(uVar15 >> 0x10);
        *(char *)((int)piVar5 + 0x1d5) = (char)((uint)iVar6 >> 0x18);
        *(char *)((int)piVar5 + 0x1d6) = (char)((uint)iVar6 >> 0x10);
        *(char *)((int)piVar5 + 0x1d7) = (char)((uint)iVar6 >> 8);
      }
      else {
        if (2 < uVar10 - 2) {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC19,iVar6,uVar10);
          piVar7 = (int *)0xffffffea;
          goto LAB_00013772;
        }
        iVar6 = piVar5[0x5c];
        uVar14 = piVar5[0x5d];
        uVar15 = piVar5[0x5a];
        iVar8 = piVar5[0x5b];
        piVar5[0x78] = iVar6 << 0x10 | uVar14 >> 0x10;
        *(char *)(piVar5 + 0x75) = (char)uVar15;
        *(char *)((int)piVar5 + 0x1ea) = (char)((uVar14 & 0xffff) >> 0xc);
        *(char *)(piVar5 + 0x76) = (char)iVar8;
        *(ushort *)((int)piVar5 + 0x1e6) = ((ushort)(uVar14 >> 8) & 0xf) + 0x7cd;
        *(char *)(piVar5 + 0x77) = (char)((uint)iVar6 >> 0x10);
        *(char *)((int)piVar5 + 0x1d9) = (char)((uint)iVar6 >> 0x18);
        piVar5[0x74] = uVar15 >> 0x18;
        *(short *)(piVar5 + 0x79) = (short)(uVar15 >> 8);
        *(char *)((int)piVar5 + 0x1d5) = (char)((uint)iVar8 >> 0x18);
        *(char *)((int)piVar5 + 0x1d6) = (char)((uint)iVar8 >> 0x10);
        *(char *)((int)piVar5 + 0x1d7) = (char)((uint)iVar8 >> 8);
      }
    }
    if (((int)((uint)*(byte *)(piVar5 + 0x85) << 0x1b) < 0) && (*(int *)(param_1 + 0x274) != 0)) {
      mmc_set_dsr(param_1);
    }
    if ((*(int *)(param_1 + 0x174) << 0x1b < 0) ||
       (piVar7 = (int *)mmc_select_card(piVar5), piVar7 == (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        iVar6 = mmc_can_ext_csd(piVar5);
        if (iVar6 != 0) {
          piVar7 = (int *)mmc_get_ext_csd(piVar5,&local_3c);
          iVar6 = local_3c;
          if (piVar7 == (int *)0x0) {
            bVar12 = *(byte *)(local_3c + 0xc2);
            *(byte *)((int)piVar5 + 0x297) = bVar12;
            if (2 < bVar12 && (char)piVar5[0x7b] == '\x03') {
              iVar6 = *(int *)(*piVar5 + 0x34);
              if (iVar6 == 0) {
                iVar6 = *(int *)(*piVar5 + 0x10);
              }
              printk(&_LC22,iVar6);
              piVar7 = (int *)0xffffffea;
              kfree(local_3c);
              goto LAB_00013772;
            }
            mmc_of_find_child_device(*piVar5,0);
            *(undefined1 *)(piVar5 + 0x86) = *(undefined1 *)(iVar6 + 0xc0);
            mmc_fixup_device(piVar5,&DAT_0001a780);
            bVar12 = *(byte *)(piVar5 + 0x86);
            *(undefined1 *)((int)piVar5 + 0x2ad) = *(undefined1 *)(iVar6 + 0xd4);
            *(undefined1 *)((int)piVar5 + 0x2ae) = *(undefined1 *)(iVar6 + 0xd5);
            *(undefined1 *)((int)piVar5 + 0x2af) = *(undefined1 *)(iVar6 + 0xd6);
            bVar3 = *(byte *)(iVar6 + 0xd7);
            *(byte *)(piVar5 + 0xac) = bVar3;
            if ((1 < bVar12) &&
               (uVar14 = (uint)*(byte *)(iVar6 + 0xd6) << 0x10 | (uint)*(byte *)(iVar6 + 0xd5) << 8
                         | (uint)*(byte *)(iVar6 + 0xd4) | (uint)bVar3 << 0x18,
               piVar5[0x90] = uVar14, 0x400000 < uVar14)) {
              piVar5[0x53] = piVar5[0x53] | 4;
            }
            cVar4 = *(char *)(iVar6 + 0xb8);
            iVar8 = *piVar5;
            *(char *)((int)piVar5 + 0x296) = cVar4;
            bVar3 = *(byte *)(iVar6 + 0xc4);
            uVar15 = (uint)bVar3;
            *(byte *)(piVar5 + 0xa6) = bVar3;
            uVar10 = *(uint *)(iVar8 + 0x174);
            uVar14 = *(uint *)(iVar8 + 0x178);
            if ((uVar10 & 2) == 0) {
              uVar11 = 0;
              uVar19 = 0;
            }
            else {
              uVar11 = uVar15 & 1;
              uVar19 = uVar11;
              if ((bVar3 & 1) != 0) {
                uVar11 = 1;
                uVar19 = 26000000;
              }
              if ((int)(uVar15 << 0x1e) < 0) {
                uVar11 = uVar11 | 2;
                uVar19 = 52000000;
              }
            }
            if (((uVar10 & 0x800) != 0) && ((int)(uVar15 << 0x1d) < 0)) {
              uVar11 = uVar11 | 4;
              uVar19 = 52000000;
            }
            if (((uVar10 & 0x1000) != 0) && ((int)(uVar15 << 0x1c) < 0)) {
              uVar11 = uVar11 | 8;
              uVar19 = 52000000;
            }
            uVar10 = 0;
            if (((uVar14 & 0x20) != 0) && (uVar10 = uVar15 & 0x10, (bVar3 & 0x10) != 0)) {
              uVar11 = uVar11 | 0x10;
              uVar10 = 200000000;
            }
            if (((int)(uVar14 << 0x19) < 0) && ((int)(uVar15 << 0x1a) < 0)) {
              uVar11 = uVar11 | 0x20;
              uVar10 = 200000000;
            }
            if (((int)(uVar14 << 0x10) < 0) && ((int)(uVar15 << 0x19) < 0)) {
              uVar11 = uVar11 | 0x40;
              uVar10 = 200000000;
            }
            uVar18 = (uint)(cVar4 != '\0');
            if (((int)(uVar14 << 0xf) < 0) && ((int)(uVar15 << 0x18) < 0)) {
              uVar18 = uVar18 & uVar14 >> 0x14;
              uVar11 = uVar11 | 0x80;
              uVar10 = 200000000;
joined_r0x000146c4:
              if (uVar18 != 0) {
                uVar11 = uVar11 | 0x100;
              }
            }
            else if ((uVar18 & uVar14 >> 0x14) != 0) {
              uVar18 = uVar11 & 0xc0;
              goto joined_r0x000146c4;
            }
            piVar5[0x8e] = uVar19;
            piVar5[0x8f] = uVar10;
            piVar5[0xca] = uVar11;
            *(undefined1 *)((int)piVar5 + 0x29f) = *(undefined1 *)(iVar6 + 0xd9);
            *(undefined1 *)((int)piVar5 + 0x2a1) = *(undefined1 *)(iVar6 + 0xdf);
            *(undefined1 *)((int)piVar5 + 0x2a2) = *(undefined1 *)(iVar6 + 0xe0);
            if (bVar12 < 3) {
              *(undefined1 *)(piVar5 + 0xa8) = *(undefined1 *)(iVar6 + 0xdd);
              *(undefined1 *)((int)piVar5 + 0x2a3) = *(undefined1 *)(iVar6 + 0xe5);
              *(undefined1 *)(piVar5 + 0xa9) = *(undefined1 *)(iVar6 + 0xe6);
              *(undefined1 *)((int)piVar5 + 0x2a5) = *(undefined1 *)(iVar6 + 0xe7);
              *(undefined1 *)((int)piVar5 + 0x2a6) = *(undefined1 *)(iVar6 + 0xe8);
              *(undefined1 *)((int)piVar5 + 0x293) = *(undefined1 *)(iVar6 + 0xa0);
              *(undefined1 *)((int)piVar5 + 0x299) = *(undefined1 *)(iVar6 + 0xc5);
LAB_0001461e:
              cVar4 = *(char *)(iVar6 + 0xb5);
              piVar5[0x8b] = 500;
              *(char *)((int)piVar5 + 0x295) = cVar4;
              *(char *)(piVar5 + 0x59) = -(cVar4 != '\0');
LAB_0001463a:
              piVar5[0x9f] = 0x200;
            }
            else {
              bVar3 = *(byte *)(iVar6 + 0xd9);
              *(undefined1 *)((int)piVar5 + 0x21d) = *(undefined1 *)(iVar6 + 0xb3);
              iVar16 = (short)(ushort)*(byte *)(iVar6 + 199) * 10;
              if ((short)(ushort)*(byte *)(iVar6 + 199) * 10 - 1U < 299) {
                iVar16 = 300;
              }
              piVar5[0x89] = iVar16;
              if (bVar3 - 1 < 0x17) {
                piVar5[0x8a] = 1 << *(sbyte *)(iVar6 + 0xd9);
              }
              *(undefined1 *)((int)piVar5 + 0x219) = *(undefined1 *)(iVar6 + 0xaf);
              piVar5[0x92] = (uint)*(byte *)(iVar6 + 0xdf) * 300;
              piVar5[0x91] = (uint)*(byte *)(iVar6 + 0xe0) << 10;
              *(undefined1 *)((int)piVar5 + 0x21b) = *(undefined1 *)(iVar6 + 0xde);
              if ((*(byte *)(iVar6 + 0xe2) != 0) && (-1 < *(int *)(iVar8 + 0x178) << 0x1f)) {
                iVar8 = piVar5[0x10c];
                piVar5[iVar8 * 9 + 0xcd] = (uint)*(byte *)(iVar6 + 0xe2) << 0x11;
                piVar5[iVar8 * 9 + 0xce] = 1;
                sprintf((char *)(piVar5 + iVar8 * 9 + 0xcf),"boot%d",0);
                iVar8 = piVar5[0x10c];
                iVar16 = iVar8 + 1;
                *(undefined1 *)(piVar5 + iVar8 * 9 + 0xd4) = 1;
                piVar5[iVar8 * 9 + 0xd5] = 2;
                piVar5[0x10c] = iVar16;
                bVar12 = *(byte *)(iVar6 + 0xe2);
                piVar5[iVar16 * 9 + 0xce] = 2;
                piVar5[iVar16 * 9 + 0xcd] = (uint)bVar12 << 0x11;
                sprintf((char *)(piVar5 + iVar16 * 9 + 0xcf),"boot%d",1);
                iVar8 = piVar5[0x10c];
                *(undefined1 *)(piVar5 + iVar8 * 9 + 0xd4) = 1;
                piVar5[iVar8 * 9 + 0xd5] = 2;
                bVar12 = *(byte *)(piVar5 + 0x86);
                piVar5[0x10c] = iVar8 + 1;
              }
              *(undefined1 *)(piVar5 + 0xa8) = *(undefined1 *)(iVar6 + 0xdd);
              *(undefined1 *)((int)piVar5 + 0x2a3) = *(undefined1 *)(iVar6 + 0xe5);
              *(undefined1 *)(piVar5 + 0xa9) = *(undefined1 *)(iVar6 + 0xe6);
              *(undefined1 *)((int)piVar5 + 0x2a5) = *(undefined1 *)(iVar6 + 0xe7);
              *(undefined1 *)((int)piVar5 + 0x2a6) = *(undefined1 *)(iVar6 + 0xe8);
              *(undefined1 *)((int)piVar5 + 0x293) = *(undefined1 *)(iVar6 + 0xa0);
              *(undefined1 *)((int)piVar5 + 0x299) = *(undefined1 *)(iVar6 + 0xc5);
              if (bVar12 < 4) goto LAB_0001461e;
              bVar12 = *(byte *)(iVar6 + 0x9b);
              piVar5[0x98] = -0x16;
              piVar5[0x99] = -1;
              piVar5[0x9a] = -0x16;
              *(byte *)(piVar5 + 0x96) = bVar12 & 1;
              uVar14 = (uint)*(byte *)(iVar6 + 0xa0);
              if (((int)(uVar14 << 0x1e) < 0) && ((int)((uint)*(byte *)(iVar6 + 0x9c) << 0x1f) < 0))
              {
                if ((bVar12 & 1) == 0) {
                  iVar8 = *(int *)(*piVar5 + 0x34);
                  if (iVar8 == 0) {
                    iVar8 = *(int *)(*piVar5 + 0x10);
                  }
                  printk(&_LC24,iVar8);
                  uVar14 = (uint)*(byte *)(iVar6 + 0xa0);
                }
                else {
                  uVar11 = (uint)*(byte *)(iVar6 + 0x8b) * 0x1000000;
                  uVar14 = (uint)*(byte *)(iVar6 + 0x8a) * 0x10000;
                  iVar8 = piVar5[0x53];
                  uVar19 = uVar11 + uVar14;
                  uVar10 = (uint)*(byte *)(iVar6 + 0x89) * 0x100;
                  uVar18 = uVar19 + *(byte *)(iVar6 + 0x88);
                  uVar15 = uVar18 + uVar10;
                  iVar16 = (uint)CARRY4(uVar11,uVar14) +
                           (uint)CARRY4(uVar19,(uint)*(byte *)(iVar6 + 0x88)) +
                           (uint)CARRY4(uVar18,uVar10);
                  bVar12 = *(byte *)(iVar6 + 0xe0);
                  bVar20 = iVar8 << 0x1d < 0;
                  bVar3 = *(byte *)(iVar6 + 0xdd);
                  if (bVar20) {
                    iVar8 = uVar15 * 0x200;
                  }
                  piVar5[0x98] = uVar15;
                  piVar5[0x99] = iVar16;
                  if (bVar20) {
                    piVar5[0x98] = iVar8;
                    piVar5[0x99] = iVar16 * 0x200 | uVar15 >> 0x17;
                  }
                  piVar5[0x9a] = (int)(short)(ushort)bVar12 * (int)(short)(ushort)bVar3 *
                                 ((uint)*(byte *)(iVar6 + 0x8d) * 0x100 +
                                  (uint)*(byte *)(iVar6 + 0x8e) * 0x10000 +
                                 (uint)*(byte *)(iVar6 + 0x8c)) * 0x200;
                  uVar14 = (uint)*(byte *)(iVar6 + 0xa0);
                }
              }
              if ((int)(uVar14 << 0x1f) < 0) {
                bVar12 = *(byte *)(iVar6 + 0xe0);
                bVar3 = *(byte *)(iVar6 + 0xdd);
                iVar8 = 0;
                iVar16 = iVar6;
                do {
                  cVar4 = *(char *)(iVar16 + 0x8f);
                  if (((cVar4 != '\0') || (*(char *)(iVar16 + 0x90) != '\0')) ||
                     (*(char *)(iVar16 + 0x91) != '\0')) {
                    if ((char)piVar5[0x96] == '\0') {
                      iVar8 = *(int *)(*piVar5 + 0x34);
                      if (iVar8 == 0) {
                        iVar8 = *(int *)(*piVar5 + 0x10);
                      }
                      printk(&_LC25,iVar8);
                      break;
                    }
                    uVar1 = *(undefined1 *)(iVar16 + 0x90);
                    iVar9 = piVar5[0x10c];
                    piVar5[iVar9 * 9 + 0xce] = iVar8 + 4;
                    piVar5[iVar9 * 9 + 0xcd] =
                         (int)(short)(ushort)bVar12 * (int)(short)(ushort)bVar3 *
                         (uint)CONCAT11(uVar1,cVar4) * 0x80000;
                    sprintf((char *)(piVar5 + iVar9 * 9 + 0xcf),"gp%d",iVar8);
                    iVar9 = piVar5[0x10c];
                    *(undefined1 *)(piVar5 + iVar9 * 9 + 0xd4) = 0;
                    piVar5[iVar9 * 9 + 0xd5] = 4;
                    piVar5[0x10c] = iVar9 + 1;
                  }
                  iVar8 = iVar8 + 1;
                  iVar16 = iVar16 + 3;
                } while (iVar8 != 4);
              }
              bVar12 = *(byte *)(piVar5 + 0x86);
              piVar5[0x93] = (uint)*(byte *)(iVar6 + 0xe5);
              piVar5[0x94] = (uint)*(byte *)(iVar6 + 0xe6);
              *(undefined1 *)((int)piVar5 + 0x21a) = *(undefined1 *)(iVar6 + 0xe7);
              piVar5[0x95] = (uint)*(byte *)(iVar6 + 0xe8) * 300;
              bVar3 = *(byte *)(iVar6 + 0xad);
              *(undefined1 *)(piVar5 + 0xa2) = 1;
              piVar5[0xa1] = (uint)bVar3;
              *(undefined1 *)((int)piVar5 + 0x29b) = *(undefined1 *)(iVar6 + 200);
              *(undefined1 *)(piVar5 + 0xa7) = *(undefined1 *)(iVar6 + 0xc9);
              *(undefined1 *)((int)piVar5 + 0x29d) = *(undefined1 *)(iVar6 + 0xca);
              *(undefined1 *)((int)piVar5 + 0x29e) = *(undefined1 *)(iVar6 + 0xcb);
              *(undefined1 *)((int)piVar5 + 0x2a7) = *(undefined1 *)(iVar6 + 0xec);
              *(undefined1 *)(piVar5 + 0xaa) = *(undefined1 *)(iVar6 + 0xed);
              *(undefined1 *)((int)piVar5 + 0x2a9) = *(undefined1 *)(iVar6 + 0xee);
              *(undefined1 *)((int)piVar5 + 0x2aa) = *(undefined1 *)(iVar6 + 0xef);
              *(undefined1 *)((int)piVar5 + 0x2ab) = *(undefined1 *)(iVar6 + 0xfd);
              if (bVar12 < 5) goto LAB_0001461e;
              if (*(ushort *)((int)piVar5 + 0x1e6) < 0x7da) {
                *(ushort *)((int)piVar5 + 0x1e6) = *(ushort *)((int)piVar5 + 0x1e6) + 0x10;
              }
              if ((int)((uint)*(byte *)(iVar6 + 0x1f6) << 0x1f) < 0) {
                *(undefined1 *)(piVar5 + 0x9e) = 1;
                *(byte *)((int)piVar5 + 0x279) = *(byte *)(iVar6 + 0xa3) & 1;
                *(undefined1 *)(piVar5 + 0xab) = *(undefined1 *)(iVar6 + 0xf6);
              }
              if ((-1 < piVar5[0x54] << 0x12) && ((int)((uint)*(byte *)(iVar6 + 0x1f7) << 0x1f) < 0)
                 ) {
                *(undefined1 *)((int)piVar5 + 0x271) = 1;
                if ((*(byte *)(iVar6 + 0x1f7) & 2) == 0) {
                  iVar8 = 0xd;
                }
                else {
                  iVar8 = 0xc;
                }
                piVar5[0x9d] = iVar8;
                *(char *)((int)piVar5 + 0x29a) = *(char *)(iVar6 + 0xc6) * '\n';
              }
              *(undefined1 *)(piVar5 + 0x87) = *(undefined1 *)(iVar6 + 0xa6);
              *(undefined1 *)((int)piVar5 + 0x21f) = *(undefined1 *)(iVar6 + 0xa2);
              bVar3 = *(byte *)(iVar6 + 0xa8);
              *(byte *)(piVar5 + 0xa5) = bVar3;
              if ((bVar3 != 0) && (*(int *)(*piVar5 + 0x174) << 1 < 0)) {
                iVar8 = piVar5[0x10c];
                piVar5[iVar8 * 9 + 0xcd] = (uint)bVar3 << 0x11;
                piVar5[iVar8 * 9 + 0xce] = 3;
                sprintf((char *)(piVar5 + iVar8 * 9 + 0xcf),"rpmb",0);
                iVar8 = piVar5[0x10c];
                *(undefined1 *)(piVar5 + iVar8 * 9 + 0xd4) = 0;
                piVar5[iVar8 * 9 + 0xd5] = 8;
                piVar5[0x10c] = iVar8 + 1;
                bVar12 = *(byte *)(piVar5 + 0x86);
              }
              cVar4 = *(char *)(iVar6 + 0xb5);
              piVar5[0x8b] = 500;
              *(char *)((int)piVar5 + 0x295) = cVar4;
              *(char *)(piVar5 + 0x59) = -(cVar4 != '\0');
              if (bVar12 < 6) goto LAB_0001463a;
              piVar5[0xad] = piVar5[0xad] | 1;
              piVar5[0x8b] = (uint)*(byte *)(iVar6 + 0xf8) * 10;
              piVar5[0x8c] = (uint)*(byte *)(iVar6 + 0xf7) * 10;
              piVar5[0x9b] = *(int *)(iVar6 + 0xf9);
              if (*(char *)(iVar6 + 0x3d) == '\x01') {
                iVar8 = 0x1000;
              }
              else {
                iVar8 = 0x200;
              }
              piVar5[0x9f] = iVar8;
              uVar14 = *(byte *)(iVar6 + 499) & 1;
              if ((*(byte *)(iVar6 + 499) & 1) != 0) {
                if (*(byte *)(iVar6 + 0x1f2) < 9) {
                  uVar14 = iVar8 << (uint)*(byte *)(iVar6 + 0x1f2);
                }
                else {
                  uVar14 = 0;
                }
              }
              piVar5[0xa0] = uVar14;
              *(undefined1 *)(piVar5 + 0x88) = *(undefined1 *)(iVar6 + 500);
              *(undefined1 *)((int)piVar5 + 0x221) = *(undefined1 *)(iVar6 + 0x1f5);
              if (bVar12 != 6) {
                uVar17 = *(undefined4 *)(iVar6 + 0x102);
                *(undefined4 *)((int)piVar5 + 0x28a) = *(undefined4 *)(iVar6 + 0xfe);
                *(undefined4 *)((int)piVar5 + 0x28e) = uVar17;
                bVar12 = 0;
                if ((int)((uint)*(byte *)(iVar6 + 0x1ed) << 0x1f) < 0) {
                  bVar12 = *(byte *)(iVar6 + 0xa9) & 1 ^ 1;
                }
                *(byte *)((int)piVar5 + 0x289) = bVar12;
                kfree(local_3c);
                goto LAB_000144ee;
              }
            }
            kfree(local_3c);
          }
          else {
            if (piVar7 != (int *)0xfffffff2 && ((int)piVar7 + 0x26U & 0xffffffef) != 0)
            goto LAB_00013772;
            iVar8 = *piVar5;
            iVar6 = *(int *)(iVar8 + 0x34);
            if (piVar5[0x84] == 0x200000) {
              if (iVar6 == 0) {
                iVar6 = *(int *)(iVar8 + 0x10);
              }
              printk(&_LC20,iVar6);
              goto LAB_00013772;
            }
            if (iVar6 == 0) {
              iVar6 = *(int *)(iVar8 + 0x10);
            }
            printk(&_LC21,iVar6);
          }
        }
LAB_000144ee:
        if (local_40 << 1 < 0) {
          piVar5[0x53] = piVar5[0x53] | 4;
        }
        if ((int)((uint)*(byte *)((int)piVar5 + 0x219) << 0x1f) < 0) {
          iVar6 = piVar5[0x91];
        }
        else {
          iVar6 = piVar5[0x81];
        }
        piVar5[0x55] = iVar6;
        mmc_init_erase(piVar5);
      }
      if (((char)piVar5[0x96] != '\0') ||
         ((2 < *(byte *)(piVar5 + 0x86) && (*(int *)(param_1 + 0x178) << 0x16 < 0)))) {
        piVar7 = (int *)mmc_switch(piVar5,1,0xaf,1,piVar5[0x8b]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)((int)piVar5 + 0x219) = 1;
          piVar5[0x55] = piVar5[0x91];
          mmc_init_erase(piVar5);
        }
        else {
          piVar5[0x98] = -0x16;
          piVar5[0x99] = -1;
          piVar5[0x9a] = -0x16;
        }
      }
      if ((*(byte *)((int)piVar5 + 0x21d) & 7) != 0) {
        bVar12 = *(byte *)((int)piVar5 + 0x21d) & 0xf8;
        *(byte *)((int)piVar5 + 0x21d) = bVar12;
        piVar7 = (int *)mmc_switch(piVar5,1,0xb3,bVar12,piVar5[0x89]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
      }
      if (5 < *(byte *)(piVar5 + 0x86)) {
        piVar7 = (int *)mmc_switch(piVar5,1,0x22,1,piVar5[0x8b]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)(piVar5 + 0x8d) = 1;
        }
      }
      iVar6 = mmc_can_ext_csd(piVar5);
      if (iVar6 != 0) {
        uVar14 = piVar5[0xca];
        if ((int)(uVar14 << 0x17) < 0) {
          iVar6 = *piVar5;
          if (*(int *)(iVar6 + 0x174) << 0x19 < 0) {
            if ((int)(uVar14 << 0x18) < 0) {
              piVar7 = (int *)__mmc_set_signal_voltage(iVar6,2);
              if (piVar7 == (int *)0x0) {
LAB_00013830:
                piVar7 = (int *)FUN_000133d8(piVar5);
                if ((-1 < (int)piVar7) &&
                   (piVar7 = (int *)FUN_00013124(piVar5), piVar7 == (int *)0x0)) {
                  mmc_set_clock(iVar6,piVar5[0x8e]);
                  piVar7 = (int *)FUN_00012fe4(piVar5);
                  if (piVar7 == (int *)0x0) {
                    piVar7 = (int *)mmc_switch(piVar5,1,0xb7,0x86,piVar5[0x8b]);
                    if (piVar7 != (int *)0x0) {
                      iVar8 = *(int *)(iVar6 + 0x34);
                      if (iVar8 == 0) {
                        iVar8 = *(int *)(iVar6 + 0x10);
                      }
                      printk(&_LC28,iVar8,piVar7);
                      iVar6 = *piVar5;
                      goto LAB_00013ea6;
                    }
                    FUN_000133a8(piVar5);
                    piVar7 = (int *)__mmc_switch(piVar5,1,0xb9,(piVar5[0xcb] & 0xfU) << 4 | 3,
                                                 piVar5[0x8b],1,0,1);
                    if (piVar7 == (int *)0x0) {
                      mmc_set_timing(iVar6,10);
                      *(undefined1 *)(iVar6 + 0x1a5) = 1;
                      pcVar13 = *(code **)(*(int *)(iVar6 + 0x144) + 0x30);
                      if (pcVar13 != (code *)0x0) {
                        (*pcVar13)(iVar6,iVar6 + 0x198);
                      }
                      piVar7 = (int *)FUN_00012fe4(piVar5);
                      if (piVar7 == (int *)0x0) goto LAB_000138e0;
                    }
                    else {
                      iVar8 = *(int *)(iVar6 + 0x34);
                      if (iVar8 == 0) {
                        iVar8 = *(int *)(iVar6 + 0x10);
                      }
                      printk(&_LC29,iVar8,piVar7);
                    }
                  }
                }
              }
              else if (piVar5[0xca] << 0x19 < 0) goto LAB_00013820;
            }
            else {
              if (-1 < (int)(uVar14 << 0x19)) {
                piVar7 = (int *)0xffffffea;
                goto LAB_00013ea6;
              }
LAB_00013820:
              piVar7 = (int *)__mmc_set_signal_voltage(iVar6,1);
              if (piVar7 == (int *)0x0) goto LAB_00013830;
            }
            iVar6 = *piVar5;
          }
          else {
            piVar7 = (int *)0xfffffdf4;
          }
LAB_00013ea6:
          iVar8 = *(int *)(iVar6 + 0x34);
          if (iVar8 == 0) {
            iVar8 = *(int *)(iVar6 + 0x10);
          }
          printk(&_LC3,iVar8,"mmc_select_hs400es",piVar7);
        }
        else if ((uVar14 & 0x30) == 0) {
          if ((uVar14 & 3) == 0) goto LAB_000138e0;
          piVar7 = (int *)FUN_00013124(piVar5);
        }
        else {
          iVar6 = *piVar5;
          uVar1 = *(undefined1 *)(iVar6 + 0x1a3);
          if ((int)(uVar14 << 0x1a) < 0) {
            piVar7 = (int *)__mmc_set_signal_voltage(iVar6,2);
            if (piVar7 != (int *)0x0) {
              if (-1 < piVar5[0xca] << 0x1b) goto LAB_00013730;
              goto LAB_00013b9a;
            }
          }
          else {
            if (-1 < (int)(uVar14 << 0x1b)) {
              piVar7 = (int *)0xffffffea;
              goto LAB_000137ca;
            }
LAB_00013b9a:
            piVar7 = (int *)__mmc_set_signal_voltage(iVar6,1);
            if (piVar7 != (int *)0x0) goto LAB_00013730;
          }
          FUN_000133a8(piVar5);
          piVar7 = (int *)FUN_000133d8(piVar5);
          if ((int)piVar7 < 1) {
LAB_00013bbc:
            if (piVar7 == (int *)0x0) goto LAB_000138e0;
          }
          else {
            piVar7 = (int *)__mmc_switch(piVar5,1,0xb9,(piVar5[0xcb] & 0xfU) << 4 | 2,piVar5[0x8b],1
                                         ,0,1);
            if (piVar7 == (int *)0x0) {
              uVar2 = *(undefined1 *)(iVar6 + 0x1a2);
              mmc_set_timing(iVar6,9);
              piVar7 = (int *)FUN_00012fe4(piVar5);
              if (piVar7 != (int *)0xffffffb6) goto LAB_00013bbc;
              mmc_set_timing(iVar6,uVar2);
            }
          }
          iVar6 = __mmc_set_signal_voltage(iVar6,uVar1);
          iVar8 = *(int *)(*piVar5 + 0x34);
          if (iVar6 != 0) {
            piVar7 = (int *)0xfffffffb;
          }
          if (iVar8 == 0) {
            iVar8 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC3,iVar8,"mmc_select_hs200",piVar7);
        }
LAB_00013730:
        if (!(piVar7 == (int *)0x0 || piVar7 == (int *)0xffffffb6)) goto LAB_000137ca;
      }
LAB_000138e0:
      FUN_00012f9c(piVar5);
      iVar6 = *piVar5;
      if (*(char *)(iVar6 + 0x1a2) == '\t') {
        if ((((piVar5[0xca] & 0xc0U) != 0) && (*(char *)(iVar6 + 0x1a1) == '\x03')) &&
           (pcVar13 = *(code **)(*(int *)(iVar6 + 0x144) + 0x2c), pcVar13 != (code *)0x0)) {
          (*pcVar13)(iVar6,iVar6 + 0x198);
        }
        piVar7 = (int *)mmc_execute_tuning(piVar5);
        if ((piVar7 != (int *)0x0) || (piVar7 = (int *)FUN_00013000(piVar5), piVar7 != (int *)0x0))
        goto LAB_000137ca;
LAB_0001454a:
        iVar6 = *piVar5;
      }
      else if (*(char *)(iVar6 + 0x1a5) == '\0') {
        iVar8 = FUN_000133d8(piVar5);
        iVar6 = *piVar5;
        if (((0 < iVar8) && (*(byte *)(iVar6 + 0x1a2) - 1 < 2)) &&
           (((piVar5[0xca] & 0xcU) != 0 && (uVar14 = (uint)*(byte *)(iVar6 + 0x1a1), uVar14 != 0))))
        {
          if (uVar14 == 3) {
            uVar17 = 6;
          }
          else {
            uVar17 = 5;
          }
          piVar7 = (int *)mmc_switch(piVar5,1,0xb7,uVar17,piVar5[0x8b]);
          if (piVar7 != (int *)0x0) {
            iVar8 = *(int *)(iVar6 + 0x34);
            if (iVar8 == 0) {
              iVar8 = *(int *)(iVar6 + 0x10);
            }
            printk(&_LC30,iVar8,1 << uVar14);
            goto LAB_000137ca;
          }
          iVar8 = piVar5[0xca];
          if (iVar8 << 0x1c < 0) {
            iVar8 = __mmc_set_signal_voltage(iVar6,2);
            if (iVar8 != 0) {
              iVar8 = piVar5[0xca];
              goto LAB_00013b32;
            }
          }
          else {
LAB_00013b32:
            if (((-1 < iVar8 << 0x1d) || (iVar8 = __mmc_set_signal_voltage(iVar6,1), iVar8 != 0)) &&
               (piVar7 = (int *)__mmc_set_signal_voltage(iVar6,0), piVar7 != (int *)0x0))
            goto LAB_000137ca;
          }
          mmc_set_timing(iVar6,8);
          goto LAB_0001454a;
        }
      }
      iVar8 = mmc_can_ext_csd(piVar5);
      if ((iVar8 != 0) && (uVar14 = (uint)*(byte *)(iVar6 + 0x1a1), uVar14 != 0)) {
        uVar15 = piVar5[0xca];
        if ((uVar15 & 0xc) == 0) {
          if (uVar14 == 3) {
            uVar10 = 2;
          }
          else {
            uVar10 = 1;
          }
        }
        else if (uVar14 == 3) {
          uVar10 = 6;
        }
        else {
          uVar10 = 5;
        }
        iVar8 = *piVar5;
        uVar11 = (uint)*(ushort *)(iVar8 + 0x19c);
        iVar16 = 1 << (uVar11 & 0xff);
        if (uVar11 == 7) {
          uVar11 = *(uint *)(iVar8 + 0x198);
          if (uVar11 < 0x18cba81) {
            uVar11 = (uint)*(byte *)(piVar5 + 0xa7);
          }
          else if (uVar11 < 0x3197501) {
            if (2 < uVar10) {
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x2a9);
              goto LAB_00013970;
            }
            uVar11 = (uint)*(byte *)((int)piVar5 + 0x29b);
          }
          else if (uVar11 < 0xbebc201) {
            uVar11 = (uint)*(byte *)((int)piVar5 + 0x2a7);
          }
          else {
LAB_0001467c:
            uVar11 = 0;
          }
LAB_00013e3a:
          if ((uVar10 & 6) == 0) {
            uVar11 = uVar11 & 0xf;
          }
          else {
LAB_00013970:
            uVar11 = uVar11 >> 4;
          }
          if ((uVar11 == 0) || (iVar8 = mmc_switch(piVar5,1,0xbb,uVar11,piVar5[0x8b]), iVar8 == 0))
          goto LAB_000139a6;
        }
        else {
          if (0x7f < iVar16) {
            if (uVar11 != 0x13) {
              if (iVar16 < 0x80001) {
                if (uVar11 != 0x11) {
                  if (iVar16 < 0x20001) {
                    uVar11 = iVar16 - 0x8000U & 0xffff7fff;
                    goto joined_r0x00013e82;
                  }
                  if (uVar11 != 0x12) goto LAB_00013e54;
                }
              }
              else if (uVar11 != 0x16) {
                if (iVar16 < 0x400001) {
                  uVar11 = iVar16 - 0x100000U & 0xffefffff;
joined_r0x00013e82:
                  if (uVar11 != 0) goto LAB_00013e54;
                }
                else if (uVar11 != 0x17) goto LAB_00013e54;
              }
            }
            uVar11 = *(uint *)(iVar8 + 0x198);
            if (uVar11 < 0x18cba81) {
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x29e);
              goto LAB_00013e3a;
            }
            if (uVar11 < 0x3197501) {
              if (uVar10 < 3) {
                uVar11 = (uint)*(byte *)((int)piVar5 + 0x29d);
                goto LAB_00013e3a;
              }
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x2aa);
            }
            else {
              if (200000000 < uVar11) goto LAB_0001467c;
              if (uVar10 != 6) {
                uVar11 = (uint)*(byte *)(piVar5 + 0xaa);
                goto LAB_00013e3a;
              }
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x2ab);
            }
            goto LAB_00013970;
          }
LAB_00013e54:
          iVar16 = *(int *)(iVar8 + 0x34);
          if (iVar16 == 0) {
            iVar16 = *(int *)(iVar8 + 0x10);
          }
          printk(&_LC31,iVar16);
        }
        iVar8 = *(int *)(iVar6 + 0x34);
        if (iVar8 == 0) {
          iVar8 = *(int *)(iVar6 + 0x10);
        }
        printk(&_LC32,iVar8,1 << uVar14,uVar15 & 0xc);
      }
LAB_000139a6:
      if (*(char *)((int)piVar5 + 0x271) != '\0') {
        piVar7 = (int *)mmc_switch(piVar5,1,0xa1,1,piVar5[0x8b]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)(piVar5 + 0x9c) = 1;
        }
        else {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC33,iVar6);
          *(undefined1 *)(piVar5 + 0x9c) = 0;
        }
      }
      if (piVar5[0x9b] != 0) {
        uVar14 = piVar5[0x8b];
        if (uVar14 < 0x640) {
          uVar14 = 0x640;
        }
        piVar7 = (int *)mmc_switch(piVar5,1,0x21,1,uVar14);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)((int)piVar5 + 0x21e) = 1;
        }
        else {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC34,iVar6,piVar7);
          *(undefined1 *)((int)piVar5 + 0x21e) = 0;
        }
      }
      if (((*(byte *)(piVar5 + 0x88) < 3) || (*(byte *)((int)piVar5 + 0x221) < 5)) ||
         ((*(uint *)(param_1 + 0x178) & 0x3000) == 0)) {
LAB_000139fc:
        if (param_3 == (int *)0x0) {
          *(int **)(param_1 + 0x1dc) = piVar5;
          return (int *)0x0;
        }
        return (int *)0x0;
      }
      piVar7 = (int *)mmc_switch(piVar5,1,0x38,8,piVar5[0x8b]);
      if (piVar7 == (int *)0x0 || piVar7 == (int *)0xffffffb6) {
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)((int)piVar5 + 0x222) = 1;
        }
        else {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC35,iVar6);
          *(undefined1 *)((int)piVar5 + 0x222) = 0;
        }
        goto LAB_000139fc;
      }
    }
  }
  else {
    piVar7 = (int *)mmc_set_relative_addr(piVar5);
    if (piVar7 == (int *)0x0) {
      mmc_set_bus_mode(param_1,2);
      goto LAB_00013688;
    }
  }
LAB_000137ca:
  if (param_3 != (int *)0x0) {
    return piVar7;
  }
LAB_00013772:
  mmc_remove_card(piVar5);
  return piVar7;
}



/* FUNCTION mmc_reset @ 00014924 */

void mmc_reset(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1dc);
  mmc_flush_cache(iVar1);
  if (((*(int *)(param_1 + 0x174) < 0) && (*(int *)(*(int *)(param_1 + 0x144) + 0x38) != 0)) &&
     ((*(byte *)(iVar1 + 0x21f) & 3) == 1)) {
    mmc_set_clock(param_1,*(undefined4 *)(param_1 + 0x154));
    (**(code **)(*(int *)(param_1 + 0x144) + 0x38))(param_1);
    mmc_set_initial_state(param_1);
    FUN_000135f8(param_1,*(undefined4 *)(iVar1 + 0x140),iVar1);
    return;
  }
  mmc_power_cycle(param_1,*(undefined4 *)(iVar1 + 0x140));
  FUN_000135f8(param_1,*(undefined4 *)(iVar1 + 0x140),iVar1);
  return;
}



/* FUNCTION FUN_00014990 @ 00014990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00014990(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined4 local_54;
  uint local_50;
  uint local_3c;
  uint local_30;
  
  if (param_2 == 0) {
    iVar7 = 3;
  }
  else {
    iVar7 = 2;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1dc) == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14b2e);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1,0);
  iVar2 = *(int *)(param_1 + 0x1dc);
  if (*(int *)(iVar2 + 0x14c) << 0x19 < 0) {
    iVar2 = 0;
    goto LAB_00014ace;
  }
  if (*(int *)(iVar2 + 0x14c) << 0x1a < 0) {
    iVar2 = mmc_stop_bkops();
    if (iVar2 != 0) goto LAB_00014ace;
    iVar2 = *(int *)(param_1 + 0x1dc);
  }
  iVar3 = mmc_flush_cache(iVar2);
  iVar2 = iVar3;
  if (iVar3 != 0) goto LAB_00014ace;
  piVar5 = *(int **)(param_1 + 0x1dc);
  if (piVar5 == (int *)0x0) {
LAB_00014b30:
    if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
      iVar2 = mmc_deselect_cards(param_1);
      goto LAB_00014ac8;
    }
  }
  else {
    if (((piVar5[0x52] == 0) && ((char)piVar5[0x8d] == '\x01')) &&
       ((param_2 & ((*(uint *)(param_1 + 0x178) ^ 4) & 7) >> 2) == 0)) {
      iVar9 = piVar5[0x8b];
      if (iVar7 == 3) {
        iVar9 = piVar5[0x8c];
      }
      iVar2 = __mmc_switch(piVar5,1,0x22,iVar7,iVar9,1,0,0);
      if (iVar2 != 0) {
        iVar7 = *(int *)(*piVar5 + 0x34);
        if (iVar7 == 0) {
          iVar7 = *(int *)(*piVar5 + 0x10);
        }
        printk(&_LC36,iVar7,iVar9);
      }
      *(undefined1 *)(piVar5 + 0x8d) = 0;
    }
    else {
      if (*(byte *)(piVar5 + 0x86) < 3) goto LAB_00014b30;
      memset(&local_54,0,0x34);
      iVar7 = piVar5[0x8a];
      mmc_retune_hold(param_1);
      iVar2 = mmc_deselect_cards(param_1);
      if (iVar2 == 0) {
        uVar8 = iVar7 + 9999;
        local_54 = 5;
        uVar4 = *(uint *)(param_1 + 0x194);
        local_50 = piVar5[0x51] << 0x10 | 0x8000;
        uVar6 = uVar8 / 10000;
        bVar10 = uVar4 == 0;
        bVar11 = uVar6 != uVar4;
        bVar12 = uVar6 < uVar4;
        if (bVar10 || (bVar12 || !bVar11)) {
          local_30 = uVar6;
        }
        local_3c = local_50;
        if (!bVar10 && (!bVar12 && bVar11)) {
          local_3c = 0x15;
        }
        if (bVar10 || (bVar12 || !bVar11)) {
          local_3c = 0x1d;
        }
        iVar2 = mmc_wait_for_cmd(param_1,&local_54,0);
        if (iVar2 == 0) {
          if ((local_30 == 0) || (-1 < *(int *)(param_1 + 0x174) << 0x16)) {
            if (uVar8 < 100000) {
              _cond_resched();
              if (9999 < uVar8) {
                do {
                  uVar6 = uVar6 - 1;
                  (*_device_add)(0xccccb60);
                } while (uVar6 != 0);
                goto LAB_00014b26;
              }
            }
            else {
              msleep(uVar6);
            }
          }
          mmc_retune_release(param_1);
          goto LAB_00014b38;
        }
      }
LAB_00014b26:
      mmc_retune_release(param_1);
    }
LAB_00014ac8:
    if (iVar2 != 0) goto LAB_00014ace;
  }
LAB_00014b38:
  mmc_power_off(param_1);
  *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) = *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) | 0x40
  ;
  iVar2 = iVar3;
LAB_00014ace:
  mmc_release_host(param_1);
  return iVar2;
}



/* FUNCTION mmc_remove @ 00014b80 */

void mmc_remove(int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14b98);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    func_0x00014b7c();
    return;
  }
  mmc_remove_card();
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}



/* FUNCTION mmc_runtime_suspend @ 00014ba0 */

int mmc_runtime_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x174) << 0x18;
  if ((iVar2 < 0) && (iVar2 = FUN_00014990(param_1,1,param_3,iVar2,param_4), iVar2 != 0)) {
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC37,iVar1,iVar2);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION mmc_suspend @ 00014bd8 */

int mmc_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00014990(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    __pm_runtime_disable(*(int *)(param_1 + 0x1dc) + 8,1);
    __pm_runtime_set_status(*(int *)(param_1 + 0x1dc) + 8,2);
    return 0;
  }
  return iVar1;
}



/* FUNCTION mmc_detect @ 00014c08 */

void mmc_detect(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14c4e);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    func_0x00014b7c();
    return;
  }
  mmc_get_card();
  iVar2 = _mmc_detect_card_removed(param_1);
  mmc_put_card(*(undefined4 *)(param_1 + 0x1dc));
  if (iVar2 == 0) {
    return;
  }
  mmc_remove(param_1);
  __mmc_claim_host(param_1,0);
  mmc_detach_bus(param_1);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return;
}



/* FUNCTION mmc_fwrev_show @ 00014c54 */

void mmc_fwrev_show(int param_1,undefined4 param_2,char *param_3)

{
  if (*(byte *)(param_1 + 0x210) < 7) {
    sprintf(param_3,"0x%x\n",(uint)*(byte *)(param_1 + 0x1e1));
    return;
  }
  sprintf(param_3,"0x%*phN\n",8,(void *)(param_1 + 0x282));
  return;
}



/* FUNCTION FUN_00014c88 @ 00014c88 */

undefined4 FUN_00014c88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14ce6);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    uVar2 = func_0x00014b7c();
    return uVar2;
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  if ((*(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) & 0x40) == 0) {
    mmc_release_host(param_1);
    return 0;
  }
  mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  uVar2 = FUN_000135f8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
       *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) & 0xffffffbf;
  mmc_release_host(param_1);
  return uVar2;
}



/* FUNCTION mmc_shutdown @ 00014cec */

void mmc_shutdown(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1dc);
  if ((((iVar1 == 0) || (*(int *)(iVar1 + 0x148) != 0)) || (*(char *)(iVar1 + 0x234) != '\x01')) ||
     ((*(int *)(param_1 + 0x178) << 0x1d < 0 || (iVar1 = FUN_00014c88(), iVar1 == 0)))) {
    FUN_00014990(param_1,0);
  }
  return;
}



/* FUNCTION mmc_runtime_resume @ 00014d20 */

undefined4 mmc_runtime_resume(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00014c88();
  if (iVar1 != 0 && iVar1 != -0x7b) {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC39,iVar2,iVar1);
  }
  return 0;
}



/* FUNCTION mmc_hs200_to_hs400 @ 00014d50 */

void mmc_hs200_to_hs400(void)

{
  FUN_00013000();
  return;
}



/* FUNCTION mmc_hs400_to_hs200 @ 00014d58 */

int mmc_hs400_to_hs200(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  mmc_set_clock(iVar2,param_1[0x8e]);
  iVar1 = __mmc_switch(param_1,1,0xb9,1,param_1[0x8b],1,0,1);
  if (iVar1 == 0) {
    mmc_set_timing(iVar2,8);
    iVar1 = FUN_00012fe4(param_1);
    if ((iVar1 == 0) && (iVar1 = __mmc_switch(param_1,1,0xb7,2,param_1[0x8b],1,0,1), iVar1 == 0)) {
      mmc_set_timing(iVar2,1);
      iVar1 = FUN_00012fe4(param_1);
      if ((iVar1 == 0) &&
         (iVar1 = __mmc_switch(param_1,1,0xb9,(param_1[0xcb] & 0xfU) << 4 | 2,param_1[0x8b],1,0,1),
         iVar1 == 0)) {
        mmc_set_timing(iVar2,9);
        iVar1 = FUN_00012fe4(param_1);
        if (iVar1 == 0) {
          FUN_00012f9c(param_1);
          return 0;
        }
      }
    }
  }
  iVar2 = *(int *)(*param_1 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC3,iVar2,"mmc_hs400_to_hs200",iVar1);
  return iVar1;
}



/* FUNCTION mmc_attach_mmc @ 00014e3c */

int mmc_attach_mmc(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14 [2];
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14ed4);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/mmc.c",0x84e);
  }
  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    mmc_set_bus_mode(param_1,1);
  }
  iVar2 = mmc_send_op_cond(param_1,0,local_14);
  if (iVar2 == 0) {
    mmc_attach_bus(param_1,&DAT_0001a81c);
    if (*(int *)(param_1 + 0x164) != 0) {
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x164);
    }
    if ((-1 < *(int *)(param_1 + 0x174) << 0x1b) ||
       (iVar2 = mmc_spi_read_ocr(param_1,1,local_14), iVar2 == 0)) {
      iVar2 = mmc_select_voltage(param_1,local_14[0]);
      if (iVar2 == 0) {
        iVar2 = -0x16;
      }
      else {
        iVar2 = FUN_000135f8(param_1,iVar2,0);
        if (iVar2 == 0) {
          mmc_release_host(param_1);
          iVar2 = mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
          if (iVar2 == 0) {
            __mmc_claim_host(param_1,0);
            return 0;
          }
          mmc_remove_card(*(undefined4 *)(param_1 + 0x1dc));
          __mmc_claim_host(param_1,0);
          *(undefined4 *)(param_1 + 0x1dc) = 0;
        }
      }
    }
    mmc_detach_bus(param_1);
    iVar3 = *(int *)(param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC40,iVar3,iVar2);
  }
  return iVar2;
}



/* FUNCTION FUN_00014f28 @ 00014f28 */

int FUN_00014f28(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [4];
  int *local_b8;
  undefined4 *local_b4;
  int local_88 [2];
  undefined1 auStack_80 [16];
  undefined4 local_70;
  int local_68;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined1 *local_28;
  
  memset(auStack_bc,0,0x34);
  memset(auStack_80,0,0x2c);
  memset(&local_54,0,0x34);
  local_28 = auStack_cc;
  local_b8 = local_88;
  local_70 = 0xb5;
  local_4c = param_5;
  local_88[1] = 0;
  local_48 = 1;
  local_30 = 1;
  local_40 = 0x200;
  local_b4 = &local_54;
  local_88[0] = param_3;
  sg_init_one(local_28,param_4,param_5);
  if (param_3 - 9U < 2) {
    local_54 = 0;
    local_50 = 0x40;
  }
  else {
    mmc_set_data_timeout(&local_54,param_1);
  }
  mmc_wait_for_req(param_2,auStack_bc);
  if (local_68 == 0) {
    local_68 = local_44;
  }
  return local_68;
}



/* FUNCTION FUN_00014fb8 @ 00014fb8 */

int FUN_00014fb8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  void *__dest;
  byte *pbVar2;
  byte *pbVar1;
  byte *pbVar3;
  byte *__src;
  int iVar4;
  undefined1 auStack_d4 [16];
  undefined1 auStack_c4 [4];
  int *local_c0;
  undefined1 *local_bc;
  int local_90 [6];
  undefined4 local_78;
  int local_70;
  undefined1 auStack_5c [8];
  uint local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_38;
  undefined1 *local_30;
  
  memset(auStack_c4,0,0x34);
  memset(local_90,0,0x34);
  memset(auStack_5c,0,0x34);
  __dest = (void *)__kmalloc(param_4,0x24000c0);
  if (__dest == (void *)0x0) {
    return -0xc;
  }
  local_c0 = local_90;
  local_bc = auStack_5c;
  local_90[0] = param_3;
  local_54 = param_4;
  if (param_4 == 8) {
    __src = &_LANCHOR0;
    if (param_3 == 0x13) goto LAB_000150de;
LAB_00015010:
    local_90[1] = 0;
    local_78 = 0xb5;
    local_50 = 1;
    if (param_3 == 0xe) {
      local_38 = 1;
      local_48 = 0x200;
      local_30 = auStack_d4;
      mmc_set_data_timeout(auStack_5c,param_1);
      sg_init_one(auStack_d4,__dest,param_4);
      mmc_wait_for_req(param_2,auStack_c4);
      pbVar3 = (byte *)((int)__dest + -1);
      pbVar2 = __src;
      do {
        pbVar1 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
        if ((*pbVar2 ^ *pbVar3) != 0xff) {
          iVar4 = -5;
          kfree(__dest);
          goto joined_r0x000150c6;
        }
        pbVar2 = pbVar1;
      } while (pbVar1 != __src + (param_4 >> 2));
      goto LAB_0001505c;
    }
  }
  else {
    if (param_4 != 4) {
      iVar4 = *(int *)(param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_2 + 0x10);
      }
      printk(&_LC0,iVar4,param_4);
      kfree(__dest);
      return -0x16;
    }
    __src = &DAT_0001d4b8;
    if (param_3 != 0x13) goto LAB_00015010;
LAB_000150de:
    memcpy(__dest,__src,param_4);
  }
  local_50 = 1;
  local_78 = 0xb5;
  local_90[1] = 0;
  local_48 = 0x100;
  local_38 = 1;
  local_30 = auStack_d4;
  mmc_set_data_timeout(auStack_5c,param_1);
  sg_init_one(auStack_d4,__dest,param_4);
  mmc_wait_for_req(param_2,auStack_c4);
LAB_0001505c:
  iVar4 = 0;
  kfree(__dest);
joined_r0x000150c6:
  if (local_70 != 0) {
    return local_70;
  }
  if (local_4c != 0) {
    iVar4 = local_4c;
  }
  return iVar4;
}



/* FUNCTION mmc_send_tuning @ 00015134 */

int mmc_send_tuning(int param_1,undefined4 param_2,int *param_3)

{
  void *__s1;
  int iVar1;
  size_t __n;
  undefined1 *__s2;
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [4];
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 local_88 [6];
  undefined4 local_70;
  int local_68;
  undefined4 local_54 [2];
  size_t local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined1 *local_28;
  
  memset(auStack_bc,0,0x34);
  memset(local_88,0,0x34);
  memset(local_54,0,0x34);
  if (*(char *)(param_1 + 0x1a1) == '\x03') {
    __n = 0x80;
    __s2 = &_LANCHOR1;
    iVar1 = 7;
  }
  else {
    if (*(char *)(param_1 + 0x1a1) != '\x02') {
      return -0x16;
    }
    __s2 = &DAT_0001a8e0;
    __n = 0x40;
    iVar1 = 6;
  }
  __s1 = (void *)kmem_cache_alloc(*(undefined4 *)(&kmalloc_caches + iVar1 * 4),0x24080c0);
  if (__s1 == (void *)0x0) {
    local_68 = -0xc;
  }
  else {
    local_28 = auStack_cc;
    local_b8 = local_88;
    local_b4 = local_54;
    local_54[0] = 150000000;
    local_70 = 0x35;
    local_48 = 1;
    local_30 = 1;
    local_40 = 0x200;
    local_88[0] = param_2;
    local_4c = __n;
    sg_init_one(local_28,__s1,__n);
    mmc_wait_for_req(param_1,auStack_bc);
    if (param_3 != (int *)0x0) {
      *param_3 = local_68;
    }
    if ((local_68 == 0) && (local_68 = local_44, local_44 == 0)) {
      iVar1 = memcmp(__s1,__s2,__n);
      local_68 = 0;
      if (iVar1 != 0) {
        local_68 = -5;
      }
    }
    kfree(__s1);
  }
  return local_68;
}



/* FUNCTION FUN_00015220 @ 00015220 */

int FUN_00015220(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *extraout_r2;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_5c;
  int iStack_58;
  undefined4 local_44;
  int local_40;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if (param_1 != 0) {
    local_44 = 7;
    if (param_2 == 0) {
      local_40 = 0;
      local_2c = 0;
    }
    else {
      local_2c = 0x15;
      local_40 = *(int *)(param_2 + 0x144) << 0x10;
    }
    iVar2 = mmc_wait_for_cmd(param_1,&local_44,3);
    return iVar2;
  }
  uVar4 = func_0x0001521c();
  iStack_5c = param_2;
  iStack_58 = param_1;
  memset(auStack_94,0,0x34);
  if ((int)uVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x152a8);
    (*pcVar1)();
  }
  if (extraout_r2 == (undefined4 *)0x0) {
    uVar5 = func_0x0001521c();
    uVar3 = (uint)(uVar5 >> 0x20);
    if ((uVar5 & 0xfdffa00000000000) != 0) {
      iVar2 = *(int *)((int)uVar5 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)((int)uVar5 + 0x10);
      }
      printk(&_LC1,iVar2,uVar3,uVar3 & 0xfdffa000,0,0x152af);
    }
    if ((uVar5 & 0x8000000000) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0x4a;
    }
    return iVar2;
  }
  uStack_7c = 7;
  uStack_90 = (int)((ulonglong)uVar4 >> 0x20);
  iVar2 = mmc_wait_for_cmd((int)uVar4,auStack_94,3);
  if (iVar2 == 0) {
    *extraout_r2 = uStack_8c;
    extraout_r2[1] = uStack_88;
    extraout_r2[2] = uStack_84;
    extraout_r2[3] = uStack_80;
    return 0;
  }
  return iVar2;
}



/* FUNCTION FUN_00015260 @ 00015260 */

int FUN_00015260(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  
  memset(&local_4c,0,0x34);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x152a8);
    (*pcVar1)();
  }
  if (param_3 != (undefined4 *)0x0) {
    local_34 = 7;
    local_4c = param_4;
    uStack_48 = param_2;
    iVar2 = mmc_wait_for_cmd(param_1,&local_4c,3);
    if (iVar2 == 0) {
      *param_3 = local_44;
      param_3[1] = uStack_40;
      param_3[2] = uStack_3c;
      param_3[3] = uStack_38;
      return 0;
    }
    return iVar2;
  }
  uVar4 = func_0x0001521c();
  uVar3 = (uint)(uVar4 >> 0x20);
  if ((uVar4 & 0xfdffa00000000000) != 0) {
    iVar2 = *(int *)((int)uVar4 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)((int)uVar4 + 0x10);
    }
    printk(&_LC1,iVar2,uVar3,uVar3 & 0xfdffa000,0,0x152af);
  }
  if ((uVar4 & 0x8000000000) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = -0x4a;
  }
  return iVar2;
}



/* FUNCTION FUN_000152b0 @ 000152b0 */

undefined4 FUN_000152b0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 0xfdffa000) != 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC1,iVar2,param_2);
  }
  if ((param_2 & 0x80) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffb6;
  }
  return uVar1;
}



/* FUNCTION mmc_get_ext_csd @ 000152e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_get_ext_csd(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else if (*(byte *)((int)param_1 + 0x1ed) < 4) {
    iVar2 = -0x5f;
  }
  else {
    iVar2 = kmem_cache_alloc(_DAT_000211f0,0x24080c0);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      iVar1 = FUN_00014f28(param_1,*param_1,8,iVar2,0x200);
      if (iVar1 != 0) {
        kfree(iVar2);
        return iVar1;
      }
      *param_2 = iVar2;
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* FUNCTION mmc_send_status @ 00015358 */

void mmc_send_status(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x153a0);
    (*pcVar1)();
  }
  local_44 = 0xd;
  if (-1 < *(int *)(iVar2 + 0x174) << 0x1b) {
    local_40 = param_1[0x51] << 0x10;
  }
  local_2c = 0x195;
  iVar2 = mmc_wait_for_cmd(iVar2,&local_44,3);
  if ((iVar2 == 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = local_3c;
  }
  return;
}



/* FUNCTION mmc_select_card @ 000153a4 */

void mmc_select_card(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x153b2);
    (*pcVar1)();
  }
  FUN_00015220(*param_1,param_1,param_3,param_4,param_4);
  return;
}



/* FUNCTION mmc_deselect_cards @ 000153b4 */

void mmc_deselect_cards(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00015220(param_1,0,param_3,param_4,param_4);
  return;
}



/* FUNCTION mmc_set_dsr @ 000153c0 */

void mmc_set_dsr(int param_1)

{
  undefined4 local_44;
  uint uStack_40;
  undefined1 auStack_3c [48];
  
  memset(auStack_3c,0,0x2c);
  uStack_40 = *(int *)(param_1 + 0x278) << 0x10 | 0xffff;
  local_44 = 4;
  mmc_wait_for_cmd(param_1,&local_44,3);
  return;
}



/* FUNCTION mmc_go_idle @ 000153f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mmc_go_idle(int param_1)

{
  undefined4 uVar1;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    mmc_set_chip_select(param_1,1);
    _cond_resched();
    (*_device_add)(0xccccb60);
  }
  local_44 = 0;
  uStack_40 = 0;
  local_2c = 0xc0;
  uVar1 = mmc_wait_for_cmd(param_1,&local_44);
  _cond_resched();
  (*_device_add)(0xccccb60);
  if ((*(uint *)(param_1 + 0x174) & 0x10) == 0) {
    mmc_set_chip_select(param_1);
    _cond_resched();
    (*_device_add)(0xccccb60);
  }
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xfe;
  return uVar1;
}



/* FUNCTION mmc_send_op_cond @ 0001548c */

int mmc_send_op_cond(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined4 local_34;
  
  memset(&local_4c,0,0x34);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1550a);
    (*pcVar1)();
  }
  iVar3 = 100;
  local_48 = param_2;
  if ((*(uint *)(param_1 + 0x174) & 0x10) != 0) {
    local_48 = 0;
  }
  local_4c = 1;
  local_34 = 0xe1;
  do {
    iVar2 = mmc_wait_for_cmd(param_1,&local_4c,0);
    if ((iVar2 != 0) || (param_2 == 0)) goto LAB_000154f6;
    if ((*(uint *)(param_1 + 0x174) & 0x10) == 0) {
      if (local_44 < 0) {
        if (param_3 == (int *)0x0) {
          return 0;
        }
        goto LAB_00015504;
      }
    }
    else if (-1 < local_44 << 0x1f) {
      return 0;
    }
    msleep(10);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar2 = -0x6e;
LAB_000154f6:
  if ((param_3 == (int *)0x0) || (*(int *)(param_1 + 0x174) << 0x1b < 0)) {
    return iVar2;
  }
LAB_00015504:
  *param_3 = local_44;
  return iVar2;
}



/* FUNCTION mmc_all_send_cid @ 0001550c */

int mmc_all_send_cid(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15554);
    (*pcVar1)();
  }
  local_44 = 2;
  uStack_40 = 0;
  local_2c = 0x67;
  iVar2 = mmc_wait_for_cmd(param_1,&local_44,3);
  if (iVar2 == 0) {
    *param_2 = local_3c;
    param_2[1] = uStack_38;
    param_2[2] = uStack_34;
    param_2[3] = uStack_30;
    return 0;
  }
  return iVar2;
}



/* FUNCTION mmc_set_relative_addr @ 00015558 */

void mmc_set_relative_addr(int *param_1)

{
  code *pcVar1;
  undefined4 local_3c;
  int local_38;
  undefined4 local_24;
  
  memset(&local_3c,0,0x34);
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15588);
    (*pcVar1)();
  }
  local_3c = 3;
  local_38 = param_1[0x51] << 0x10;
  local_24 = 0x15;
  mmc_wait_for_cmd(*param_1,&local_3c);
  return;
}



/* FUNCTION mmc_send_csd @ 0001558c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_send_csd(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  
  if (-1 < *(int *)(*param_1 + 0x174) << 0x1b) {
    iVar1 = FUN_00015260(*param_1,param_1[0x51] << 0x10,param_2,9);
    return iVar1;
  }
  iVar1 = kmem_cache_alloc(_DAT_000211e4,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_00014f28(param_1,*param_1,9,iVar1,0x10);
    if (iVar2 == 0) {
      puVar3 = (uint *)(param_2 + -4);
      puVar4 = (uint *)(iVar1 + -4);
      do {
        puVar4 = puVar4 + 1;
        uVar5 = *puVar4;
        puVar3 = puVar3 + 1;
        *puVar3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
      } while (puVar4 != (uint *)(iVar1 + 0xc));
    }
    kfree(iVar1);
  }
  return iVar2;
}



/* FUNCTION mmc_send_cid @ 0001560c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_send_cid(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    iVar1 = kmem_cache_alloc(_DAT_000211e4,0x24080c0);
    if (iVar1 != 0) {
      iVar2 = FUN_00014f28(0,param_1,10,iVar1,0x10);
      if (iVar2 == 0) {
        puVar3 = (uint *)(param_2 + -4);
        puVar5 = (uint *)(iVar1 + -4);
        do {
          puVar5 = puVar5 + 1;
          uVar4 = *puVar5;
          puVar3 = puVar3 + 1;
          *puVar3 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18;
        } while (puVar5 != (uint *)(iVar1 + 0xc));
      }
      kfree(iVar1);
      return iVar2;
    }
    iVar1 = -0xc;
  }
  else if (*(int *)(param_1 + 0x1dc) == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_00015260(param_1,*(int *)(*(int *)(param_1 + 0x1dc) + 0x144) << 0x10,param_2,10);
  }
  return iVar1;
}



/* FUNCTION mmc_spi_read_ocr @ 00015694 */

void mmc_spi_read_ocr(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_2c;
  
  memset(auStack_3c,0,0x2c);
  if (param_2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = 0x40000000;
  }
  local_44 = 0x3a;
  local_2c = 0x280;
  mmc_wait_for_cmd(param_1,&local_44);
  *param_3 = local_38;
  return;
}



/* FUNCTION mmc_spi_set_crc @ 000156d4 */

void mmc_spi_set_crc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [16];
  undefined4 local_2c;
  
  memset(auStack_3c,0,0x2c);
  local_44 = 0x3b;
  local_2c = 0x80;
  local_40 = param_2;
  iVar1 = mmc_wait_for_cmd(param_1,&local_44,0);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xfe | (byte)param_2 & 1;
  }
  return;
}



/* FUNCTION mmc_switch_status_error @ 0001570c */

undefined4 mmc_switch_status_error(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    uVar1 = FUN_000152b0();
    return uVar1;
  }
  if ((param_2 & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffb6;
  }
  return uVar1;
}



/* FUNCTION __mmc_switch @ 0001572c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __mmc_switch(int *param_1,uint param_2,int param_3,int param_4,uint param_5,byte param_6,
                char param_7,char param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_a4;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_78;
  uint local_6c;
  undefined1 local_68;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  undefined4 local_44;
  
  iVar9 = *param_1;
  uVar10 = (uint)param_6;
  param_2 = param_2 | param_3 << 0x10;
  memset(&local_90,0,0x34);
  mmc_retune_hold(iVar9);
  if ((param_5 == 0) || (*(uint *)(iVar9 + 0x194) == 0 || param_5 <= *(uint *)(iVar9 + 0x194))) {
    local_8c = param_2 | param_4 << 8 | 0x3000000;
    if (uVar10 != 0) {
      local_78 = 0x49d;
      local_6c = param_5;
      uVar11 = uVar10;
      goto LAB_00015792;
    }
  }
  else {
    local_8c = param_2 | param_4 << 8 | 0x3000000;
  }
  uVar11 = 0;
  local_78 = 0x95;
LAB_00015792:
  local_90 = 6;
  if (param_3 == 0xa5) {
    local_68 = 1;
  }
  iVar2 = mmc_wait_for_cmd(iVar9,&local_90,3);
  if ((iVar2 == 0) && (uVar10 != 0)) {
    if ((uVar11 & (*(uint *)(iVar9 + 0x174) & 0x3ff) >> 9) != 0) {
      param_8 = '\0';
    }
    bVar12 = param_5 == 0;
    if (bVar12) {
      iVar3 = 60000;
      param_5 = 600000;
    }
    else {
      iVar3 = __msecs_to_jiffies(param_5);
    }
    local_a4 = 0;
    iVar6 = jiffies + 1;
    uVar8 = 0;
    do {
      iVar1 = jiffies;
      if (param_7 != '\0') {
        memset(&local_5c,0,0x34);
        if ((param_1 == (int *)0x0) || (iVar4 = *param_1, iVar4 == 0)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)software_udf(2,0x158ee);
          (*pcVar7)();
        }
        local_5c = 0xd;
        if (-1 < *(int *)(iVar4 + 0x174) << 0x1b) {
          local_58 = param_1[0x51] << 0x10;
        }
        if (param_8 == '\0') {
          local_44 = 0x195;
        }
        else {
          local_44 = 0x191;
        }
        iVar4 = mmc_wait_for_cmd(iVar4,&local_5c,3);
        if (iVar4 != 0) goto LAB_00015898;
        uVar8 = local_54;
      }
      uVar5 = *(uint *)(iVar9 + 0x174);
      if ((uVar11 & (uVar5 & 0x3ff) >> 9) != 0) {
joined_r0x0001591c:
        if ((uVar5 & 0x10) != 0) {
LAB_000158f4:
          if ((uVar8 & 4) != 0) {
            iVar2 = -0x4a;
          }
          goto LAB_0001589a;
        }
        break;
      }
      pcVar7 = *(code **)(*(int *)(iVar9 + 0x144) + 0x24);
      if (pcVar7 != (code *)0x0) {
        iVar4 = (*pcVar7)(iVar9);
        if (iVar4 == 0) {
          uVar5 = *(uint *)(iVar9 + 0x174);
          goto joined_r0x0001591c;
        }
        uVar5 = *(uint *)(iVar9 + 0x174);
        local_a4 = uVar10;
      }
      if ((int)(uVar5 << 0x1b) < 0) goto LAB_000158f4;
      if ((param_7 == '\0') && (*(int *)(*(int *)(iVar9 + 0x144) + 0x24) == 0)) {
        if (param_5 < 10) {
          _cond_resched();
          if (param_5 < 3 && bVar12) {
            (*system_freezable_wq)(param_5 * 1000);
          }
          else {
            iVar3 = param_5 - 1;
            do {
              iVar3 = iVar3 + -1;
              (*_device_add)(0xccccb60);
            } while (iVar3 != -1);
          }
        }
        else {
          msleep(param_5);
        }
        goto LAB_0001589a;
      }
      if ((iVar6 + iVar3) - iVar1 < 0) {
        if ((uVar8 & 0x1fff) >> 9 == 7) {
          local_a4 = local_a4 | 1;
        }
        if (local_a4 != 0) {
          iVar3 = *(int *)(iVar9 + 0x34);
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar9 + 0x10);
          }
          iVar2 = -0x6e;
          printk(&_LC2,iVar3,"__mmc_switch");
          goto LAB_0001589a;
        }
        break;
      }
    } while (((uVar8 & 0x1fff) >> 9 == 7) || (local_a4 != 0));
    iVar4 = FUN_000152b0(iVar9,uVar8);
LAB_00015898:
    iVar2 = iVar4;
  }
LAB_0001589a:
  mmc_retune_release(iVar9);
  return iVar2;
}



/* FUNCTION mmc_switch @ 000159a4 */

void mmc_switch(void)

{
  __mmc_switch();
  return;
}



/* FUNCTION mmc_bus_test @ 000159c0 */

undefined4 mmc_bus_test(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 3) {
    uVar1 = 8;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffea;
      }
      return uVar1;
    }
    uVar1 = 4;
  }
  FUN_00014fb8(param_1,*param_1,0x13,uVar1,param_4);
  uVar1 = FUN_00014fb8(param_1,*param_1,0xe,uVar1);
  return uVar1;
}



/* FUNCTION mmc_send_hpi_cmd @ 000159f8 */

int mmc_send_hpi_cmd(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if (*(char *)((int)param_1 + 0x271) == '\0') {
    iVar2 = *(int *)(*param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*param_1 + 0x10);
    }
    iVar1 = -0x16;
    printk(&_LC3,iVar2);
  }
  else {
    local_44 = param_1[0x9d];
    if (local_44 == 0xc) {
      local_2c = 0x1d;
    }
    else if (local_44 == 0xd) {
      local_2c = 0x15;
    }
    local_40 = param_1[0x51] << 0x10 | 1;
    iVar1 = mmc_wait_for_cmd(*param_1,&local_44,0);
    if (iVar1 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_3c;
      }
    }
    else {
      iVar2 = *(int *)(*param_1 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(*param_1 + 0x10);
      }
      printk(&_LC4,iVar2,iVar1,local_3c);
    }
  }
  return iVar1;
}



/* FUNCTION mmc_can_ext_csd @ 00015a88 */

undefined4 mmc_can_ext_csd(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(byte *)(param_1 + 0x1ed) < 4) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* FUNCTION mmc_dsr_show @ 00015a98 */

int mmc_dsr_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  
  if (((int)((uint)*(byte *)(param_1 + 0x20c) << 0x1b) < 0) &&
     (*(int *)(*(int *)(param_1 + -8) + 0x274) != 0)) {
    iVar1 = sprintf(param_3,"0x%x\n",*(uint *)(*(int *)(param_1 + -8) + 0x278));
    return iVar1;
  }
  sprintf(param_3,"0x%x\n",0x404);
  return 6;
}



/* FUNCTION mmc_ocr_show @ 00015ad8 */

undefined4 mmc_ocr_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%08x\n",*(uint *)(param_1 + 0x138));
  return 0xb;
}



/* FUNCTION mmc_serial_show @ 00015af4 */

undefined4 mmc_serial_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%08x\n",*(uint *)(param_1 + 0x1d8));
  return 0xb;
}



/* FUNCTION mmc_oemid_show @ 00015b10 */

undefined4 mmc_oemid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x1dc));
  return 7;
}



/* FUNCTION mmc_name_show @ 00015b2c */

void mmc_name_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%s\n",param_1 + 0x1cc,param_3,param_4);
  return;
}



/* FUNCTION mmc_manfid_show @ 00015b44 */

void mmc_manfid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%06x\n",*(uint *)(param_1 + 0x1c8));
  return;
}



/* FUNCTION mmc_hwrev_show @ 00015b5c */

void mmc_hwrev_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%x\n",(uint)*(byte *)(param_1 + 0x1e0));
  return;
}



/* FUNCTION mmc_fwrev_show @ 00015b74 */

void mmc_fwrev_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%x\n",(uint)*(byte *)(param_1 + 0x1e1));
  return;
}



/* FUNCTION mmc_preferred_erase_size_show @ 00015b8c */

void mmc_preferred_erase_size_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%u\n",*(int *)(param_1 + 0x154) << 9,*(int *)(param_1 + 0x154),param_4);
  return;
}



/* FUNCTION mmc_erase_size_show @ 00015ba4 */

void mmc_erase_size_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%u\n",*(int *)(param_1 + 0x14c) << 9,*(int *)(param_1 + 0x14c),param_4);
  return;
}



/* FUNCTION mmc_date_show @ 00015bbc */

void mmc_date_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02d/%04d\n",(uint)*(byte *)(param_1 + 0x1e2),(uint)*(ushort *)(param_1 + 0x1de))
  ;
  return;
}



/* FUNCTION mmc_ssr_show @ 00015bd8 */

undefined4 mmc_ssr_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x\n",
          *(uint *)(param_1 + 0x188),*(uint *)(param_1 + 0x18c),*(uint *)(param_1 + 400),
          *(uint *)(param_1 + 0x194),*(uint *)(param_1 + 0x198),*(uint *)(param_1 + 0x19c),
          *(uint *)(param_1 + 0x1a0),*(uint *)(param_1 + 0x1a4),*(uint *)(param_1 + 0x1a8),
          *(uint *)(param_1 + 0x1ac),*(uint *)(param_1 + 0x1b0),*(uint *)(param_1 + 0x1b4),
          *(uint *)(param_1 + 0x1b8),*(uint *)(param_1 + 0x1bc),*(uint *)(param_1 + 0x1c0),
          *(uint *)(param_1 + 0x1c4));
  return 0x81;
}



/* FUNCTION mmc_scr_show @ 00015c48 */

undefined4 mmc_scr_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x\n",*(uint *)(param_1 + 0x180),*(uint *)(param_1 + 0x184));
  return 0x11;
}



/* FUNCTION mmc_csd_show @ 00015c68 */

undefined4 mmc_csd_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x170),*(uint *)(param_1 + 0x174),
          *(uint *)(param_1 + 0x178),*(uint *)(param_1 + 0x17c));
  return 0x21;
}



/* FUNCTION mmc_cid_show @ 00015c98 */

undefined4 mmc_cid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x160),*(uint *)(param_1 + 0x164),
          *(uint *)(param_1 + 0x168),*(uint *)(param_1 + 0x16c));
  return 0x21;
}



/* FUNCTION mmc_sd_alive @ 00015cc8 */

void mmc_sd_alive(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  mmc_send_status(*(undefined4 *)(param_1 + 0x1dc),0,param_3,param_4,param_4);
  return;
}



/* FUNCTION mmc_sd_resume @ 00015cd8 */

undefined4 mmc_sd_resume(int param_1)

{
  pm_runtime_enable(*(int *)(param_1 + 0x1dc) + 8);
  return 0;
}



/* FUNCTION mmc_sd_remove @ 00015cec */

void mmc_sd_remove(int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15d04);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    func_0x00015ce8();
    return;
  }
  mmc_remove_card();
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}



/* FUNCTION FUN_00015d0c @ 00015d0c */

int FUN_00015d0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15d62);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    iVar2 = func_0x00015ce8();
    return iVar2;
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  if (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x19 < 0) {
    iVar2 = 0;
  }
  else if ((*(int *)(param_1 + 0x174) << 0x1b < 0) ||
          (iVar2 = mmc_deselect_cards(param_1), iVar2 == 0)) {
    iVar2 = 0;
    mmc_power_off(param_1);
    *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
         *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) | 0x40;
  }
  mmc_release_host(param_1);
  return iVar2;
}



/* FUNCTION mmc_sd_runtime_suspend @ 00015d68 */

int mmc_sd_runtime_suspend(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x174) << 0x18 < 0) && (iVar2 = FUN_00015d0c(), iVar2 != 0)) {
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC10,iVar1,iVar2);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION mmc_sd_suspend @ 00015d9c */

int mmc_sd_suspend(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00015d0c();
  if (iVar1 == 0) {
    __pm_runtime_disable(*(int *)(param_1 + 0x1dc) + 8,1);
    __pm_runtime_set_status(*(int *)(param_1 + 0x1dc) + 8,2);
    return 0;
  }
  return iVar1;
}



/* FUNCTION mmc_sd_detect @ 00015dc8 */

void mmc_sd_detect(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15e0e);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    func_0x00015ce8();
    return;
  }
  mmc_get_card();
  iVar2 = _mmc_detect_card_removed(param_1);
  mmc_put_card(*(undefined4 *)(param_1 + 0x1dc));
  if (iVar2 == 0) {
    return;
  }
  mmc_sd_remove(param_1);
  __mmc_claim_host(param_1,0);
  mmc_detach_bus(param_1);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return;
}



/* FUNCTION mmc_decode_cid @ 00015e14 */

void mmc_decode_cid(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x168);
  uVar3 = *(undefined4 *)(param_1 + 0x16c);
  uVar2 = *(uint *)(param_1 + 0x174);
  bVar1 = (byte)((uint)*(int *)(param_1 + 0x170) >> 0x18);
  *(uint *)(param_1 + 0x1d0) = uVar4 >> 0x18;
  *(char *)(param_1 + 0x1d4) = (char)uVar4;
  *(char *)(param_1 + 0x1d8) = (char)uVar3;
  *(short *)(param_1 + 0x1e4) = (short)(uVar4 >> 8);
  *(char *)(param_1 + 0x1d5) = (char)((uint)uVar3 >> 0x18);
  *(char *)(param_1 + 0x1d7) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 0x1d6) = (char)((uint)uVar3 >> 0x10);
  *(byte *)(param_1 + 0x1e9) = bVar1 & 0xf;
  *(uint *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x170) << 8 | uVar2 >> 0x18;
  *(byte *)(param_1 + 0x1e8) = bVar1 >> 4;
  *(byte *)(param_1 + 0x1ea) = (byte)(uVar2 >> 8) & 0xf;
  *(short *)(param_1 + 0x1e6) = (short)((uVar2 & 0xfffff) >> 0xc) + 2000;
  return;
}



/* FUNCTION mmc_sd_switch_hs @ 00015e78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mmc_sd_switch_hs(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((char)param_1[0xae] != '\0') {
    uVar3 = *(ushort *)((int)param_1 + 0x1ee) & 0x400;
    if (((*(ushort *)((int)param_1 + 0x1ee) & 0x400) == 0) ||
       (uVar3 = 0, (*(uint *)(*param_1 + 0x174) & 4) == 0)) {
      return uVar3;
    }
    uVar3 = 0;
    if (param_1[0xb2] != 0) {
      iVar1 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
      if (iVar1 != 0) {
        uVar3 = mmc_sd_switch(param_1,1,0,1,iVar1);
        if (uVar3 == 0) {
          if ((*(byte *)(iVar1 + 0x10) & 0xf) == 1) {
            uVar3 = 1;
          }
          else {
            iVar2 = *(int *)(*param_1 + 0x34);
            if (iVar2 == 0) {
              iVar2 = *(int *)(*param_1 + 0x10);
            }
            printk(&_LC12,iVar2);
          }
        }
        kfree(iVar1);
        return uVar3;
      }
      iVar1 = *(int *)(*param_1 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(*param_1 + 0x10);
      }
      uVar3 = 0xfffffff4;
      printk(&_LC11,iVar1);
    }
  }
  return uVar3;
}



/* FUNCTION mmc_sd_get_cid @ 00015f28 */

void mmc_sd_get_cid(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 10;
  uVar3 = param_2;
  do {
    if (iVar4 == 0) goto LAB_00016012;
    mmc_go_idle(param_1);
    iVar1 = mmc_send_if_cond(param_1,uVar3);
    if (iVar1 == 0) {
      uVar3 = uVar3 | 0x40000000;
    }
    if ((*(uint *)(param_1 + 0x174) & 0xf8000) != 0) {
      uVar3 = uVar3 | 0x1000000;
    }
LAB_00015f6e:
    uVar2 = (uint)*(ushort *)(param_1 + 0x19c);
    iVar1 = 1 << (uVar2 & 0xff);
    if (uVar2 == 0x12) {
LAB_00015ff0:
      uVar2 = *(uint *)(param_1 + 0x16c);
LAB_00015f88:
      if (0x96 < uVar2) {
        uVar3 = uVar3 | 0x10000000;
      }
    }
    else if (iVar1 < 0x40001) {
      if (uVar2 == 7) {
        uVar2 = *(uint *)(param_1 + 0x170);
        goto LAB_00015f88;
      }
      if (uVar2 == 0x11) goto LAB_00015ff0;
    }
    else if ((iVar1 - 0x100000U & 0xffefffff) == 0) {
      uVar2 = *(uint *)(param_1 + 0x168);
      goto LAB_00015f88;
    }
    iVar1 = mmc_send_app_op_cond(param_1,uVar3,param_4);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = *(uint *)(param_1 + 0x174) & 0x10;
    if (param_4 == (uint *)0x0 || uVar2 != 0) {
LAB_00015fde:
      if (uVar2 != 0) {
        mmc_send_cid(param_1,param_3);
        return;
      }
LAB_00016006:
      mmc_all_send_cid(param_1,param_3);
      return;
    }
    if ((*param_4 & 0x41000000) != 0x41000000) goto LAB_00016006;
    iVar1 = mmc_set_signal_voltage(param_1,1,param_2);
    if (iVar1 != -0xb) {
      if (iVar1 == 0) {
        uVar2 = *(uint *)(param_1 + 0x174) & 0x10;
        goto LAB_00015fde;
      }
LAB_00016012:
      iVar4 = *(int *)(param_1 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 0x10);
      }
      uVar3 = uVar3 & 0xfeffffff;
      printk(&_LC13,iVar4);
      mmc_go_idle(param_1);
      iVar4 = mmc_send_if_cond(param_1,uVar3);
      if (iVar4 == 0) {
        uVar3 = uVar3 | 0x40000000;
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
      }
      goto LAB_00015f6e;
    }
    iVar4 = iVar4 + -1;
  } while( true );
}



/* FUNCTION mmc_sd_get_csd @ 00016044 */

int mmc_sd_get_csd(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  iVar2 = mmc_send_csd(param_2,param_2 + 0x5e,param_3,param_4,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = param_2[0x5e];
  uVar4 = uVar3 >> 0x1e;
  if (uVar4 == 0) {
    uVar4 = param_2[0x5f];
    uVar5 = param_2[0x61];
    bVar1 = (&DAT_0001a990)[(uVar3 & 0x7f) >> 3];
    iVar2 = *(int *)(&DAT_0001a9a0 + (uVar3 & 7) * 4);
    uVar6 = param_2[0x60];
    param_2[0x7d] =
         (*(int *)(&DAT_0001a950 + ((uVar3 & 0x7fffff) >> 0x13) * 4) *
          *(int *)(&_LANCHOR0 + ((uVar3 & 0x7ffff) >> 0x10) * 4) + 9U) / 10;
    param_2[0x80] = iVar2 * (uint)bVar1;
    *(byte *)(param_2 + 0x85) =
         (byte)((uVar4 & 0xffff) >> 0xf) | (byte)(((uVar4 & 0x3fff) >> 0xd) << 1) |
         (byte)(((uVar5 & 0x3fffff) >> 0x15) << 2) | (byte)(((uVar4 & 0x7fff) >> 0xe) << 3) |
         (byte)(((uVar4 & 0x1fff) >> 0xc) << 4) | *(byte *)(param_2 + 0x85) & 0xe0;
    param_2[0x82] = (uVar4 & 0xfffff) >> 0x10;
    bVar7 = (int)(uVar6 << 0x11) < 0;
    param_2[0x84] = ((uVar4 & 0x3ff) << 2 | uVar6 >> 0x1e) + 1 << ((uVar6 & 0x3ffff) >> 0xf) + 2;
    *(ushort *)((int)param_2 + 0x1ee) = (ushort)(uVar4 >> 0x14);
    uVar4 = (uVar5 & 0x3ffffff) >> 0x16;
    *(ushort *)(param_2 + 0x7c) = ((ushort)(uVar3 >> 8) & 0xff) * 100;
    uVar3 = (uVar6 & 0x7fff) >> 0xe;
    param_2[0x83] = uVar4;
    if (bVar7) {
      uVar4 = 1;
    }
    param_2[0x7f] = (uVar5 & 0x1fffffff) >> 0x1a;
    if (bVar7) {
      param_2[0x81] = uVar4;
    }
    else if (uVar4 < 9) {
      uVar3 = param_2[0x81];
    }
    else {
      uVar3 = ((uVar6 & 0x3fff) >> 7) + 1 << (uVar4 - 9 & 0xff);
      param_2[0x81] = uVar3;
    }
    param_2[0x55] = uVar3;
  }
  else {
    if (uVar4 != 1) {
      iVar2 = *(int *)(*param_2 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC14,iVar2,uVar4);
      return -0x16;
    }
    bVar1 = (&DAT_0001a990)[(uVar3 & 0x7f) >> 3];
    iVar2 = *(int *)(&DAT_0001a9a0 + (uVar3 & 7) * 4);
    uVar4 = param_2[0x53];
    param_2[0x7d] = 0;
    *(undefined2 *)(param_2 + 0x7c) = 0;
    uVar3 = (uint)*(ushort *)((int)param_2 + 0x182) | (param_2[0x5f] & 0x3fU) << 0x10;
    *(ushort *)((int)param_2 + 0x1ee) = (ushort)((uint)param_2[0x5f] >> 0x14);
    param_2[0x7e] = uVar3;
    param_2[0x53] = uVar4 | 4;
    if (0xfffe < uVar3) {
      uVar4 = uVar4 | 0xc;
    }
    param_2[0x80] = iVar2 * (uint)bVar1;
    if (0xfffe < uVar3) {
      param_2[0x53] = uVar4;
    }
    param_2[0x84] = (uVar3 + 1) * 0x400;
    param_2[0x82] = 9;
    *(byte *)(param_2 + 0x85) = *(byte *)(param_2 + 0x85) & 0xf0;
    param_2[0x83] = 9;
    param_2[0x7f] = 4;
    param_2[0x81] = 1;
    param_2[0x55] = 1;
  }
  return 0;
}



/* FUNCTION mmc_sd_setup_card @ 00016238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_sd_setup_card(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_3 == 0) {
    iVar4 = mmc_app_send_scr(param_2,param_2 + 0x62);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar9 = param_2[0x62];
    if (uVar9 >> 0x1c != 0) {
      iVar4 = *(int *)(*param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC15,iVar4);
      return -0x16;
    }
    *(char *)(param_2 + 0xae) = (char)(uVar9 >> 0x18);
    bVar12 = uVar9 >> 0x18 == 2;
    if (bVar12) {
      uVar6 = (uVar9 & 0xffff) >> 0xf;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_2 + 0x2b9);
    }
    *(char *)((int)param_2 + 0x2ba) = (char)((uVar9 & 0xfffff) >> 0x10);
    if (bVar12) {
      *(char *)((int)param_2 + 0x2b9) = (char)uVar6;
    }
    *(char *)(param_2 + 0x59) = (char)(uVar9 >> 0x10) >> 7;
    if (uVar6 != 0) {
      *(byte *)((int)param_2 + 699) = (byte)uVar9 & 3;
    }
    if (((uVar9 & 0xfffff) >> 0x10 & 5) != 5) {
      iVar4 = *(int *)(*param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC16,iVar4);
      return -0x16;
    }
    if ((int)((uint)*(ushort *)((int)param_2 + 0x1ee) << 0x17) < 0) {
      iVar4 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
      if (iVar4 == 0) {
        return -0xc;
      }
      iVar5 = mmc_app_sd_status(param_2,iVar4);
      puVar8 = (uint *)(iVar4 + -4);
      puVar7 = (uint *)(param_2 + 99);
      if (iVar5 == 0) {
        do {
          puVar8 = puVar8 + 1;
          uVar9 = *puVar8;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18;
        } while ((uint *)(iVar4 + 0x3c) != puVar8);
        kfree(iVar4);
        uVar6 = param_2[0x66];
        uVar9 = (uVar6 & 0xffff) >> 0xc;
        if ((uVar6 & 0xf000) != 0) {
          if ((uVar9 < 10) || (*(char *)((int)param_2 + 0x2b9) != '\0')) {
            uVar11 = param_2[0x67];
            param_2[0xaf] = *(int *)(&DAT_0001a9c0 + uVar9 * 4);
            if (((uVar6 & 0xff) != 0 || uVar11 >> 0x18 != 0) && (uVar11 & 0xfc0000) != 0) {
              iVar4 = __aeabi_uidiv(((uVar11 & 0xffffff) >> 0x12) * 1000);
              param_2[0xb1] = ((uVar11 & 0x3ffff) >> 0x10) * 1000;
              param_2[0xb0] = iVar4;
            }
          }
          else {
            iVar4 = *(int *)(*param_2 + 0x34);
            if (iVar4 == 0) {
              iVar4 = *(int *)(*param_2 + 0x10);
            }
            printk(&_LC19,iVar4);
          }
        }
      }
      else {
        iVar5 = *(int *)(*param_2 + 0x34);
        if (iVar5 == 0) {
          iVar5 = *(int *)(*param_2 + 0x10);
        }
        printk(&_LC18,iVar5);
        kfree(iVar4);
      }
    }
    else {
      iVar4 = *(int *)(*param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC17,iVar4);
    }
    mmc_init_erase(param_2);
    if ((char)param_2[0xae] != '\0') {
      if ((int)((uint)*(ushort *)((int)param_2 + 0x1ee) << 0x15) < 0) {
        iVar4 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
        if (iVar4 == 0) {
          iVar4 = *(int *)(*param_2 + 0x34);
          if (iVar4 == 0) {
            iVar4 = *(int *)(*param_2 + 0x10);
          }
          printk(&_LC11,iVar4);
          return -0xc;
        }
        iVar5 = mmc_sd_switch(param_2,0,0,0,iVar4);
        if (iVar5 == 0) {
          bVar1 = *(byte *)(iVar4 + 0xd);
          if ((int)((uint)bVar1 << 0x1e) < 0) {
            param_2[0xb2] = 50000000;
          }
          if (*(char *)((int)param_2 + 0x2b9) == '\0') {
            kfree(iVar4);
          }
          else {
            uVar3 = *(ushort *)(iVar4 + 6);
            bVar2 = *(byte *)(iVar4 + 9);
            param_2[0xb4] = (uint)bVar1;
            param_2[0xb5] = (uint)bVar2;
            param_2[0xb6] = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
            kfree(iVar4);
          }
        }
        else {
          if (iVar5 != -0xe && (iVar5 + 0x26U & 0xffffffef) != 0) {
            kfree(iVar4);
            return iVar5;
          }
          iVar5 = *(int *)(*param_2 + 0x34);
          if (iVar5 == 0) {
            iVar5 = *(int *)(*param_2 + 0x10);
          }
          printk(&_LC21,iVar5);
          kfree(iVar4);
        }
      }
      else {
        iVar4 = *(int *)(*param_2 + 0x34);
        if (iVar4 == 0) {
          iVar4 = *(int *)(*param_2 + 0x10);
        }
        printk(&_LC20,iVar4);
      }
    }
    if ((*(int *)(param_1 + 0x174) << 0x1b < 0) &&
       (iVar4 = mmc_spi_set_crc(param_1,use_spi_crc), iVar4 != 0)) {
      return iVar4;
    }
    if (-1 < *(int *)(param_1 + 0x178) << 0xd) {
      pcVar10 = *(code **)(*(int *)(param_1 + 0x144) + 0x10);
      if (pcVar10 != (code *)0x0) {
        iVar4 = (*pcVar10)(param_1);
        if (-1 < iVar4) {
          if (iVar4 == 0) {
            return 0;
          }
          param_2[0x53] = param_2[0x53] | 2;
          return 0;
        }
      }
      iVar4 = *(int *)(param_1 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 0x10);
      }
      printk(&_LC22,iVar4);
    }
  }
  else if ((*(int *)(param_1 + 0x174) << 0x1b < 0) &&
          (iVar4 = mmc_spi_set_crc(param_1,use_spi_crc), iVar4 != 0)) {
    return iVar4;
  }
  return 0;
}



/* FUNCTION FUN_00016564 @ 00016564 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00016564(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  local_38 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0x1676a);
    (*pcVar6)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sd.c",0x3b3);
  }
  piVar1 = (int *)mmc_sd_get_cid(param_1,param_2,&local_30,&local_38);
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  if (param_3 == (int *)0x0) {
    piVar1 = (int *)mmc_alloc_card(param_1,&sd_type);
    if ((int *)0xfffff000 < piVar1) {
      return piVar1;
    }
    piVar1[0x50] = param_2;
    piVar1[0x52] = 1;
    piVar1[0x5a] = local_30;
    piVar1[0x5b] = iStack_2c;
    piVar1[0x5c] = iStack_28;
    piVar1[0x5d] = iStack_24;
  }
  else {
    iVar2 = memcmp(&local_30,param_3 + 0x5a,0x10);
    if (iVar2 != 0) {
      return (int *)0xfffffffe;
    }
    piVar1 = param_3;
  }
  pcVar6 = *(code **)(*(int *)(param_1 + 0x144) + 0x1c);
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(param_1,piVar1);
  }
  if ((*(int *)(param_1 + 0x174) << 0x1b < 0) ||
     (piVar3 = (int *)mmc_send_relative_addr(param_1,piVar1 + 0x51), piVar3 == (int *)0x0)) {
    if (param_3 == (int *)0x0) {
      piVar3 = (int *)mmc_sd_get_csd(param_1,piVar1);
      if (piVar3 != (int *)0x0) goto LAB_000166b4;
      mmc_decode_cid(piVar1);
    }
    if (((int)((uint)*(byte *)(piVar1 + 0x85) << 0x1b) < 0) && (*(int *)(param_1 + 0x274) != 0)) {
      mmc_set_dsr(param_1);
    }
    if (((-1 < *(int *)(param_1 + 0x174) << 0x1b) &&
        (piVar3 = (int *)mmc_select_card(piVar1), piVar3 != (int *)0x0)) ||
       (piVar3 = (int *)mmc_sd_setup_card(param_1,piVar1,param_3 != (int *)0x0),
       piVar3 != (int *)0x0)) goto joined_r0x000168f0;
    if (-1 < local_38 << 7) {
      piVar3 = (int *)mmc_sd_switch_hs(piVar1);
      if ((int)piVar3 < 1) {
        if (piVar3 != (int *)0x0) goto joined_r0x000168f0;
      }
      else {
        mmc_set_timing(*piVar1,2);
      }
      if (*(byte *)(*piVar1 + 0x1a2) - 1 < 2) {
        iVar2 = piVar1[0xb2];
      }
      else {
        iVar2 = piVar1[0x80];
      }
      mmc_set_clock(param_1,iVar2);
      if ((-1 < *(int *)(param_1 + 0x174) << 0x1f) ||
         (-1 < (int)((uint)*(byte *)((int)piVar1 + 0x2ba) << 0x1d))) goto LAB_0001661c;
      piVar3 = (int *)mmc_app_set_bus_width(piVar1,2);
      if (piVar3 == (int *)0x0) {
        mmc_set_bus_width(param_1,2);
        goto LAB_0001661c;
      }
      goto joined_r0x000168f0;
    }
    if ((*(char *)((int)piVar1 + 0x2b9) == '\0') ||
       (-1 < (int)((uint)*(ushort *)((int)piVar1 + 0x1ee) << 0x15))) goto LAB_0001661c;
    iVar2 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
    iVar7 = *piVar1;
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar7 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar7 + 0x10);
      }
      piVar3 = (int *)0xfffffff4;
      printk(&_LC11,iVar2);
      goto joined_r0x000168f0;
    }
    uVar8 = *(uint *)(iVar7 + 0x174);
    if (((int)(uVar8 << 0x1f) < 0) && ((int)((uint)*(byte *)((int)piVar1 + 0x2ba) << 0x1d) < 0)) {
      piVar3 = (int *)mmc_app_set_bus_width(piVar1,2);
      if (piVar3 == (int *)0x0) {
        mmc_set_bus_width(*piVar1,2);
        uVar8 = *(uint *)(*piVar1 + 0x174);
        goto LAB_000167d2;
      }
    }
    else {
LAB_000167d2:
      if ((uVar8 & 0xf8000) == 0) {
        piVar1[0xc9] = 0;
      }
      else if (((int)(uVar8 << 0xd) < 0) && (piVar1[0xb4] << 0x1c < 0)) {
        piVar1[0xc9] = 3;
      }
      else if (((int)(uVar8 << 0xc) < 0) && (piVar1[0xb4] << 0x1b < 0)) {
        piVar1[0xc9] = 4;
      }
      else if (((uVar8 & 0x60000) == 0) || (-1 < piVar1[0xb4] << 0x1d)) {
        if (((uVar8 & 0x70000) == 0) || (-1 < piVar1[0xb4] << 0x1e)) {
          if (((uVar8 & 0x78000) != 0) && (piVar1[0xb4] << 0x1f < 0)) {
            piVar1[0xc9] = 0;
          }
        }
        else {
          piVar1[0xc9] = 1;
        }
      }
      else {
        piVar1[0xc9] = 2;
      }
      piVar1[0xcb] = 0;
      uVar8 = mmc_select_drive_strength(piVar1,piVar1[0xb3],piVar1[0xb5] | 1,&local_34);
      if (uVar8 == 0) {
LAB_00016866:
        if (local_34 != 0) {
          mmc_set_driver_type(*piVar1);
        }
      }
      else {
        piVar3 = (int *)mmc_sd_switch(piVar1,1,2,uVar8 & 0xff,iVar2);
        if (piVar3 != (int *)0x0) goto LAB_000166aa;
        if (uVar8 == (*(byte *)(iVar2 + 0xf) & 0xf)) {
          piVar1[0xcb] = uVar8;
          goto LAB_00016866;
        }
        iVar7 = *(int *)(*piVar1 + 0x34);
        if (iVar7 == 0) {
          iVar7 = *(int *)(*piVar1 + 0x10);
        }
        printk(&_LC24,iVar7);
      }
      uVar8 = piVar1[0xc9];
      if (2 < uVar8 - 2) goto LAB_000168cc;
      iVar7 = *piVar1;
      uVar4 = (uint)*(ushort *)(iVar7 + 0x19c);
      iVar5 = 1 << (uVar4 & 0xff);
      if (uVar4 == 0x12) {
LAB_00016982:
        uVar4 = *(uint *)(iVar7 + 0x16c);
LAB_00016898:
        if (uVar4 < 800) {
          if (599 < uVar4) {
            iVar7 = piVar1[0xb6];
            goto LAB_000169ec;
          }
          if (399 < uVar4) {
            iVar7 = piVar1[0xb6];
            goto LAB_00016a00;
          }
          if (uVar4 < 200) goto LAB_000168cc;
          iVar7 = piVar1[0xb6];
LAB_00016a14:
          if (-1 < iVar7 << 0x1f) goto LAB_000168cc;
          bVar9 = 0;
        }
        else {
          iVar7 = piVar1[0xb6];
          if (iVar7 << 0x1c < 0) {
            bVar9 = 3;
          }
          else {
LAB_000169ec:
            if (iVar7 << 0x1d < 0) {
              bVar9 = 2;
            }
            else {
LAB_00016a00:
              if (-1 < iVar7 << 0x1e) goto LAB_00016a14;
              bVar9 = 1;
            }
          }
        }
        piVar3 = (int *)mmc_sd_switch(piVar1,1,3,bVar9,iVar2);
        if (piVar3 != (int *)0x0) goto LAB_000166aa;
        if (bVar9 != *(byte *)(iVar2 + 0xf) >> 4) {
          iVar7 = *(int *)(*piVar1 + 0x34);
          if (iVar7 == 0) {
            iVar7 = *(int *)(*piVar1 + 0x10);
          }
          printk(&_LC25,iVar7);
        }
        uVar8 = piVar1[0xc9];
      }
      else if (iVar5 < 0x40001) {
        if (uVar4 == 7) {
          uVar4 = *(uint *)(iVar7 + 0x170);
          goto LAB_00016898;
        }
        if (uVar4 == 0x11) goto LAB_00016982;
      }
      else if ((iVar5 - 0x100000U & 0xffefffff) == 0) {
        uVar4 = *(uint *)(iVar7 + 0x168);
        goto LAB_00016898;
      }
LAB_000168cc:
      switch(uVar8) {
      case 0:
        uVar10 = 3;
        piVar1[0xb3] = 25000000;
        break;
      case 1:
        uVar10 = 4;
        piVar1[0xb3] = 50000000;
        break;
      case 2:
        uVar10 = 5;
        piVar1[0xb3] = 100000000;
        break;
      case 3:
        uVar10 = 6;
        piVar1[0xb3] = 208000000;
        break;
      case 4:
        uVar10 = 7;
        piVar1[0xb3] = 50000000;
        break;
      default:
        goto switchD_000168d4_default;
      }
      piVar3 = (int *)mmc_sd_switch(piVar1,1,0,uVar8 & 0xff,iVar2);
      if (piVar3 == (int *)0x0) {
        if ((*(byte *)(iVar2 + 0x10) & 0xf) == piVar1[0xc9]) {
          mmc_set_timing(*piVar1,uVar10);
          mmc_set_clock(*piVar1,piVar1[0xb3]);
        }
        else {
          iVar7 = *(int *)(*piVar1 + 0x34);
          if (iVar7 == 0) {
            iVar7 = *(int *)(*piVar1 + 0x10);
          }
          printk(&_LC26,iVar7);
        }
switchD_000168d4_default:
        if (((-1 < *(int *)(*piVar1 + 0x174) << 0x1b) && (*(byte *)(*piVar1 + 0x1a2) - 5 < 3)) &&
           (piVar3 = (int *)mmc_execute_tuning(piVar1), piVar3 != (int *)0x0)) {
          iVar7 = *piVar1;
          if (*(char *)(iVar7 + 0x1a2) != '\a') goto LAB_000166aa;
          iVar5 = *(int *)(iVar7 + 0x34);
          if (iVar5 == 0) {
            iVar5 = *(int *)(iVar7 + 0x10);
          }
          printk(&_LC27,iVar5);
        }
        kfree(iVar2);
LAB_0001661c:
        *(int **)(param_1 + 0x1dc) = piVar1;
        return (int *)0x0;
      }
    }
LAB_000166aa:
    kfree(iVar2);
  }
joined_r0x000168f0:
  if (param_3 != (int *)0x0) {
    return piVar3;
  }
LAB_000166b4:
  mmc_remove_card(piVar1);
  return piVar3;
}



/* FUNCTION mmc_sd_reset @ 00016a7c */

void mmc_sd_reset(int param_1)

{
  mmc_power_cycle(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  FUN_00016564(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  return;
}



/* FUNCTION mmc_sd_runtime_resume @ 00016a9c */

undefined4
mmc_sd_runtime_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16b12);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16b14);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  if (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x19 < 0) {
    mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    iVar2 = FUN_00016564(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
         *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) & 0xffffffbf;
    mmc_release_host(param_1);
    if (iVar2 != 0 && iVar2 != -0x7b) {
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x10);
      }
      printk(&_LC28,iVar3,iVar2);
    }
  }
  else {
    mmc_release_host(param_1);
  }
  return 0;
}



/* FUNCTION mmc_sd_get_max_clock @ 00016b1c */

int mmc_sd_get_max_clock(int *param_1)

{
  int iVar1;
  
  if (*(byte *)(*param_1 + 0x1a2) - 1 < 2) {
    iVar1 = param_1[0xb2];
  }
  else {
    iVar1 = param_1[0x80];
  }
  return iVar1;
}



/* FUNCTION mmc_attach_sd @ 00016b34 */

int mmc_attach_sd(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint local_14 [2];
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16bca);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sd.c",0x4d9);
  }
  iVar2 = mmc_send_app_op_cond(param_1,0,local_14);
  if (iVar2 != 0) {
    return iVar2;
  }
  mmc_attach_bus(param_1,&DAT_0001aa00);
  if (*(int *)(param_1 + 0x160) != 0) {
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x160);
  }
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    mmc_go_idle(param_1);
    iVar2 = mmc_spi_read_ocr(param_1,0,local_14);
    if (iVar2 != 0) goto LAB_00016be2;
  }
  local_14[0] = local_14[0] & 0xffff8000;
  iVar2 = mmc_select_voltage(param_1);
  if (iVar2 == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_00016564(param_1,iVar2,0);
    if (iVar2 == 0) {
      mmc_release_host(param_1);
      iVar2 = mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
      if (iVar2 == 0) {
        __mmc_claim_host(param_1,0);
        return 0;
      }
      mmc_remove_card(*(undefined4 *)(param_1 + 0x1dc));
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      __mmc_claim_host(param_1);
    }
  }
LAB_00016be2:
  mmc_detach_bus(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  printk(&_LC29,iVar3,iVar2);
  return iVar2;
}



/* FUNCTION mmc_app_cmd @ 00016c1c */

int mmc_app_cmd(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  int local_40;
  uint local_3c;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if (param_1 == 0) {
LAB_00016c62:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16c62);
    (*pcVar1)();
  }
  if (param_2 == (int *)0x0) {
    local_2c = 0xf5;
    local_40 = 0;
  }
  else {
    if (*param_2 != param_1) goto LAB_00016c62;
    local_2c = 0x95;
    local_40 = param_2[0x51] << 0x10;
  }
  local_44 = 0x37;
  iVar2 = mmc_wait_for_cmd(param_1,&local_44,0);
  if ((iVar2 == 0) && ((local_3c & 0x20) == 0 && (*(uint *)(param_1 + 0x174) & 0x10) == 0)) {
    iVar2 = -0x5f;
  }
  return iVar2;
}



/* FUNCTION mmc_wait_for_app_cmd @ 00016c7c */

int mmc_wait_for_app_cmd(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_54 [4];
  int local_50;
  
  memset(auStack_54,0,0x34);
  if ((param_3 == 0) || (param_4 < 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16d02);
    (*pcVar1)();
  }
  iVar4 = 0;
  do {
    iVar2 = mmc_app_cmd(param_1,param_2);
    if (iVar2 == 0) {
      __memzero(auStack_54,0x34);
      __memzero(param_3 + 8,0x10);
      *(undefined4 *)(param_3 + 0x1c) = 0;
      *(undefined4 *)(param_3 + 0x2c) = 0;
      local_50 = param_3;
      mmc_wait_for_req(param_1,auStack_54);
      iVar2 = *(int *)(param_3 + 0x20);
      if (iVar2 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
        iVar3 = *(int *)(param_3 + 8);
        goto joined_r0x00016cf8;
      }
    }
    else if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
      iVar3 = *(int *)(param_3 + 8);
joined_r0x00016cf8:
      if (iVar3 << 0x1d < 0) {
        return iVar2;
      }
    }
    iVar4 = iVar4 + 1;
    if (param_4 < iVar4) {
      return iVar2;
    }
  } while( true );
}



/* FUNCTION mmc_app_set_bus_width @ 00016d04 */

void mmc_app_set_bus_width(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 local_44;
  int local_40;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16d40);
    (*pcVar1)();
  }
  local_44 = 6;
  local_2c = 0x15;
  if ((param_2 == 0) || (param_2 == 2)) {
    local_40 = param_2;
    mmc_wait_for_app_cmd(*param_1,param_1,&local_44,3);
  }
  return;
}



/* FUNCTION mmc_send_app_op_cond @ 00016d44 */

int mmc_send_app_op_cond(int param_1,uint param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  undefined4 local_34;
  
  memset(&local_4c,0,0x34);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16dd6);
    (*pcVar1)();
  }
  iVar3 = 100;
  local_4c = 0x29;
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    local_48 = param_2 & 0x40000000;
  }
  else {
    local_48 = param_2;
  }
  local_34 = 0xe1;
  do {
    iVar2 = mmc_wait_for_app_cmd(param_1,0,&local_4c,3);
    if ((iVar2 != 0) || (param_2 == 0)) goto LAB_00016dc2;
    if ((*(uint *)(param_1 + 0x174) & 0x10) == 0) {
      if (local_44 < 0) {
        if (param_3 == (int *)0x0) {
          return 0;
        }
        goto LAB_00016dd0;
      }
    }
    else if (-1 < local_44 << 0x1f) {
      return 0;
    }
    msleep(10);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  printk(&_LC0,iVar3);
  iVar2 = -0x6e;
LAB_00016dc2:
  if ((param_3 == (int *)0x0) || (*(int *)(param_1 + 0x174) << 0x1b < 0)) {
    return iVar2;
  }
LAB_00016dd0:
  *param_3 = local_44;
  return iVar2;
}



/* FUNCTION mmc_send_if_cond @ 00016dd8 */

int mmc_send_if_cond(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_40;
  char local_3c [4];
  char local_38;
  undefined4 local_2c;
  
  memset(local_3c,0,0x2c);
  if ((param_2 & 0xff8000) == 0) {
    local_40 = 0xaa;
  }
  else {
    local_40 = 0x1aa;
  }
  local_44 = 8;
  local_2c = 0x2f5;
  iVar1 = mmc_wait_for_cmd(param_1,&local_44,0);
  if (iVar1 == 0) {
    if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
      local_38 = local_3c[0];
    }
    if (local_38 != -0x56) {
      iVar1 = -5;
    }
  }
  return iVar1;
}



/* FUNCTION mmc_send_relative_addr @ 00016e34 */

void mmc_send_relative_addr(int param_1,uint *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 local_40;
  ushort local_3a;
  undefined4 local_2c;
  
  memset(&local_44,0,0x34);
  if ((param_1 == 0) || (param_2 == (uint *)0x0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16e6a);
    (*pcVar1)();
  }
  local_44 = 3;
  local_40 = 0;
  local_2c = 0x75;
  iVar2 = mmc_wait_for_cmd(param_1,&local_44);
  if (iVar2 == 0) {
    *param_2 = (uint)local_3a;
  }
  return;
}



/* FUNCTION mmc_app_send_scr @ 00016e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_app_send_scr(int *param_1,uint *param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_c4 [16];
  undefined1 auStack_b4 [4];
  undefined4 *local_b0;
  undefined1 *local_ac;
  undefined4 local_80;
  int local_7c;
  undefined4 local_68;
  int local_60;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_28;
  undefined1 *local_20;
  
  memset(auStack_b4,0,0x34);
  memset(&local_80,0,0x34);
  memset(auStack_4c,0,0x34);
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (uint *)0x0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16f32);
    (*pcVar1)();
  }
  local_7c = mmc_app_cmd(*param_1,param_1);
  if (local_7c == 0) {
    puVar2 = (uint *)kmem_cache_alloc(_DAT_000211e4,0x24000c0);
    if (puVar2 == (uint *)0x0) {
      local_7c = -0xc;
    }
    else {
      local_20 = auStack_c4;
      local_44 = 8;
      local_b0 = &local_80;
      local_ac = auStack_4c;
      local_80 = 0x33;
      local_68 = 0xb5;
      local_40 = 1;
      local_28 = 1;
      local_38 = 0x200;
      sg_init_one(local_20,puVar2);
      mmc_set_data_timeout(auStack_4c,param_1);
      mmc_wait_for_req(*param_1,auStack_b4);
      uVar3 = puVar2[1];
      *param_2 = *puVar2;
      param_2[1] = uVar3;
      kfree(puVar2);
      local_7c = local_60;
      if ((local_60 == 0) && (local_7c = local_3c, local_3c == 0)) {
        uVar3 = *param_2;
        uVar4 = param_2[1];
        *param_2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        param_2[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        return 0;
      }
    }
  }
  return local_7c;
}



/* FUNCTION mmc_sd_switch @ 00016f3c */

int mmc_sd_switch(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined1 auStack_c4 [16];
  undefined1 auStack_b4 [4];
  undefined4 *local_b0;
  undefined1 *local_ac;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_68;
  int local_60;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_28;
  undefined1 *local_20;
  
  memset(auStack_b4,0,0x34);
  memset(&local_80,0,0x34);
  memset(auStack_4c,0,0x34);
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16fda);
    (*pcVar1)();
  }
  local_20 = auStack_c4;
  local_b0 = &local_80;
  local_ac = auStack_4c;
  local_7c = ((uint)(param_2 != 0) << 0x1f | 0xffffff) & ~(0xf << (param_3 << 2 & 0xffU)) |
             (param_4 & 0xf) << (param_3 << 2 & 0xffU);
  local_44 = 0x40;
  local_80 = 6;
  local_68 = 0xb5;
  local_40 = 1;
  local_28 = 1;
  local_38 = 0x200;
  sg_init_one(local_20,param_5);
  mmc_set_data_timeout(auStack_4c,param_1);
  mmc_wait_for_req(*param_1,auStack_b4);
  if (local_60 == 0) {
    local_60 = local_3c;
  }
  return local_60;
}



/* FUNCTION mmc_app_sd_status @ 00016fdc */

int mmc_app_sd_status(int *param_1,int param_2)

{
  code *pcVar1;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [4];
  undefined4 *local_a8;
  undefined1 *local_a4;
  undefined4 local_78;
  int local_74;
  undefined4 local_60;
  int local_58;
  undefined1 auStack_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_20;
  undefined1 *local_18;
  
  memset(auStack_ac,0,0x34);
  memset(&local_78,0,0x34);
  memset(auStack_44,0,0x34);
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1706c);
    (*pcVar1)();
  }
  local_74 = mmc_app_cmd(*param_1,param_1);
  if (local_74 == 0) {
    local_18 = auStack_bc;
    local_3c = 0x40;
    local_a8 = &local_78;
    local_a4 = auStack_44;
    local_78 = 0xd;
    local_60 = 0x1b5;
    local_38 = 1;
    local_20 = 1;
    local_30 = 0x200;
    sg_init_one(local_18,param_2);
    mmc_set_data_timeout(auStack_44,param_1);
    mmc_wait_for_req(*param_1,auStack_ac);
    local_74 = local_58;
    if (local_58 == 0) {
      return local_34;
    }
  }
  return local_74;
}



/* FUNCTION mmc_sdio_pre_suspend @ 00017070 */

undefined4 mmc_sdio_pre_suspend(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1dc) + 0x2dc);
  if (iVar1 != 0) {
    iVar4 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x1dc) + 0x2f8);
    do {
      piVar3 = piVar2 + 1;
      iVar5 = *piVar2;
      iVar4 = iVar4 + 1;
      if (iVar5 != 0) {
        while (((piVar2 = piVar3, -1 < *(int *)(iVar5 + 0x15c) << 0x1f ||
                (*(int *)(iVar5 + 0x4c) == 0)) ||
               ((iVar5 = *(int *)(*(int *)(iVar5 + 0x4c) + 0x38), iVar5 != 0 &&
                ((*(int *)(iVar5 + 8) != 0 && (*(int *)(iVar5 + 0xc) != 0))))))) {
          do {
            if (iVar1 == iVar4) {
              return 0;
            }
            piVar3 = piVar2 + 1;
            iVar5 = *piVar2;
            iVar4 = iVar4 + 1;
            piVar2 = piVar3;
          } while (iVar5 == 0);
        }
        return 0xffffffda;
      }
      piVar2 = piVar3;
    } while (iVar1 != iVar4);
  }
  return 0;
}



/* FUNCTION mmc_sdio_alive @ 000170cc */

void mmc_sdio_alive(int param_1)

{
  mmc_select_card(*(undefined4 *)(param_1 + 0x1dc));
  return;
}



/* FUNCTION mmc_sdio_runtime_suspend @ 000170d8 */

undefined4 mmc_sdio_runtime_suspend(undefined4 param_1)

{
  __mmc_claim_host(param_1,0);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return 0;
}



/* FUNCTION mmc_sdio_suspend @ 000170f4 */

undefined4 mmc_sdio_suspend(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  byte local_11;
  
  __mmc_claim_host(param_1,0);
  uVar2 = *(uint *)(param_1 + 0x244);
  if ((((uVar2 & 3) == 3) &&
      (piVar3 = *(int **)(param_1 + 0x1dc), *(int *)(*piVar3 + 0x174) << 0x1f < 0)) &&
     ((*(byte *)(piVar3 + 0xba) & 6) != 2)) {
    iVar1 = mmc_io_rw_direct(piVar3,0,0,7,0,&local_11);
    if ((iVar1 == 0) && ((int)((uint)local_11 << 0x1e) < 0)) {
      uVar2 = local_11 & 0xfffffffd | 0x20;
      local_11 = (byte)uVar2;
      iVar1 = mmc_io_rw_direct(piVar3,1,0,7,uVar2,0);
      if (iVar1 == 0) {
        mmc_set_bus_width(*piVar3,0);
      }
    }
    uVar2 = *(uint *)(param_1 + 0x244);
  }
  if (-1 < (int)(uVar2 << 0x1f)) {
    mmc_power_off(param_1);
    mmc_release_host(param_1);
    return 0;
  }
  if (*(int *)(param_1 + 0x1bc) == 0) {
    mmc_release_host(param_1);
    return 0;
  }
  mmc_retune_timer_stop(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0) {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
  }
  mmc_release_host(param_1);
  return 0;
}



/* FUNCTION FUN_000171b8 @ 000171b8 */

int FUN_000171b8(int *param_1)

{
  int iVar1;
  byte local_11 [5];
  
  if ((*(uint *)(*param_1 + 0x174) & 1) == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0xba) & 6) == 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = mmc_io_rw_direct(param_1,0,0,7,0,local_11);
    if (iVar1 == 0) {
      if ((local_11[0] & 3) == 1) {
        iVar1 = *(int *)(*param_1 + 0x34);
        if (iVar1 == 0) {
          iVar1 = *(int *)(*param_1 + 0x10);
        }
        printk(&_LC0,iVar1,local_11[0]);
      }
      local_11[0] = local_11[0] & 0xfc | 2;
      iVar1 = mmc_io_rw_direct(param_1,1,0,7,local_11[0],0);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00017244 @ 00017244 */

uint FUN_00017244(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_1[0x52] == 2) {
    uVar1 = FUN_000171b8();
    if ((int)uVar1 < 1) {
      return uVar1;
    }
LAB_00017280:
    mmc_set_bus_width(*param_1,2);
    return 0;
  }
  uVar1 = 0;
  if ((((*(uint *)(*param_1 + 0x174) & 1) != 0) &&
      (uVar1 = *(byte *)((int)param_1 + 0x2ba) & 4, (*(byte *)((int)param_1 + 0x2ba) & 4) != 0)) &&
     (uVar1 = mmc_app_set_bus_width(param_1,2,param_3,*param_1,param_4), uVar1 == 0)) {
    uVar1 = FUN_000171b8(param_1);
    if (0 < (int)uVar1) goto LAB_00017280;
    mmc_app_set_bus_width(param_1,0);
  }
  return uVar1;
}



/* FUNCTION FUN_000172a4 @ 000172a4 */

uint FUN_000172a4(int *param_1,int param_2)

{
  uint uVar1;
  byte local_11 [5];
  
  if ((*(uint *)(*param_1 + 0x174) & 4) == 0) {
    return 0;
  }
  uVar1 = *(byte *)(param_1 + 0xba) & 0x10;
  if (((*(byte *)(param_1 + 0xba) & 0x10) == 0) ||
     (uVar1 = mmc_io_rw_direct(param_1,0,0,0x13,0,local_11), uVar1 != 0)) {
    return uVar1;
  }
  if (param_2 == 0) {
    local_11[0] = local_11[0] & 0xfd;
  }
  else {
    local_11[0] = local_11[0] | 2;
  }
  uVar1 = mmc_io_rw_direct(param_1,1,0,0x13,local_11[0],0);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}



/* FUNCTION FUN_00017318 @ 00017318 */

int * FUN_00017318(int param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte local_31;
  uint local_30;
  uint local_2c [2];
  
  local_30 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)software_udf(2,0x175fe);
    (*pcVar5)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sdio.c",0x22f);
  }
  iVar7 = 10;
  if ((*(uint *)(param_1 + 0x174) & 0xf8000) == 0) {
    uVar9 = param_2;
  }
  else {
    uVar9 = param_2 | 0x1000000;
  }
  if (param_4 == 0) goto LAB_000173f8;
  do {
    if ((*(int *)(param_1 + 0x174) << 0x1b < 0) &&
       (piVar2 = (int *)mmc_spi_set_crc(param_1,use_spi_crc), piVar2 != (int *)0x0)) {
      return piVar2;
    }
    piVar2 = (int *)mmc_alloc_card(param_1,0);
    if ((int *)0xfffff000 < piVar2) {
      return piVar2;
    }
    if ((int)(local_30 << 4) < 0) {
      iVar3 = mmc_sd_get_cid(param_1,local_30 & uVar9,piVar2 + 0x5a,0);
      if (iVar3 != 0) goto LAB_00017394;
      piVar2[0x52] = 3;
      if ((param_3 != (int *)0x0) &&
         ((param_3[0x52] != 3 || (iVar3 = memcmp(piVar2 + 0x5a,param_3 + 0x5a,0x10), iVar3 != 0))))
      goto LAB_0001744a;
    }
    else {
LAB_00017394:
      piVar2[0x52] = 2;
      if ((param_3 != (int *)0x0) && (param_3[0x52] != 2)) {
LAB_0001744a:
        mmc_remove_card(piVar2);
        return (int *)0xfffffffe;
      }
    }
    pcVar5 = *(code **)(*(int *)(param_1 + 0x144) + 0x1c);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,piVar2);
    }
    if (param_4 != 0) {
      uVar9 = 0;
      if ((param_3 == (int *)0x0) && (piVar2[0x52] == 3)) {
        piVar4 = (int *)mmc_sd_get_csd(param_1,piVar2);
        if (piVar4 != (int *)0x0) {
          return piVar4;
        }
        mmc_decode_cid(piVar2);
      }
LAB_0001746e:
      if ((piVar2[0x54] & 4U) != 0) {
        mmc_set_clock(param_1,piVar2[0xbd]);
        if ((int)((uint)*(byte *)(piVar2 + 0xba) << 0x1b) < 0) {
          mmc_set_timing(*piVar2,2);
        }
        goto LAB_00017654;
      }
      piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0,0,&local_31);
      if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      uVar10 = local_31 & 0xc;
      bVar1 = local_31 & 0xf;
      uVar11 = local_31 & 0xf;
      if ((local_31 & 0xc) != 0) {
        iVar7 = *(int *)(*piVar2 + 0x34);
        if (iVar7 == 0) {
          iVar7 = *(int *)(*piVar2 + 0x10);
        }
        printk(&_LC3,iVar7,uVar11);
        piVar4 = (int *)0xffffffea;
        goto joined_r0x00017764;
      }
      piVar2[0xb8] = (uint)(local_31 >> 4);
      piVar4 = (int *)mmc_io_rw_direct(piVar2,uVar10,uVar10,8,uVar10,&local_31);
      if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      uVar6 = (uint)local_31;
      if ((int)(uVar6 << 0x1e) < 0) {
        *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 1;
      }
      if ((int)(uVar6 << 0x19) < 0) {
        *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 2;
      }
      if ((int)(uVar6 << 0x18) < 0) {
        *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 4;
      }
      if (bVar1 != 0) {
        piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x12,0,&local_31);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        if ((int)((uint)local_31 << 0x1f) < 0) {
          *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 8;
        }
        if (uVar11 != 1) {
          piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x13,0,local_2c);
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
          *(undefined1 *)((int)piVar2 + 0x2b9) = 0;
          piVar2[0xb4] = 0;
          piVar2[0xb5] = 0;
          if (((uint)(2 < uVar11) & uVar9 >> 0x18) != 0) {
            *(undefined1 *)((int)piVar2 + 0x2b9) = 1;
            piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x14,0,&local_31);
            if (piVar4 != (int *)0x0) goto joined_r0x00017764;
            if ((*(uint *)(*piVar2 + 0x174) & 0xf8000) != 0) {
              uVar11 = (uint)local_31;
              if ((int)(uVar11 << 0x1d) < 0) {
                piVar2[0xb4] = piVar2[0xb4] | 0x10;
              }
              if ((int)(uVar11 << 0x1f) < 0) {
                piVar2[0xb4] = piVar2[0xb4] | 4;
              }
              if ((int)(uVar11 << 0x1e) < 0) {
                piVar2[0xb4] = piVar2[0xb4] | 8;
              }
            }
            piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x15,0,&local_31);
            if (piVar4 != (int *)0x0) goto joined_r0x00017764;
            uVar11 = (uint)local_31;
            if ((int)(uVar11 << 0x1f) < 0) {
              piVar2[0xb5] = piVar2[0xb5] | 2;
            }
            if ((int)(uVar11 << 0x1e) < 0) {
              piVar2[0xb5] = piVar2[0xb5] | 4;
            }
            if ((int)(uVar11 << 0x1d) < 0) {
              piVar2[0xb5] = piVar2[0xb5] | 8;
            }
            if (piVar2[0xb4] != 0) goto LAB_00017500;
          }
          if ((local_2c[0] & 1) == 0) {
            piVar2[0xb2] = 25000000;
            *(byte *)(piVar2 + 0xba) =
                 *(byte *)(piVar2 + 0xba) & 0xef | (byte)((local_2c[0] & 1) << 4);
          }
          else {
            piVar2[0xb2] = 50000000;
            *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 0x10;
          }
        }
      }
LAB_00017500:
      piVar4 = (int *)sdio_read_common_cis(piVar2);
      if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      if (param_3 != (int *)0x0) {
        iVar3 = piVar2[0xbb];
        iVar7 = param_3[0xbb];
        mmc_remove_card(piVar2);
        if (iVar3 != iVar7) {
          return (int *)0xfffffffe;
        }
        piVar2 = param_3;
      }
      piVar2[0x50] = param_2;
      mmc_fixup_device(piVar2,0);
      if (piVar2[0x52] == 3) {
        iVar7 = mmc_sd_setup_card(param_1,piVar2,param_3 != (int *)0x0);
        if (iVar7 == 0) {
          piVar2[0xe] = (int)&sd_type;
        }
        else {
          mmc_go_idle(param_1);
          if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
            mmc_spi_set_crc(param_1,use_spi_crc);
          }
          piVar2[0x52] = 2;
        }
      }
      if (piVar2[0x54] << 0x1a < 0) {
        piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,7,0,local_2c);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        uVar11 = local_2c[0] & 0xff | 0x80;
        local_2c[0] = CONCAT31(local_2c[0]._1_3_,(char)uVar11);
        piVar4 = (int *)mmc_io_rw_direct(piVar2,1,0,7,uVar11,0);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      }
      if (((uVar9 & 0x1000000) == 0) || (piVar2[0xb4] == 0)) {
        piVar4 = (int *)FUN_000172a4(piVar2,1);
        if ((int)piVar4 < 1) {
LAB_0001775c:
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        }
        else {
          if ((piVar2[0x52] != 2) && (piVar4 = (int *)mmc_sd_switch_hs(piVar2), (int)piVar4 < 1)) {
            FUN_000172a4(piVar2,0);
            goto LAB_0001775c;
          }
          mmc_set_timing(*piVar2,2);
        }
        if (*(byte *)(*piVar2 + 0x1a2) - 1 < 2) {
          uVar9 = 50000000;
        }
        else {
          uVar9 = piVar2[0xbd];
        }
        if ((piVar2[0x52] == 3) && (uVar10 = mmc_sd_get_max_clock(piVar2), uVar10 <= uVar9)) {
          uVar9 = uVar10;
        }
        mmc_set_clock(param_1,uVar9);
        piVar4 = (int *)FUN_00017244(piVar2);
      }
      else {
        if (*(char *)((int)piVar2 + 0x2b9) == '\0') goto LAB_00017654;
        if (*(int *)(*piVar2 + 0x174) << 0x1f < 0) {
          FUN_00017244(piVar2);
        }
        piVar2[0xcb] = 0;
        uVar9 = mmc_select_drive_strength(piVar2,piVar2[0xb3],piVar2[0xb5] | 1,local_2c);
        if (uVar9 == 0) {
LAB_000177c8:
          if (local_2c[0] != 0) {
            mmc_set_driver_type(*piVar2);
          }
        }
        else {
          iVar7 = mmc_io_rw_direct(piVar2,0,0,0x15,0,&local_31);
          if (iVar7 == 0) {
            if (uVar9 < 4) {
              uVar10 = uVar9 << 4;
            }
            if (uVar9 < 4) {
              uVar10 = uVar10 & 0xff;
            }
            uVar10 = local_31 & 0xcf | uVar10;
            local_31 = (byte)uVar10;
            iVar7 = mmc_io_rw_direct(piVar2,1,0,0x15,uVar10,0);
            if (iVar7 == 0) {
              piVar2[0xcb] = uVar9;
              goto LAB_000177c8;
            }
          }
        }
        iVar7 = *piVar2;
        uVar9 = *(uint *)(iVar7 + 0x174);
        if ((uVar9 & 0xf8000) != 0) {
          if (((int)(uVar9 << 0xd) < 0) && (piVar2[0xb4] << 0x1c < 0)) {
            uVar8 = 6;
            uVar9 = 6;
            piVar2[0xb3] = 208000000;
            piVar2[0xc9] = 3;
          }
          else if (((int)(uVar9 << 0xc) < 0) && (piVar2[0xb4] << 0x1b < 0)) {
            uVar8 = 7;
            uVar9 = 8;
            piVar2[0xc9] = 4;
            piVar2[0xb3] = 50000000;
          }
          else if (((uVar9 & 0x60000) == 0) || (-1 < piVar2[0xb4] << 0x1d)) {
            if (((uVar9 & 0x70000) == 0) || (-1 < piVar2[0xb4] << 0x1e)) {
              if (((uVar9 & 0x78000) == 0) || ((piVar2[0xb4] & 1U) == 0)) {
                uVar9 = 0;
                uVar8 = 3;
              }
              else {
                uVar9 = 0;
                uVar8 = 3;
                piVar2[0xc9] = 0;
                piVar2[0xb3] = 25000000;
              }
            }
            else {
              uVar8 = 4;
              uVar9 = 2;
              piVar2[0xc9] = 1;
              piVar2[0xb3] = 50000000;
            }
          }
          else {
            uVar8 = 5;
            uVar9 = 4;
            piVar2[0xc9] = 2;
            piVar2[0xb3] = 100000000;
          }
          piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x13,0,local_2c);
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
          uVar10 = local_2c[0] & 0xf1 | uVar9;
          local_2c[0] = CONCAT31(local_2c[0]._1_3_,(char)uVar10);
          piVar4 = (int *)mmc_io_rw_direct(piVar2,1,0,0x13,uVar10,0);
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
          if (uVar9 != 0) {
            mmc_set_timing(*piVar2,uVar8);
            mmc_set_clock(*piVar2,piVar2[0xb3]);
          }
          iVar7 = *piVar2;
        }
        if ((*(int *)(iVar7 + 0x174) << 0x1b < 0) || (1 < *(byte *)(iVar7 + 0x1a2) - 5))
        goto LAB_00017654;
        piVar4 = (int *)mmc_execute_tuning(piVar2);
      }
      if (piVar4 == (int *)0x0) {
LAB_00017654:
        if (param_3 == (int *)0x0) {
          *(int **)(param_1 + 0x1dc) = piVar2;
          return (int *)0x0;
        }
        return (int *)0x0;
      }
joined_r0x00017764:
      if (param_3 == (int *)0x0) {
        mmc_remove_card(piVar2);
        return piVar4;
      }
      return piVar4;
    }
    if (-1 < (int)((uVar9 & local_30) << 7)) {
LAB_00017614:
      uVar9 = 0;
LAB_00017618:
      iVar7 = *(int *)(param_1 + 0x174);
      if (iVar7 << 0x1b < 0) {
        if (param_3 == (int *)0x0) {
LAB_00017736:
          if (piVar2[0x52] == 3) {
            piVar4 = (int *)mmc_sd_get_csd(param_1,piVar2);
            if (piVar4 != (int *)0x0) {
              return piVar4;
            }
            mmc_decode_cid(piVar2);
          }
          iVar7 = *(int *)(param_1 + 0x174);
        }
      }
      else {
        piVar4 = (int *)mmc_send_relative_addr(param_1,piVar2 + 0x51);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        if (param_3 == (int *)0x0) goto LAB_00017736;
        param_3[0x51] = piVar2[0x51];
        iVar7 = *(int *)(param_1 + 0x174);
      }
      if ((-1 < iVar7 << 0x1b) && (piVar4 = (int *)mmc_select_card(piVar2), piVar4 != (int *)0x0))
      goto joined_r0x00017764;
      goto LAB_0001746e;
    }
    iVar3 = mmc_set_signal_voltage(param_1,1,param_2);
    if (iVar3 != -0xb) {
      if (iVar3 != 0) goto LAB_00017614;
      goto LAB_00017618;
    }
    sdio_reset(param_1);
    mmc_go_idle(param_1);
    mmc_send_if_cond(param_1,*(undefined4 *)(param_1 + 0x158));
    mmc_remove_card(piVar2);
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x10);
      }
      uVar9 = uVar9 & 0xfeffffff;
      printk(&_LC2,iVar3);
    }
LAB_000173f8:
    piVar2 = (int *)mmc_send_io_op_cond(param_1,uVar9,&local_30);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
  } while( true );
}



/* FUNCTION mmc_sdio_power_restore @ 00017af8 */

int mmc_sdio_power_restore(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17b84);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17b86);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  sdio_reset(param_1);
  mmc_go_idle(param_1);
  mmc_send_if_cond(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  iVar2 = mmc_send_io_op_cond(param_1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_00017318(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140),
                            *(int *)(param_1 + 0x1dc),*(uint *)(param_1 + 0x244) & 1), iVar2 == 0))
     && (*(int *)(param_1 + 0x234) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1,0);
    *(undefined1 *)(param_1 + 0x23c) = 1;
    if (*(int *)(param_1 + 0x238) != 0) {
      wake_up_process();
    }
  }
  mmc_release_host(param_1);
  return iVar2;
}



/* FUNCTION mmc_sdio_reset @ 00017b88 */

void mmc_sdio_reset(int param_1)

{
  mmc_power_cycle(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  mmc_sdio_power_restore(param_1);
  return;
}



/* FUNCTION mmc_sdio_runtime_resume @ 00017ba0 */

undefined4
mmc_sdio_runtime_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  __mmc_claim_host(param_1,0,param_3,param_4,param_4);
  mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  uVar1 = mmc_sdio_power_restore(param_1);
  mmc_release_host(param_1);
  return uVar1;
}



/* FUNCTION mmc_sdio_resume @ 00017bcc */

int mmc_sdio_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17ce8);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17cea);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  uVar3 = *(uint *)(param_1 + 0x244);
  if ((uVar3 & 1) == 0) {
    mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    iVar2 = *(int *)(param_1 + 0x174);
    if (iVar2 << 0x12 < 0) {
      __pm_runtime_disable(*(int *)(param_1 + 0x1dc) + 8,1);
      __pm_runtime_set_status(*(int *)(param_1 + 0x1dc) + 8,0);
      pm_runtime_enable(*(int *)(param_1 + 0x1dc) + 8);
      iVar2 = *(int *)(param_1 + 0x174);
    }
    if ((iVar2 << 0x17 < 0) && (uVar3 = *(uint *)(param_1 + 0x244), (int)(uVar3 << 0x1f) < 0))
    goto LAB_00017c80;
LAB_00017bf8:
    sdio_reset(param_1);
    mmc_go_idle(param_1);
    mmc_send_if_cond(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    iVar2 = mmc_send_io_op_cond(param_1,0);
    if (iVar2 != 0) goto LAB_00017c22;
    iVar2 = FUN_00017318(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140),
                         *(int *)(param_1 + 0x1dc),*(uint *)(param_1 + 0x244) & 1);
joined_r0x00017cca:
    if (iVar2 != 0) goto LAB_00017c22;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x174) << 0x17) goto LAB_00017bf8;
LAB_00017c80:
    if ((int)(uVar3 << 0x1e) < 0) {
      iVar2 = FUN_00017244(*(undefined4 *)(param_1 + 0x1dc));
      goto joined_r0x00017cca;
    }
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x234) != 0) {
    if ((*(uint *)(param_1 + 0x178) & 0x20000) == 0) {
      wake_up_process(*(undefined4 *)(param_1 + 0x238));
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      if ((*(uint *)(param_1 + 0x174) & 8) != 0) {
        iVar2 = 0;
        (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1,1);
      }
    }
  }
LAB_00017c22:
  mmc_release_host(param_1);
  *(uint *)(param_1 + 0x244) = *(uint *)(param_1 + 0x244) & 0xfffffffe;
  return iVar2;
}



/* FUNCTION sdio_reset_comm @ 00017cec */

int sdio_reset_comm(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  
  iVar3 = *param_1;
  __mmc_claim_host(iVar3,0);
  mmc_go_idle(iVar3);
  mmc_set_clock(iVar3,*(undefined4 *)(iVar3 + 0x14c));
  iVar1 = mmc_send_io_op_cond(iVar3,0,&local_14);
  if (iVar1 == 0) {
    iVar1 = mmc_select_voltage(iVar3,local_14);
    if (iVar1 == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_00017318(iVar3,iVar1,param_1,0);
      if (iVar1 == 0) goto LAB_00017d34;
    }
  }
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar3 + 0x10);
  }
  printk(&_LC4,iVar2,iVar1);
LAB_00017d34:
  mmc_release_host(iVar3);
  return iVar1;
}



/* FUNCTION mmc_sdio_remove @ 00017d5c */

void mmc_sdio_remove(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17da4);
    (*pcVar1)();
  }
  iVar2 = *(int *)(param_1 + 0x1dc);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17da6);
    (*pcVar1)();
  }
  uVar3 = 0;
  if (*(int *)(iVar2 + 0x2dc) != 0) {
    do {
      if (*(int *)(iVar2 + (uVar3 + 0xbe) * 4) != 0) {
        sdio_remove_func();
        *(undefined4 *)(*(int *)(param_1 + 0x1dc) + (uVar3 + 0xbe) * 4) = 0;
        iVar2 = *(int *)(param_1 + 0x1dc);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar2 + 0x2dc));
  }
  mmc_remove_card(iVar2);
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}



/* FUNCTION mmc_sdio_detect @ 00017da8 */

void mmc_sdio_detect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17e50);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17e52);
    (*pcVar1)();
  }
  iVar3 = *(int *)(param_1 + 0x174) << 0x12;
  if ((iVar3 < 0) &&
     (iVar3 = __pm_runtime_resume(*(int *)(param_1 + 0x1dc) + 8,4,iVar3,*(int *)(param_1 + 0x174),
                                  param_4), iVar3 < 0)) {
    piVar4 = (int *)(*(int *)(param_1 + 0x1dc) + 0x98);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      if (*piVar4 == 0) goto LAB_00017e2e;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + -1;
  }
  else {
    __mmc_claim_host(param_1,0);
    iVar3 = _mmc_detect_card_removed(param_1);
    mmc_release_host(param_1);
    if (*(int *)(param_1 + 0x174) << 0x12 < 0) {
      __pm_runtime_idle(*(int *)(param_1 + 0x1dc) + 8,4);
    }
    if (iVar3 == 0) {
      return;
    }
  }
LAB_00017e2e:
  mmc_sdio_remove(param_1);
  __mmc_claim_host(param_1,0);
  mmc_detach_bus(param_1);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return;
}



/* FUNCTION mmc_attach_sdio @ 00017e54 */

int * mmc_attach_sdio(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte local_2d;
  uint local_2c [2];
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18040);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sdio.c",0x42b);
  }
  piVar2 = (int *)mmc_send_io_op_cond(param_1,0,local_2c);
  if (piVar2 != (int *)0x0) {
    return piVar2;
  }
  mmc_attach_bus(param_1,&_LANCHOR0);
  if (*(int *)(param_1 + 0x15c) != 0) {
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x15c);
  }
  iVar3 = mmc_select_voltage(param_1,local_2c[0]);
  if (iVar3 == 0) {
    piVar2 = (int *)0xffffffea;
    goto LAB_00018006;
  }
  piVar2 = (int *)FUN_00017318(param_1,iVar3,0);
  if (piVar2 != (int *)0x0) goto LAB_00018006;
  iVar3 = *(int *)(param_1 + 0x1dc);
  if (*(int *)(param_1 + 0x174) << 0x12 < 0) {
    piVar2 = (int *)__pm_runtime_set_status(iVar3 + 8,0);
    if (piVar2 == (int *)0x0) {
      pm_runtime_enable(iVar3 + 8);
      goto LAB_00017eca;
    }
  }
  else {
LAB_00017eca:
    *(undefined4 *)(iVar3 + 0x2dc) = 0;
    uVar10 = (local_2c[0] & 0x7fffffff) >> 0x1c;
    if ((local_2c[0] & 0x70000000) == 0) {
      mmc_release_host(param_1);
      piVar2 = (int *)mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
      if (piVar2 == (int *)0x0) goto LAB_00017f90;
    }
    else {
      uVar9 = 0;
LAB_00017ef4:
      do {
        iVar8 = *(int *)(param_1 + 0x1dc);
        uVar7 = uVar9 + 1;
        piVar2 = (int *)sdio_alloc_func(iVar8);
        if (piVar2 < (int *)0xfffff001) {
          piVar2[0x51] = uVar7;
          if ((*(uint *)(iVar8 + 0x150) & 4) == 0) {
            bVar5 = 0;
            if ((*(uint *)(*piVar2 + 0x150) & 0x10) == 0) {
              piVar4 = (int *)mmc_io_rw_direct(*piVar2,0,0,uVar7 * 0x100,0,&local_2d);
              if (piVar4 == (int *)0x0) {
                local_2d = local_2d & 0xf;
                bVar5 = local_2d;
                if (local_2d == 0xf) {
                  piVar4 = (int *)mmc_io_rw_direct(*piVar2,0,0,piVar2[0x51] * 0x100 + 1,0,&local_2d)
                  ;
                  if (piVar4 != (int *)0x0) goto LAB_00017fe4;
                  bVar5 = local_2d;
                }
                goto LAB_00017fd6;
              }
            }
            else {
LAB_00017fd6:
              *(byte *)(piVar2 + 0x52) = bVar5;
              piVar4 = (int *)sdio_read_func_cis(piVar2);
              if (piVar4 == (int *)0x0) goto LAB_00017f32;
            }
LAB_00017fe4:
            sdio_remove_func(piVar2);
            piVar2 = piVar4;
            goto LAB_00017fec;
          }
          iVar6 = *piVar2;
          *(undefined2 *)((int)piVar2 + 0x14a) = *(undefined2 *)(iVar6 + 0x2ec);
          *(undefined2 *)(piVar2 + 0x53) = *(undefined2 *)(iVar6 + 0x2ee);
          piVar2[0x54] = (uint)*(ushort *)(iVar6 + 0x2f0);
LAB_00017f32:
          *(int **)(iVar8 + (uVar9 + 0xbe) * 4) = piVar2;
        }
        else if (piVar2 != (int *)0x0) goto LAB_00017fec;
        uVar9 = uVar7;
        if (*(int *)(param_1 + 0x174) << 0x12 < 0) {
          pm_runtime_enable(*(int *)(iVar3 + 0x2f4 + uVar7 * 4) + 8);
          *(int *)(iVar3 + 0x2dc) = *(int *)(iVar3 + 0x2dc) + 1;
          if (uVar7 == uVar10) break;
          goto LAB_00017ef4;
        }
        *(int *)(iVar3 + 0x2dc) = *(int *)(iVar3 + 0x2dc) + 1;
      } while (uVar7 != uVar10);
      mmc_release_host(param_1);
      piVar2 = (int *)mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
      uVar9 = 0;
      if (piVar2 == (int *)0x0) {
        do {
          piVar2 = (int *)sdio_add_func(*(undefined4 *)
                                         (*(int *)(param_1 + 0x1dc) + (uVar9 + 0xbe) * 4));
          if (piVar2 != (int *)0x0) goto LAB_00018094;
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
LAB_00017f90:
        __mmc_claim_host(param_1,0);
        return (int *)0x0;
      }
    }
LAB_00018094:
    mmc_sdio_remove(param_1);
    __mmc_claim_host(param_1,0);
  }
LAB_00017fec:
  mmc_release_host(param_1);
  if (*(int *)(param_1 + 0x1dc) != 0) {
    mmc_sdio_remove(param_1);
  }
  __mmc_claim_host(param_1,0);
LAB_00018006:
  mmc_detach_bus(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  printk(&_LC5,iVar3,piVar2);
  return piVar2;
}



/* FUNCTION FUN_000180b8 @ 000180b8 */

int FUN_000180b8(int param_1,int param_2,uint param_3,uint param_4,byte param_5,undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  undefined4 local_3c;
  
  memset(&local_54,0,0x34);
  if ((param_3 < 8) && ((param_4 & 0xfffe0000) == 0)) {
    param_3 = param_3 << 0x1c;
    local_54 = 0x34;
    uVar2 = 0;
    if ((param_2 != 0) && (param_3 = param_3 | 0x80000000, param_6 != (undefined1 *)0x0)) {
      uVar2 = 0x8000000;
    }
    local_50 = param_3 | (uint)param_5 | param_4 << 9 | uVar2;
    local_3c = 0x195;
    iVar1 = mmc_wait_for_cmd(param_1,&local_54,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
      if (param_6 == (undefined1 *)0x0) {
        return 0;
      }
      *param_6 = (char)((uint)local_4c >> 8);
      return 0;
    }
    if (local_4c << 0x14 < 0) {
      return -5;
    }
    if (-1 < local_4c << 0x16) {
      if (local_4c << 0x17 < 0) {
        return -0x22;
      }
      if (param_6 == (undefined1 *)0x0) {
        return 0;
      }
      *param_6 = (char)local_4c;
      return 0;
    }
  }
  return -0x16;
}



/* FUNCTION mmc_send_io_op_cond @ 00018168 */

int mmc_send_io_op_cond(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4c [6];
  undefined4 local_34;
  
  memset(local_4c + 2,0,0x2c);
  iVar3 = 100;
  local_4c[0] = 5;
  local_34 = 0x2e1;
  local_4c[1] = param_2;
  do {
    iVar2 = mmc_wait_for_cmd(param_1,local_4c,3);
    if ((iVar2 != 0) || (param_2 == 0)) goto LAB_000181bc;
    iVar1 = local_4c[3];
    if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
      iVar1 = local_4c[2];
    }
    if (iVar1 < 0) goto LAB_000181bc;
    msleep(10);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar2 = -0x6e;
LAB_000181bc:
  if (param_3 != (int *)0x0) {
    *param_3 = local_4c[2 - ((*(int *)(param_1 + 0x174) << 0x1b) >> 0x1f)];
  }
  return iVar2;
}



/* FUNCTION mmc_io_rw_direct @ 000181e8 */

void mmc_io_rw_direct(undefined4 *param_1)

{
  FUN_000180b8(*param_1);
  return;
}



/* FUNCTION mmc_io_rw_extended @ 00018200 */

int mmc_io_rw_extended(int *param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
                      uint param_7,uint param_8)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *local_e0 [3];
  undefined1 auStack_d4 [16];
  undefined1 auStack_c4 [4];
  undefined4 *local_c0;
  undefined1 *local_bc;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_78;
  int local_70;
  undefined1 auStack_5c [8];
  uint local_54;
  uint local_50;
  int local_4c;
  undefined4 local_48;
  uint local_38;
  uint *local_30;
  
  memset(auStack_c4,0,0x34);
  memset(&local_90,0,0x34);
  memset(auStack_5c,0,0x34);
  uVar8 = *(uint *)(*param_1 + 0x180);
  if (param_8 == 0) {
    warn_slowpath_null("drivers/mmc/core/sdio_ops.c",0x81);
  }
  if ((param_4 & 0xfffe0000) == 0) {
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x80000000;
    }
    local_bc = auStack_5c;
    local_c0 = &local_90;
    local_8c = 0;
    if (param_5 != 0) {
      local_8c = 0x4000000;
    }
    local_8c = param_4 << 9 | param_3 << 0x1c | uVar4 | local_8c;
    local_90 = 0x35;
    if (param_7 == 0) {
      if (param_8 != 0x200) {
        local_8c = local_8c | param_8;
      }
    }
    else {
      local_8c = local_8c | param_7 | 0x8000000;
    }
    if (param_7 == 0) {
      param_7 = 1;
    }
    uVar4 = param_7 * param_8;
    local_54 = param_8;
    if (param_2 == 0) {
      local_48 = 0x200;
    }
    else {
      local_48 = 0x100;
    }
    local_78 = 0x1b5;
    local_50 = param_7;
    iVar3 = __aeabi_uidiv(uVar4 - 1,uVar8);
    local_38 = iVar3 + 1;
    if (1 < local_38) {
      iVar3 = sg_alloc_table(local_e0,local_38,0x24000c0);
      if (iVar3 != 0) {
        return -0xc;
      }
      uVar10 = uVar8;
      if (uVar4 <= uVar8) {
        uVar10 = uVar4;
      }
      local_30 = local_e0[0];
      uVar5 = *local_e0[0];
      uVar6 = mem_map + (param_6 + 0x40000000 >> 0xc) * 0x20;
      if ((mem_map & 3) == 0) {
        uVar9 = 0;
        uVar2 = param_6 + uVar8 + 0x40000000;
        do {
          uVar7 = uVar2;
          local_e0[0][2] = uVar10;
          *local_e0[0] = uVar6 | uVar5 & 3;
          local_e0[0][1] = param_6 & 0xfff;
          uVar9 = uVar9 + 1;
          local_e0[0] = (uint *)sg_next();
          uVar4 = uVar4 - uVar8;
          if (local_38 <= uVar9) {
            mmc_set_data_timeout(auStack_5c,param_1);
            mmc_wait_for_req(*param_1,auStack_c4);
            sg_free_table(local_e0);
            goto LAB_0001837e;
          }
          uVar5 = *local_e0[0];
          uVar6 = mem_map + (uVar7 >> 0xc) * 0x20;
          uVar10 = uVar8;
          if (uVar4 <= uVar8) {
            uVar10 = uVar4;
          }
          uVar2 = uVar7 + uVar8;
          param_6 = uVar7;
        } while ((mem_map & 3) == 0);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x18350);
      (*pcVar1)();
    }
    local_30 = (uint *)auStack_d4;
    local_38 = 1;
    sg_init_one(local_30,param_6,uVar4);
    mmc_set_data_timeout(auStack_5c,param_1);
    mmc_wait_for_req(*param_1,auStack_c4);
LAB_0001837e:
    if (local_70 != 0) {
      return local_70;
    }
    if (local_4c != 0) {
      return local_4c;
    }
    if (*(int *)(*param_1 + 0x174) << 0x1b < 0) {
      return 0;
    }
    if ((int)(local_88 << 0x14) < 0) {
      return -5;
    }
    if (-1 < (int)(local_88 << 0x16)) {
      if ((local_88 & 0x100) == 0) {
        return 0;
      }
      return -0x22;
    }
  }
  return -0x16;
}



/* FUNCTION sdio_reset @ 000183e4 */

void sdio_reset(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  byte local_11 [5];
  
  iVar2 = FUN_000180b8(param_1,0,0,6,0,local_11);
  bVar1 = 8;
  if (iVar2 == 0) {
    bVar1 = local_11[0] | 8;
  }
  local_11[0] = bVar1;
  FUN_000180b8(param_1,1,0,6,local_11[0],0);
  return;
}



/* FUNCTION FUN_00018420 @ 00018420 */

uint * FUN_00018420(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)(param_2 + 4);
  if ((puVar1 == (uint *)0x0) || (((*puVar1 & 0xffff00ff) == 0 && ((short)puVar1[1] == 0)))) {
    return (uint *)0x0;
  }
  while ((((puVar2 = puVar1, (char)*puVar2 != -1 && (*(char *)(param_1 + 0x148) != (char)*puVar2))
          || ((*(short *)((int)puVar2 + 2) != -1 &&
              (*(short *)(param_1 + 0x14a) != *(short *)((int)puVar2 + 2))))) ||
         ((((short)puVar2[1] != -1 && (*(short *)(param_1 + 0x14c) != (short)puVar2[1])) ||
          (puVar2 == (uint *)0x0))))) {
    puVar1 = puVar2 + 3;
    if (((puVar2[3] & 0xffff00ff) == 0) && ((short)puVar2[4] == 0)) {
      return (uint *)0x0;
    }
  }
  return puVar2;
}



/* FUNCTION sdio_bus_match @ 00018484 */

bool sdio_bus_match(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00018420(param_1 + -8,param_2 + -0x10,param_3,param_4,param_4);
  return iVar1 != 0;
}



/* FUNCTION sdio_bus_remove @ 00018498 */

undefined4 sdio_bus_remove(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + -8;
  iVar4 = *(int *)(param_1 + 0x44);
  if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
    __pm_runtime_resume(param_1,4);
  }
  (**(code **)(iVar4 + -4))(iVar3);
  if (*(int *)(param_1 + 0x138) != 0) {
    printk(&_LC0,*(undefined4 *)(iVar4 + -0x10));
    sdio_claim_host(iVar3);
    sdio_release_irq(iVar3);
    sdio_release_host(iVar3);
  }
  if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
    piVar2 = (int *)(param_1 + 0x90);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      if (*piVar2 == 0) goto LAB_000184f6;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
LAB_000184f6:
    if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
      __pm_runtime_idle(param_1,4);
    }
  }
  dev_pm_domain_detach(param_1,0);
  return 0;
}



/* FUNCTION sdio_bus_probe @ 00018544 */

int sdio_bus_probe(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 + -8;
  iVar6 = *(int *)(param_1 + 0x44);
  iVar2 = FUN_00018420(iVar5,iVar6 + -0x10);
  if (iVar2 == 0) {
    iVar3 = -0x13;
  }
  else {
    iVar3 = dev_pm_domain_attach(param_1,0);
    if (iVar3 != -0x205) {
      if ((-1 < *(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12) ||
         (iVar3 = __pm_runtime_resume(param_1,4), -1 < iVar3)) {
        sdio_claim_host(iVar5);
        iVar3 = sdio_set_block_size(iVar5,0);
        sdio_release_host(iVar5);
        if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar6 + -8))(iVar5,iVar2), iVar3 == 0)) {
          return 0;
        }
      }
      if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
        piVar4 = (int *)(param_1 + 0x90);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          if (*piVar4 == 0) goto LAB_000185f2;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + -1;
      }
LAB_000185f2:
      dev_pm_domain_detach(param_1,0);
      return iVar3;
    }
  }
  return iVar3;
}



/* FUNCTION sdio_bus_uevent @ 00018608 */

undefined4 sdio_bus_uevent(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = add_uevent_var(param_2,"SDIO_CLASS=%02X",*(undefined1 *)(param_1 + 0x140));
  if (((iVar1 == 0) &&
      (iVar1 = add_uevent_var(param_2,"SDIO_ID=%04X:%04X",*(undefined2 *)(param_1 + 0x142),
                              *(undefined2 *)(param_1 + 0x144)), iVar1 == 0)) &&
     (iVar1 = add_uevent_var(param_2,"MODALIAS=sdio:c%02Xv%04Xd%04X",
                             *(undefined1 *)(param_1 + 0x140),*(undefined2 *)(param_1 + 0x142),
                             *(undefined2 *)(param_1 + 0x144)), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION modalias_show @ 00018664 */

undefined4 modalias_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"sdio:c%02Xv%04Xd%04X\n",(uint)*(byte *)(param_1 + 0x140),
          (uint)*(ushort *)(param_1 + 0x142),(uint)*(ushort *)(param_1 + 0x144));
  return 0x13;
}



/* FUNCTION device_show @ 0001868c */

undefined4 device_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x144));
  return 7;
}



/* FUNCTION vendor_show @ 000186a8 */

undefined4 vendor_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x142));
  return 7;
}



/* FUNCTION class_show @ 000186c4 */

undefined4 class_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%02x\n",(uint)*(byte *)(param_1 + 0x140));
  return 5;
}



/* FUNCTION sdio_register_driver @ 000186e0 */

void sdio_register_driver(undefined4 *param_1)

{
  param_1[4] = *param_1;
  param_1[5] = &_LANCHOR0;
  driver_register(param_1 + 4);
  return;
}



/* FUNCTION sdio_unregister_driver @ 000186fc */

void sdio_unregister_driver(int param_1)

{
  *(undefined1 **)(param_1 + 0x14) = &_LANCHOR0;
  driver_unregister(param_1 + 0x10);
  return;
}



/* FUNCTION sdio_release_func @ 00018714 */

void sdio_release_func(int param_1)

{
  sdio_free_func_cis(param_1 + -8);
  kfree(*(undefined4 *)(param_1 + 0x160));
  kfree(*(undefined4 *)(param_1 + 0x158));
  kfree(param_1 + -8);
  return;
}



/* FUNCTION sdio_register_bus @ 0001873c */

void sdio_register_bus(void)

{
  bus_register(&_LANCHOR0);
  return;
}



/* FUNCTION sdio_unregister_bus @ 0001874c */

void sdio_unregister_bus(void)

{
  bus_unregister(&_LANCHOR0);
  return;
}



/* FUNCTION sdio_alloc_func @ 0001875c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * sdio_alloc_func(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)kmem_cache_alloc(_DAT_000211f0,0x24080c0);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0xfffffff4;
  }
  else {
    iVar2 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
    piVar1[0x58] = iVar2;
    if (iVar2 == 0) {
      piVar3 = (int *)0xfffffff4;
      kfree(piVar1);
    }
    else {
      *piVar1 = param_1;
      device_initialize(piVar1 + 2);
      piVar1[2] = param_1 + 8;
      piVar1[0x12] = (int)&_LANCHOR0;
      piVar1[0x4c] = (int)sdio_release_func;
      piVar3 = piVar1;
    }
  }
  return piVar3;
}



/* FUNCTION sdio_add_func @ 000187c8 */

void sdio_add_func(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + 0x10);
  }
  dev_set_name(param_1 + 2,"%s:%d",iVar1,param_1[0x51],param_4);
  iVar1 = mmc_of_find_child_device(*(undefined4 *)*param_1,param_1[0x51]);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x17) << 0x1d)) {
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
  }
  param_1[0x40] = iVar1;
  iVar1 = device_add(param_1 + 2);
  if (iVar1 == 0) {
    param_1[0x57] = param_1[0x57] | 1;
  }
  return;
}



/* FUNCTION sdio_remove_func @ 00018820 */

void sdio_remove_func(int param_1)

{
  if (*(int *)(param_1 + 0x15c) << 0x1f < 0) {
    device_del(param_1 + 8);
    put_device(param_1 + 8);
    return;
  }
  return;
}



/* FUNCTION cistpl_manfid @ 00018840 */

undefined4 cistpl_manfid(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  uVar1 = param_3[1];
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x2ec) = *param_3;
    *(undefined2 *)(param_1 + 0x2ee) = uVar1;
    return 0;
  }
  *(undefined2 *)(param_2 + 0x14a) = *param_3;
  *(undefined2 *)(param_2 + 0x14c) = uVar1;
  return 0;
}



/* FUNCTION cistpl_funce_common @ 00018864 */

undefined4 cistpl_funce_common(int param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x2f0) = *(undefined2 *)(param_3 + 1);
    *(uint *)(param_1 + 0x2f4) =
         *(int *)(&DAT_0001aaf4 + (*(byte *)(param_3 + 3) & 7) * 4) *
         (uint)(byte)(&_LANCHOR0)[(*(byte *)(param_3 + 3) & 0x7f) >> 3];
    return 0;
  }
  return 0xffffffea;
}



/* FUNCTION FUN_000188a4 @ 000188a4 */

int FUN_000188a4(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4,int param_5,
                char param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_4 + param_5 * 8;
  while (*param_4 != param_6) {
    param_4 = param_4 + 8;
    if (param_4 == pcVar3) {
      return -2;
    }
  }
  if (param_8 < (byte)param_4[1]) {
    iVar2 = -0x16;
  }
  else {
    if (*(code **)(param_4 + 4) == (code *)0x0) {
      return -0x54;
    }
    iVar2 = (**(code **)(param_4 + 4))(param_1,param_2,param_7,param_8);
    if (iVar2 == 0 || iVar2 == -0x54) {
      return iVar2;
    }
    if (iVar2 == -2) {
      return -2;
    }
  }
  iVar1 = *(int *)(*param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC0,iVar1,param_3,param_6,param_8);
  return iVar2;
}



/* FUNCTION cistpl_funce @ 00018928 */

undefined4 cistpl_funce(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    return 0xffffffea;
  }
  uVar1 = FUN_000188a4(param_1,param_2,"CISTPL_FUNCE",&DAT_0001ab14,3,*param_3,param_3,param_4);
  return uVar1;
}



/* FUNCTION FUN_00018958 @ 00018958 */

int FUN_00018958(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *local_3c;
  char local_2a;
  byte local_29 [5];
  
  uVar7 = 0;
  uVar6 = 0;
  do {
    iVar4 = 0;
    if (param_2 != 0) {
      iVar4 = (uint)*(byte *)(param_2 + 0x144) << 8;
    }
    iVar4 = mmc_io_rw_direct(param_1,0,0,uVar6 + 9 + iVar4,0,local_29);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar5 = uVar6 + 1;
    uVar7 = uVar7 | (uint)local_29[0] << ((uVar6 & 0x1f) << 3);
    uVar6 = uVar5;
  } while (uVar5 != 3);
  if (param_2 == 0) {
    local_3c = param_1 + 200;
    iVar4 = param_1[200];
  }
  else {
    local_3c = (int *)(param_2 + 0x16c);
    iVar4 = *(int *)(param_2 + 0x16c);
  }
  if (iVar4 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18b14);
    (*pcVar1)();
  }
  while( true ) {
    while( true ) {
      iVar2 = mmc_io_rw_direct(param_1,0,0,uVar7,0,&local_2a);
      iVar4 = iVar2;
      if ((iVar2 != 0) || (local_2a == -1)) goto LAB_00018a68;
      if (local_2a != '\0') break;
      uVar7 = uVar7 + 1;
    }
    iVar8 = uVar7 + 2;
    iVar4 = mmc_io_rw_direct(param_1,0,0,uVar7 + 1,0,local_29);
    if (iVar4 != 0) break;
    iVar4 = iVar2;
    if (local_29[0] == 0xff) break;
    piVar3 = (int *)__kmalloc(local_29[0] + 8,0x24000c0);
    if (piVar3 == (int *)0x0) {
      return -0xc;
    }
    uVar6 = 0;
    if (local_29[0] == 0) {
      uVar7 = 0;
    }
    else {
      do {
        iVar4 = mmc_io_rw_direct(param_1,0,0,uVar6 + iVar8,0,(int)piVar3 + 6 + uVar6);
        if (iVar4 != 0) {
          kfree(piVar3);
          goto LAB_00018a68;
        }
        uVar7 = (uint)local_29[0];
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
    iVar4 = FUN_000188a4(param_1,param_2,&_LC3,&DAT_0001ab3c,5,local_2a,(int)piVar3 + 6,uVar7);
    if (iVar4 == -0x54 || iVar4 == -2) {
      *piVar3 = 0;
      *(char *)(piVar3 + 1) = local_2a;
      *(byte *)((int)piVar3 + 5) = local_29[0];
      *local_3c = (int)piVar3;
      local_3c = piVar3;
      if (iVar4 == -2) {
        iVar4 = ___ratelimit(&_LANCHOR1,"sdio_read_cis");
        if (iVar4 != 0) {
          iVar4 = *(int *)(*param_1 + 0x34);
          if (iVar4 == 0) {
            iVar4 = *(int *)(*param_1 + 0x10);
          }
          printk(&_LC2,iVar4,local_2a,local_29[0]);
        }
        uVar7 = iVar8 + (uint)local_29[0];
      }
      else {
        uVar7 = iVar8 + (uint)local_29[0];
      }
    }
    else {
      kfree(piVar3);
      if (iVar4 != 0) break;
      uVar7 = iVar8 + (uint)local_29[0];
    }
  }
LAB_00018a68:
  if (param_2 != 0) {
    *local_3c = param_1[200];
  }
  return iVar4;
}



/* FUNCTION cistpl_vers_1 @ 00018b48 */

undefined4 cistpl_vers_1(int param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char *__dest;
  char *pcVar4;
  char *__src;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar2 = 0;
  if (param_4 != 2) {
    iVar5 = 0;
    __src = (char *)(param_3 + 2);
    pcVar4 = (char *)(param_3 + 1);
    iVar3 = 0;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == -1) break;
      iVar3 = iVar3 + 1;
      if (*pcVar4 == '\0') {
        iVar5 = iVar5 + 1;
      }
    } while (param_4 + -2 != iVar3);
    uVar2 = 0;
    if (iVar5 != 0) {
      pcVar4 = (char *)__kmalloc(iVar5 * 4 + iVar3,0x24080c0,iVar3,param_4,param_4);
      if (pcVar4 == (char *)0x0) {
        uVar2 = 0xfffffff4;
      }
      else {
        __dest = pcVar4 + iVar5 * 4;
        pcVar6 = pcVar4;
        do {
          pcVar7 = pcVar6 + 4;
          *(char **)pcVar6 = __dest;
          strcpy(__dest,__src);
          sVar1 = strlen(__dest);
          __dest = __dest + sVar1 + 1;
          sVar1 = strlen(__src);
          __src = __src + sVar1 + 1;
          pcVar6 = pcVar7;
        } while (pcVar7 != pcVar4 + iVar5 * 4);
        if (param_2 == 0) {
          *(int *)(param_1 + 0x318) = iVar5;
          *(char **)(param_1 + 0x31c) = pcVar4;
          return 0;
        }
        uVar2 = 0;
        *(int *)(param_2 + 0x164) = iVar5;
        *(char **)(param_2 + 0x168) = pcVar4;
      }
    }
  }
  return uVar2;
}



/* FUNCTION cistpl_funce_func @ 00018be4 */

undefined4 cistpl_funce_func(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  if (*(int *)(*param_2 + 0x2e0) == 0) {
    if (0x1b < param_4) goto LAB_00018c22;
  }
  else {
    if (param_4 == 0x1c && *(int *)(*param_2 + 0x2e0) == 1) {
      iVar1 = *(int *)(*param_1 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(*param_1 + 0x10);
      }
      printk(&_LC4,iVar1);
LAB_00018c22:
      param_2[0x54] = (uint)*(ushort *)(param_3 + 0xc);
      iVar1 = jiffies_to_msecs(100);
      param_2[0x56] = iVar1;
      return 0;
    }
    if (0x29 < param_4) {
      param_2[0x54] = (uint)*(ushort *)(param_3 + 0xc);
      param_2[0x56] = (uint)*(ushort *)(param_3 + 0x1c) * 10;
      return 0;
    }
  }
  return 0xffffffea;
}



/* FUNCTION sdio_read_common_cis @ 00018c64 */

void sdio_read_common_cis
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00018958(param_1,0,param_3,param_4,param_4);
  return;
}



/* FUNCTION sdio_free_common_cis @ 00018c70 */

void sdio_free_common_cis(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(int *)(param_1 + 800);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 800) = 0;
  return;
}



/* FUNCTION sdio_read_func_cis @ 00018c90 */

int sdio_read_func_cis(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00018958(*param_1,param_1,param_3,param_4,param_4);
  if ((iVar1 == 0) && (get_device(*param_1 + 8), *(short *)((int)param_1 + 0x14a) == 0)) {
    *(undefined2 *)((int)param_1 + 0x14a) = *(undefined2 *)(*param_1 + 0x2ec);
    *(undefined2 *)(param_1 + 0x53) = *(undefined2 *)(*param_1 + 0x2ee);
    return 0;
  }
  return iVar1;
}



/* FUNCTION sdio_free_func_cis @ 00018ccc */

void sdio_free_func_cis(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x5b];
  while (piVar1 != (int *)0x0) {
    iVar2 = *param_1;
    if ((int *)*(int *)(iVar2 + 800) == piVar1) goto LAB_00018cee;
    iVar2 = *piVar1;
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *param_1;
LAB_00018cee:
  param_1[0x5b] = 0;
  put_device(iVar2 + 8);
  return;
}



/* FUNCTION sdio_get_host_pm_caps @ 00018d04 */

undefined4 sdio_get_host_pm_caps(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(*(int *)*param_1 + 0x17c);
  }
  return uVar1;
}



/* FUNCTION sdio_set_host_pm_flags @ 00018d10 */

undefined4 sdio_set_host_pm_flags(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = *(int *)*param_1;
    if ((param_2 & ~*(uint *)(iVar1 + 0x17c)) == 0) {
      *(uint *)(iVar1 + 0x244) = param_2 | *(uint *)(iVar1 + 0x244);
      return 0;
    }
  }
  return 0xffffffea;
}



/* FUNCTION sdio_claim_host @ 00018d34 */

void sdio_claim_host(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    warn_slowpath_null("drivers/mmc/core/sdio_io.c",0x1d,param_3,param_4,param_4);
    return;
  }
  __mmc_claim_host(*(undefined4 *)*param_1,0);
  return;
}



/* FUNCTION sdio_release_host @ 00018d54 */

void sdio_release_host(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    warn_slowpath_null("drivers/mmc/core/sdio_io.c",0x2d,param_3,param_4,param_4);
    return;
  }
  mmc_release_host(*(undefined4 *)*param_1);
  return;
}



/* FUNCTION sdio_disable_func @ 00018d74 */

undefined4 sdio_disable_func(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  byte local_11 [5];
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  iVar1 = mmc_io_rw_direct(*param_1,0,0,2,0,local_11);
  if (iVar1 == 0) {
    uVar2 = (uint)local_11[0] & ~(1 << (param_1[0x51] & 0xff));
    local_11[0] = (byte)uVar2;
    iVar1 = mmc_io_rw_direct(*param_1,1,0,2,uVar2,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffffb;
}



/* FUNCTION sdio_set_block_size @ 00018dc8 */

int sdio_set_block_size(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)*param_1 + 0x18c);
  if (uVar2 < param_2) {
    iVar1 = -0x16;
  }
  else {
    if (param_2 == 0) {
      param_2 = param_1[0x54];
      if (0x1ff < param_2) {
        param_2 = 0x200;
      }
      if (uVar2 <= param_2) {
        param_2 = uVar2;
      }
    }
    iVar1 = mmc_io_rw_direct((int *)*param_1,1,0,param_1[0x51] * 0x100 + 0x10,param_2 & 0xff,0);
    if ((iVar1 == 0) &&
       (iVar1 = mmc_io_rw_direct(*param_1,1,0,param_1[0x51] * 0x100 + 0x11,(param_2 & 0xffff) >> 8,0
                                ), iVar1 == 0)) {
      param_1[0x55] = param_2;
      return 0;
    }
  }
  return iVar1;
}



/* FUNCTION sdio_readb @ 00018e3c */

undefined1 sdio_readb(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 local_11 [5];
  
  if (param_1 == (undefined4 *)0x0) {
    *param_3 = -0x16;
    return 0xff;
  }
  if (param_3 == (int *)0x0) {
    iVar1 = mmc_io_rw_direct(*param_1,0,param_1[0x51],param_2,0,local_11);
    if (iVar1 != 0) {
      return 0xff;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = mmc_io_rw_direct(*param_1,0,param_1[0x51],param_2,0,local_11);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return 0xff;
    }
  }
  return local_11[0];
}



/* FUNCTION sdio_writeb_readb @ 00018e98 */

undefined1 sdio_writeb_readb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 local_9;
  
  iVar1 = mmc_io_rw_direct(*param_1,1,param_1[0x51],param_3,param_2,&local_9);
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  if (iVar1 == 0) {
    return local_9;
  }
  return 0xff;
}



/* FUNCTION sdio_f0_readb @ 00018ec8 */

undefined1 sdio_f0_readb(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 local_11 [5];
  
  if (param_1 == (undefined4 *)0x0) {
    *param_3 = -0x16;
    return 0xff;
  }
  if (param_3 == (int *)0x0) {
    iVar1 = mmc_io_rw_direct(*param_1,0,0,param_2,0,local_11);
    if (iVar1 != 0) {
      return 0xff;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = mmc_io_rw_direct(*param_1,0,0,param_2,0,local_11);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return 0xff;
    }
  }
  return local_11[0];
}



/* FUNCTION sdio_enable_func @ 00018f20 */

int sdio_enable_func(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte local_19;
  
  if (param_1 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar1 = mmc_io_rw_direct(*param_1,0,0,2,0,&local_19);
  if (iVar1 == 0) {
    uVar3 = 1 << (param_1[0x51] & 0xff) & 0xffU | (uint)local_19;
    local_19 = (byte)uVar3;
    iVar1 = mmc_io_rw_direct(*param_1,1,0,2,uVar3,0);
    if (iVar1 == 0) {
      iVar2 = __msecs_to_jiffies(param_1[0x56]);
      iVar2 = jiffies + iVar2;
      while( true ) {
        iVar1 = mmc_io_rw_direct(*param_1,0,0,3,0,&local_19);
        if ((iVar1 != 0) || (((int)(uint)local_19 >> (param_1[0x51] & 0xff)) << 0x1f < 0)) break;
        if (iVar2 - jiffies < 0) {
          return -0x3e;
        }
      }
    }
  }
  return iVar1;
}



/* FUNCTION sdio_align_size @ 00018fcc */

uint sdio_align_size(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  uVar1 = mmc_align_data_size(*param_1);
  piVar6 = (int *)*param_1;
  if (piVar6[0x54] << 0x1e < 0) {
    uVar5 = param_1[0x55];
  }
  else {
    uVar5 = param_1[0x54];
  }
  uVar3 = *(uint *)(*piVar6 + 0x18c);
  if (uVar5 <= *(uint *)(*piVar6 + 0x18c)) {
    uVar3 = uVar5;
  }
  if (piVar6[0x54] << 0x17 < 0) {
    if (0x1fe < uVar3) {
      uVar3 = 0x1ff;
    }
  }
  else if (0x1ff < uVar3) {
    uVar3 = 0x200;
  }
  uVar5 = uVar1;
  if (uVar3 < uVar1) {
    if ((int)((uint)*(byte *)(piVar6 + 0xba) << 0x1f) < 0) {
      iVar7 = param_1[0x55];
      __aeabi_uidivmod(uVar1,iVar7);
      if (extraout_r1 != 0) {
        iVar2 = __aeabi_uidiv(iVar7 + -1 + uVar1,iVar7);
        uVar5 = mmc_align_data_size(piVar6,iVar7 * iVar2);
        uVar8 = param_1[0x55];
        __aeabi_uidivmod(uVar5,uVar8);
        if (extraout_r1_00 != 0) {
          __aeabi_uidivmod(uVar1,uVar8);
          uVar5 = mmc_align_data_size(*param_1);
          iVar7 = ((int *)*param_1)[0x54];
          uVar3 = *(uint *)(*(int *)*param_1 + 0x18c);
          if (iVar7 << 0x1e < 0) {
            uVar4 = param_1[0x55];
          }
          else {
            uVar4 = param_1[0x54];
          }
          if (uVar4 <= uVar3) {
            uVar3 = uVar4;
          }
          if (iVar7 << 0x17 < 0) {
            if (0x1fe < uVar3) {
              uVar3 = 0x1ff;
            }
          }
          else if (0x1ff < uVar3) {
            uVar3 = 0x200;
          }
          if (uVar3 < uVar5) {
            return param_2;
          }
          iVar2 = param_1[0x55];
          iVar7 = __aeabi_uidiv(uVar1,iVar2);
          uVar5 = iVar2 * iVar7 + uVar5;
        }
      }
    }
    else {
      uVar1 = mmc_align_data_size(piVar6);
      piVar6 = (int *)*param_1;
      if (piVar6[0x54] << 0x1e < 0) {
        uVar5 = param_1[0x55];
      }
      else {
        uVar5 = param_1[0x54];
      }
      uVar3 = *(uint *)(*piVar6 + 0x18c);
      if (uVar5 <= *(uint *)(*piVar6 + 0x18c)) {
        uVar3 = uVar5;
      }
      if (piVar6[0x54] << 0x17 < 0) {
        if (0x1fe < uVar3) {
          uVar3 = 0x1ff;
        }
      }
      else if (0x1ff < uVar3) {
        uVar3 = 0x200;
      }
      if (uVar1 != uVar3) {
        return param_2;
      }
      uVar9 = __aeabi_uidivmod(param_2,uVar1);
      iVar7 = 0;
      if ((int)((ulonglong)uVar9 >> 0x20) != 0) {
        iVar7 = mmc_align_data_size(piVar6);
      }
      uVar5 = uVar1 * (int)uVar9 + iVar7;
    }
  }
  return uVar5;
}



/* FUNCTION FUN_00019124 @ 00019124 */

int FUN_00019124(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if ((param_1 == (int *)0x0) || (uVar4 = param_1[0x51], 7 < uVar4)) {
    return -0x16;
  }
  piVar6 = (int *)*param_1;
  if ((int)((uint)*(byte *)(piVar6 + 0xba) << 0x1f) < 0) {
    uVar8 = piVar6[0x54] & 2;
    uVar5 = *(uint *)(*piVar6 + 0x18c);
    if (uVar8 == 0) {
      uVar1 = param_1[0x54];
    }
    else {
      uVar1 = param_1[0x55];
    }
    if (uVar5 <= uVar1) {
      uVar1 = uVar5;
    }
    uVar3 = piVar6[0x54] & 0x100;
    if (uVar3 == 0) {
      if (0x1ff < uVar1) {
        uVar1 = 0x200;
      }
    }
    else if (0x1fe < uVar1) {
      uVar1 = 0x1ff;
    }
    if (uVar1 < param_6) {
      uVar9 = *(uint *)(*piVar6 + 400);
      uVar1 = param_1[0x55];
      if (0x1fe < uVar9) {
        uVar9 = 0x1ff;
      }
      if (param_6 < uVar1) goto LAB_00019222;
      iVar2 = param_5;
      while( true ) {
        uVar8 = __aeabi_uidiv(param_6,uVar1);
        uVar5 = uVar9;
        if (uVar8 <= uVar9) {
          uVar5 = uVar8;
        }
        iVar7 = uVar1 * uVar5;
        param_6 = param_6 - iVar7;
        param_5 = iVar2 + iVar7;
        iVar2 = mmc_io_rw_extended(piVar6,param_2,uVar4,param_3,param_4,iVar2,uVar5,uVar1);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (param_4 != 0) {
          param_3 = param_3 + iVar7;
        }
        uVar1 = param_1[0x55];
        if (param_6 < uVar1) break;
        piVar6 = (int *)*param_1;
        uVar4 = param_1[0x51];
        iVar2 = param_5;
      }
    }
  }
  if (param_6 == 0) {
    return 0;
  }
  piVar6 = (int *)*param_1;
  uVar4 = param_1[0x51];
  uVar5 = *(uint *)(*piVar6 + 0x18c);
  uVar8 = piVar6[0x54] & 2;
  uVar3 = piVar6[0x54] & 0x100;
LAB_00019222:
  if (uVar8 == 0) goto LAB_0001928a;
LAB_0001922c:
  if ((uint)param_1[0x55] <= uVar5) {
    uVar5 = param_1[0x55];
  }
  if (uVar3 != 0) goto LAB_00019298;
  do {
    if (0x1ff < uVar5) {
      uVar5 = 0x200;
    }
    while( true ) {
      if (param_6 <= uVar5) {
        uVar5 = param_6;
      }
      iVar2 = mmc_io_rw_extended(piVar6,param_2,uVar4,param_3,param_4,param_5,0,uVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_6 = param_6 - uVar5;
      param_5 = param_5 + uVar5;
      if (param_4 != 0) {
        param_3 = param_3 + uVar5;
      }
      if (param_6 == 0) {
        return 0;
      }
      piVar6 = (int *)*param_1;
      uVar4 = param_1[0x51];
      uVar5 = *(uint *)(*piVar6 + 0x18c);
      uVar3 = piVar6[0x54] & 0x100;
      if ((piVar6[0x54] & 2U) != 0) goto LAB_0001922c;
LAB_0001928a:
      if ((uint)param_1[0x54] <= uVar5) {
        uVar5 = param_1[0x54];
      }
      if (uVar3 == 0) break;
LAB_00019298:
      if (0x1fe < uVar5) {
        uVar5 = 0x1ff;
      }
    }
  } while( true );
}



/* FUNCTION sdio_memcpy_fromio @ 000192c0 */

void sdio_memcpy_fromio(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00019124(param_1,0,param_3,1,param_2,param_4);
  return;
}



/* FUNCTION sdio_readw @ 000192d8 */

undefined2 sdio_readw(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 == (int *)0x0) {
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),2);
    if (iVar1 != 0) {
      return 0xffff;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),2);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return 0xffff;
    }
  }
  return **(undefined2 **)(param_1 + 0x160);
}



/* FUNCTION sdio_readl @ 00019330 */

undefined4 sdio_readl(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 == (int *)0x0) {
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),4);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),4);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return 0xffffffff;
    }
  }
  return **(undefined4 **)(param_1 + 0x160);
}



/* FUNCTION sdio_memcpy_toio @ 00019388 */

void sdio_memcpy_toio(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00019124(param_1,1,param_2,1,param_3,param_4);
  return;
}



/* FUNCTION sdio_writew @ 000193a4 */

void sdio_writew(int param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  **(undefined2 **)(param_1 + 0x160) = param_2;
  uVar1 = FUN_00019124(param_1,1,param_3,1,*(undefined4 *)(param_1 + 0x160),2);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  return;
}



/* FUNCTION sdio_writel @ 000193cc */

void sdio_writel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  **(undefined4 **)(param_1 + 0x160) = param_2;
  uVar1 = FUN_00019124(param_1,1,param_3,1,*(undefined4 *)(param_1 + 0x160),4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  return;
}



/* FUNCTION sdio_readsb @ 000193f4 */

void sdio_readsb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00019124(param_1,0,param_3,0,param_2,param_4);
  return;
}



/* FUNCTION sdio_writesb @ 0001940c */

void sdio_writesb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00019124(param_1,1,param_2,0,param_3,param_4);
  return;
}



/* FUNCTION sdio_writeb @ 00019424 */

void sdio_writeb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    *param_4 = 0xffffffea;
    return;
  }
  uVar1 = mmc_io_rw_direct(*param_1,1,param_1[0x51],param_3,param_2,0);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  return;
}



/* FUNCTION sdio_f0_writeb @ 00019454 */

void sdio_f0_writeb(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
LAB_0001948a:
    *param_4 = 0xffffffea;
    return;
  }
  if ((param_3 - 0xf0U < 0x10) || (*(int *)(*param_1 + 0x150) << 0x1f < 0)) {
    uVar1 = mmc_io_rw_direct(*param_1,1,0,param_3,param_2,0);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar1;
    }
  }
  else if (param_4 != (undefined4 *)0x0) goto LAB_0001948a;
  return;
}



/* FUNCTION FUN_00019494 @ 00019494 */

int FUN_00019494(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte local_22;
  undefined1 uStack_21;
  
  iVar6 = *(int *)(param_1 + 0x1dc);
  if ((*(int *)(iVar6 + 0x314) != 0) && (*(char *)(param_1 + 0x23c) != '\0')) {
    (**(code **)(*(int *)(iVar6 + 0x314) + 0x140))();
    return 1;
  }
  iVar1 = mmc_io_rw_direct(iVar6,0,0,5,0,&local_22);
  if (iVar1 == 0) {
    uVar4 = (uint)local_22;
    if (((uVar4 != 0) && (*(int *)(iVar6 + 0x150) << 0x14 < 0)) &&
       (-1 < *(int *)(param_1 + 0x174) << 0x1c)) {
      mmc_io_rw_direct(iVar6,0,0,0xff,0,&uStack_21);
      uVar4 = (uint)local_22;
    }
    iVar7 = 0;
    uVar5 = 1;
    while( true ) {
      if (((int)uVar4 >> (uVar5 & 0xff)) << 0x1f < 0) {
        iVar2 = *(int *)(iVar6 + 0x2f4 + uVar5 * 4);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar6 + 0x34);
          if (iVar2 == 0) {
            iVar2 = *(int *)(iVar6 + 0x10);
          }
          iVar1 = -0x16;
          printk(&_LC0,iVar2);
        }
        else if (*(code **)(iVar2 + 0x140) == (code *)0x0) {
          iVar3 = *(int *)(iVar2 + 0x34);
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar2 + 0x10);
          }
          iVar1 = -0x16;
          printk(&_LC1,iVar3);
        }
        else {
          iVar7 = iVar7 + 1;
          (**(code **)(iVar2 + 0x140))();
        }
      }
      uVar5 = uVar5 + 1;
      if (uVar5 == 8) break;
      uVar4 = (uint)local_22;
    }
    if (iVar7 != 0) {
      iVar1 = iVar7;
    }
  }
  return iVar1;
}



/* FUNCTION sdio_run_irqs @ 00019580 */

void sdio_run_irqs(int param_1)

{
  __mmc_claim_host(param_1,0);
  *(undefined1 *)(param_1 + 0x23c) = 1;
  FUN_00019494(param_1);
  mmc_release_host(param_1);
  return;
}



/* FUNCTION sdio_irq_thread @ 000195a0 */

int sdio_irq_thread(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_20 [4];
  sched_param local_1c;
  
  local_1c.__sched_priority = 1;
  sched_setscheduler(*(__pid_t *)(((uint)auStack_20 & 0xffffe000) + 0xc),1,&local_1c);
  if ((*(uint *)(param_1 + 0x174) & 8) == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0x7fffffff;
  }
  uVar3 = (uint)auStack_20 & 0xffffe000;
  do {
    iVar1 = __mmc_claim_host(param_1,param_1 + 0x240);
    if (iVar1 != 0) break;
    iVar1 = FUN_00019494(param_1);
    *(undefined1 *)(param_1 + 0x23c) = 0;
    mmc_release_host(param_1);
    if (iVar1 < 0) {
      **(undefined4 **)(uVar3 + 0xc) = 1;
      iVar2 = kthread_should_stop();
      if (iVar2 == 0) {
        schedule_timeout(100);
      }
      **(undefined4 **)(uVar3 + 0xc) = 0;
    }
    if (-1 < *(int *)(param_1 + 0x174) << 0x1c) {
      if (iVar1 < 1) {
        uVar4 = 1;
      }
      else {
        uVar4 = uVar4 >> 1;
      }
    }
    **(undefined4 **)(uVar3 + 0xc) = 1;
    if (*(int *)(param_1 + 0x174) << 0x1c < 0) {
      (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1);
    }
    iVar2 = kthread_should_stop();
    if (iVar2 == 0) {
      schedule_timeout(uVar4);
    }
    **(undefined4 **)(uVar3 + 0xc) = 0;
    iVar2 = kthread_should_stop();
  } while (iVar2 == 0);
  if (*(int *)(param_1 + 0x174) << 0x1c < 0) {
    (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1,0);
  }
  return iVar1;
}



/* FUNCTION FUN_00019680 @ 00019680 */

void FUN_00019680(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  param_1[0xc5] = 0;
  if ((-1 < *(int *)(*param_1 + 0x174) << 0x1c) || (*(int *)(*param_1 + 0x234) != 1)) {
    return;
  }
  if (param_1[0xb7] != 0) {
    piVar1 = param_1 + 0xbe;
    do {
      iVar2 = *piVar1;
      iVar3 = iVar3 + 1;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x140) != 0)) {
        param_1[0xc5] = iVar2;
        return;
      }
      piVar1 = piVar1 + 1;
    } while (iVar3 != param_1[0xb7]);
  }
  return;
}



/* FUNCTION sdio_claim_irq @ 000196c4 */

uint sdio_claim_irq(int *param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte local_19 [5];
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1978e);
    (*pcVar1)();
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19790);
    (*pcVar1)();
  }
  if (param_1[0x50] == 0) {
    uVar2 = mmc_io_rw_direct(*param_1,0,0,4,0,local_19);
    if (uVar2 == 0) {
      uVar2 = 1 << (param_1[0x51] & 0xffU) & 0xffU | (uint)local_19[0] | 1;
      local_19[0] = (byte)uVar2;
      uVar2 = mmc_io_rw_direct(*param_1,1,0,4,uVar2,0);
      if (uVar2 == 0) {
        param_1[0x50] = param_2;
        iVar5 = *(int *)*param_1;
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x1a8) << 0x1e)) {
          warn_slowpath_null("drivers/mmc/core/sdio_irq.c",0xbf);
        }
        iVar4 = *(int *)(iVar5 + 0x234);
        *(int *)(iVar5 + 0x234) = iVar4 + 1;
        uVar2 = 0;
        if (iVar4 == 0) {
          if ((*(uint *)(iVar5 + 0x178) & 0x20000) == 0) {
            iVar4 = *(int *)(iVar5 + 0x34);
            *(undefined4 *)(iVar5 + 0x240) = 0;
            if (iVar4 == 0) {
              iVar4 = *(int *)(iVar5 + 0x10);
            }
            uVar3 = kthread_create_on_node(sdio_irq_thread,iVar5,0xffffffff,"ksdioirqd/%s",iVar4);
            if (uVar3 < 0xfffff001) {
              wake_up_process();
              *(uint *)(iVar5 + 0x238) = uVar3;
            }
            else {
              *(uint *)(iVar5 + 0x238) = uVar3;
              *(int *)(iVar5 + 0x234) = *(int *)(iVar5 + 0x234) + -1;
              if (uVar3 != 0) {
                param_1[0x50] = 0;
                uVar2 = uVar3;
              }
            }
          }
          else if (*(int *)(iVar5 + 0x174) << 0x1c < 0) {
            (**(code **)(*(int *)(iVar5 + 0x144) + 0x18))(iVar5,1);
          }
        }
        FUN_00019680(*param_1);
        return uVar2;
      }
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}



/* FUNCTION sdio_release_irq @ 000197dc */

void sdio_release_irq(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte local_11 [5];
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1987c);
    (*pcVar1)();
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1987e);
    (*pcVar1)();
  }
  if (param_1[0x50] != 0) {
    param_1[0x50] = 0;
    iVar5 = *piVar2;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x1a8) << 0x1e)) {
      warn_slowpath_null("drivers/mmc/core/sdio_irq.c",0xd8);
    }
    if (*(int *)(iVar5 + 0x234) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x19890);
      (*pcVar1)();
    }
    iVar3 = *(int *)(iVar5 + 0x234) + -1;
    *(int *)(iVar5 + 0x234) = iVar3;
    if (iVar3 == 0) {
      if (*(int *)(iVar5 + 0x178) << 0xe < 0) {
        if (*(int *)(iVar5 + 0x174) << 0x1c < 0) {
          (**(code **)(*(int *)(iVar5 + 0x144) + 0x18))(iVar5);
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0x240) = 1;
        kthread_stop(*(undefined4 *)(iVar5 + 0x238));
      }
    }
    FUN_00019680(*param_1);
    piVar2 = (int *)*param_1;
  }
  iVar5 = mmc_io_rw_direct(piVar2,0,0,4,0,local_11);
  if (iVar5 == 0) {
    uVar4 = (uint)local_11[0] & ~(1 << (param_1[0x51] & 0xffU));
    if ((uVar4 & 0xfe) == 0) {
      local_11[0] = 0;
      uVar4 = 0;
    }
    else {
      local_11[0] = (byte)uVar4;
    }
    mmc_io_rw_direct(*param_1,1,0,4,uVar4,0);
  }
  return;
}



/* FUNCTION add_quirk @ 000198a4 */

void add_quirk(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | param_2;
  return;
}



/* FUNCTION mmc_fixup_device @ 000198b0 */

void mmc_fixup_device(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x1ea) | (uint)*(ushort *)(param_1 + 0x1e6) << 0x10;
  uVar5 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0x1e8),*(undefined1 *)(param_1 + 0x1e9));
  if (param_2 == (undefined4 *)0x0) {
    pcVar3 = add_quirk;
    param_2 = (undefined4 *)&_LANCHOR0;
    iVar1 = -1;
  }
  else {
    pcVar3 = (code *)param_2[10];
    if (pcVar3 == (code *)0x0) {
      return;
    }
    iVar1 = param_2[6];
  }
  while( true ) {
    if (((((iVar1 == -1) || (*(int *)(param_1 + 0x1d0) == iVar1)) &&
         ((*(short *)(param_2 + 7) == -1 || (*(short *)(param_1 + 0x1e4) == *(short *)(param_2 + 7))
          ))) && (((((char *)*param_2 == (char *)0x0 ||
                    (iVar1 = strncmp((char *)*param_2,(char *)(param_1 + 0x1d4),8), iVar1 == 0)) &&
                   (*(short *)((int)param_2 + 0x1e) == -1 ||
                    *(short *)(param_1 + 0x2ec) == *(short *)((int)param_2 + 0x1e))) &&
                  (*(short *)(param_2 + 8) == -1 ||
                   *(short *)(param_1 + 0x2ee) == *(short *)(param_2 + 8))))) &&
       ((param_2[9] == 0xffffffff || (param_2[9] == (uint)*(byte *)(param_1 + 0x218))))) {
      bVar6 = (uint)param_2[3] <= uVar5;
      if (uVar5 == param_2[3]) {
        bVar6 = (uint)param_2[2] <= uVar4;
      }
      if (bVar6) {
        uVar2 = param_2[5];
        bVar6 = uVar5 <= uVar2;
        if (uVar2 == uVar5) {
          bVar6 = uVar4 <= (uint)param_2[4];
        }
        if (bVar6) {
          (*pcVar3)(param_1,param_2[0xb],param_2[4],uVar2,param_4);
        }
      }
    }
    pcVar3 = (code *)param_2[0x16];
    if (pcVar3 == (code *)0x0) break;
    iVar1 = param_2[0x12];
    param_2 = param_2 + 0xc;
  }
  return;
}



/* FUNCTION mmc_gpio_get_ro @ 00019980 */

uint mmc_gpio_get_ro(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x228);
  if (piVar3 == (int *)0x0) {
    return 0xffffffda;
  }
  if (*piVar3 == 0) {
    return 0xffffffda;
  }
  if ((char)piVar3[2] == '\0') {
    uVar1 = gpiod_get_value_cansleep();
    return uVar1;
  }
  iVar2 = gpiod_get_raw_value_cansleep();
  uVar1 = (*(uint *)(param_1 + 0x178) & 0xfff) >> 0xb;
  if (iVar2 == 0) {
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}



/* FUNCTION mmc_gpio_get_cd @ 000199bc */

uint mmc_gpio_get_cd(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x228);
  if (iVar2 == 0) {
    return 0xffffffda;
  }
  if (*(int *)(iVar2 + 4) == 0) {
    return 0xffffffda;
  }
  if (*(char *)(iVar2 + 9) == '\0') {
    uVar1 = gpiod_get_value_cansleep();
    return uVar1;
  }
  iVar2 = gpiod_get_raw_value_cansleep();
  uVar1 = (*(uint *)(param_1 + 0x178) & 0x7ff) >> 10;
  if (iVar2 == 0) {
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}



/* FUNCTION mmc_gpio_request_ro @ 000199f8 */

int mmc_gpio_request_ro(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[0x8a];
  if (0x1ff < param_2) {
    return -0x16;
  }
  iVar1 = devm_gpio_request_one(*param_1,param_2,1,puVar3[4],param_4);
  if (-1 < iVar1) {
    *(undefined1 *)(puVar3 + 2) = 1;
    uVar2 = gpio_to_desc(param_2);
    iVar1 = 0;
    *puVar3 = uVar2;
  }
  return iVar1;
}



/* FUNCTION mmc_gpiod_request_cd_irq @ 00019a2c */

void mmc_gpiod_request_cd_irq(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  
  iVar5 = param_1[0x8a];
  iVar2 = 0;
  if (iVar5 != 0) {
    iVar2 = param_1[0x89];
  }
  if ((-1 < iVar2) || (*(int *)(iVar5 + 4) == 0)) {
    return;
  }
  iVar1 = gpiod_to_irq();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    uVar3 = param_1[0x5d];
    if ((int)(uVar3 << 0x1a) < 0) {
      param_1[0x89] = 0xffffffea;
      goto LAB_00019a90;
    }
    pcVar4 = *(code **)(iVar5 + 0xc);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = mmc_gpio_cd_irqt;
      *(code **)(iVar5 + 0xc) = mmc_gpio_cd_irqt;
    }
    iVar2 = devm_request_threaded_irq(*param_1,iVar1,0,pcVar4,0x2003,iVar5 + 0x14,param_1);
    if (-1 < iVar2) {
      param_1[0x89] = iVar1;
      return;
    }
  }
  uVar3 = param_1[0x5d];
  param_1[0x89] = iVar2;
LAB_00019a90:
  param_1[0x5d] = uVar3 | 0x20;
  return;
}



/* FUNCTION mmc_gpio_cd_irqt @ 00019aa8 */

undefined4 mmc_gpio_cd_irqt(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x1d8) = 1;
  mmc_detect_change(param_2,0x14);
  return 1;
}



/* FUNCTION mmc_gpio_set_cd_isr @ 00019abc */

void mmc_gpio_set_cd_isr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x228);
  if (*(int *)(iVar1 + 0xc) == 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    return;
  }
  warn_slowpath_null("drivers/mmc/core/slot-gpio.c",0xa5,param_3,*(int *)(iVar1 + 0xc),param_4);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  return;
}



/* FUNCTION mmc_gpio_request_cd @ 00019ae0 */

int mmc_gpio_request_cd(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[0x8a];
  iVar1 = devm_gpio_request_one(*param_1,param_2,1,iVar3 + 0x14);
  if (-1 < iVar1) {
    if (param_3 != 0) {
      uVar2 = gpio_to_desc(param_2);
      iVar1 = gpiod_set_debounce(uVar2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    *(undefined1 *)(iVar3 + 9) = 1;
    uVar2 = gpio_to_desc(param_2);
    iVar1 = 0;
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  return iVar1;
}



/* FUNCTION mmc_gpiod_request_cd @ 00019b20 */

uint mmc_gpiod_request_cd
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4,int param_5,
               int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1[0x8a];
  if (param_2 == 0) {
    param_2 = iVar4 + 0x14;
  }
  uVar1 = devm_gpiod_get_index(*param_1,param_2,param_3,1);
  uVar3 = uVar1;
  if ((uVar1 < 0xfffff001) &&
     ((param_5 == 0 || (uVar3 = gpiod_set_debounce(uVar1,param_5), -1 < (int)uVar3)))) {
    if (param_6 != 0) {
      iVar2 = gpiod_is_active_low(uVar1);
      *(bool *)param_6 = iVar2 == 0;
    }
    uVar3 = 0;
    *(undefined1 *)(iVar4 + 9) = param_4;
    *(uint *)(iVar4 + 4) = uVar1;
  }
  return uVar3;
}



/* FUNCTION mmc_gpiod_request_ro @ 00019b78 */

uint mmc_gpiod_request_ro
               (undefined4 *param_1,uint param_2,undefined4 param_3,undefined1 param_4,int param_5,
               int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)param_1[0x8a];
  if (param_2 == 0) {
    param_2 = puVar4[4];
  }
  uVar1 = devm_gpiod_get_index(*param_1,param_2,param_3,1);
  uVar3 = uVar1;
  if ((uVar1 < 0xfffff001) &&
     ((param_5 == 0 || (uVar3 = gpiod_set_debounce(uVar1,param_5), -1 < (int)uVar3)))) {
    if (param_6 != 0) {
      iVar2 = gpiod_is_active_low(uVar1);
      *(bool *)param_6 = iVar2 == 0;
    }
    uVar3 = 0;
    *(undefined1 *)(puVar4 + 2) = param_4;
    *puVar4 = uVar1;
  }
  return uVar3;
}



/* FUNCTION mmc_gpio_alloc @ 00019bd0 */

undefined4 mmc_gpio_alloc(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  size_t param1;
  int iVar4;
  
  iVar4 = *param_1;
  pcVar1 = *(char **)(iVar4 + 0x2c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(iVar4 + 8);
  }
  sVar2 = strlen(pcVar1);
  param1 = sVar2 + 4;
  iVar4 = devm_kmalloc(iVar4,(sVar2 + 0xe) * 2,0x24080c0);
  if (iVar4 == 0) {
    return 0xfffffff4;
  }
  iVar3 = *param_1;
  *(char **)(iVar4 + 0x10) = (char *)(iVar4 + 0x14) + param1;
  pcVar1 = *(char **)(iVar3 + 0x2c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(iVar3 + 8);
  }
  snprintf((char *)(iVar4 + 0x14),param1,"%s cd",pcVar1);
  pcVar1 = *(char **)(*param_1 + 0x2c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(*param_1 + 8);
  }
  snprintf(*(char **)(iVar4 + 0x10),param1,"%s ro",pcVar1);
  param_1[0x8a] = iVar4;
  param_1[0x89] = -0x16;
  return 0;
}



/* FUNCTION mmc_clock_opt_get @ 00019c48 */

void mmc_clock_opt_get(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x198);
  param_2[1] = 0;
  return;
}



/* FUNCTION mmc_clock_fops_open @ 00019c54 */

void mmc_clock_fops_open(undefined4 param_1,undefined4 param_2)

{
  simple_attr_open(param_1,param_2,mmc_clock_opt_get,mmc_clock_opt_set,"%llu\n");
  return;
}



/* FUNCTION mmc_dbg_card_status_fops_open @ 00019c7c */

void mmc_dbg_card_status_fops_open(undefined4 param_1,undefined4 param_2)

{
  simple_attr_open(param_1,param_2,mmc_dbg_card_status_get,0,"%08llx\n");
  return;
}



/* FUNCTION mmc_clock_opt_set @ 00019ca0 */

undefined4 mmc_clock_opt_set(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  
  if (param_3 != 0 || param_4 != 0) {
    bVar1 = param_4 == 0;
    if (param_4 == 0) {
      bVar1 = param_3 <= *(uint *)(param_1 + 0x150);
    }
    if ((!bVar1) || (param_4 == 0 && param_3 < *(uint *)(param_1 + 0x14c))) {
      return 0xffffffea;
    }
  }
  __mmc_claim_host(param_1,0);
  mmc_set_clock(param_1,param_3);
  mmc_release_host(param_1);
  return 0;
}



/* FUNCTION mmc_ios_open @ 00019cec */

void mmc_ios_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  single_open(param_2,mmc_ios_show,*(undefined4 *)(param_1 + 0x120),param_4,param_4);
  return;
}



/* FUNCTION mmc_ios_show @ 00019d04 */

undefined4 mmc_ios_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x48);
  seq_printf(param_1,"clock:\t\t%u Hz\n",*(undefined4 *)(iVar4 + 0x198),param_4,param_4);
  if (*(int *)(iVar4 + 0x26c) != 0) {
    seq_printf(param_1,"actual clock:\t%u Hz\n");
  }
  seq_printf(param_1,"vdd:\t\t%u ",*(undefined2 *)(iVar4 + 0x19c));
  uVar2 = (uint)*(ushort *)(iVar4 + 0x19c);
  if (uVar2 == 7) {
    seq_printf(param_1,"(1.65 - 1.95 V)\n");
  }
  else {
    if (((uVar2 < 0x18) && (*(int *)(&_LANCHOR0 + uVar2 * 4) != 0)) &&
       (*(int *)(&_LANCHOR0 + (uVar2 + 1) * 4) != 0)) {
      seq_printf(param_1,"(%s ~ %s V)\n",*(int *)(&_LANCHOR0 + uVar2 * 4),
                 *(int *)(&_LANCHOR0 + (uVar2 + 1) * 4),param_4);
      cVar1 = *(char *)(iVar4 + 0x19e);
      goto joined_r0x00019d8c;
    }
    seq_printf(param_1,"(invalid)\n");
  }
  cVar1 = *(char *)(iVar4 + 0x19e);
joined_r0x00019d8c:
  if (cVar1 == '\x01') {
    pcVar3 = "open drain";
  }
  else {
    pcVar3 = "push-pull";
    if (cVar1 != '\x02') {
      pcVar3 = "invalid";
    }
  }
  seq_printf(param_1,"bus mode:\t%u (%s)\n",cVar1,pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x19f);
  if (uVar2 < 3) {
    pcVar3 = (&PTR_s_don_t_care_0001acbc)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"chip select:\t%u (%s)\n",uVar2,pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x1a0);
  if (uVar2 < 3) {
    pcVar3 = (&PTR_DAT_0001acc8)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"power mode:\t%u (%s)\n",uVar2,pcVar3);
  seq_printf(param_1,"bus width:\t%u (%u bits)\n",(uint)*(byte *)(iVar4 + 0x1a1),
             1 << (uint)*(byte *)(iVar4 + 0x1a1));
  switch(*(undefined1 *)(iVar4 + 0x1a2)) {
  case 0:
    pcVar3 = "legacy";
    break;
  case 1:
    pcVar3 = "mmc high-speed";
    break;
  case 2:
    pcVar3 = "sd high-speed";
    break;
  case 3:
    pcVar3 = "sd uhs SDR12";
    break;
  case 4:
    pcVar3 = "sd uhs SDR25";
    break;
  case 5:
    pcVar3 = "sd uhs SDR50";
    break;
  case 6:
    pcVar3 = "sd uhs SDR104";
    break;
  case 7:
    pcVar3 = "sd uhs DDR50";
    break;
  case 8:
    pcVar3 = "mmc DDR52";
    break;
  case 9:
    pcVar3 = "mmc HS200";
    break;
  case 10:
    pcVar3 = "mmc HS400 enhanced strobe";
    if (*(char *)(**(int **)(iVar4 + 0x1dc) + 0x1a5) == '\0') {
      pcVar3 = "mmc HS400";
    }
    break;
  default:
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"timing spec:\t%u (%s)\n",*(undefined1 *)(iVar4 + 0x1a2),pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x1a3);
  if (uVar2 < 3) {
    pcVar3 = (&PTR_s_3_30_V_0001acd4)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"signal voltage:\t%u (%s)\n",uVar2,pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x1a4);
  if (uVar2 < 4) {
    pcVar3 = (&PTR_s_driver_type_B_0001ace0)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"driver type:\t%u (%s)\n",uVar2,pcVar3);
  return 0;
}



/* FUNCTION mmc_ext_csd_release @ 00019f5c */

undefined4 mmc_ext_csd_release(undefined4 param_1,int param_2)

{
  kfree(*(undefined4 *)(param_2 + 0x78));
  return 0;
}



/* FUNCTION mmc_ext_csd_open @ 00019f68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_ext_csd_open(int param_1,int param_2)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_24 [2];
  
  uVar6 = *(undefined4 *)(param_1 + 0x120);
  iVar4 = kmem_cache_alloc(_DAT_000211f8,0x24000c0);
  if (iVar4 == 0) {
    iVar4 = -0xc;
  }
  else {
    mmc_get_card(uVar6);
    iVar5 = mmc_get_ext_csd(uVar6,local_24);
    mmc_put_card(uVar6);
    if (iVar5 != 0) {
      kfree(iVar4);
      return iVar5;
    }
    iVar5 = 0;
    iVar3 = 0;
    do {
      iVar7 = iVar3;
      pbVar1 = (byte *)(local_24[0] + iVar5);
      iVar5 = iVar5 + 1;
      sprintf((char *)(iVar4 + iVar7),"%02x",(uint)*pbVar1);
      iVar3 = iVar7 + 2;
    } while (iVar5 != 0x200);
    *(undefined2 *)(iVar4 + iVar7 + 2) = 10;
    if (iVar7 != 0x3fe) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0x1a006);
      (*pcVar2)();
    }
    *(int *)(param_2 + 0x78) = iVar4;
    kfree(local_24[0]);
    iVar4 = 0;
  }
  return iVar4;
}



/* FUNCTION mmc_ext_csd_read @ 0001a010 */

void mmc_ext_csd_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  simple_read_from_buffer(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x78),0x401);
  return;
}



/* FUNCTION mmc_dbg_card_status_get @ 0001a02c */

int mmc_dbg_card_status_get(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;
  
  mmc_get_card();
  iVar1 = mmc_send_status(param_1,&local_14);
  if (iVar1 == 0) {
    *param_2 = local_14;
    param_2[1] = 0;
  }
  mmc_put_card(param_1);
  return iVar1;
}



/* FUNCTION mmc_add_host_debugfs @ 0001a058 */

void mmc_add_host_debugfs(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  uVar2 = debugfs_create_dir(iVar1,0);
  if (0xfffff000 < uVar2) {
    return;
  }
  if (uVar2 != 0) {
    *(uint *)(param_1 + 0x254) = uVar2;
    iVar1 = debugfs_create_file(&_LC32,0x100,uVar2,param_1,&DAT_0001acf0);
    if ((iVar1 != 0) &&
       (iVar1 = debugfs_create_file("clock",0x180,uVar2,param_1,&PTR___this_module_0001ad68),
       iVar1 != 0)) {
      return;
    }
    debugfs_remove_recursive(uVar2);
    *(undefined4 *)(param_1 + 0x254) = 0;
  }
  dev_err(param_1 + 8,"failed to initialize debugfs\n");
  return;
}



/* FUNCTION mmc_remove_host_debugfs @ 0001a0d4 */

void mmc_remove_host_debugfs(int param_1)

{
  debugfs_remove_recursive(*(undefined4 *)(param_1 + 0x254));
  return;
}



/* FUNCTION mmc_add_card_debugfs @ 0001a0e0 */

void mmc_add_card_debugfs(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(*param_1 + 0x254) == 0) {
    return;
  }
  iVar1 = param_1[0xd];
  if (iVar1 == 0) {
    iVar1 = param_1[4];
  }
  uVar2 = debugfs_create_dir(iVar1);
  if (0xfffff000 < uVar2) {
    return;
  }
  if (uVar2 != 0) {
    param_1[0xcc] = uVar2;
    iVar1 = debugfs_create_x32("state",0x100,uVar2,param_1 + 0x53);
    if ((iVar1 != 0) &&
       ((1 < (uint)param_1[0x52] ||
        ((iVar1 = debugfs_create_file("status",0x100,uVar2,param_1,&PTR___this_module_0001ade0),
         iVar1 != 0 &&
         ((param_1[0x52] != 0 ||
          (iVar1 = debugfs_create_file("ext_csd",0x100,uVar2,param_1,&DAT_0001ae58), iVar1 != 0)))))
        ))) {
      return;
    }
  }
  debugfs_remove_recursive(uVar2);
  param_1[0xcc] = 0;
  dev_err(param_1 + 2,"failed to initialize debugfs\n");
  return;
}



/* FUNCTION mmc_remove_card_debugfs @ 0001a194 */

void mmc_remove_card_debugfs(int param_1)

{
  debugfs_remove_recursive(*(undefined4 *)(param_1 + 0x330));
  return;
}



/* FUNCTION init_module @ 0001a1a0 */

int init_module(void)

{
  int iVar1;
  
  iVar1 = mmc_register_bus();
  if (iVar1 == 0) {
    iVar1 = mmc_register_host_class();
    if (iVar1 == 0) {
      iVar1 = sdio_register_bus();
      if (iVar1 == 0) {
        return 0;
      }
      mmc_unregister_host_class();
    }
    mmc_unregister_bus();
  }
  return iVar1;
}



/* FUNCTION cleanup_module @ 0001a1c6 */

void cleanup_module(void)

{
  sdio_unregister_bus();
  mmc_unregister_host_class();
  mmc_unregister_bus();
  return;
}



/* FUNCTION add_uevent_var @ 00021000 */

/* WARNING: Control flow encountered bad instruction data */

void add_uevent_var(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpiod_get_value_cansleep @ 00021004 */

/* WARNING: Control flow encountered bad instruction data */

void gpiod_get_value_cansleep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 00021008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION completion_done @ 0002100c */

/* WARNING: Control flow encountered bad instruction data */

void completion_done(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_property_present @ 00021010 */

/* WARNING: Control flow encountered bad instruction data */

void device_property_present(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION simple_attr_open @ 00021018 */

/* WARNING: Control flow encountered bad instruction data */

void simple_attr_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION devm_request_threaded_irq @ 0002101c */

/* WARNING: Control flow encountered bad instruction data */

void devm_request_threaded_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION devm_kmalloc @ 00021020 */

/* WARNING: Control flow encountered bad instruction data */

void devm_kmalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ida_get_new_above @ 00021024 */

/* WARNING: Control flow encountered bad instruction data */

void ida_get_new_above(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __msecs_to_jiffies @ 00021028 */

/* WARNING: Control flow encountered bad instruction data */

void __msecs_to_jiffies(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_set_name @ 0002102c */

/* WARNING: Control flow encountered bad instruction data */

void dev_set_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00021030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION complete @ 00021034 */

/* WARNING: Control flow encountered bad instruction data */

void complete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_free_table @ 0002103c */

/* WARNING: Control flow encountered bad instruction data */

void sg_free_table(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_warn @ 00021040 */

/* WARNING: Control flow encountered bad instruction data */

void dev_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION finish_wait @ 00021044 */

/* WARNING: Control flow encountered bad instruction data */

void finish_wait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_fwnode @ 00021048 */

/* WARNING: Control flow encountered bad instruction data */

void dev_fwnode(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_initialize @ 0002104c */

/* WARNING: Control flow encountered bad instruction data */

void device_initialize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ida_pre_get @ 00021050 */

/* WARNING: Control flow encountered bad instruction data */

void ida_pre_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpiod_to_irq @ 00021054 */

/* WARNING: Control flow encountered bad instruction data */

void gpiod_to_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00021058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree @ 0002105c */

/* WARNING: Control flow encountered bad instruction data */

void kfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ida_remove @ 00021060 */

/* WARNING: Control flow encountered bad instruction data */

void ida_remove(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_init_one @ 00021064 */

/* WARNING: Control flow encountered bad instruction data */

void sg_init_one(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION add_wait_queue @ 0002106c */

/* WARNING: Control flow encountered bad instruction data */

void add_wait_queue(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_pm_domain_attach @ 00021070 */

/* WARNING: Control flow encountered bad instruction data */

void dev_pm_domain_attach(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prepare_to_wait_event @ 00021074 */

/* WARNING: Control flow encountered bad instruction data */

void prepare_to_wait_event(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_should_stop @ 00021078 */

/* WARNING: Control flow encountered bad instruction data */

void kthread_should_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __wake_up @ 0002107c */

/* WARNING: Control flow encountered bad instruction data */

void __wake_up(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_setscheduler @ 00021080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION get_device @ 00021084 */

/* WARNING: Control flow encountered bad instruction data */

void get_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wake_up_process @ 00021088 */

/* WARNING: Control flow encountered bad instruction data */

void wake_up_process(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pm_runtime_set_status @ 00021090 */

/* WARNING: Control flow encountered bad instruction data */

void __pm_runtime_set_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ___ratelimit @ 00021094 */

/* WARNING: Control flow encountered bad instruction data */

void ___ratelimit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule @ 00021098 */

/* WARNING: Control flow encountered bad instruction data */

void schedule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule_timeout @ 0002109c */

/* WARNING: Control flow encountered bad instruction data */

void schedule_timeout(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION queue_delayed_work_on @ 000210a0 */

/* WARNING: Control flow encountered bad instruction data */

void queue_delayed_work_on(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION put_device @ 000210a4 */

/* WARNING: Control flow encountered bad instruction data */

void put_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pm_runtime_enable @ 000210a8 */

/* WARNING: Control flow encountered bad instruction data */

void pm_runtime_enable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_property_read_u32_array @ 000210ac */

/* WARNING: Control flow encountered bad instruction data */

void device_property_read_u32_array(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_alloc @ 000210b0 */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _dev_info @ 000210b4 */

/* WARNING: Control flow encountered bad instruction data */

void _dev_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpiod_set_debounce @ 000210b8 */

/* WARNING: Control flow encountered bad instruction data */

void gpiod_set_debounce(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_pm_domain_detach @ 000210bc */

/* WARNING: Control flow encountered bad instruction data */

void dev_pm_domain_detach(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpiod_get_raw_value_cansleep @ 000210c0 */

/* WARNING: Control flow encountered bad instruction data */

void gpiod_get_raw_value_cansleep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_alloc_table @ 000210c8 */

/* WARNING: Control flow encountered bad instruction data */

void sg_alloc_table(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_wait_entry @ 000210cc */

/* WARNING: Control flow encountered bad instruction data */

void init_wait_entry(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION devm_gpio_request_one @ 000210d0 */

/* WARNING: Control flow encountered bad instruction data */

void devm_gpio_request_one(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bus_unregister @ 000210d4 */

/* WARNING: Control flow encountered bad instruction data */

void bus_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __class_register @ 000210d8 */

/* WARNING: Control flow encountered bad instruction data */

void __class_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_add @ 000210e0 */

/* WARNING: Control flow encountered bad instruction data */

void device_add(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mod_timer @ 000210ec */

/* WARNING: Control flow encountered bad instruction data */

void mod_timer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warn_slowpath_null @ 000210f0 */

/* WARNING: Control flow encountered bad instruction data */

void warn_slowpath_null(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 000210f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _cond_resched @ 000210f8 */

/* WARNING: Control flow encountered bad instruction data */

void _cond_resched(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION driver_unregister @ 000210fc */

/* WARNING: Control flow encountered bad instruction data */

void driver_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION devm_gpiod_get_index @ 00021100 */

/* WARNING: Control flow encountered bad instruction data */

void devm_gpiod_get_index(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION class_unregister @ 00021104 */

/* WARNING: Control flow encountered bad instruction data */

void class_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00021108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_stop @ 0002110c */

/* WARNING: Control flow encountered bad instruction data */

void kthread_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printk @ 00021110 */

/* WARNING: Control flow encountered bad instruction data */

void printk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jiffies_to_msecs @ 00021114 */

/* WARNING: Control flow encountered bad instruction data */

void jiffies_to_msecs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_err @ 00021118 */

/* WARNING: Control flow encountered bad instruction data */

void dev_err(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_del @ 0002111c */

/* WARNING: Control flow encountered bad instruction data */

void device_del(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cancel_delayed_work @ 00021124 */

/* WARNING: Control flow encountered bad instruction data */

void cancel_delayed_work(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00021128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __memzero @ 0002112c */

/* WARNING: Control flow encountered bad instruction data */

void __memzero(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wait_for_completion @ 00021130 */

/* WARNING: Control flow encountered bad instruction data */

void wait_for_completion(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidiv @ 00021134 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __init_waitqueue_head @ 0002113c */

/* WARNING: Control flow encountered bad instruction data */

void __init_waitqueue_head(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION complete_all @ 00021140 */

/* WARNING: Control flow encountered bad instruction data */

void complete_all(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_create_on_node @ 0002114c */

/* WARNING: Control flow encountered bad instruction data */

void kthread_create_on_node(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_remove_recursive @ 00021154 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_remove_recursive(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00021158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_create_file @ 0002115c */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_create_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpiod_is_active_low @ 00021160 */

/* WARNING: Control flow encountered bad instruction data */

void gpiod_is_active_low(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pm_runtime_resume @ 00021164 */

/* WARNING: Control flow encountered bad instruction data */

void __pm_runtime_resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_create_x32 @ 00021168 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_create_x32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cancel_delayed_work_sync @ 0002116c */

/* WARNING: Control flow encountered bad instruction data */

void cancel_delayed_work_sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_timer_key @ 00021170 */

/* WARNING: Control flow encountered bad instruction data */

void init_timer_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sg_next @ 00021178 */

/* WARNING: Control flow encountered bad instruction data */

void sg_next(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION seq_printf @ 0002117c */

/* WARNING: Control flow encountered bad instruction data */

void seq_printf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gpio_to_desc @ 00021184 */

/* WARNING: Control flow encountered bad instruction data */

void gpio_to_desc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidivmod @ 00021188 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION remove_wait_queue @ 0002118c */

/* WARNING: Control flow encountered bad instruction data */

void remove_wait_queue(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pm_runtime_suspend @ 00021194 */

/* WARNING: Control flow encountered bad instruction data */

void __pm_runtime_suspend(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00021198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION del_timer @ 0002119c */

/* WARNING: Control flow encountered bad instruction data */

void del_timer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION single_open @ 000211a4 */

/* WARNING: Control flow encountered bad instruction data */

void single_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pm_runtime_disable @ 000211a8 */

/* WARNING: Control flow encountered bad instruction data */

void __pm_runtime_disable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_create_dir @ 000211b0 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_create_dir(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION simple_read_from_buffer @ 000211b8 */

/* WARNING: Control flow encountered bad instruction data */

void simple_read_from_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION driver_register @ 000211bc */

/* WARNING: Control flow encountered bad instruction data */

void driver_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pm_runtime_idle @ 000211c0 */

/* WARNING: Control flow encountered bad instruction data */

void __pm_runtime_idle(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION msleep @ 000211c4 */

/* WARNING: Control flow encountered bad instruction data */

void msleep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kmalloc @ 000211c8 */

/* WARNING: Control flow encountered bad instruction data */

void __kmalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bus_register @ 000211d0 */

/* WARNING: Control flow encountered bad instruction data */

void bus_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION disable_irq @ 000211d4 */

/* WARNING: Control flow encountered bad instruction data */

void disable_irq(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


