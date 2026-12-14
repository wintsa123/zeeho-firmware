// 功能：实现 FT_Stroker_CubicTo：处理相关业务逻辑；调用 FT_Atan2、FT_Angle_Diff、FUN_0001f6f8、FUN_0001f85c、FT_Cos，操作全局量 LAB_0001ff6a、LAB_00020134，根据条件分支处理，包含循环遍历。
// 名称：FT_Stroker_CubicTo
// 地址：0x1fef8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stroker_CubicTo(int *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int local_1c8;
  undefined4 local_1a8;
  int *local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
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
  int aiStack_50 [11];

  if (((((2 < (param_1[2] - *param_2) + 1U) || (2 < (param_1[3] - param_2[1]) + 1U)) ||
       (2 < (*param_2 - *param_3) + 1U)) ||
      ((2 < (param_2[1] - param_3[1]) + 1U || (2 < (*param_3 - *param_4) + 1U)))) ||
     (2 < (param_3[1] - param_4[1]) + 1U)) {
    local_150 = *param_4;
    local_14c = param_4[1];
    local_148 = *param_3;
    local_144 = param_3[1];
    local_140 = *param_2;
    local_13c = param_2[1];
    bVar3 = true;
    local_138 = param_1[2];
    local_134 = param_1[3];
    piVar24 = &local_150;
LAB_0001ff6a:
    do {
      iVar15 = *param_1;
      iVar20 = iVar15;
      local_1c8 = iVar15;
      if (piVar24 < aiStack_50) {
        iVar11 = piVar24[4];
        iVar14 = piVar24[6];
        iVar8 = *piVar24;
        iVar16 = piVar24[7];
        iVar4 = iVar11 - iVar14;
        iVar19 = piVar24[2];
        iVar21 = iVar8 - iVar19;
        iVar17 = iVar19 - iVar11;
        iVar9 = piVar24[1];
        iVar22 = piVar24[5];
        iVar18 = piVar24[3];
        iVar25 = iVar22 - iVar16;
        iVar12 = iVar18 - iVar22;
        iVar13 = iVar9 - iVar18;
        if (iVar4 + 1U < 3) {
          if (iVar25 + 1U < 3) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        if (iVar17 + 1U < 3) {
          if (iVar12 + 1U < 3) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else {
          bVar2 = false;
        }
        if ((iVar21 + 1U < 3) && (iVar13 + 1U < 3)) {
          if (bVar1) {
            if (!bVar2) {
              iVar15 = FT_Atan2(iVar17,iVar12);
              iVar20 = iVar15;
              local_1c8 = iVar15;
            }
          }
          else if (bVar2) {
            iVar15 = FT_Atan2(iVar4,iVar25);
            iVar20 = iVar15;
            local_1c8 = iVar15;
          }
          else {
            iVar15 = FT_Atan2(iVar4,iVar25);
            iVar20 = FT_Atan2(iVar17,iVar12);
            local_1c8 = iVar20;
          }
        }
        else if (bVar1) {
          if (bVar2) {
            iVar15 = FT_Atan2(iVar21,iVar13);
            iVar20 = iVar15;
            local_1c8 = iVar15;
          }
          else {
            iVar15 = FT_Atan2(iVar17,iVar12);
            local_1c8 = FT_Atan2(iVar21,iVar13);
            iVar20 = iVar15;
          }
        }
        else if (bVar2) {
          iVar15 = FT_Atan2(iVar4,iVar25);
          local_1c8 = FT_Atan2(iVar21,iVar13);
          iVar20 = FT_Angle_Diff(iVar15,local_1c8);
          iVar20 = iVar15 + iVar20 / 2;
        }
        else {
          iVar15 = FT_Atan2(iVar4,iVar25);
          iVar20 = FT_Atan2(iVar17,iVar12);
          local_1c8 = FT_Atan2(iVar21,iVar13);
        }
        iVar4 = FT_Angle_Diff(iVar15,iVar20);
        iVar12 = FT_Angle_Diff(iVar20,local_1c8);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar4 < 0x168000) {
          iVar4 = iVar12;
        }
        if (0x167fff < iVar4) {
          if ((char)param_1[5] != '\0') {
            *param_1 = iVar15;
          }
          piVar23 = piVar24 + 6;
          iVar4 = (iVar8 + iVar19) / 2;
          iVar20 = (iVar19 + iVar11) / 2;
          iVar15 = (iVar11 + iVar14) / 2;
          iVar9 = (iVar9 + iVar18) / 2;
          iVar8 = (iVar22 + iVar18) / 2;
          iVar11 = (iVar22 + iVar16) / 2;
          iVar12 = (iVar4 + iVar20) / 2;
          iVar13 = (iVar20 + iVar15) / 2;
          iVar20 = (iVar9 + iVar8) / 2;
          iVar8 = (iVar8 + iVar11) / 2;
          piVar24[2] = iVar4;
          piVar24[0xb] = iVar11;
          *piVar23 = (iVar12 + iVar13) / 2;
          piVar24[9] = iVar8;
          piVar24[4] = iVar12;
          piVar24[8] = iVar13;
          piVar24[10] = iVar15;
          piVar24[3] = iVar9;
          piVar24[5] = iVar20;
          piVar24[7] = (iVar20 + iVar8) / 2;
          piVar24[0xc] = iVar14;
          piVar24[0xd] = iVar16;
          piVar24 = piVar23;
          if (piVar23 < &local_150) break;
          goto LAB_0001ff6a;
        }
      }
      if (bVar3) {
        if ((char)param_1[5] == '\0') {
          param_1[1] = iVar15;
          iVar4 = FUN_0001f6f8(param_1);
        }
        else {
          iVar4 = FUN_0001f85c(param_1,iVar15,0);
        }
LAB_00020134:
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else {
        iVar4 = FT_Angle_Diff(*param_1,iVar15);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (0x5a000 < iVar4) {
          iVar4 = piVar24[7];
          param_1[2] = piVar24[6];
          param_1[3] = iVar4;
          param_1[1] = iVar15;
          param_1[0xc] = 0;
          iVar4 = FUN_0001f6f8(param_1,0);
          param_1[0xc] = param_1[0xd];
          goto LAB_00020134;
        }
      }
      iVar4 = FT_Angle_Diff(iVar15,iVar20);
      iVar8 = FT_Angle_Diff(iVar20,local_1c8);
      iVar9 = FT_Angle_Diff(iVar15,iVar20);
      iVar15 = iVar15 + iVar9 / 2;
      iVar9 = FT_Angle_Diff(iVar20,local_1c8);
      iVar11 = param_1[0xf];
      uVar5 = FT_Cos(iVar4 / 2);
      uVar5 = FT_DivFix(iVar11,uVar5);
      iVar4 = param_1[0xf];
      uVar6 = FT_Cos(iVar8 / 2);
      uVar6 = FT_DivFix(iVar4,uVar6);
      if ((char)param_1[10] == '\0') {
        local_1a8 = 0;
      }
      else {
        local_1a8 = FT_Atan2(*piVar24 - piVar24[6],piVar24[1] - piVar24[7]);
      }
      iVar4 = iVar15 + 0x5a0000;
      piVar23 = param_1 + 0x10;
      do {
        FT_Vector_From_Polar(&local_180,uVar5,iVar4);
        local_180 = piVar24[4] + local_180;
        local_17c = local_17c + piVar24[5];
        FT_Vector_From_Polar(&local_178,uVar6,((iVar20 + iVar9 / 2) - iVar15) + iVar4);
        local_178 = piVar24[2] + local_178;
        local_174 = local_174 + piVar24[3];
        FT_Vector_From_Polar(&local_170,param_1[0xf],(local_1c8 - iVar15) + iVar4);
        iVar11 = *piVar24;
        iVar8 = piVar24[1];
        local_170 = local_170 + iVar11;
        local_16c = local_16c + iVar8;
        if ((char)param_1[10] == '\0') {
LAB_00020286:
          iVar8 = FUN_0001f160(piVar23,&local_180,&local_178,&local_170);
        }
        else {
          piVar10 = (int *)(piVar23[2] + (*piVar23 + 0x1fffffff) * 8);
          local_168 = *piVar10;
          local_164 = piVar10[1];
          iVar13 = FT_Atan2(local_170 - local_168,local_16c - local_164);
          iVar12 = FT_Angle_Diff(local_1a8,iVar13);
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar12 < 0x5a0001) goto LAB_00020286;
          iVar12 = FT_Atan2(piVar24[6] - local_168,piVar24[7] - local_164);
          iVar11 = FT_Atan2(iVar11 - local_170,iVar8 - local_16c);
          local_160 = local_170 - local_168;
          local_15c = local_16c - local_164;
          uVar7 = FT_Vector_Length(&local_160);
          iVar8 = FT_Sin(iVar13 - iVar11);
          iVar11 = FT_Sin(iVar12 - iVar11);
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          uVar7 = FT_MulDiv(uVar7,iVar8,iVar11);
          FT_Vector_From_Polar(&local_158,uVar7,iVar12);
          *(undefined1 *)(piVar23 + 4) = 0;
          local_158 = local_168 + local_158;
          local_154 = local_154 + local_164;
          iVar8 = FUN_0001f1c4(piVar23);
          if (iVar8 != 0) {
            return iVar8;
          }
          iVar8 = FUN_0001f1c4(piVar23,&local_170);
          if (iVar8 != 0) {
            return iVar8;
          }
          iVar8 = FUN_0001f160(piVar23,&local_178,&local_180,&local_168);
          if (iVar8 != 0) {
            return iVar8;
          }
          iVar8 = FUN_0001f1c4(piVar23,&local_170);
        }
        if (iVar8 != 0) {
          return iVar8;
        }
        piVar23 = piVar23 + 8;
        iVar4 = iVar4 + -0xb40000;
      } while (piVar23 != param_1 + 0x20);
      bVar3 = false;
      piVar24 = piVar24 + -6;
      *param_1 = local_1c8;
    } while (&local_150 <= piVar24);
  }
  local_184 = param_1 + 2;
  iVar20 = param_4[1];
  *local_184 = *param_4;
  param_1[3] = iVar20;
  return 0;
}
