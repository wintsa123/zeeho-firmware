// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035678、FUN_000232bc、FUN_0001d698、FUN_0004c158、FUN_0004dba0，操作全局量 LAB_0004df5c、LAB_0004dd24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004dc6c
// 地址：0x4dc6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004dc6c(int *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char cVar10;
  byte bVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined1 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  int local_60;
  int local_58;
  int local_44;
  uint local_3c;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  uVar12 = *(undefined4 *)(param_2 + 0xc);
  local_34 = 0;
  iVar1 = FUN_00035678();
  if (iVar1 != 0) {
    return;
  }
  uVar20 = FUN_000232bc(*param_1,param_2);
  pbVar2 = (byte *)uVar20;
  pcVar8 = *(char **)(param_2 + 0xc);
  cVar10 = *pcVar8;
  if (cVar10 == -99) {
    cVar10 = pcVar8[0x26];
  }
  if (cVar10 == -0x62) {
    iVar17 = **(int **)(pcVar8 + 0x14);
    iVar1 = iVar17 * 5 + 1;
  }
  else if (cVar10 == 'w') {
    iVar17 = *(int *)**(undefined4 **)(pcVar8 + 0x14);
    iVar1 = iVar17 * 5 + 1;
  }
  else {
    iVar1 = 6;
    iVar17 = 1;
  }
  piVar3 = (int *)FUN_0001d698(*param_1,(int)((ulonglong)uVar20 >> 0x20),iVar1,0);
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x45) != '\0') goto LAB_0004df5c;
  piVar14 = (int *)param_1[2];
  piVar16 = (int *)0x0;
  if (param_3 != param_4) {
    piVar16 = &local_34;
  }
  iVar1 = FUN_0004c158(param_1,param_2,3,piVar16,piVar3);
  param_1[0x10] = param_1[0x10] + 1;
  iVar4 = FUN_0004dba0(param_1,uVar12,auStack_30);
  local_60 = iVar4;
  if (0 < iVar17) {
    iVar13 = 0;
    piVar16 = piVar3 + -1;
LAB_0004dd24:
    piVar16 = piVar16 + 1;
    bVar19 = *piVar16 == iVar13;
    iVar13 = iVar13 + 1;
    if (bVar19) goto LAB_0004dd1e;
    local_60 = FUN_000207f8(param_1,iVar17);
    iVar13 = iVar4;
    piVar16 = piVar3;
    do {
      piVar15 = piVar16 + 1;
      FUN_0002cf84(piVar14,0x54,iVar13,*piVar16 + local_60,0);
      iVar13 = iVar13 + 1;
      piVar16 = piVar15;
    } while (piVar3 + iVar17 != piVar15);
    bVar19 = local_60 != 0 && iVar4 != local_60;
    goto LAB_0004dd7c;
  }
  if (iVar17 == 0) {
    bVar19 = false;
  }
  else {
    local_60 = FUN_000207f8(param_1,iVar17);
    bVar19 = local_60 != 0 && iVar4 != local_60;
  }
