// 功能：补充 SLUB per-CPU 缓存数组：从 node partial 链表取 slab、激活新 slab 并把 freelist 批量搬到 CPU 缓存，必要时分配新页建 slab，并做一致性诊断
// 名称：cache_alloc_refill
// 地址：0xc048a9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc048adaa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cache_alloc_refill(undefined4 *param_1,uint param_2)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uStack_30;
  uint auStack_2c [2];

  piVar16 = (int *)*param_1;
  uVar17 = piVar16[2];
  if ((piVar16[3] == 0) && (0xf < (int)uVar17)) {
    uVar17 = 0x10;
  }
  piVar11 = (int *)param_1[0x16];
  if (*piVar16 != 0 || piVar11 == (int *)0x0) goto LAB_c048aade;
  if ((piVar11[7] != 0) || (((int *)piVar11[10] != (int *)0x0 && (*(int *)piVar11[10] != 0)))) {
    puVar19 = (uint *)piVar11[10];
    if (puVar19 == (uint *)0x0) {
joined_r0xc048aa16:
      while ((0 < (int)uVar17 && (iVar4 = get_first_slab(piVar11,0), iVar4 != 0))) {
        if ((uint)param_1[8] <= *(uint *)(iVar4 + 0xc)) goto LAB_c048aade;
        do {
          uVar17 = uVar17 - 1;
          iVar12 = *piVar16;
          *piVar16 = iVar12 + 1;
          iVar9 = param_1[4];
          bVar2 = *(byte *)(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc));
          *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
          piVar16[iVar12 + 4] = iVar9 * (uint)bVar2 + *(int *)(iVar4 + 4);
          if ((uint)param_1[8] <= *(uint *)(iVar4 + 0xc)) goto LAB_c048aa70;
        } while (uVar17 != 0);
        uVar17 = 0xffffffff;
LAB_c048aa70:
        piVar13 = *(int **)(iVar4 + 0x18);
        iVar9 = iVar4 + 0x14;
        iVar12 = *(int *)(iVar4 + 0x14);
        *(int **)(iVar12 + 4) = piVar13;
        *piVar13 = iVar12;
        *(undefined4 *)(iVar4 + 0x14) = 0x100;
        *(undefined4 *)(iVar4 + 0x18) = 0x200;
        if (*(int *)(iVar4 + 0xc) == param_1[8]) {
          iVar12 = piVar11[2];
          *(int *)(iVar12 + 4) = iVar9;
          *(int *)(iVar4 + 0x14) = iVar12;
          *(int **)(iVar4 + 0x18) = piVar11 + 2;
          piVar11[2] = iVar9;
          if ((int)(param_1[7] << 1) < 0) {
            *(undefined4 *)(iVar4 + 8) = 0;
          }
        }
        else {
          iVar12 = *piVar11;
          *(int *)(iVar12 + 4) = iVar9;
          *(int *)(iVar4 + 0x14) = iVar12;
          *(int **)(iVar4 + 0x18) = piVar11;
          *piVar11 = iVar9;
        }
      }
      piVar11[7] = piVar11[7] - *piVar16;
    }
    else {
      uVar8 = *puVar19;
      uVar18 = piVar16[1] - *piVar16;
      if (uVar8 <= uVar18) {
        uVar18 = uVar8;
      }
      if (uVar17 <= uVar18) {
        uVar18 = uVar17;
      }
      if (uVar18 == 0) goto joined_r0xc048aa16;
      mmiocpy(piVar16 + *piVar16 + 4,puVar19 + (uVar8 - uVar18) + 4,uVar18 << 2);
      *puVar19 = *puVar19 - uVar18;
      *piVar16 = *piVar16 + uVar18;
      puVar19[3] = 1;
    }
    iVar4 = *piVar16;
    if (iVar4 != 0) goto LAB_c048aaa8;
  }
  uVar18 = param_2 & 0xfc000006;
  uStack_30 = param_2 & 0xfffff7ff;
  if (uVar18 != 0) {
    uStack_30 = param_2 & 0x3fff7f9;
    auStack_2c[0] = uVar18;
    printk(&DAT_c0754e34,uVar18,auStack_2c,uStack_30,&uStack_30);
    dump_stack();
  }
  uVar18 = uStack_30;
  uVar8 = uStack_30 & 0x400000;
  if (uVar8 != 0) {
    enableIRQinterrupts();
  }
  uVar14 = uStack_30 & 0x24f3ee0 | param_1[10];
  if ((int)(param_1[7] << 0xe) < 0) {
    uVar14 = uVar14 | 0x10;
  }
  puVar19 = (uint *)__alloc_pages_nodemask(uVar14 | 0x200000,param_1[9],&DAT_c0834478,0);
  if (puVar19 == (uint *)0x0) {
LAB_c048ad88:
    if (uVar8 == 0) {
      piVar16 = (int *)*param_1;
    }
    else {
      disableIRQinterrupts();
      piVar16 = (int *)*param_1;
    }
  }
  else {
    iVar4 = 1 << (param_1[9] & 0xff);
    if ((param_1[7] & 0x20000) == 0) {
      piVar16 = (int *)(&DAT_c083417c + ((int)*puVar19 >> 0x1f) * -0x2e0);
      HintPreloadData(piVar16);
      do {
        ExclusiveAccess(piVar16);
        bVar3 = (bool)hasExclusiveAccess(piVar16);
      } while (!bVar3);
      *piVar16 = *piVar16 + iVar4;
      HintPreloadData(0xc084243c);
      do {
        ExclusiveAccess(0xc084243c);
        bVar3 = (bool)hasExclusiveAccess(0xc084243c);
        iVar9 = _DAT_c084243c + iVar4;
      } while (!bVar3);
    }
    else {
      piVar16 = (int *)(&DAT_c0834178 + ((int)*puVar19 >> 0x1f) * -0x2e0);
      HintPreloadData(piVar16);
      do {
        ExclusiveAccess(piVar16);
        bVar3 = (bool)hasExclusiveAccess(piVar16);
      } while (!bVar3);
      *piVar16 = *piVar16 + iVar4;
      HintPreloadData(0xc0842438);
      do {
        ExclusiveAccess(0xc0842438);
        bVar3 = (bool)hasExclusiveAccess(0xc0842438);
      } while (!bVar3);
      _DAT_c0842438 = _DAT_c0842438 + iVar4;
      iVar9 = _DAT_c084243c;
    }
    _DAT_c084243c = iVar9;
    if ((int)(puVar19[5] << 0x1f) < 0) {
      puVar10 = (uint *)(puVar19[5] - 1);
    }
    else {
      puVar10 = puVar19;
    }
    *puVar10 = *puVar10 | 0x80;
    iVar4 = param_1[0x16];
    uVar5 = 0;
    uVar14 = *(int *)(iVar4 + 0x24) + 1;
    *(uint *)(iVar4 + 0x24) = uVar14;
    if ((uint)param_1[0xb] <= uVar14) {
      uVar14 = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0;
    }
    iVar9 = (int)puVar19 - _DAT_c08424f8;
    iVar4 = param_1[0xc];
    puVar19[3] = 0;
    iVar9 = (iVar9 >> 5) * 0x1000 + 0x7f000000;
    puVar19[1] = iVar4 * uVar14 + iVar9;
    iVar4 = param_1[7];
    if (iVar4 << 1 < 0) {
      if (iVar4 < 0) {
LAB_c048ad80:
        kmem_freepages(param_1,puVar19);
        goto LAB_c048ad88;
      }
    }
    else if (iVar4 < 0) {
      uVar5 = kmem_cache_alloc(param_1[0xd],uVar18 & 0x2493ee0);
      if (((uint)(uVar5 == 0) & (uint)param_1[7] >> 0x1f) != 0) goto LAB_c048ad80;
    }
    else {
      uVar5 = iVar9 + ((0x1000 << (param_1[9] & 0xff)) - param_1[0xe]);
    }
    puVar19[7] = (uint)param_1;
    puVar19[2] = uVar5;
    if ((int)(param_1[7] << 1) < 0) {
      puVar19[2] = param_1[4] * (param_1[8] + -1) + puVar19[1];
    }
    uVar18 = 0;
    if (param_1[8] != 0) {
      do {
        if ((code *)param_1[0xf] != (code *)0x0) {
          (*(code *)param_1[0xf])(param_1[4] * uVar18 + puVar19[1]);
        }
        *(char *)(puVar19[2] + uVar18) = (char)uVar18;
        uVar18 = uVar18 + 1;
      } while (uVar18 < (uint)param_1[8]);
    }
    if (uVar8 != 0) {
      disableIRQinterrupts();
    }
    piVar16 = (int *)*param_1;
    if (*piVar16 == 0) {
      if ((uint)param_1[8] <= puVar19[3]) {
LAB_c048aade:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc048aade);
        (*pcVar1)();
      }
      iVar4 = 0;
      if (uVar17 != 0) {
        while( true ) {
          uVar17 = uVar17 - 1;
          *piVar16 = iVar4 + 1;
          iVar9 = param_1[4];
          bVar2 = *(byte *)(puVar19[2] + puVar19[3]);
          puVar19[3] = puVar19[3] + 1;
          piVar16[iVar4 + 4] = iVar9 * (uint)bVar2 + puVar19[1];
          if (((uint)param_1[8] <= puVar19[3]) || (uVar17 == 0)) break;
          iVar4 = *piVar16;
        }
      }
    }
    puVar15 = puVar19 + 5;
    puVar19[5] = (uint)puVar15;
    puVar19[6] = (uint)puVar15;
    puVar10 = (uint *)param_1[0x16];
    if (puVar19[3] == 0) {
      puVar6 = (undefined4 *)puVar10[5];
      puVar10[5] = (uint)puVar15;
      puVar19[5] = (uint)(puVar10 + 4);
      puVar19[6] = (uint)puVar6;
      *puVar6 = puVar15;
    }
    else {
      puVar7 = (uint *)puVar19[6];
      uVar17 = puVar19[5];
      *(uint **)(uVar17 + 4) = puVar7;
      *puVar7 = uVar17;
      puVar19[5] = 0x100;
      puVar19[6] = 0x200;
      if (puVar19[3] == param_1[8]) {
        uVar17 = puVar10[2];
        *(uint **)(uVar17 + 4) = puVar15;
        puVar19[5] = uVar17;
        puVar19[6] = (uint)(puVar10 + 2);
        puVar10[2] = (uint)puVar15;
        if ((int)(param_1[7] << 1) < 0) {
          puVar19[2] = 0;
        }
      }
      else {
        uVar17 = *puVar10;
        *(uint **)(uVar17 + 4) = puVar15;
        puVar19[5] = uVar17;
        puVar19[6] = (uint)puVar10;
        *puVar10 = (uint)puVar15;
      }
    }
    puVar10[6] = puVar10[6] + 1;
    puVar10[7] = (puVar10[7] + param_1[8]) - puVar19[3];
  }
  iVar4 = *piVar16;
  if (iVar4 == 0) {
    return 0;
  }
LAB_c048aaa8:
  piVar16[3] = 1;
  *piVar16 = iVar4 + -1;
  return piVar16[iVar4 + 3];
}
