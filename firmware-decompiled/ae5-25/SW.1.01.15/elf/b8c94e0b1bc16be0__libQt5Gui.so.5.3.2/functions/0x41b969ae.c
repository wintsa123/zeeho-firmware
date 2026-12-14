// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b93e2c、FUN_41b1e248、FUN_41b93e5a，操作全局量 LAB_41b96aba、LAB_41b96a9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b969ae
// 地址：0x41b969ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float * FUN_41b969ae(float *param_1,int *param_2,float param_3,float param_4,uint param_5,
                    undefined4 *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_b0;
  float local_a4;
  undefined4 local_90;
  undefined4 uStack_8c;
  float afStack_88 [6];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  if ((param_5 == 0x18) || ((int)param_4 - (int)param_3 < 0xb)) {
    *(undefined1 *)(param_1 + 2) = 1;
    param_1[5] = param_3;
    fVar6 = param_4;
  }
  else {
    uVar4 = param_5 & 1;
    fVar18 = (float)param_6[uVar4];
    fVar17 = (float)(param_6 + uVar4)[2];
    piVar1 = param_2 + 6;
    fVar5 = *(float *)(*piVar1 + 4);
    fVar6 = (float)((int)fVar5 + 1);
    FUN_41b93e2c(piVar1,(int)fVar5 + 2);
    fVar19 = (fVar18 + fVar17) * 0.5;
    iVar9 = (int)param_4 + -1;
    local_b0 = NAN;
    local_a4 = NAN;
    fVar10 = param_3;
    while ((int)fVar10 <= iVar9) {
      fVar3 = *(float *)(param_2[1] + (int)fVar10 * 4 + *(int *)(param_2[1] + 0xc));
      iVar7 = *(int *)(*param_2 + 0x14) + (int)fVar3 * 0x20;
      fVar15 = *(float *)(iVar7 + 0x10);
      fVar16 = *(float *)(iVar7 + 0x14);
      if (uVar4 == 0) {
        fVar14 = fVar15;
      }
      else {
        fVar14 = fVar16;
      }
      if (uVar4 == 0) {
        if (fVar19 <= fVar15 + *(float *)(iVar7 + 0x18) * 0.5) goto LAB_41b96aba;
        fVar16 = fVar15 + *(float *)(iVar7 + 0x18);
LAB_41b96a9c:
        fVar10 = (float)((int)fVar10 + 1);
        if (fVar18 < fVar16) {
          fVar18 = fVar16;
        }
        if ((int)fVar3 <= (int)local_a4) {
          local_a4 = fVar3;
        }
      }
      else {
        if (fVar16 + *(float *)(iVar7 + 0x1c) * 0.5 < fVar19) {
          fVar16 = fVar16 + *(float *)(iVar7 + 0x1c);
          goto LAB_41b96a9c;
        }
LAB_41b96aba:
        if (fVar14 < fVar17) {
          fVar17 = fVar14;
        }
        if ((int)fVar3 <= (int)local_b0) {
          local_b0 = fVar3;
        }
        FUN_41b1e248();
        iVar12 = param_2[1];
        iVar11 = (int)fVar10 * 4 + *(int *)(iVar12 + 0xc);
        FUN_41b1e248(param_2 + 1);
        iVar7 = param_2[1];
        uVar2 = *(undefined4 *)(iVar12 + iVar11);
        iVar8 = *(int *)(iVar7 + 0xc) + iVar9 * 4;
        iVar9 = iVar9 + -1;
        *(undefined4 *)(iVar12 + iVar11) = *(undefined4 *)(iVar7 + iVar8);
        *(undefined4 *)(iVar7 + iVar8) = uVar2;
      }
    }
    local_90 = *param_6;
    uStack_8c = param_6[1];
    afStack_88[0] = (float)param_6[2];
    afStack_88[1] = (float)param_6[3];
    afStack_88[uVar4] = fVar18;
    afStack_88[2] = (float)*param_6;
    afStack_88[3] = (float)param_6[1];
    afStack_88[4] = (float)param_6[2];
    afStack_88[5] = (float)param_6[3];
    (afStack_88 + 2)[uVar4] = fVar17;
    FUN_41b969ae(&local_70,param_2,param_3,fVar10,param_5 + 1,&local_90);
    FUN_41b93e5a(piVar1);
    puVar13 = (undefined4 *)(param_2[6] + (int)fVar5 * 0x1c + *(int *)(param_2[6] + 0xc));
    *puVar13 = local_70;
    puVar13[1] = uStack_6c;
    puVar13[2] = uStack_68;
    puVar13[3] = uStack_64;
    puVar13[4] = local_60;
    puVar13[5] = uStack_5c;
    puVar13[6] = uStack_58;
    FUN_41b969ae(&local_54,param_2,fVar10,param_4,param_5 + 1,afStack_88 + 2);
    FUN_41b93e5a(piVar1);
    iVar7 = param_2[6];
    *param_1 = fVar18;
    iVar9 = *(int *)(iVar7 + 0xc);
    param_1[1] = fVar17;
    iVar9 = (int)fVar5 * 0x1c + iVar7 + iVar9;
    *(undefined4 *)(iVar9 + 0x1c) = local_54;
    *(undefined4 *)(iVar9 + 0x20) = uStack_50;
    *(undefined4 *)(iVar9 + 0x24) = uStack_4c;
    *(undefined4 *)(iVar9 + 0x28) = uStack_48;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = local_a4;
    *(undefined4 *)(iVar9 + 0x2c) = local_44;
    *(undefined4 *)(iVar9 + 0x30) = uStack_40;
    *(undefined4 *)(iVar9 + 0x34) = uStack_3c;
    param_1[4] = local_b0;
    param_1[5] = fVar5;
  }
  param_1[6] = fVar6;
  return param_1;
}
