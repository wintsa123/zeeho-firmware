// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004c6a0、FUN_0002cf84、FUN_00020e6c、FUN_0001d698、FUN_0004c158，操作全局量 LAB_0004d4d2、LAB_0004d4fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d2c0
// 地址：0x4d2c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004d2c0(int *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  int local_54;
  int local_50;
  int local_4c;
  int *local_40;
  int local_38;

  pcVar16 = (char *)*param_2;
  if ((*pcVar16 - 0x1dU & 0xf7) == 0) {
    param_6 = FUN_0004c6a0(param_1,*(undefined4 *)(pcVar16 + 0x10),param_6);
    goto LAB_0004d4d2;
  }
  iVar7 = param_1[2];
  if (*pcVar16 == '\"') {
    FUN_0002cf84(iVar7,0x4f,0,param_6,0);
    goto LAB_0004d4d2;
  }
  iVar19 = *(int *)(param_3 + 0x40);
  if (((-1 < *(int *)(iVar19 + 0x24) << 0x15) && (*(int *)(iVar19 + 0x20) != 0)) &&
     (*(char *)(*(int *)(*(int *)(iVar19 + 0x20) + 0x1c) + param_4) != '\0')) {
    param_5 = (uint)(param_5 == 0);
  }
  if (0 < param_4) {
    iVar10 = 0;
    puVar5 = (undefined4 *)(*(int *)(iVar19 + 0x30) + -4);
    do {
      puVar5 = puVar5 + 1;
      iVar10 = iVar10 + 1;
      if (((undefined4 *)*puVar5 != (undefined4 *)0x0) && (*(char **)*puVar5 == pcVar16)) {
        FUN_00020e6c(param_3,param_3 + 0x48,param_2);
        return param_6;
      }
    } while (param_4 != iVar10);
  }
  uVar6 = (uint)*(ushort *)(iVar19 + 0x28);
  if (param_4 < (int)uVar6) {
    local_4c = 0;
    puVar5 = (undefined4 *)(*(int *)(iVar19 + 0x30) + param_4 * 4);
    do {
      puVar11 = puVar5 + 1;
      if (((undefined4 *)*puVar5 != (undefined4 *)0x0) && (*(char **)*puVar5 == pcVar16)) {
        local_4c = local_4c + 1;
      }
      puVar5 = puVar11;
    } while ((undefined4 *)(*(int *)(iVar19 + 0x30) + uVar6 * 4) != puVar11);
  }
  else {
    local_4c = 0;
  }
  if (*(int *)(pcVar16 + 4) << 0x14 < 0) {
    piVar12 = *(int **)(pcVar16 + 0x14);
    piVar13 = (int *)*piVar12;
    if (*piVar13 == 1) goto LAB_0004d4fc;
    iVar20 = *(int *)(pcVar16 + 0xc);
    iVar14 = *param_1;
    uVar1 = *(undefined2 *)(iVar14 + 0x40);
    iVar10 = *(int *)(iVar20 + 0x14);
    if ((int)uVar6 <= param_4) {
      if (*(char *)(iVar14 + 0x45) != '\0') {
        local_54 = 0;
        local_50 = 5;
        goto LAB_0004d520;
      }
      local_40 = (int *)0x0;
      local_38 = 0;
LAB_0004d412:
      piVar15 = (int *)piVar12[0xb];
      if ((piVar15 != (int *)0x0) && (0 < *piVar15)) {
        iVar18 = piVar15[1];
        iVar17 = *piVar15 * 0x14 + iVar18;
        do {
          *(undefined2 *)(iVar18 + 0x10) = 0;
          iVar18 = iVar18 + 0x14;
        } while (iVar17 != iVar18);
      }
      if (*local_40 == 1) {
        local_54 = 0;
        *(undefined4 *)(pcVar16 + 0xc) = *(undefined4 *)local_40[1];
      }
      else {
        *(int **)(iVar20 + 0x14) = local_40;
        local_54 = FUN_0001d698(*param_1,param_1,local_4c << 2,0);
      }
      uVar2 = *(ushort *)(iVar14 + 0x40);
      *piVar12 = local_38;
      *(ushort *)(iVar14 + 0x40) = uVar2 | 1;
      local_50 = FUN_0004c158(param_1,pcVar16,4,0,local_54);
      *(undefined2 *)(iVar14 + 0x40) = uVar1;
      *piVar12 = (int)piVar13;
      *(int *)(iVar20 + 0x14) = iVar10;
      iVar10 = *param_1;
      *(int *)(pcVar16 + 0xc) = iVar20;
      FUN_00025ccc(iVar10,local_40);
      if (local_38 != 0) {
LAB_0004d49e:
        FUN_00025ccc(*param_1,local_38);
      }
      goto LAB_0004d510;
    }
    local_40 = (int *)0x0;
    local_38 = 0;
    iVar20 = param_4;
    do {
      while( true ) {
        puVar5 = *(undefined4 **)(*(int *)(iVar19 + 0x30) + iVar20 * 4);
        iVar20 = iVar20 + 1;
        if ((char *)*puVar5 != pcVar16) break;
        iVar18 = (puVar5[6] + -1) * 0x14;
        iVar17 = *(int *)(piVar13[1] + iVar18);
        uVar3 = 0;
        if (iVar17 != 0) {
          uVar3 = FUN_00027b68(iVar14,iVar17,0);
        }
        iVar17 = *(int *)(*(int *)(iVar10 + 4) + iVar18);
        uVar4 = 0;
        if (iVar17 != 0) {
          uVar4 = FUN_00027b68(iVar14,iVar17,0);
        }
        local_38 = FUN_0002e494(*param_1,local_38,uVar3);
        local_40 = (int *)FUN_0002e494(*param_1,local_40,uVar4);
        uVar6 = (uint)*(ushort *)(iVar19 + 0x28);
        if ((int)uVar6 <= iVar20) goto LAB_0004d3f0;
      }
    } while (iVar20 < (int)uVar6);
LAB_0004d3f0:
    if (*(char *)(iVar14 + 0x45) == '\0') {
      iVar20 = *(int *)(pcVar16 + 0xc);
      goto LAB_0004d412;
    }
    if (local_40 == (int *)0x0) {
      if (local_38 != 0) {
        FUN_00025ccc(*param_1,local_38);
        local_50 = 5;
        local_54 = 0;
        goto LAB_0004d520;
      }
    }
    else {
      FUN_00025ccc(*param_1,local_40);
      if (local_38 != 0) {
        local_54 = 0;
        local_50 = 5;
        goto LAB_0004d49e;
      }
    }
    local_50 = 5;
    local_54 = local_38;
  }
  else {
LAB_0004d4fc:
    local_50 = FUN_0004c158(param_1,pcVar16,4,0,0);
    local_54 = 0;
LAB_0004d510:
    if (local_50 == 4) {
      param_5 = (uint)(param_5 == 0);
    }
  }
