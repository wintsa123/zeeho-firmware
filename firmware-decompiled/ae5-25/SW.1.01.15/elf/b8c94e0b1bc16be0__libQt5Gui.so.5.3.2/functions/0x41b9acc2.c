// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、FUN_41b97e14、VectorSignedToFloat、QRectF::contains、sqrtf，操作全局量 LAB_41b9bafc、LAB_41b9bb6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9acc2
// 地址：0x41b9acc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41b9acc2(float param_1,int *param_2,float *param_3,float *param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  int extraout_r2;
  float extraout_r2_00;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  int extraout_r3;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined4 uVar33;
  int iVar34;
  float *pfVar35;
  int iVar36;
  int iVar37;
  char *pcVar38;
  undefined4 uVar39;
  uint in_fpscr;
  uint uVar40;
  float extraout_s0;
  float extraout_s1;
  float fVar41;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s6;
  float extraout_s7;
  float fVar42;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float extraout_s11;
  float extraout_s11_00;
  float extraout_s12;
  float extraout_s12_00;
  float fVar43;
  float extraout_s13;
  float extraout_s13_00;
  float fVar44;
  float extraout_s14;
  float fVar45;
  float fVar46;
  float *pfVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  float fVar52;
  undefined8 uVar53;
  int local_994;
  int local_990;
  int local_984;
  int local_97c;
  float local_978;
  int local_974;
  int local_970;
  float local_960;
  float local_95c;
  float local_954;
  int local_918;
  int local_914;
  int local_910;
  int local_90c;
  undefined4 local_908;
  undefined4 local_904;
  float local_900;
  float local_8fc;
  float local_8f8;
  float local_8f4;
  float local_8f0;
  float local_8e8;
  float local_8e4;
  float local_8e0;
  float local_8d8;
  float local_8d0;
  float local_8c8;
  float local_8c4;
  float local_8c0;
  float local_8bc;
  float local_8b8;
  float local_8b4;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  float local_8a4;
  float local_8a0 [11];
  float local_874;
  float local_870;
  float local_86c;
  float local_868;
  float local_864 [512];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;

  fVar45 = *param_3 - *param_4;
  if (NAN(fVar45)) {
    fVar45 = -fVar45;
  }
  uVar2 = in_fpscr & 0xfffffff | (uint)(fVar45 == 1e-05) << 0x1e;
  uVar40 = uVar2 | (uint)(1e-05 <= fVar45) << 0x1d;
  if (!(bool)((byte)(uVar40 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
    fVar45 = param_3[1] - param_4[1];
    if (NAN(fVar45)) {
      fVar45 = -fVar45;
    }
    uVar2 = in_fpscr & 0xfffffff | (uint)(fVar45 == 1e-05) << 0x1e;
    uVar40 = uVar2 | (uint)(1e-05 <= fVar45) << 0x1d;
    if (!(bool)((byte)(uVar40 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
      return;
    }
  }
  uVar40 = uVar40 & 0xfffffff;
  if (((param_1 != 0.0) && (iVar24 = *param_2, *(int *)(iVar24 + 0xc) <= *(int *)(iVar24 + 0x14)))
     && (*(int *)(iVar24 + 0x10) <= *(int *)(iVar24 + 0x18))) {
    local_900 = *param_3;
    local_8fc = param_3[1];
    local_8f8 = *param_4;
    local_8f4 = param_4[1];
    if (param_5 != 0) {
      local_8f0 = (float)FUN_41b97e14(&local_8f8,&local_900);
      fVar45 = param_1 * 0.5 * local_8f0;
      fVar41 = param_1 * 0.5 * extraout_s1;
      local_900 = local_900 - fVar45;
      local_8fc = local_8fc - fVar41;
      local_8f8 = local_8f8 + fVar45;
      local_8f4 = local_8f4 + fVar41;
    }
    pfVar35 = local_8a0 + 8;
    fVar45 = param_4[1] - param_3[1];
    fVar41 = *param_4 - *param_3;
    uVar2 = uVar40 & 0xfffffff | (uint)(fVar41 < 0.0) << 0x1f;
    uVar40 = uVar2 | (uint)NAN(fVar41) << 0x1c;
    if (NAN(fVar45)) {
      fVar45 = -fVar45;
    }
    if ((byte)(uVar2 >> 0x1f) != ((byte)(uVar40 >> 0x1c) & 1)) {
      fVar41 = -fVar41;
    }
    local_8e4 = param_1 * fVar41 * 0.5;
    local_8e8 = param_1 * fVar45 * 0.5;
    local_8a0[9] = (float)VectorSignedToFloat(*(undefined4 *)(*param_2 + 0x10),
                                              (byte)(uVar40 >> 0x16) & 3);
    local_8a0[8] = (float)VectorSignedToFloat(*(undefined4 *)(*param_2 + 0xc),
                                              (byte)(uVar40 >> 0x16) & 3);
    local_874 = (float)FUN_41b97e14(pfVar35,&local_8e8);
    fVar45 = (float)VectorSignedToFloat(*(int *)(*param_2 + 0x14) + 1,(byte)(uVar40 >> 0x16) & 3);
    fVar41 = (float)VectorSignedToFloat(*(int *)(*param_2 + 0x18) + 1,(byte)(uVar40 >> 0x16) & 3);
    local_86c = (fVar45 + local_8e8) - local_874;
    local_868 = (fVar41 + local_8e4) - extraout_s1_00;
    local_870 = extraout_s1_00;
    local_864[0] = local_874;
    iVar24 = QRectF::contains((QPointF *)&local_874);
    if ((iVar24 == 0) || (iVar24 = QRectF::contains((QPointF *)&local_874), iVar24 == 0)) {
      pfVar47 = local_8a0 + 5;
      pfVar6 = local_8a0 + 2;
      pfVar7 = local_8a0;
      iVar24 = 2;
      local_8a0[0] = local_900;
      local_8a0[1] = local_8fc;
      local_8a0[2] = local_8f8 - local_900;
      local_8a0[3] = local_8f4 - local_8fc;
      local_8a0[5] = local_874;
      local_8a0[6] = local_870;
      fVar45 = 0.0;
      fVar41 = 1.0;
      local_8a0[8] = local_86c + local_874;
      local_8a0[9] = local_868 + local_870;
      pfVar22 = pfVar35;
      while( true ) {
        fVar46 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        fVar44 = *pfVar47;
        pfVar47 = pfVar47 + 1;
        fVar43 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        if (fVar46 == 0.0) {
          if (fVar43 < fVar44) {
            return;
          }
          uVar2 = uVar40 & 0xfffffff | (uint)(*pfVar22 == fVar43) << 0x1e;
          uVar40 = uVar2 | (uint)(fVar43 <= *pfVar22) << 0x1d;
          if (!(bool)((byte)(uVar40 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
            return;
          }
        }
        else {
          fVar46 = 1.0 / fVar46;
          fVar44 = (fVar44 - fVar43) * fVar46;
          fVar46 = (*pfVar22 - fVar43) * fVar46;
          fVar43 = fVar46;
          if (fVar46 < fVar44) {
            fVar43 = fVar44;
            fVar44 = fVar46;
          }
          if (fVar45 < fVar44) {
            fVar45 = fVar44;
          }
          if (fVar43 < fVar41) {
            fVar41 = fVar43;
          }
          uVar2 = uVar40 & 0xfffffff | (uint)(fVar45 < fVar41) << 0x1f;
          uVar40 = uVar2 | (uint)(NAN(fVar45) || NAN(fVar41)) << 0x1c;
          if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar40 >> 0x1c) & 1)) {
            return;
          }
        }
        pfVar22 = pfVar22 + 1;
        if (iVar24 == 1) break;
        iVar24 = 1;
      }
      local_864[0] = (float)FUN_41b97e14(&local_8f8,&local_900);
      fVar46 = local_8fc + fVar45 * extraout_s1_01;
      fVar45 = local_900 + fVar45 * local_864[0];
      local_864[0] = (float)FUN_41b97e14(&local_8f8,&local_900);
      local_8f8 = local_900 + fVar41 * local_864[0];
      local_8f4 = local_8fc + fVar41 * extraout_s1_02;
      local_900 = fVar45;
      local_8fc = fVar46;
    }
    if ((*(char *)*param_2 == '\0') && (((char *)*param_2)[1] != '\0')) {
      local_900 = local_900 + 0.484375;
      local_8fc = local_8fc + 0.484375;
      local_8f8 = local_8f8 + 0.484375;
      local_8f4 = local_8f4 + 0.484375;
    }
    fVar45 = (float)FUN_41b97e14(param_3,param_4);
    local_8e0 = fVar45;
    local_8d8 = (float)FUN_41b97e14(&local_900,&local_8f8);
    fVar41 = extraout_s1_04 * extraout_s1_04 + local_8d8 * local_8d8;
    uVar40 = uVar40 & 0xfffffff;
    if (fVar41 != 0.0) {
      fVar45 = sqrtf((extraout_s1_03 * extraout_s1_03 + fVar45 * fVar45) / fVar41);
      pcVar38 = (char *)*param_2;
      local_60 = *(undefined4 *)(pcVar38 + 4);
      local_5c = *(undefined4 *)(pcVar38 + 8);
      local_64 = 0;
      fStack_58 = *(float *)(pcVar38 + 0xc);
      fStack_54 = *(float *)(pcVar38 + 0x10);
      uStack_50 = *(undefined4 *)(pcVar38 + 0x14);
      uStack_4c = *(undefined4 *)(pcVar38 + 0x18);
      param_1 = param_1 * fVar45;
      if ((int)(longlong)((local_8f4 - local_8fc) * 64.0) == 0) {
        fVar45 = local_8f8 - local_900;
        uVar2 = uVar40 & 0xfffffff | (uint)(fVar45 < 0.0) << 0x1f;
        uVar40 = uVar2 | (uint)NAN(fVar45) << 0x1c;
        if ((byte)(uVar2 >> 0x1f) != ((byte)(uVar40 >> 0x1c) & 1)) {
          fVar45 = -fVar45;
        }
        fVar45 = fVar45 * 0.5 * param_1;
        local_8f4 = fVar45 + local_8fc;
        param_1 = 1.0 / param_1;
        local_900 = (local_900 + local_8f8) * 0.5;
        local_8fc = local_8fc - fVar45;
        local_8f8 = local_900;
      }
      fVar41 = local_8f4;
      fVar45 = local_900;
      bVar1 = local_8f4 < local_8fc;
      uVar40 = uVar40 & 0xfffffff;
      if ((int)(longlong)((local_8f8 - local_900) * 64.0) == 0) {
        fVar46 = fStack_58;
        fVar43 = fStack_54;
        if (bVar1) {
          local_8f4 = local_8fc;
          fVar46 = local_8f8;
          fVar43 = fVar41;
        }
        fVar41 = local_8f4;
        pfVar47 = local_8a0 + 5;
        if (bVar1) {
          local_900 = fVar46;
          local_8fc = fVar43;
        }
        fVar46 = local_8fc;
        if (bVar1) {
          local_8f8 = fVar45;
        }
        local_8a0[0] = param_1 * 0.5 * (local_8f4 - local_8fc);
        local_8a8 = local_900 - local_8a0[0];
        local_8a0[0] = local_8a0[0] + local_900;
        local_8a0[5] = (float)VectorSignedToFloat(*(undefined4 *)(pcVar38 + 0xc),
                                                  (byte)(uVar40 >> 0x16) & 3);
        local_8a0[8] = (float)VectorSignedToFloat(*(int *)(pcVar38 + 0x14) + 1,
                                                  (byte)(uVar40 >> 0x16) & 3);
        pfVar6 = (float *)FUN_41b9c780(pfVar47,&local_8a8,pfVar35);
        fVar45 = *pfVar6;
        local_8a8 = fVar45;
        pfVar6 = (float *)FUN_41b9c780(pfVar47,local_8a0,pfVar35);
        local_8a0[2] = (float)VectorSignedToFloat(*(undefined4 *)(pcVar38 + 0x10),
                                                  (byte)(uVar40 >> 0x16) & 3);
        fVar43 = *pfVar6;
        local_8a0[5] = fVar46;
        pfVar6 = local_8a0 + 2;
        local_8a0[8] = (float)VectorSignedToFloat(*(int *)(pcVar38 + 0x18) + 1,
                                                  (byte)(uVar40 >> 0x16) & 3);
        local_8a0[0] = fVar43;
        pfVar7 = (float *)FUN_41b9c780(pfVar6,pfVar47,pfVar35);
        fVar46 = *pfVar7;
        local_8a0[5] = fVar41;
        local_8fc = fVar46;
        pfVar7 = (float *)FUN_41b9c780(pfVar6,pfVar47,pfVar35);
        local_8f4 = *pfVar7;
        if (((int)(longlong)((fVar43 - fVar45) * 64.0) != 0) &&
           ((int)(longlong)((local_8f4 - fVar46) * 64.0) != 0)) {
          if (*pcVar38 == '\0') {
            pfVar47 = (float *)(int)(fVar46 + 0.5);
            if (0.5 <= local_8f4) {
              pfVar6 = (float *)(int)(local_8f4 - 0.5);
            }
            else {
              pfVar35 = (float *)0xffffffff;
              pfVar6 = pfVar47;
            }
            if (0.5 <= local_8f4) {
              pfVar35 = pfVar6;
            }
            if (0.5 <= fVar43) {
              fVar41 = fVar43 - 0.5;
              iVar24 = extraout_r2;
            }
            else {
              iVar24 = -1;
              fVar41 = extraout_s0;
            }
            if (0.5 <= fVar43) {
              iVar24 = (int)fVar41;
            }
            for (; (int)pfVar47 <= (int)pfVar35; pfVar47 = (float *)((int)pfVar47 + 1)) {
              FUN_41b9c588(local_864,(int)(fVar45 + 0.5),(iVar24 - (int)(fVar45 + 0.5)) + 1,pfVar47,
                           0xff);
            }
          }
          else {
            local_8a0[5] = (float)(int)fVar45;
            fVar41 = (float)(int)fVar43;
            iVar26 = ((int)local_8a0[5] + 1) * 0x10000 - (int)(longlong)(fVar45 * 65536.0);
            iVar24 = (int)(longlong)(fVar43 * 65536.0) + (int)fVar41 * -0x10000;
            if (local_8a0[5] == fVar41) {
              iVar31 = 1;
              local_8a0[8] = 1.4013e-45;
              local_8a0[2] = (float)((iVar26 + iVar24) * 0xff);
            }
            else {
              fVar45 = (float)((int)fVar41 - (int)local_8a0[5]);
              local_8a0[2] = (float)(iVar26 * 0xff);
              iVar31 = 1;
              local_8a0[8] = 1.4013e-45;
              if (iVar26 == 0x10000) {
                local_8a0[8] = fVar45;
              }
              else if (1 < (int)fVar45) {
                iVar31 = 2;
                local_8a0[3] = 2.3418052e-38;
                local_8a0[6] = (float)((int)local_8a0[5] + 1);
                local_8a0[9] = (float)((int)fVar45 + -1);
              }
              if (iVar24 != 0) {
                pfVar47[iVar31] = fVar41;
                pfVar6[iVar31] = (float)(iVar24 * 0xff);
                pfVar35[iVar31] = 1.4013e-45;
                iVar31 = iVar31 + 1;
              }
            }
            iVar26 = (int)(longlong)(fVar46 * 65536.0);
            iVar48 = (int)local_8f4;
            iVar24 = (int)(longlong)(local_8f4 * 65536.0);
            iVar8 = (int)fVar46 << 0x10;
            while (iVar8 <= iVar48 * 0x10000) {
              iVar36 = iVar8 + 0x10000;
              iVar32 = iVar26;
              if (iVar26 < iVar8) {
                iVar32 = iVar8;
              }
              if (iVar36 < iVar24) {
                iVar32 = iVar36 - iVar32;
              }
              else {
                iVar32 = iVar24 - iVar32;
              }
              if (*(int *)(*param_2 + 0x18) < iVar8 >> 0x10) break;
              iVar30 = 0;
              do {
                iVar27 = iVar30 + 2;
                iVar49 = iVar30 + 8;
                iVar50 = iVar30 + 5;
                iVar30 = iVar30 + 1;
                FUN_41b9c588(local_864,local_8a0[iVar50],local_8a0[iVar49],iVar8 >> 0x10,
                             (uint)((ulonglong)((longlong)iVar32 * (longlong)(int)local_8a0[iVar27])
                                   >> 0x20) & 0xff);
              } while (iVar31 != iVar30);
              iVar8 = iVar36;
            }
          }
        }
      }
      else {
        if (bVar1) {
          local_8f4 = local_8fc;
          local_900 = local_8f8;
          local_8fc = fVar41;
          local_8f8 = fVar45;
        }
        local_8d0 = (float)FUN_41b97e14(&local_8f8,&local_900);
        local_8c0 = 0.0;
        local_8bc = 0.0;
        local_8b8 = 0.0;
        local_8b4 = 0.0;
        local_8b0 = 0.0;
        local_8ac = 0.0;
        local_8a8 = 0.0;
        local_8a4 = 0.0;
        fVar45 = param_1 * 0.5 * local_8d0;
        local_8c8 = param_1 * 0.5 * extraout_s1_05;
        local_8c4 = -fVar45;
        uVar40 = uVar40 & 0xfffffff;
        if (local_8f8 <= local_900) {
          local_8c0 = (float)FUN_41b97e14(&local_900,&local_8c8);
          local_8bc = extraout_s1_15;
          local_8b8 = (float)FUN_41b97e14(&local_8f8,&local_8c8);
          local_8ac = local_8c4 + local_8fc;
          local_8a4 = local_8c4 + local_8f4;
          local_8b0 = local_900 + local_8c8;
          local_8a8 = local_8f8 + local_8c8;
        }
        else {
          local_8c0 = local_900 + local_8c8;
          local_8bc = local_8fc - fVar45;
          local_8b8 = (float)FUN_41b97e14(&local_900,&local_8c8);
          local_8ac = local_8f4 + local_8c4;
          local_8b0 = local_8f8 + local_8c8;
          local_8a8 = (float)FUN_41b97e14(&local_8f8,&local_8c8);
          local_8a4 = extraout_s1_06;
        }
        local_8c0 = (float)FUN_41b9a7e8(&local_8c0);
        pfVar47 = local_8a0;
        local_8bc = extraout_s1_07;
        local_8a8 = (float)FUN_41b9a7e8(&local_8a8);
        local_8a4 = extraout_s1_08;
        local_8b8 = (float)FUN_41b9a7e8(&local_8b8);
        local_8b4 = extraout_s1_09;
        local_8b0 = (float)FUN_41b9a7e8(&local_8b0);
        local_8a0[5] = local_8bc;
        local_8a0[2] = (float)VectorSignedToFloat(*(undefined4 *)(*param_2 + 0x10),
                                                  (byte)(uVar40 >> 0x16) & 3);
        local_8a0[8] = (float)VectorSignedToFloat(*(undefined4 *)(*param_2 + 0x18),
                                                  (byte)(uVar40 >> 0x16) & 3);
        local_8ac = extraout_s1_10;
        pfVar6 = (float *)FUN_41b9c780(local_8a0 + 2,local_8a0 + 5,pfVar35);
        fVar45 = *pfVar6;
        local_8a0[5] = local_8a4;
        pfVar35 = (float *)FUN_41b9c780(local_8a0 + 2,local_8a0 + 5,pfVar35);
        fVar46 = 3.25;
        fVar41 = *pfVar35;
        local_8a0[0] = (float)FUN_41b97e14(&local_8b8,&local_8c0);
        local_8a0[1] = extraout_s1_11;
        local_8a0[2] = (float)FUN_41b97e14(&local_8b0,&local_8c0);
        local_8a0[3] = extraout_s1_12;
        local_8a0[5] = (float)FUN_41b97e14(&local_8a8,&local_8b8);
        local_8a0[6] = extraout_s1_13;
        local_8a0[8] = (float)FUN_41b97e14(&local_8a8,&local_8b0);
        uVar40 = uVar40 & 0xfffffff;
        if (local_8a0[1] == 0.0) {
          uVar40 = uVar40 | (uint)(local_8a0[0] < 0.0) << 0x1f | (uint)(local_8a0[0] == 0.0) << 0x1e
          ;
          bVar5 = (byte)(uVar40 >> 0x18);
          fVar43 = 1e+20;
          if ((bool)(bVar5 >> 6 & 1) || (bool)(bVar5 >> 7) != NAN(local_8a0[0])) {
            fVar43 = -1e+20;
          }
        }
        else {
          fVar43 = local_8a0[0] / local_8a0[1];
        }
        uVar40 = uVar40 & 0xfffffff;
        if (local_8a0[6] == 0.0) {
          uVar40 = uVar40 | (uint)(local_8a0[5] < 0.0) << 0x1f | (uint)(local_8a0[5] == 0.0) << 0x1e
          ;
          bVar5 = (byte)(uVar40 >> 0x18);
          fVar44 = 1e+20;
          if ((bool)(bVar5 >> 6 & 1) || (bool)(bVar5 >> 7) != NAN(local_8a0[5])) {
            fVar44 = -1e+20;
          }
        }
        else {
          fVar44 = local_8a0[5] / local_8a0[6];
        }
        uVar40 = uVar40 & 0xfffffff;
        if ((local_8a0[3] == 0.0) &&
           (uVar40 = uVar40 | (uint)(local_8a0[2] < 0.0) << 0x1f |
                     (uint)(local_8a0[2] == 0.0) << 0x1e, bVar5 = (byte)(uVar40 >> 0x18),
           (bool)(bVar5 >> 6 & 1) || (bool)(bVar5 >> 7) != NAN(local_8a0[2]))) {
        }
        uVar40 = uVar40 & 0xfffffff;
        if (extraout_s1_14 == 0.0) {
          uVar2 = uVar40 | (uint)(local_8a0[8] < 0.0) << 0x1f | (uint)(local_8a0[8] == 0.0) << 0x1e;
          uVar40 = uVar2 | (uint)NAN(local_8a0[8]) << 0x1c;
          bVar5 = (byte)(uVar2 >> 0x18);
          fVar52 = 1e+20;
          if ((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(uVar40 >> 0x1c) & 1)) {
            fVar52 = -1e+20;
          }
        }
        else {
          fVar52 = local_8a0[8] / extraout_s1_14;
        }
        local_8a0[9] = extraout_s1_14;
        iVar24 = FUN_41b9a79e(fVar43);
        iVar26 = FUN_41b9a79e(extraout_s5);
        iVar31 = FUN_41b9a79e(fVar44);
        iVar8 = FUN_41b9a79e(fVar52);
        uVar40 = uVar40 & 0xfffffff;
        if (extraout_s7 == 0.0) {
          fVar43 = 1e+20;
        }
        else {
          fVar43 = 1.0 / extraout_s7;
        }
        if (*(char *)*param_2 == '\0') {
          if (0.5 <= local_8b4) {
            pfVar35 = (float *)(local_8b4 - 0.5);
          }
          else {
            pfVar35 = (float *)0xffffffff;
          }
          if (0.5 <= local_8b4) {
            pfVar35 = (float *)(int)(float)pfVar35;
          }
          if (local_8ac < 0.5) {
            pfVar47 = (float *)0xffffffff;
          }
          else {
            fVar46 = local_8ac - 0.5;
          }
          iVar48 = (int)(local_8bc + 0.5);
          if (local_8ac >= 0.5) {
            pfVar47 = (float *)(int)fVar46;
          }
          if (0.5 <= local_8a4) {
            local_990 = (int)(local_8a4 - 0.5);
          }
          else {
            local_990 = -1;
          }
          pfVar6 = pfVar35;
          if ((int)pfVar47 <= (int)pfVar35) {
            pfVar6 = pfVar47;
          }
          fVar41 = (float)VectorSignedToFloat(pfVar35,(byte)(uVar40 >> 0x16) & 3);
          fVar45 = (float)VectorSignedToFloat(iVar48,(byte)(uVar40 >> 0x16) & 3);
          iVar36 = FUN_41b9a79e(local_8c0 + 0.5 + ((fVar45 + 0.5) - local_8bc) * extraout_s7);
          iVar30 = FUN_41b9a79e(local_8b8 + 0.5 + ((fVar41 + 1.5) - extraout_s11_00) * fVar44);
          iVar27 = FUN_41b9a79e((extraout_s6 - 0.5) + extraout_s14 * extraout_s5_01);
          fVar45 = (float)VectorSignedToFloat(pfVar47,(byte)(uVar40 >> 0x16) & 3);
          uVar53 = FUN_41b9a79e((local_8b0 - 0.5) +
                                ((fVar45 + extraout_s12_00) - extraout_s13_00) * fVar52);
          iVar49 = (int)((ulonglong)uVar53 >> 0x20);
          local_994 = (int)uVar53;
          iVar50 = *(int *)(iVar49 + 0x10);
          iVar32 = (int)pfVar6 + 1;
          if (iVar50 <= (int)pfVar6 + 1) {
            iVar32 = iVar50;
          }
          if (iVar48 < iVar32) {
            iVar36 = iVar24 * (iVar32 - iVar48) + iVar36;
            iVar27 = iVar26 * (iVar32 - iVar48) + iVar27;
            iVar48 = iVar32;
          }
          pfVar7 = *(float **)(iVar49 + 0x18);
          if ((int)pfVar7 <= (int)pfVar6) {
            pfVar6 = pfVar7;
          }
          iVar49 = iVar27;
          iVar50 = iVar36;
          for (iVar32 = iVar48; iVar51 = *param_2, iVar32 <= (int)pfVar6; iVar32 = iVar32 + 1) {
            iVar17 = iVar50 >> 0x10;
            if (iVar50 >> 0x10 < *(int *)(iVar51 + 0xc)) {
              iVar17 = *(int *)(iVar51 + 0xc);
            }
            iVar25 = iVar49 >> 0x10;
            if (*(int *)(iVar51 + 0x14) <= iVar49 >> 0x10) {
              iVar25 = *(int *)(iVar51 + 0x14);
            }
            if (iVar17 <= iVar25) {
              FUN_41b9c588(local_864,iVar17,(iVar25 - iVar17) + 1,iVar32,0xff);
            }
            iVar50 = iVar50 + iVar24;
            iVar49 = iVar49 + iVar26;
          }
          iVar32 = ((int)pfVar6 + 1) - iVar48;
          if ((int)pfVar6 + 1 < iVar48) {
            iVar32 = 0;
          }
          iVar48 = iVar48 + iVar32;
          iVar36 = iVar32 * iVar24 + iVar36;
          iVar27 = iVar32 * iVar26 + iVar27;
          iVar32 = (int)pfVar47 + 1;
          if (*(int *)(iVar51 + 0x10) <= (int)pfVar47 + 1) {
            iVar32 = *(int *)(iVar51 + 0x10);
          }
          if (iVar48 < iVar32) {
            iVar30 = iVar31 * (iVar32 - iVar48) + iVar30;
            iVar27 = iVar26 * (iVar32 - iVar48) + iVar27;
            iVar48 = iVar32;
          }
          iVar32 = iVar30;
          iVar49 = iVar48;
          if ((int)*(float **)(iVar51 + 0x18) <= (int)pfVar47) {
            pfVar47 = *(float **)(iVar51 + 0x18);
          }
          for (; iVar50 = *param_2, iVar49 <= (int)pfVar47; iVar49 = iVar49 + 1) {
            iVar51 = iVar32 >> 0x10;
            if (iVar32 >> 0x10 < *(int *)(iVar50 + 0xc)) {
              iVar51 = *(int *)(iVar50 + 0xc);
            }
            iVar17 = iVar27 >> 0x10;
            if (*(int *)(iVar50 + 0x14) <= iVar27 >> 0x10) {
              iVar17 = *(int *)(iVar50 + 0x14);
            }
            if (iVar51 <= iVar17) {
              FUN_41b9c588(local_864,iVar51,(iVar17 - iVar51) + 1,iVar49,0xff);
            }
            iVar32 = iVar32 + iVar31;
            iVar27 = iVar27 + iVar26;
          }
          iVar26 = ((int)pfVar47 + 1) - iVar48;
          if ((int)pfVar47 + 1 < iVar48) {
            iVar26 = 0;
          }
          iVar48 = iVar48 + iVar26;
          iVar30 = iVar26 * iVar31 + iVar30;
          iVar26 = (int)pfVar35 + 1;
          if (*(int *)(iVar50 + 0x10) <= (int)pfVar35 + 1) {
            iVar26 = *(int *)(iVar50 + 0x10);
          }
          if (iVar48 < iVar26) {
            iVar36 = iVar24 * (iVar26 - iVar48) + iVar36;
            local_994 = iVar8 * (iVar26 - iVar48) + local_994;
            iVar48 = iVar26;
          }
          iVar26 = local_994;
          iVar32 = iVar48;
          if ((int)*(float **)(iVar50 + 0x18) <= (int)pfVar35) {
            pfVar35 = *(float **)(iVar50 + 0x18);
          }
          for (; iVar27 = *param_2, iVar32 <= (int)pfVar35; iVar32 = iVar32 + 1) {
            iVar49 = iVar36 >> 0x10;
            if (iVar36 >> 0x10 < *(int *)(iVar27 + 0xc)) {
              iVar49 = *(int *)(iVar27 + 0xc);
            }
            iVar50 = iVar26 >> 0x10;
            if (*(int *)(iVar27 + 0x14) <= iVar26 >> 0x10) {
              iVar50 = *(int *)(iVar27 + 0x14);
            }
            if (iVar49 <= iVar50) {
              FUN_41b9c588(local_864,iVar49,(iVar50 - iVar49) + 1,iVar32,0xff);
            }
            iVar36 = iVar36 + iVar24;
            iVar26 = iVar26 + iVar8;
          }
          iVar24 = ((int)pfVar35 + 1) - iVar48;
          if ((int)pfVar35 + 1 < iVar48) {
            iVar24 = 0;
          }
          iVar48 = iVar48 + iVar24;
          local_994 = iVar24 * iVar8 + local_994;
          iVar24 = local_990 + 1;
          if (*(int *)(iVar27 + 0x10) <= local_990 + 1) {
            iVar24 = *(int *)(iVar27 + 0x10);
          }
          if (iVar48 < iVar24) {
            iVar30 = iVar31 * (iVar24 - iVar48) + iVar30;
            local_994 = iVar8 * (iVar24 - iVar48) + local_994;
            iVar48 = iVar24;
          }
          if (*(int *)(iVar27 + 0x18) <= local_990) {
            local_990 = *(int *)(iVar27 + 0x18);
          }
          for (; iVar48 <= local_990; iVar48 = iVar48 + 1) {
            iVar26 = *(int *)(*param_2 + 0xc);
            iVar24 = iVar30 >> 0x10;
            if (iVar30 >> 0x10 < iVar26) {
              iVar24 = iVar26;
            }
            iVar32 = *(int *)(*param_2 + 0x14);
            iVar26 = local_994 >> 0x10;
            if (iVar32 <= local_994 >> 0x10) {
              iVar26 = iVar32;
            }
            if (iVar24 <= iVar26) {
              FUN_41b9c588(local_864,iVar24,(iVar26 - iVar24) + 1,iVar48,0xff);
            }
            iVar30 = iVar30 + iVar31;
            local_994 = local_994 + iVar8;
          }
        }
        else {
          iVar49 = (int)local_8b4;
          iVar51 = (int)fVar45;
          fVar45 = (float)VectorSignedToFloat(iVar51,(byte)(uVar40 >> 0x16) & 3);
          iVar50 = (int)local_8ac;
          local_990 = iVar51 * 0x10000;
          iVar36 = iVar49 * 0x10000;
          iVar30 = iVar50 * 0x10000;
          iVar27 = (int)fVar41 * 0x10000;
          iVar32 = iVar51 * 0x10000;
          iVar48 = iVar51;
          if (iVar32 <= iVar36) {
            iVar48 = 0;
          }
          fVar46 = (float)(longlong)((local_8c0 + (fVar45 - local_8bc) * extraout_s7) * 65536.0);
          fVar42 = fVar46;
          if (iVar36 < iVar32) {
            fVar42 = fVar45 - local_8b4;
          }
          if (iVar36 < iVar32) {
            iVar48 = (int)(longlong)((local_8b8 + fVar42 * fVar44) * 65536.0);
          }
          if (iVar30 < local_990) {
            uVar28 = (undefined4)(longlong)((local_8b0 + (fVar45 - local_8ac) * fVar52) * 65536.0);
          }
          else {
            uVar28 = 0;
          }
          uVar28 = FUN_41b9a79e(fVar43,iVar8,
                                (int)(longlong)
                                     ((local_8c0 + (fVar45 - local_8bc) * extraout_s5_00) * 65536.0)
                                ,iVar48,uVar28);
          uVar9 = FUN_41b9a79e(extraout_s8);
          uVar10 = FUN_41b9a79e(extraout_s9);
          uVar53 = FUN_41b9a79e(extraout_s10);
          iVar17 = (int)((ulonglong)uVar53 >> 0x20);
          iVar32 = (int)(longlong)(local_8a4 * 65536.0);
          iVar48 = (int)(longlong)(extraout_s12 * 65536.0);
          if (iVar48 < local_990) {
            iVar48 = local_990;
          }
          iVar51 = iVar48 + iVar51 * -0x10000;
          lVar3 = (longlong)iVar24 * (longlong)iVar51;
          lVar4 = (longlong)iVar51 * (longlong)iVar26;
          iVar25 = (int)(longlong)(extraout_s11 * 65536.0);
          iVar51 = (int)(longlong)(extraout_s13 * 65536.0);
          fVar45 = extraout_r2_00;
          iVar23 = extraout_r3;
          local_984 = iVar17 + ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) << 0x10);
          local_978 = (float)((int)fVar46 +
                             ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) << 0x10));
          while (local_990 <= iVar27) {
            iVar11 = local_990 + 0x10000;
            iVar20 = iVar25;
            if (iVar11 <= iVar25) {
              iVar20 = iVar11;
            }
            iVar12 = iVar51;
            if (iVar11 <= iVar51) {
              iVar12 = iVar11;
            }
            iVar21 = iVar25;
            if (iVar25 < local_990) {
              iVar21 = local_990;
            }
            iVar13 = iVar51;
            if (iVar51 < local_990) {
              iVar13 = local_990;
            }
            iVar14 = iVar32;
            if (iVar11 <= iVar32) {
              iVar14 = iVar11;
            }
            fVar43 = (float)((int)fVar46 + iVar24);
            iVar15 = local_990 >> 0x10;
            if (iVar36 == local_990) {
              fVar45 = (float)VectorSignedToFloat(iVar15,(byte)(uVar40 >> 0x16) & 3);
              lVar3 = (longlong)(iVar21 + iVar49 * -0x10000) * (longlong)iVar31;
              fVar42 = (float)(longlong)((local_8b8 + (fVar45 - local_8b4) * fVar44) * 65536.0);
              lVar4 = (longlong)(iVar20 + iVar49 * -0x10000) * (longlong)iVar24;
              local_95c = (float)((int)fVar46 +
                                 ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) << 0x10));
              local_954 = (float)((int)fVar42 +
                                 ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) << 0x10));
            }
            else {
              fVar42 = fVar45;
              local_95c = fVar43;
              local_954 = fVar45;
            }
            iVar16 = iVar17 + iVar26;
            if (iVar30 == local_990) {
              fVar45 = (float)VectorSignedToFloat(iVar15,(byte)(uVar40 >> 0x16) & 3);
              lVar3 = (longlong)(iVar13 + iVar50 * -0x10000) * (longlong)iVar8;
              iVar37 = (int)(longlong)((local_8b0 + (fVar45 - local_8ac) * fVar52) * 65536.0);
              lVar4 = (longlong)(iVar12 + iVar50 * -0x10000) * (longlong)iVar26;
              local_97c = iVar37 + ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) << 0x10);
              local_970 = iVar17 + ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) << 0x10);
            }
            else {
              iVar37 = iVar23;
              local_97c = iVar23;
              local_970 = iVar16;
            }
            fVar45 = (float)((int)fVar42 + iVar31);
            iVar23 = iVar37 + iVar8;
            if (iVar27 == local_990) {
              iVar17 = iVar14 + (int)fVar41 * -0x10000;
              lVar3 = (longlong)iVar31 * (longlong)iVar17;
              lVar4 = (longlong)iVar17 * (longlong)iVar8;
              local_974 = iVar37 + ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) << 0x10);
              local_960 = (float)((int)fVar42 +
                                 ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) << 0x10));
            }
            else {
              local_974 = iVar23;
              local_960 = fVar45;
            }
            if (local_990 < iVar36) {
              local_918 = (int)local_95c >> 0x10;
              fVar46 = local_978;
            }
            else if (iVar36 == local_990) {
              fVar46 = local_95c;
              if ((int)local_95c < (int)local_954) {
                fVar46 = local_954;
              }
              local_918 = (int)fVar46 >> 0x10;
              fVar46 = local_960;
              if ((int)local_960 < (int)local_978) {
                fVar46 = local_978;
              }
            }
            else {
              local_918 = (int)local_954 >> 0x10;
              fVar46 = local_960;
            }
            local_914 = (int)fVar46 >> 0x10;
            uVar39 = *(undefined4 *)(*param_2 + 0xc);
            uVar33 = *(undefined4 *)(*param_2 + 0x14);
            local_908 = uVar39;
            local_904 = uVar33;
            piVar18 = (int *)FUN_41b58dfe(&local_908,&local_918,&local_904);
            iVar17 = *piVar18;
            local_918 = iVar17;
            piVar18 = (int *)FUN_41b58dfe(&local_908,&local_914,&local_904);
            iVar37 = *piVar18;
            if (local_990 < iVar30) {
              local_910 = local_984 >> 0x10;
              local_90c = local_970;
            }
            else if (iVar30 == local_990) {
              local_910 = local_984;
              if (local_974 <= local_984) {
                local_910 = local_974;
              }
              local_910 = local_910 >> 0x10;
              local_90c = local_97c;
              if (local_970 <= local_97c) {
                local_90c = local_970;
              }
            }
            else {
              local_910 = local_974 >> 0x10;
              local_90c = local_97c;
            }
            local_90c = local_90c >> 0x10;
            local_914 = iVar37;
            local_908 = uVar39;
            local_904 = uVar33;
            piVar18 = (int *)FUN_41b58dfe(&local_908,&local_910,&local_904);
            iVar34 = *piVar18;
            local_910 = iVar34;
            piVar18 = (int *)FUN_41b58dfe(&local_908,&local_90c,&local_904);
            iVar29 = *piVar18;
            if (iVar29 < iVar37) {
              local_914 = iVar29;
            }
            iVar37 = iVar14 - iVar48;
            if (iVar34 < iVar17) {
              local_910 = iVar17;
            }
            local_90c = iVar29;
            for (; iVar34 = local_910, iVar17 <= local_914; iVar17 = iVar17 + 1) {
              if (iVar36 < local_990) {
                iVar34 = 0;
LAB_41b9bafc:
                iVar19 = FUN_41b9a6e0(iVar17,iVar21,iVar14,local_954,local_960,iVar31,uVar10);
                iVar34 = iVar34 + iVar19;
              }
              else {
                iVar34 = FUN_41b9a6e0(iVar17,iVar48,iVar20,local_95c,local_978,iVar24,uVar28);
                if (iVar36 == local_990) goto LAB_41b9bafc;
              }
              if (local_910 <= iVar17) {
                if (local_990 <= iVar30) {
                  iVar19 = FUN_41b9a6e0(iVar17,iVar48,iVar12,local_984,local_970,iVar26,uVar9);
                  iVar34 = iVar34 + ((iVar12 - iVar48) - iVar19);
                  if (iVar30 != local_990) goto LAB_41b9bb6c;
                }
                iVar19 = FUN_41b9a6e0(iVar17,iVar13,iVar14,local_974,local_97c,iVar8,(int)uVar53);
                iVar34 = iVar34 + ((iVar14 - iVar13) - iVar19);
              }
LAB_41b9bb6c:
              FUN_41b9c588(local_864,iVar17,1,iVar15,(uint)((iVar37 - iVar34) * 0xff00) >> 0x18);
            }
            if (iVar17 < local_910) {
              FUN_41b9c588(local_864,iVar17,local_910 - iVar17,iVar15,
                           (uint)(iVar37 * 0xff00) >> 0x18);
              iVar17 = iVar34;
            }
            for (; iVar17 <= iVar29; iVar17 = iVar17 + 1) {
              if (iVar30 < local_990) {
                iVar20 = 0;
LAB_41b9bcdc:
                iVar21 = FUN_41b9a6e0(iVar17,iVar13,iVar14,local_974,local_97c,iVar8,(int)uVar53);
                iVar20 = iVar20 + ((iVar14 - iVar13) - iVar21);
              }
              else {
                iVar20 = FUN_41b9a6e0(iVar17,iVar48,iVar12,local_984,local_970,iVar26,uVar9);
                iVar20 = (iVar12 - iVar48) - iVar20;
                if (iVar30 == local_990) goto LAB_41b9bcdc;
              }
              FUN_41b9c588(local_864,iVar17,1,iVar15,(uint)((iVar37 - iVar20) * 0xff00) >> 0x18);
            }
            iVar17 = iVar16;
            fVar46 = fVar43;
            iVar48 = iVar11;
            local_990 = iVar11;
            local_984 = iVar16;
            local_978 = fVar43;
          }
        }
      }
      FUN_41b9c56c(local_864);
    }
  }
  return;
}
