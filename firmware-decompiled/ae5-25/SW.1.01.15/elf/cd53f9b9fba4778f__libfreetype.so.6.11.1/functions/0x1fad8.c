// 功能：实现 FT_Stroker_ConicTo：处理相关业务逻辑；调用 FT_Atan2、FT_Angle_Diff、FUN_0001f6f8、FUN_0001f85c、FT_Cos，操作全局量 LAB_0001fc50、LAB_0001fb8e，根据条件分支处理，包含循环遍历。
// 名称：FT_Stroker_ConicTo
// 地址：0x1fad8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stroker_ConicTo(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int local_198;
  undefined4 local_184;
  int *local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int aiStack_48 [9];

  if ((((2 < (param_1[2] - *param_2) + 1U) || (2 < (param_1[3] - param_2[1]) + 1U)) ||
      (2 < (*param_2 - *param_3) + 1U)) || (2 < (param_2[1] - param_3[1]) + 1U)) {
    local_138 = *param_3;
    local_134 = param_3[1];
    local_130 = *param_2;
    local_12c = param_2[1];
    bVar1 = true;
    local_128 = param_1[2];
    local_124 = param_1[3];
    piVar17 = &local_138;
    do {
      iVar10 = *param_1;
      local_198 = iVar10;
      if (piVar17 < aiStack_48) {
        iVar16 = piVar17[2];
        iVar14 = piVar17[4];
        iVar8 = piVar17[5];
        iVar2 = iVar16 - iVar14;
        iVar13 = *piVar17;
        iVar11 = piVar17[3];
        iVar12 = piVar17[1];
        iVar9 = iVar13 - iVar16;
        iVar18 = iVar11 - iVar8;
        iVar6 = iVar12 - iVar11;
        if (iVar2 + 1U < 3) {
          if ((iVar9 + 1U < 3) && (iVar6 + 1U < 3)) {
            if (2 < iVar18 + 1U) goto LAB_0001fc50;
          }
          else {
            if (2 < iVar18 + 1U) goto LAB_0001fb8e;
            iVar10 = FT_Atan2(iVar9,iVar6);
            local_198 = iVar10;
          }
        }
        else if ((iVar9 + 1U < 3) && (iVar6 + 1U < 3)) {
LAB_0001fc50:
          iVar10 = FT_Atan2(iVar2,iVar18);
          local_198 = iVar10;
        }
        else {
LAB_0001fb8e:
          iVar10 = FT_Atan2(iVar2,iVar18);
          local_198 = FT_Atan2(iVar9,iVar6);
        }
        iVar2 = FT_Angle_Diff(iVar10,local_198);
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < 0x1e0000) goto LAB_0001fc5e;
        if ((char)param_1[5] != '\0') {
          *param_1 = iVar10;
        }
        iVar6 = (iVar12 + iVar11) / 2;
        iVar9 = (iVar13 + iVar16) / 2;
        iVar10 = (iVar16 + iVar14) / 2;
        iVar2 = (iVar11 + iVar8) / 2;
        piVar17[6] = iVar10;
        piVar17[2] = iVar9;
        piVar17[7] = iVar2;
        piVar17[3] = iVar6;
        piVar17[4] = (iVar10 + iVar9) / 2;
        piVar17[5] = (iVar2 + iVar6) / 2;
        piVar17[8] = iVar14;
        piVar17[9] = iVar8;
        piVar17 = piVar17 + 4;
      }
      else {
LAB_0001fc5e:
        if (bVar1) {
          if ((char)param_1[5] == '\0') {
            param_1[1] = iVar10;
            iVar2 = FUN_0001f6f8(param_1);
          }
          else {
            iVar2 = FUN_0001f85c(param_1,iVar10,0);
          }
LAB_0001fc7a:
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else {
          iVar2 = FT_Angle_Diff(*param_1,iVar10);
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (0x78000 < iVar2) {
            iVar2 = piVar17[5];
            param_1[2] = piVar17[4];
            param_1[3] = iVar2;
            param_1[1] = iVar10;
            param_1[0xc] = 0;
            iVar2 = FUN_0001f6f8(param_1,0);
            param_1[0xc] = param_1[0xd];
            goto LAB_0001fc7a;
          }
        }
        iVar2 = FT_Angle_Diff(iVar10,local_198);
        iVar6 = param_1[0xf];
        iVar10 = iVar10 + iVar2 / 2;
        uVar3 = FT_Cos();
        uVar3 = FT_DivFix(iVar6,uVar3);
        if ((char)param_1[10] == '\0') {
          local_184 = 0;
        }
        else {
          local_184 = FT_Atan2(*piVar17 - piVar17[4],piVar17[1] - piVar17[5]);
        }
        iVar2 = iVar10 + 0x5a0000;
        piVar15 = param_1 + 0x10;
        do {
          FT_Vector_From_Polar(&local_160,uVar3,iVar2);
          local_160 = piVar17[2] + local_160;
          local_15c = local_15c + piVar17[3];
          FT_Vector_From_Polar(&local_158,param_1[0xf],(local_198 - iVar10) + iVar2);
          iVar6 = piVar17[1];
          iVar8 = *piVar17;
          local_154 = local_154 + iVar6;
          local_158 = local_158 + iVar8;
          if ((char)param_1[10] == '\0') {
LAB_0001fd4c:
            iVar6 = FUN_0001f324(piVar15,&local_160,&local_158);
          }
          else {
            piVar7 = (int *)(piVar15[2] + (*piVar15 + 0x1fffffff) * 8);
            local_150 = *piVar7;
            local_14c = piVar7[1];
            iVar11 = FT_Atan2(local_158 - local_150,local_154 - local_14c);
            iVar9 = FT_Angle_Diff(local_184,iVar11);
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if (iVar9 < 0x5a0001) goto LAB_0001fd4c;
            iVar9 = FT_Atan2(piVar17[4] - local_150,piVar17[5] - local_14c);
            iVar6 = FT_Atan2(iVar8 - local_158,iVar6 - local_154);
            local_148 = local_158 - local_150;
            local_144 = local_154 - local_14c;
            uVar4 = FT_Vector_Length(&local_148);
            uVar5 = FT_Sin(iVar11 - iVar6);
            iVar6 = FT_Sin(iVar9 - iVar6);
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            uVar4 = FT_MulDiv(uVar4,(uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f),iVar6);
            FT_Vector_From_Polar(&local_140,uVar4,iVar9);
            local_140 = local_150 + local_140;
            *(undefined1 *)(piVar15 + 4) = 0;
            local_13c = local_13c + local_14c;
            iVar6 = FUN_0001f1c4(piVar15,&local_140);
            if (iVar6 != 0) {
              return iVar6;
            }
            iVar6 = FUN_0001f1c4(piVar15,&local_158);
            if (iVar6 != 0) {
              return iVar6;
            }
            iVar6 = FUN_0001f324(piVar15,&local_160,&local_150);
            if (iVar6 != 0) {
              return iVar6;
            }
            iVar6 = FUN_0001f1c4(piVar15,&local_158);
          }
          if (iVar6 != 0) {
            return iVar6;
          }
          piVar15 = piVar15 + 8;
          iVar2 = iVar2 + -0xb40000;
        } while (param_1 + 0x20 != piVar15);
        bVar1 = false;
        piVar17 = piVar17 + -4;
        *param_1 = local_198;
      }
    } while (&local_138 <= piVar17);
  }
  local_164 = param_1 + 2;
  iVar10 = param_3[1];
  *local_164 = *param_3;
  param_1[3] = iVar10;
  return 0;
}