LAB_0004d520:
  uVar3 = *(undefined4 *)(pcVar16 + 0x1c);
  if (param_5 == 0) {
    uVar4 = 0x39;
  }
  else {
    uVar4 = 0x35;
  }
  FUN_0002cf84(iVar7,uVar4,uVar3,0,0);
  iVar10 = *(int *)(param_3 + 0x38);
  *(uint *)(iVar19 + 0x24) = *(uint *)(iVar19 + 0x24) | 0x800;
  if (iVar10 == 0) {
    uVar4 = FUN_0002ceb4(*(undefined4 *)(iVar7 + 0xc));
    iVar10 = *(int *)(param_3 + 0x38);
    *(undefined4 *)(param_3 + 0x10) = uVar4;
  }
  *(int *)(param_3 + 0x38) = local_4c + iVar10;
  iVar14 = FUN_0002b960(*param_1,*(undefined4 *)(param_3 + 0x3c),(local_4c + iVar10) * 0xc,0);
  *(int *)(param_3 + 0x3c) = iVar14;
  if (iVar14 == 0) {
    *(undefined4 *)(param_3 + 0x38) = 0;
  }
  else {
    uVar6 = (uint)*(ushort *)(iVar19 + 0x28);
    if (param_4 < (int)uVar6) {
      local_4c = 0;
      if (param_5 == 0) {
        uVar8 = 5;
      }
      else {
        uVar8 = 4;
      }
      iVar20 = param_4;
      puVar5 = (undefined4 *)(iVar10 * 0xc + iVar14);
      do {
        while ((char *)**(undefined4 **)(*(int *)(iVar19 + 0x30) + iVar20 * 4) != pcVar16) {
          iVar20 = iVar20 + 1;
          if ((int)uVar6 <= iVar20) goto LAB_0004d61c;
        }
        iVar10 = (param_6 - param_4) + iVar20;
        if (local_50 == 1) {
          uVar4 = FUN_0002cf84(iVar7,0x7b,uVar3,iVar10,0);
          puVar5[1] = uVar4;
        }
        else {
          if (local_54 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)(local_54 + local_4c * 4);
            local_4c = local_4c + 1;
          }
          uVar4 = FUN_0002cf84(iVar7,0x60,uVar3,uVar4,iVar10);
          puVar5[1] = uVar4;
        }
        FUN_0002cf84(iVar7,0x22,iVar10,0,0);
        bVar21 = param_4 == iVar20;
        iVar20 = iVar20 + 1;
        if (bVar21) {
          *puVar5 = uVar3;
          uVar9 = uVar8;
        }
        else {
          uVar9 = 0xa1;
        }
        *(undefined1 *)(puVar5 + 2) = uVar9;
        uVar6 = (uint)*(ushort *)(iVar19 + 0x28);
        puVar5 = puVar5 + 3;
      } while (iVar20 < (int)uVar6);
    }
  }
LAB_0004d61c:
  FUN_0001cfe0(*param_1,local_54);
LAB_0004d4d2:
  FUN_00020e6c(param_3,param_3 + 0x48,param_2);
  return param_6;
}
