// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002fd3f0，操作全局量 DAT_0050b4f8、DAT_0050b59c，根据条件分支处理，包含循环遍历。
// 名称：FUN_002fead8
// 地址：0x2fead8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fead8(int param_1,char *param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  short *psVar10;
  int *piVar12;
  int *piVar11;
  short *psVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *local_70;
  int local_6c;
  int local_68;
  short local_50 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70 = local_50;
  uVar1 = *(undefined2 *)(&DAT_0050b4f8 + *(int *)(param_1 + 0x788) * 2);
  iVar17 = param_1 + 0x1704;
  local_6c = *(int *)(param_1 + 0x10f0);
  psVar13 = *(short **)(param_1 + 0x17e4);
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  iVar4 = FUN_002fd3f0(local_70,iVar17,*(undefined4 *)(param_1 + 0x1c14),3);
  if (iVar4 == 0) {
    (**(code **)(param_1 + 0x1bdc))(local_70);
  }
  else {
    (**(code **)(param_1 + 0x1bd8))(local_70);
  }
  uVar7 = *(uint *)(&DAT_0050b59c + *param_2 * 4);
  if (*(int *)(param_1 + 0x1d98) == 0 && *(int *)(param_1 + 0x1da4) == 0) {
    uVar7 = 6;
  }
  else if (*(int *)(param_1 + 0x1d98) == 0) {
    if (uVar7 - 2 < 2) {
      uVar7 = 1;
    }
    else if (uVar7 == 0) {
      uVar7 = 4;
    }
  }
  else if (*(int *)(param_1 + 0x1da4) == 0) {
    if ((uVar7 & 0xfffffffd) == 1) {
      uVar7 = 2;
    }
    else if (uVar7 == 0) {
      uVar7 = 5;
    }
  }
  (**(code **)(param_1 + (uVar7 + 0x72c) * 4))(local_6c,*(undefined4 *)(param_1 + 0x2e0));
  local_68 = 0;
  do {
    iVar4 = local_6c;
    psVar10 = local_70;
    do {
      sVar3 = *psVar10;
      if (param_3 << 0x1f < 0) {
        iVar9 = FUN_002fd3f0(psVar13,iVar17,*(undefined4 *)(param_1 + 0x1c14),
                             *(undefined4 *)(param_1 + 0x1d2c),0,uVar1,uVar1,uVar1);
        if (iVar9 == 0) goto LAB_002febd6;
        pcVar8 = *(code **)(param_1 + 0x1be0);
        *psVar13 = sVar3;
        (*pcVar8)(iVar4,*(undefined4 *)(param_1 + 0x2e0),psVar13);
      }
      else {
LAB_002febd6:
        (**(code **)(param_1 + 0x1be4))(iVar4,*(undefined4 *)(param_1 + 0x2e0),(int)sVar3);
      }
      iVar4 = iVar4 + 4;
      param_3 = param_3 >> 1;
      psVar10 = psVar10 + 1;
    } while (local_6c + 0x10 != iVar4);
    local_68 = local_68 + 4;
    local_70 = local_70 + 4;
    local_6c = local_6c + *(int *)(param_1 + 0x2e0) * 4;
  } while (local_68 != 0x10);
  iVar4 = *(int *)(&DAT_0050b59c + *param_2 * 4);
  if (iVar4 == 3) {
    if (*(int *)(param_1 + 0x1da4) != 0 || *(int *)(param_1 + 0x1d98) != 0) {
      if (*(int *)(param_1 + 0x1d98) == 0) {
        iVar4 = 4;
      }
      else if (*(int *)(param_1 + 0x1da4) == 0) {
        iVar4 = 5;
      }
      else {
        iVar4 = 0;
      }
      goto LAB_002fecb4;
    }
  }
  else if (*(int *)(param_1 + 0x1d98) != 0 || *(int *)(param_1 + 0x1da4) != 0) {
    if (*(int *)(param_1 + 0x1d98) == 0) {
      if (iVar4 == 2) {
        iVar4 = 1;
      }
      else if (iVar4 == 0) {
        iVar4 = 4;
      }
    }
    else if (*(int *)(param_1 + 0x1da4) == 0) {
      if (iVar4 == 1) {
        iVar4 = 2;
      }
      else if (iVar4 == 0) {
        iVar4 = 5;
      }
    }
    goto LAB_002fecb4;
  }
  iVar4 = 6;
