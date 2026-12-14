// 功能：释放 per-cpu 分配：定位 chunk 与偏移，清位图、合并相邻 area 并更新 chunk 使用量。
// 名称：free_percpu
// 地址：0xc04761d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_percpu(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  void *__dest;
  int iVar14;
  int iVar15;
  undefined8 uVar16;

  if (param_1 == 0) {
    return;
  }
  disableIRQinterrupts();
  uVar4 = _DAT_c0842480[4];
  if ((param_1 < uVar4) || (DAT_c0800928 + uVar4 <= param_1)) {
    piVar13 = *(int **)(_DAT_c08424f8 + (*DAT_c0800940 + param_1 + 0x40000000 >> 0xc) * 0x20 + 8);
    uVar4 = piVar13[4];
  }
  else {
    piVar13 = _DAT_c0842480;
    if (param_1 < _DAT_c0842484 + uVar4) {
      uVar4 = _DAT_c0842474[4];
      piVar13 = _DAT_c0842474;
    }
  }
  uVar16 = pcpu_chunk_slot(piVar13,param_1 - uVar4);
  uVar4 = (uint)((ulonglong)uVar16 >> 0x20) | 1;
  if (piVar13[5] == 0) {
LAB_c047636c:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047636c);
    (*pcVar1)();
  }
  iVar15 = piVar13[7];
  uVar2 = 0;
  uVar7 = piVar13[5];
  do {
    uVar12 = uVar7 + uVar2 >> 1;
    uVar10 = *(uint *)(iVar15 + uVar12 * 4);
    if ((int)uVar10 < (int)uVar4) {
      uVar2 = uVar12 + 1;
      uVar12 = uVar7;
    }
    else if ((int)uVar10 <= (int)uVar4) break;
    uVar7 = uVar12;
  } while (uVar12 != uVar2);
  if (uVar4 != uVar10) goto LAB_c047636c;
  iVar14 = uVar12 * 4;
  __dest = (void *)(iVar15 + iVar14);
  if (uVar12 < (uint)piVar13[0xb]) {
    piVar13[0xb] = uVar12;
  }
  *(uint *)(iVar15 + uVar12 * 4) = uVar10 & 0xfffffffe;
  piVar13[2] = (piVar13[2] - (uVar10 & 0xfffffffe)) + (*(uint *)((int)__dest + 4) & 0xfffffffe);
  iVar15 = pcpu_count_occupied_pages(piVar13,uVar12);
  uVar4 = ~*(uint *)((int)__dest + 4) & 1;
  if (uVar12 == 0) {
    iVar11 = 0;
    iVar6 = 4;
LAB_c04762a0:
    iVar14 = iVar6;
    if (uVar4 == 0) goto LAB_c04762a4;
    iVar6 = 8;
    pvVar3 = __dest;
    __dest = (void *)((int)__dest + 4);
  }
  else {
    if (*(int *)((int)__dest + -4) << 0x1f < 0) {
      iVar6 = iVar14 + 4;
      iVar11 = iVar14;
      goto LAB_c04762a0;
    }
    uVar12 = uVar12 - 1;
    iVar6 = uVar4 + 2;
    uVar4 = uVar4 + 1;
    iVar11 = uVar12 * 4;
    iVar6 = iVar6 * 4;
    pvVar3 = (void *)((int)__dest + -4);
  }
  iVar9 = piVar13[5];
  piVar13[5] = iVar9 - uVar4;
  memmove(__dest,(void *)(iVar6 + (int)pvVar3),((iVar9 - uVar4) - uVar12) * 4);
LAB_c04762a4:
  iVar11 = (*(int *)(piVar13[7] + iVar14) + -1) - *(int *)(piVar13[7] + iVar11);
  iVar14 = piVar13[3];
  if (piVar13[3] < iVar11) {
    iVar14 = iVar11;
  }
  piVar13[3] = iVar14;
  pcpu_chunk_relocate(piVar13,(int)uVar16);
  if (_DAT_c0842474 != piVar13) {
    _DAT_c0842478 = _DAT_c0842478 + iVar15;
  }
  if (piVar13[2] == DAT_c0800928) {
    piVar5 = *(int **)(DAT_c0800930 + (DAT_c080092c + 0x1fffffff) * 8);
    piVar8 = (int *)(DAT_c0800930 + (DAT_c080092c + 0x1fffffff) * 8);
    if (piVar8 != piVar5) {
      if (piVar5 == piVar13) {
        do {
          if (piVar8 == (int *)*piVar13) {
            return;
          }
        } while ((int *)*piVar13 == piVar13);
      }
      if (DAT_c0800924 != '\0') {
        pcpu_schedule_balance_work_part_0();
      }
    }
  }
  return;
}
