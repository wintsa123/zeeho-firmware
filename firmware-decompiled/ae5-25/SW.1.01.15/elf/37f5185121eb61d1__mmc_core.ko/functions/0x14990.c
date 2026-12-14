// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、__mmc_claim_host、mmc_stop_bkops、mmc_flush_cache、mmc_deselect_cards，操作全局量 LAB_00014ace、LAB_00014b30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014990
// 地址：0x14990
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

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
