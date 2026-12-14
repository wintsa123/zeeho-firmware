// 功能：实现 __res_context_search：查询、读取或获取所需数据；调用 coprocessor_movefromRt、__res_context_hostalias、__res_context_query、FUN_00014150、free，操作全局量 LAB_00014754、LAB_00014530，根据条件分支处理，包含循环遍历。
// 名称：__res_context_search
// 地址：0x144b4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int __res_context_search
              (int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5,
              undefined4 param_6,int *param_7,undefined4 *param_8,undefined4 *param_9,int *param_10,
              int *param_11)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_444;
  int local_43c;
  uint local_438;
  uint local_434;
  undefined1 auStack_42c [1032];

  piVar15 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar14 = *param_1;
  uVar13 = 0;
  *(undefined4 *)(iVar14 + 0x1c0) = 1;
  *piVar15 = 0;
  *piVar15 = 1;
  cVar11 = *param_2;
  bVar1 = false;
  iVar6 = param_5;
  if (cVar11 == '\0') {
LAB_00014754:
    iVar4 = __res_context_hostalias(param_1,param_2,auStack_42c,0x401);
    if (iVar4 != 0) {
      iVar6 = __res_context_query(param_1,iVar4,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,param_10,param_11);
      return iVar6;
    }
    bVar3 = bVar1;
    if ((*(byte *)(iVar14 + 0x164) & 0xf) == 0) {
      bVar3 = true;
    }
    if (bVar3) {
      uVar13 = 0;
LAB_00014530:
      iVar4 = FUN_00014150(param_1,param_2,0,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                           ,param_10,param_11);
      bVar3 = bVar1;
      if (0 < iVar4) {
        bVar3 = true;
      }
      if (bVar3) {
        return iVar4;
      }
      if ((iVar4 == 0 && param_10 != (int *)0x0) && (0 < *param_10)) {
        return 0;
      }
      iVar4 = *piVar15;
      if (param_7 != (int *)0x0) {
        if (*param_7 != param_5) {
          param_6 = 0x10000;
        }
        iVar6 = *param_7;
      }
      if ((param_8 != (undefined4 *)0x0) && (*param_11 != 0)) {
        free((void *)*param_8);
        *param_8 = 0;
        *param_9 = 0;
        *param_11 = 0;
      }
      if (uVar13 != 0) {
        if (bVar1) {
          local_43c = 0;
          local_444 = 0;
          goto LAB_00014700;
        }
        local_438 = 1;
        goto LAB_000145e2;
      }
      uVar5 = *(uint *)(iVar14 + 8);
      local_438 = 1;
    }
    else {
      uVar5 = *(uint *)(iVar14 + 8);
      iVar4 = -1;
      local_438 = 0;
    }
    if ((uVar5 & 0x80) != 0) {
      uVar13 = 0;
      goto LAB_000145ee;
    }
LAB_00014796:
    local_444 = 0;
    local_43c = local_444;
  }
  else {
    pcVar9 = param_2;
    do {
      pcVar10 = pcVar9;
      if (cVar11 == '.') {
        uVar13 = uVar13 + 1;
      }
      pcVar9 = pcVar10 + 1;
      cVar11 = *pcVar9;
    } while (cVar11 != '\0');
    bVar1 = false;
    if (param_2 < pcVar9) {
      bVar1 = *pcVar10 == '.';
    }
    if (uVar13 == 0) goto LAB_00014754;
    bVar3 = bVar1;
    if ((*(byte *)(iVar14 + 0x164) & 0xf) <= uVar13) {
      bVar3 = true;
    }
    if (bVar3) goto LAB_00014530;
    iVar4 = -1;
    local_438 = 0;
LAB_000145e2:
    uVar5 = *(uint *)(iVar14 + 8);
    if ((uVar5 & 0x200) == 0) goto LAB_00014796;
LAB_000145ee:
    uVar12 = 0;
    bVar2 = 0;
    local_434 = 0;
    local_43c = 0;
    local_444 = 0;
LAB_00014602:
    iVar7 = param_1[1];
    if (iVar7 == 0) {
      pcVar9 = *(char **)(*param_1 + 0x44);
      if (pcVar9 == (char *)0x0) goto LAB_00014872;
      if (uVar12 != 0) {
        uVar8 = 0;
        puVar16 = (undefined4 *)(*param_1 + 0x48);
        do {
          pcVar9 = (char *)*puVar16;
          uVar8 = uVar8 + 1;
          if (uVar8 == 6 || pcVar9 == (char *)0x0) goto LAB_00014872;
          puVar16 = puVar16 + 1;
        } while (uVar8 != uVar12);
      }
    }
    else if ((*(uint *)(iVar7 + 0x10) <= uVar12) ||
            (pcVar9 = *(char **)(*(int *)(iVar7 + 0xc) + uVar12 * 4), pcVar9 == (char *)0x0)) {
LAB_00014872:
      bVar1 = (bool)(bVar2 ^ 1);
      goto LAB_000146e4;
    }
    cVar11 = *pcVar9;
    if (cVar11 == '.') {
      cVar11 = pcVar9[1];
      pcVar9 = pcVar9 + 1;
    }
    if (cVar11 == '\0') {
      local_434 = local_434 + 1;
    }
    iVar7 = FUN_00014150(param_1,param_2,pcVar9,param_3,param_4,iVar6,param_6,param_7,param_8,
                         param_9,param_10,param_11);
    if (0 < iVar7) {
      return iVar7;
    }
    if ((param_10 != (int *)0x0 && iVar7 == 0) && (0 < *param_10)) {
      return 0;
    }
    if (param_7 != (int *)0x0) {
      if (*param_7 != iVar6) {
        param_6 = 0x10000;
        iVar6 = *param_7;
      }
    }
    if ((param_8 != (undefined4 *)0x0) && (*param_11 != 0)) {
      free((void *)*param_8);
      *param_8 = 0;
      *param_9 = 0;
      *param_11 = 0;
    }
    if (*piVar15 == 0x6f) {
      *(undefined4 *)(iVar14 + 0x1c0) = 2;
      *piVar15 = 2;
      return -1;
    }
    iVar7 = *(int *)(iVar14 + 0x1c0);
    if (iVar7 != 2) {
      if (iVar7 == 4) {
        uVar5 = *(uint *)(iVar14 + 8);
        local_444 = local_444 + 1;
      }
      else {
        if (iVar7 != 1) goto LAB_000146d2;
        uVar5 = *(uint *)(iVar14 + 8);
      }
joined_r0x000148ce:
      if (-1 < (int)(uVar5 << 0x16)) goto LAB_000146e0;
      uVar12 = uVar12 + 1;
      bVar2 = 1;
      goto LAB_00014602;
    }
    if ((*(byte *)(param_5 + 3) & 0xf) == 2) {
      uVar5 = *(uint *)(iVar14 + 8);
      local_43c = local_43c + 1;
      goto joined_r0x000148ce;
    }
LAB_000146d2:
    uVar5 = *(uint *)(iVar14 + 8);
LAB_000146e0:
    bVar1 = false;
LAB_000146e4:
    if (uVar13 != 0) {
      bVar1 = true;
    }
    if ((!bVar1) && ((int)(uVar5 << 7) < 0)) goto LAB_00014700;
    local_438 = local_438 | local_434;
  }
  if (local_438 == 0) {
    iVar6 = FUN_00014150(param_1,param_2,0,param_3,param_4,iVar6,param_6,param_7,param_8,param_9,
                         param_10,param_11);
    if (0 < iVar6) {
      return iVar6;
    }
    if ((param_10 != (int *)0x0 && iVar6 == 0) && (0 < *param_10)) {
      return 0;
    }
  }
LAB_00014700:
  if ((param_8 != (undefined4 *)0x0) && (*param_11 != 0)) {
    free((void *)*param_8);
    *param_8 = 0;
    *param_9 = 0;
    *param_11 = 0;
  }
  if (iVar4 == -1) {
    if (local_444 == 0) {
      if (local_43c != 0) {
        *(undefined4 *)(iVar14 + 0x1c0) = 2;
        *piVar15 = 2;
      }
    }
    else {
      *(undefined4 *)(iVar14 + 0x1c0) = 4;
      *piVar15 = 4;
    }
  }
  else {
    *(int *)(iVar14 + 0x1c0) = iVar4;
    *piVar15 = iVar4;
  }
  return -1;
}