LAB_0004dd7c:
  if (iVar1 == 5) {
    piVar16 = *(int **)(param_2 + 0x14);
    uVar12 = FUN_000396cc(param_1,*(undefined4 *)(param_2 + 0xc));
    uVar7 = FUN_0002ceb4(piVar14[3]);
    if (param_3 == param_4) {
      if (0 < *piVar16) {
        local_58 = 0;
        goto LAB_0004e072;
      }
    }
    else {
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        local_58 = param_1[0xb] + 1;
        param_1[0xb] = local_58;
      }
      else {
        bVar11 = *(char *)((int)param_1 + 0x13) - 1;
        *(byte *)((int)param_1 + 0x13) = bVar11;
        local_58 = param_1[bVar11 + 0x58];
      }
      FUN_0002cf84(piVar14,0x2b,local_60,local_60,local_58);
      if (0 < *piVar16) {
LAB_0004e072:
        iVar1 = 0;
        do {
          uVar5 = FUN_0004dadc(param_1,*(undefined4 *)(piVar16[1] + iVar1 * 0x14),local_2c);
          if ((local_58 != 0) &&
             (iVar17 = FUN_00018794(*(undefined4 *)(piVar16[1] + iVar1 * 0x14)), iVar17 != 0)) {
            FUN_0002cf84(piVar14,0x2b,local_58,uVar5,local_58);
          }
          if (iVar1 < *piVar16 + -1 || param_3 != param_4) {
            uVar5 = FUN_0002cf84(piVar14,0x25,local_60,uVar7,uVar5);
            FUN_000274a4(piVar14,uVar5,uVar12,0xfffffffc);
            if (0 < piVar14[0x22]) {
              *(byte *)(piVar14[0x22] * 0x14 + piVar14[0x16] + -0x11) = *pbVar2;
            }
          }
          else {
            uVar5 = FUN_0002cf84(piVar14,0x24,local_60,param_3,uVar5);
            FUN_000274a4(piVar14,uVar5,uVar12,0xfffffffc);
            if (0 < piVar14[0x22]) {
              *(byte *)(piVar14[0x22] * 0x14 + piVar14[0x16] + -0x11) = *pbVar2 | 0x10;
            }
          }
          if (local_2c[0] != 0) {
            FUN_000207bc(param_1);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < *piVar16);
      }
      if (local_58 != 0) {
        FUN_0002cf84(piVar14,0x22,local_58,param_4,0);
        FUN_0002cf84(piVar14,0xd,0,param_3,0);
        if (*(int *)(piVar14[3] + 0x4c) != 0) {
          *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar7 * 4) = piVar14[0x22];
        }
        FUN_000207bc(param_1,local_58);
        goto LAB_0004df50;
      }
    }
    if (*(int *)(piVar14[3] + 0x4c) != 0) {
      *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar7 * 4) = piVar14[0x22];
    }
  }
  else {
    if (param_3 == param_4) {
      local_3c = 0;
      uVar7 = param_3;
    }
    else {
      local_3c = FUN_0002ceb4(piVar14[3]);
      uVar7 = local_3c;
    }
    if (0 < iVar17) {
      iVar4 = 0;
      do {
        while( true ) {
          FUN_00020374(*(undefined4 *)(param_2 + 0xc),iVar4);
          iVar13 = FUN_00018794();
          if (iVar13 == 0) break;
          iVar13 = iVar4 + local_60;
          iVar4 = iVar4 + 1;
          FUN_0002cf84(piVar14,0x22,iVar13,uVar7,0);
          if (iVar4 == iVar17) goto LAB_0004ddd6;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar17);
    }
LAB_0004ddd6:
    if (iVar1 == 1) {
      FUN_0002cf84(piVar14,0x20,*(undefined4 *)(param_2 + 0x1c),param_3,local_60);
      local_44 = FUN_0002cf84(piVar14,0xd,0,0,0);
      if ((local_34 != 0) && (iVar17 == 1)) {
LAB_0004dfe4:
        FUN_0002cf84(piVar14,0x23,local_34,param_3,0);
      }
      if (param_3 == param_4) {
        FUN_0002cf84(piVar14,0xd,0,param_3,0);
      }
    }
    else {
      uVar5 = FUN_0002cf84(piVar14,0x62,local_60,iVar17,0);
      FUN_000274a4(piVar14,uVar5,pbVar2,iVar17);
      if (param_3 == param_4) {
        FUN_0002d008(piVar14,0x1e,*(undefined4 *)(param_2 + 0x1c),param_3,local_60,iVar17);
        goto LAB_0004df50;
      }
      local_44 = FUN_0002cf84(piVar14,0x1f,*(undefined4 *)(param_2 + 0x1c),0,local_60);
      FUN_000274a4(piVar14,local_44,iVar17,0xfffffff2);
      if ((local_34 != 0) && (iVar17 == 1)) goto LAB_0004dfe4;
    }
    if ((local_3c != 0) && (*(int *)(piVar14[3] + 0x4c) != 0)) {
      *(int *)(*(int *)(piVar14[3] + 0x4c) + ~local_3c * 4) = piVar14[0x22];
    }
    iVar4 = FUN_0002cf84(piVar14,0x39,*(undefined4 *)(param_2 + 0x1c),param_3,0);
    iVar1 = 0;
    if (iVar17 < 2) {
      if (iVar17 == 1) {
        uVar7 = param_3;
        goto LAB_0004ded0;
      }
      FUN_0002cf84(piVar14,0xd,0,param_4,0);
    }
    else {
      uVar7 = FUN_0002ceb4(piVar14[3]);
LAB_0004ded0:
      do {
        bVar11 = *(char *)((int)param_1 + 0x13) - 1;
        if (*(char *)((int)param_1 + 0x13) == '\0') {
          iVar13 = param_1[0xb] + 1;
          param_1[0xb] = iVar13;
        }
        else {
          *(byte *)((int)param_1 + 0x13) = bVar11;
          iVar13 = param_1[bVar11 + 0x58];
        }
        uVar5 = FUN_00020374(uVar12,iVar1);
        uVar5 = FUN_000396cc(param_1,uVar5);
        FUN_0002cf84(piVar14,0x60,*(undefined4 *)(param_2 + 0x1c),iVar1,iVar13);
        iVar9 = iVar1 + local_60;
        iVar1 = iVar1 + 1;
        uVar6 = FUN_0002cf84(piVar14,0x24,iVar9,uVar7,iVar13);
        FUN_000274a4(piVar14,uVar6,uVar5,0xfffffffc);
        if (iVar13 != 0) {
          FUN_000207bc(param_1,iVar13);
        }
      } while (iVar1 < iVar17);
      FUN_0002cf84(piVar14,0xd,0,param_4,0);
      if (1 < iVar17) {
        if (*(int *)(piVar14[3] + 0x4c) != 0) {
          *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar7 * 4) = piVar14[0x22];
        }
        FUN_0002cf84(piVar14,7,*(undefined4 *)(param_2 + 0x1c),iVar4 + 1,0);
        FUN_0002cf84(piVar14,0xd,0,param_3,0);
      }
    }
    if (local_44 < 0) {
      local_44 = piVar14[0x22] + -1;
    }
    if (*(char *)(*piVar14 + 0x45) == '\0') {
      puVar18 = (undefined1 *)(local_44 * 0x14 + piVar14[0x16]);
    }
    else {
      puVar18 = &DAT_0009a104;
    }
    *(int *)(puVar18 + 8) = piVar14[0x22];
  }
LAB_0004df50:
  if (bVar19) {
    FUN_000207bc(param_1,local_60);
  }
  FUN_00018874(param_1);
  iVar1 = *param_1;
LAB_0004df5c:
  FUN_0001cfe0(iVar1,piVar3);
  FUN_0001cfe0(*param_1,pbVar2);
  return;
LAB_0004dd1e:
  if (iVar13 == iVar17) goto LAB_0004df72;
  goto LAB_0004dd24;
LAB_0004df72:
  bVar19 = false;
  goto LAB_0004dd7c;
}
