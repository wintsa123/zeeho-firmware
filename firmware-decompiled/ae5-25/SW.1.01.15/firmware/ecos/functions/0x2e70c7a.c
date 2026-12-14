// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e7194e，使用字符串 "/home/robert/work/sphe8388/grr/non-release/ec…"，并访问全局量 LAB_ram_02e70ca0，根据条件分支处理。
// 名称：FUN_ram_02e70c7a
// 地址：0x2e70c7a
// 组件：eCos
// 反编译器：Ghidra 12.2

int * FUN_ram_02e70c7a(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;

  if ((*param_1 == 0) || (param_2 < 0)) {
    return (int *)0x0;
  }
  uVar7 = param_2 + 0xb;
  if ((int)uVar7 < 0x17) {
    uVar8 = 0x10;
LAB_ram_02e70ca0:
    piVar2 = (int *)(uVar8 + 0x10 + (int)param_1);
    piVar9 = (int *)piVar2[1];
    if ((piVar9 != piVar2 + -2) || (piVar9 = (int *)piVar2[3], piVar9 != piVar2)) {
      uVar7 = piVar9[1];
      iVar1 = piVar9[3];
      iVar3 = piVar9[2];
      *(int *)(iVar3 + 0xc) = iVar1;
      *(int *)(iVar1 + 8) = iVar3;
      *(uint *)((int)piVar9 + (uVar7 & 0xfffffffe) + 4) =
           *(uint *)((int)piVar9 + (uVar7 & 0xfffffffe) + 4) | 1;
      goto LAB_ram_02e70f86;
    }
    uVar7 = (uVar8 >> 3) + 2;
  }
  else {
    uVar8 = uVar7 & 0xfffffff8;
    if (uVar8 < 0x1f8) goto LAB_ram_02e70ca0;
    uVar4 = uVar7 >> 9;
    if (uVar4 == 0) {
      iVar1 = 0x3f;
    }
    else if (uVar4 < 5) {
      iVar1 = (uVar7 >> 6) + 0x38;
    }
    else if (uVar4 < 0x15) {
      iVar1 = uVar4 + 0x5b;
    }
    else if (uVar4 < 0x55) {
      iVar1 = (uVar7 >> 0xc) + 0x6e;
    }
    else if (uVar4 < 0x155) {
      iVar1 = (uVar7 >> 0xf) + 0x77;
    }
    else if (uVar4 < 0x555) {
      iVar1 = (uVar7 >> 0x12) + 0x7c;
    }
    else {
      iVar1 = 0x7e;
    }
    for (piVar9 = (int *)param_1[iVar1 * 2 + 5]; piVar9 != param_1 + iVar1 * 2 + 2;
        piVar9 = (int *)piVar9[3]) {
      uVar7 = piVar9[1] & 0xfffffffe;
      if (0xf < (int)(uVar7 - uVar8)) {
        iVar1 = iVar1 + -1;
        break;
      }
      if (-1 < (int)(uVar7 - uVar8)) {
        iVar1 = piVar9[3];
        iVar3 = piVar9[2];
        *(int *)(iVar3 + 0xc) = iVar1;
        *(int *)(iVar1 + 8) = iVar3;
        *(uint *)((int)piVar9 + uVar7 + 4) = *(uint *)((int)piVar9 + uVar7 + 4) | 1;
        goto LAB_ram_02e70f86;
      }
    }
    uVar7 = iVar1 + 1;
  }
  piVar2 = param_1 + 4;
  piVar9 = (int *)param_1[6];
  if (piVar9 != piVar2) {
    uVar10 = piVar9[1];
    uVar11 = uVar10 & 0xfffffffe;
    uVar4 = uVar11 - uVar8;
    if (0xf < (int)uVar4) {
      iVar1 = (int)piVar9 + uVar8;
      piVar9[1] = uVar8 | 1;
      param_1[7] = iVar1;
      param_1[6] = iVar1;
      *(int **)(iVar1 + 0xc) = piVar2;
      *(int **)(iVar1 + 8) = piVar2;
      *(uint *)(iVar1 + 4) = uVar4 | 1;
      *(uint *)(iVar1 + uVar4) = uVar4;
      goto LAB_ram_02e70f86;
    }
    param_1[7] = (int)piVar2;
    param_1[6] = (int)piVar2;
    if (-1 < (int)uVar4) {
      *(uint *)((int)piVar9 + uVar11 + 4) = *(uint *)((int)piVar9 + uVar11 + 4) | 1;
      goto LAB_ram_02e70f86;
    }
    if (uVar11 < 0x200) {
      uVar10 = uVar10 >> 3;
      param_1[3] = 1 << ((int)uVar10 >> 2 & 0x1fU) | param_1[3];
      piVar5 = (int *)param_1[uVar10 * 2 + 4];
      piVar12 = param_1 + uVar10 * 2 + 2;
    }
    else {
      uVar4 = uVar10 >> 9;
      if (uVar4 < 5) {
        iVar1 = (uVar10 >> 6) + 0x38;
      }
      else if (uVar4 < 0x15) {
        iVar1 = uVar4 + 0x5b;
      }
      else if (uVar4 < 0x55) {
        iVar1 = (uVar10 >> 0xc) + 0x6e;
      }
      else if (uVar4 < 0x155) {
        iVar1 = (uVar10 >> 0xf) + 0x77;
      }
      else if (uVar4 < 0x555) {
        iVar1 = (uVar10 >> 0x12) + 0x7c;
      }
      else {
        iVar1 = 0x7e;
      }
      piVar5 = (int *)param_1[iVar1 * 2 + 4];
      if (piVar5 == param_1 + iVar1 * 2 + 2) {
        param_1[3] = 1 << (iVar1 >> 2 & 0x1fU) | param_1[3];
        piVar12 = piVar5;
      }
      else {
        do {
          if ((piVar5[1] & 0xfffffffeU) <= uVar11) break;
          piVar5 = (int *)piVar5[2];
        } while (piVar5 != param_1 + iVar1 * 2 + 2);
        piVar12 = (int *)piVar5[3];
      }
    }
    piVar9[3] = (int)piVar12;
    piVar9[2] = (int)piVar5;
    piVar12[2] = (int)piVar9;
    piVar5[3] = (int)piVar9;
  }
  uVar4 = 1 << ((int)uVar7 >> 2 & 0x1fU);
  uVar11 = param_1[3];
  if (uVar4 <= uVar11) {
    if ((uVar4 & uVar11) == 0) {
      uVar7 = uVar7 & 0xfffffffc;
      do {
        uVar4 = uVar4 << 1;
        uVar7 = uVar7 + 4;
      } while ((uVar4 & uVar11) == 0);
    }
    do {
      piVar5 = param_1 + uVar7 * 2 + 2;
      uVar11 = uVar7;
      do {
        for (piVar9 = (int *)piVar5[3]; piVar9 != piVar5; piVar9 = (int *)piVar9[3]) {
          uVar10 = piVar9[1] & 0xfffffffe;
          uVar13 = uVar10 - uVar8;
          if (0xf < (int)uVar13) {
            iVar3 = piVar9[3];
            iVar6 = piVar9[2];
            iVar1 = (int)piVar9 + uVar8;
            piVar9[1] = uVar8 | 1;
            *(int *)(iVar6 + 0xc) = iVar3;
            *(int *)(iVar3 + 8) = iVar6;
            param_1[7] = iVar1;
            param_1[6] = iVar1;
            *(int **)(iVar1 + 0xc) = piVar2;
            *(int **)(iVar1 + 8) = piVar2;
            *(uint *)(iVar1 + 4) = uVar13 | 1;
            *(uint *)(iVar1 + uVar13) = uVar13;
            goto LAB_ram_02e70f86;
          }
          if (-1 < (int)uVar13) {
            iVar3 = piVar9[2];
            *(uint *)((int)piVar9 + uVar10 + 4) = *(uint *)((int)piVar9 + uVar10 + 4) | 1;
            iVar1 = piVar9[3];
            *(int *)(iVar3 + 0xc) = iVar1;
            *(int *)(iVar1 + 8) = iVar3;
            goto LAB_ram_02e70f86;
          }
        }
        uVar11 = uVar11 + 1;
        piVar5 = piVar5 + 2;
        piVar9 = param_1 + uVar7 * 2 + 2;
      } while ((uVar11 & 3) != 0);
      do {
        if ((uVar7 & 3) == 0) {
          param_1[3] = param_1[3] & ~uVar4;
          break;
        }
        uVar7 = uVar7 - 1;
        piVar12 = (int *)*piVar9;
        piVar5 = piVar9 + -2;
        piVar9 = piVar12;
      } while (piVar12 == piVar5);
      uVar4 = uVar4 << 1;
      if (((uint)param_1[3] < uVar4) || (uVar7 = uVar11, uVar4 == 0)) break;
      for (; (uVar4 & param_1[3]) == 0; uVar4 = uVar4 << 1) {
        uVar7 = uVar7 + 4;
      }
    } while( true );
  }
  piVar9 = (int *)param_1[4];
  uVar7 = (piVar9[1] & 0xfffffffeU) - uVar8;
  if (((piVar9[1] & 0xfffffffeU) < uVar8) || ((int)uVar7 < 0x10)) {
    FUN_ram_02e7194e("/home/robert/work/sphe8388/grr/non-release/ecos/ecos-kernel/packages/services/memalloc/common/current/src/dlmalloc.cxx"
                     ,0x4fb,param_2);
    return (int *)0x0;
  }
  piVar9[1] = uVar8 | 1;
  param_1[4] = uVar8 + (int)piVar9;
  *(uint *)(uVar8 + (int)piVar9 + 4) = uVar7 | 1;
LAB_ram_02e70f86:
  return piVar9 + 2;
}
