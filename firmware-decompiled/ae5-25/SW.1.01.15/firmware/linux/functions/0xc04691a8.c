// 功能：清除 page_dirty_for_io。
// 名称：clear_page_dirty_for_io
// 地址：0xc04691a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 clear_page_dirty_for_io(uint *param_1)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint in_cpsr;

  piVar3 = (int *)page_mapping();
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  if ((~*puVar7 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04692fc);
    (*pcVar1)();
  }
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == 0) {
      puVar4 = &DAT_c0818a00;
    }
    else {
      iVar6 = *(int *)(*piVar3 + 0x1c);
      if (iVar6 == DAT_c08009fc) {
        I_BDEV();
        puVar4 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar4 = *(undefined **)(iVar6 + 0x70);
      }
    }
    if (-1 < *(int *)(puVar4 + 0xc) << 0x1f) {
      iVar9 = *piVar3;
      iVar6 = page_mkclean(param_1);
      if (iVar6 != 0) {
        set_page_dirty(param_1);
      }
      if (iVar9 == 0) {
        puVar4 = &DAT_c0818a00;
      }
      else if (*(int *)(iVar9 + 0x1c) == DAT_c08009fc) {
        I_BDEV(iVar9);
        puVar4 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar4 = *(undefined **)(*(int *)(iVar9 + 0x1c) + 0x70);
      }
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar7 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar7 = param_1;
      }
      disableIRQinterrupts();
      uVar5 = *puVar7;
      *puVar7 = uVar5 & 0xffffffef;
      uVar5 = uVar5 << 0x1b;
      uVar8 = 0;
      if ((int)uVar5 < 0) {
        HintPreloadData(0xc0834560);
        do {
          ExclusiveAccess(0xc0834560);
          bVar2 = (bool)hasExclusiveAccess(0xc0834560);
        } while (!bVar2);
        HintPreloadData(0xc08423e8);
        do {
          ExclusiveAccess(0xc08423e8);
          bVar2 = (bool)hasExclusiveAccess(0xc08423e8);
        } while (!bVar2);
        uVar5 = *param_1;
        piVar3 = (int *)(&DAT_c0834170 + ((int)uVar5 >> 0x1f) * -0x2e0);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar2 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar2);
        DAT_c0834560 = DAT_c0834560 + -1;
        _DAT_c08423e8 = _DAT_c08423e8 + -1;
        *piVar3 = *piVar3 + -1;
        HintPreloadData(0xc0842430);
        do {
          ExclusiveAccess(0xc0842430);
          bVar2 = (bool)hasExclusiveAccess(0xc0842430);
        } while (!bVar2);
        uVar5 = (uint)(byte)(((uVar5 >> 0x1e & 1) != 0) << 2 | 8U |
                             ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b
        ;
        disableIRQinterrupts();
        iVar6 = *(int *)(puVar4 + 0x60);
        _DAT_c0842430 = _DAT_c0842430 + -1;
        *(int *)(puVar4 + 0x60) = iVar6 + -1;
        *(uint *)(puVar4 + 100) = *(int *)(puVar4 + 100) + -1 + (uint)(iVar6 != 0);
        uVar8 = 1;
      }
      goto LAB_c046920e;
    }
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  uVar8 = *param_1;
  uVar5 = uVar8 & 0xffffffef;
  *param_1 = uVar5;
  uVar8 = (uVar8 & 0x1f) >> 4;
LAB_c046920e:
  return CONCAT44(uVar5,uVar8);
}