LAB_002fecb4:
  puVar5 = (undefined4 *)(param_1 + 0x17e4);
  uVar1 = *(undefined2 *)
           (&DAT_0050b4f8 + (uint)(byte)(&DAT_0050b57c)[*(int *)(param_1 + 0x788)] * 2);
  uVar2 = *(undefined2 *)
           (&DAT_0050b4f8 + (uint)(byte)(&DAT_0050b55c)[*(int *)(param_1 + 0x788)] * 2);
  piVar11 = (int *)(param_1 + 0x10f4);
  do {
    piVar12 = piVar11 + 1;
    iVar9 = *piVar11;
    (**(code **)(param_1 + (iVar4 + 0x720) * 4 + 4))(iVar9,*(undefined4 *)(param_1 + 0x2e4));
    if (param_3 << 0x1f < 0) {
      psVar13 = (short *)*puVar5;
      uVar14 = *(undefined4 *)(param_1 + 0x2e4);
      iVar6 = FUN_002fd3f0(psVar13,iVar17,*(undefined4 *)(param_1 + 0x1c14),
                           *(undefined4 *)(param_1 + 0x1d30),1,uVar1,uVar2,uVar2);
      if (iVar6 == 0) {
        (**(code **)(param_1 + 0x1be4))(iVar9,uVar14,(int)*psVar13);
        *psVar13 = 0;
      }
      else {
        (**(code **)(param_1 + 0x1be0))(iVar9,uVar14,psVar13);
      }
    }
    if (param_3 << 0x1e < 0) {
      psVar13 = (short *)*puVar5;
      uVar14 = *(undefined4 *)(param_1 + 0x2e4);
      iVar6 = FUN_002fd3f0(psVar13,iVar17,*(undefined4 *)(param_1 + 0x1c14),
                           *(undefined4 *)(param_1 + 0x1d30),1,uVar1,uVar2,uVar2);
      if (iVar6 == 0) {
        (**(code **)(param_1 + 0x1be4))(iVar9 + 4,uVar14,(int)*psVar13);
        *psVar13 = 0;
      }
      else {
        (**(code **)(param_1 + 0x1be0))(iVar9 + 4,uVar14,psVar13);
      }
    }
    if (param_3 << 0x1d < 0) {
      iVar15 = *(int *)(param_1 + 0x2e4);
      psVar13 = (short *)*puVar5;
      iVar16 = iVar9 + iVar15 * 4;
      iVar6 = FUN_002fd3f0(psVar13,iVar17,*(undefined4 *)(param_1 + 0x1c14),
                           *(undefined4 *)(param_1 + 0x1d30),1,uVar1,uVar2,uVar2);
      if (iVar6 == 0) {
        (**(code **)(param_1 + 0x1be4))(iVar16,iVar15,(int)*psVar13);
        *psVar13 = 0;
      }
      else {
        (**(code **)(param_1 + 0x1be0))(iVar16,iVar15,psVar13);
      }
    }
    if (param_3 << 0x1c < 0) {
      iVar15 = *(int *)(param_1 + 0x2e4);
      psVar13 = (short *)*puVar5;
      iVar6 = iVar9 + iVar15 * 4 + 4;
      iVar9 = FUN_002fd3f0(psVar13,iVar17,*(undefined4 *)(param_1 + 0x1c14),
                           *(undefined4 *)(param_1 + 0x1d30),1,uVar1,uVar2,uVar2);
      if (iVar9 == 0) {
        (**(code **)(param_1 + 0x1be4))(iVar6,iVar15,(int)*psVar13);
        *psVar13 = 0;
      }
      else {
        (**(code **)(param_1 + 0x1be0))(iVar6,iVar15,psVar13);
      }
    }
    param_3 = param_3 >> 4;
    piVar11 = piVar12;
  } while ((int *)(param_1 + 0x10fc) != piVar12);
  return;
}
