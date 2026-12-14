// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorFloatToSignedFixed、VectorSignedToFloat、FUN_41b6a724、FUN_41b6bbd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6bcd8
// 地址：0x41b6bcd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6bcd8(int param_1,short *param_2,int *param_3)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint in_fpscr;
  float extraout_s5;
  float extraout_s6;
  int iVar16;
  int extraout_s7;
  int extraout_s7_00;
  float extraout_s7_01;
  int iVar17;
  int extraout_s8;
  int extraout_s8_00;
  float extraout_s8_01;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  float fVar18;
  float extraout_s12;
  int iVar19;
  float fVar20;
  float extraout_s13;
  float extraout_s13_00;
  float fVar21;
  float extraout_s14;
  float extraout_s14_00;
  float fVar22;
  float fVar23;
  float extraout_s15;
  float extraout_s15_00;
  short *local_1084;
  int local_1080;
  uint local_107c;
  ushort *local_1078;
  ushort *local_1074;
  uint local_1070;
  ushort *local_106c;
  ushort *local_1060;
  uint local_105c;
  uint local_1058;
  int local_1038;
  int iStack_1034;
  int iStack_1030;
  int iStack_102c;
  ushort auStack_1028 [2050];

  iVar3 = param_3[0x16];
  iVar4 = param_3[0x17];
  iVar5 = param_3[0x18];
  iVar6 = param_3[0x19];
  if ((int)((uint)*(byte *)((int)param_3 + 0x46) << 0x1f) < 0) {
    iVar17 = VectorFloatToSignedFixed(param_3[7],0x20,0x10);
    iVar16 = VectorFloatToSignedFixed(param_3[8],0x20,0x10);
    psVar1 = param_2;
    local_1080 = param_1;
    while (local_1084 = psVar1, iVar7 = local_1080 + -1, local_1080 != 0) {
      iVar8 = (int)((((uint)*(byte *)(local_1084 + 3) * param_3[0x1f] & 0xffff) >> 8) + 1) >> 3;
      psVar1 = local_1084 + 4;
      local_1080 = iVar7;
      if (iVar8 != 0) {
        uVar9 = 0x20U - iVar8 & 0xff;
        fVar22 = (float)VectorSignedToFloat((int)*local_1084,(byte)(in_fpscr >> 0x16) & 3);
        local_106c = (ushort *)
                     (*(int *)(*param_3 + 0x28) +
                     *(int *)(*param_3 + 0x20) * (int)local_1084[2] + *local_1084 * 2);
        fVar20 = (float)VectorSignedToFloat((int)local_1084[2],(byte)(in_fpscr >> 0x16) & 3);
        iVar7 = VectorFloatToSignedFixed
                          ((fVar22 + 0.5) * (float)param_3[7] + (fVar20 + 0.5) * (float)param_3[10]
                           + (float)param_3[0xe],0x20,0x10);
        local_105c = iVar7 - 0x8000;
        iVar7 = VectorFloatToSignedFixed
                          ((fVar22 + 0.5) * (float)param_3[8] + (fVar20 + 0.5) * (float)param_3[0xb]
                           + (float)param_3[0xf],0x20,0x10);
        local_1058 = iVar7 - 0x8000;
        for (uVar12 = (uint)(ushort)local_1084[1]; uVar12 != 0; uVar12 = uVar12 - local_107c) {
          local_107c = uVar12;
          if (uVar9 == 0) {
            local_1078 = local_106c;
          }
          else {
            if (0x7ff < (int)uVar12) {
              local_107c = 0x800;
            }
            local_1078 = auStack_1028;
          }
          puVar10 = local_1078 + local_107c;
          local_1060 = local_1078;
          local_1070 = local_1058;
          local_1074 = (ushort *)local_105c;
          while (local_1060 < puVar10) {
            local_1038 = (int)local_1074 >> 0x10;
            iStack_1030 = (int)local_1070 >> 0x10;
            FUN_41b6a724(iVar3,iVar5 + -1,&local_1038,&iStack_1034);
            FUN_41b6a724(iVar4,iVar6 + -1,&iStack_1030,&iStack_102c);
            iVar16 = iStack_1030 * param_3[0x1a] + param_3[0x13];
            iVar17 = iStack_102c * param_3[0x1a] + param_3[0x13];
            uVar2 = (uint)*(ushort *)(iVar16 + local_1038 * 2);
            uVar14 = (uint)*(ushort *)(iVar17 + local_1038 * 2);
            uVar11 = (uint)*(ushort *)(iVar17 + iStack_1034 * 2);
            uVar13 = (uint)*(ushort *)(iVar16 + iStack_1034 * 2);
            iVar16 = (((uint)local_1074 & 0xffff) >> 8) * ((local_1070 & 0xffff) >> 8);
            iVar17 = (local_1070 & 0xff00) - iVar16;
            iVar7 = ((uint)local_1074 & 0xff00) - iVar16;
            iVar15 = (0x10000 - (((uint)local_1074 & 0xff00) + (local_1070 & 0xff00))) + iVar16;
            *local_1060 = (ushort)(iVar15 * (uVar2 & 0xfffff800) +
                                   iVar16 * (uVar11 & 0xfffff800) +
                                   iVar7 * (uVar13 & 0xfffff800) + iVar17 * (uVar14 & 0xfffff800) >>
                                  0x10) & 0xf800 |
                          (ushort)(iVar15 * (uVar2 & 0x7e0) +
                                   iVar16 * (uVar11 & 0x7e0) +
                                   iVar7 * (uVar13 & 0x7e0) + iVar17 * (uVar14 & 0x7e0) >> 0x10) &
                          0x7e0 | (ushort)(iVar15 * (uVar2 & 0x1f) +
                                           iVar16 * (uVar11 & 0x1f) +
                                           iVar7 * (uVar13 & 0x1f) + iVar17 * (uVar14 & 0x1f) >>
                                          0x10);
            local_1074 = (ushort *)((int)local_1074 + extraout_s8);
            local_1070 = local_1070 + extraout_s7;
            iVar16 = extraout_s7;
            iVar17 = extraout_s8;
            local_1060 = local_1060 + 1;
          }
          uVar2 = (uint)((1 - (int)local_1078) + (int)puVar10) >> 1;
          if (puVar10 < (ushort *)((int)local_1078 + -1)) {
            uVar2 = 0;
          }
          local_105c = uVar2 * iVar17 + local_105c;
          local_1058 = uVar2 * iVar16 + local_1058;
          if (uVar9 != 0) {
            FUN_41b6bbd8(local_106c,auStack_1028,local_107c,iVar8,uVar9);
            iVar16 = extraout_s7_00;
            iVar17 = extraout_s8_00;
          }
          local_106c = local_106c + local_107c;
        }
      }
    }
  }
  else {
    psVar1 = param_2;
    local_1080 = param_1;
    while (local_1084 = psVar1, iVar16 = local_1080 + -1, local_1080 != 0) {
      iVar17 = (int)((((uint)*(byte *)(local_1084 + 3) * param_3[0x1f] & 0xffff) >> 8) + 1) >> 3;
      psVar1 = local_1084 + 4;
      local_1080 = iVar16;
      if (iVar17 != 0) {
        uVar9 = 0x20U - iVar17 & 0xff;
        fVar23 = (float)VectorSignedToFloat((int)*local_1084,(byte)(in_fpscr >> 0x16) & 3);
        uVar12 = (uint)(ushort)local_1084[1];
        local_1074 = (ushort *)
                     (*(int *)(*param_3 + 0x28) +
                     *(int *)(*param_3 + 0x20) * (int)local_1084[2] + *local_1084 * 2);
        fVar23 = fVar23 + 0.5;
        fVar18 = (float)VectorSignedToFloat((int)local_1084[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = fVar18 + 0.5;
        fVar21 = fVar23 * (float)param_3[7] + fVar18 * (float)param_3[10] + (float)param_3[0xe];
        fVar22 = fVar23 * (float)param_3[8] + fVar18 * (float)param_3[0xb] + (float)param_3[0xf];
        fVar20 = 0.5;
        fVar18 = fVar23 * (float)param_3[9] + fVar18 * (float)param_3[0xc] + (float)param_3[0xd];
        for (; uVar12 != 0; uVar12 = uVar12 - local_107c) {
          local_107c = uVar12;
          if (uVar9 == 0) {
            local_1078 = local_1074;
          }
          else {
            if (0x7ff < (int)uVar12) {
              local_107c = 0x800;
            }
            local_1078 = auStack_1028;
          }
          puVar10 = local_1078 + local_107c;
          while (local_1078 < puVar10) {
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar18 == 0.0) {
              fVar18 = 1.0;
            }
            else {
              fVar18 = 1.0 / fVar18;
            }
            fVar22 = fVar18 * fVar22 - fVar20;
            fVar20 = fVar21 * fVar18 - fVar20;
            local_1038 = (int)fVar20 - (uint)(fVar20 < 0.0);
            iStack_1030 = (int)fVar22 - (uint)(fVar22 < 0.0);
            FUN_41b6a724(iVar3,iVar5 + -1,&local_1038,&iStack_1034);
            FUN_41b6a724(iVar4,iVar6 + -1,&iStack_1030,&iStack_102c);
            iVar16 = param_3[0x1a] * iStack_1030 + param_3[0x13];
            iVar7 = iStack_102c * param_3[0x1a] + param_3[0x13];
            uVar11 = (uint)*(ushort *)(iVar16 + iStack_1034 * 2);
            uVar14 = (uint)*(ushort *)(iVar7 + iStack_1034 * 2);
            uVar13 = (uint)*(ushort *)(iVar7 + local_1038 * 2);
            uVar2 = (uint)*(ushort *)(iVar16 + local_1038 * 2);
            fVar20 = (float)VectorSignedToFloat(local_1038,(byte)(in_fpscr >> 0x16) & 3);
            fVar20 = (extraout_s11 - fVar20) * extraout_s5;
            iVar7 = (uint)(0.0 < fVar20) * (int)fVar20;
            fVar21 = extraout_s14 + extraout_s8_01;
            fVar20 = (float)VectorSignedToFloat(iStack_1030,(byte)(in_fpscr >> 0x16) & 3);
            fVar20 = (extraout_s12 - fVar20) * extraout_s5;
            iVar19 = (uint)(0.0 < fVar20) * (int)fVar20;
            fVar22 = extraout_s13 + extraout_s7_01;
            fVar18 = extraout_s15 + extraout_s6;
            iVar8 = iVar19 * iVar7;
            iVar16 = iVar7 * 0x100 - iVar8;
            iVar15 = iVar8 + 0x10000 + iVar7 * -0x100 + iVar19 * -0x100;
            iVar7 = iVar19 * 0x100 - iVar8;
            *local_1078 = (ushort)(iVar15 * (uVar2 & 0x7e0) +
                                   iVar8 * (uVar14 & 0x7e0) +
                                   iVar16 * (uVar11 & 0x7e0) + iVar7 * (uVar13 & 0x7e0) >> 0x10) &
                          0x7e0 | (ushort)(iVar15 * (uVar2 & 0xfffff800) +
                                           iVar8 * (uVar14 & 0xfffff800) +
                                           iVar16 * (uVar11 & 0xfffff800) +
                                           iVar7 * (uVar13 & 0xfffff800) >> 0x10) & 0xf800 |
                          (ushort)(iVar15 * (uVar2 & 0x1f) +
                                   iVar8 * (uVar14 & 0x1f) +
                                   iVar16 * (uVar11 & 0x1f) + iVar7 * (uVar13 & 0x1f) >> 0x10);
            fVar20 = extraout_s10;
            local_1078 = local_1078 + 1;
          }
          if (uVar9 != 0) {
            FUN_41b6bbd8(local_1074,auStack_1028,local_107c,iVar17,uVar9);
            fVar20 = extraout_s10_00;
            fVar22 = extraout_s13_00;
            fVar21 = extraout_s14_00;
            fVar18 = extraout_s15_00;
          }
          local_1074 = local_1074 + local_107c;
        }
      }
    }
  }
  return;
}
