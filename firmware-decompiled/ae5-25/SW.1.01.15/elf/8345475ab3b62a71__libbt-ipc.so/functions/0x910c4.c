// 功能：功能未能确认；可见对 WebRtcVad_CalculateFeatures、WebRtcVad_GaussianProbability 的调用。
// 名称：WebRtcVad_CalcVad8khz
// 地址：0x910c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_CalcVad8khz(VadInstT_*, short*, int) */

int WebRtcVad_CalcVad8khz(VadInstT_ *param_1,short *param_2,int param_3)

{
  short *psVar1;
  short *psVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  undefined2 uVar17;
  uint uVar18;
  VadInstT_ *pVVar19;
  uint uVar20;
  undefined1 *puVar21;
  short sVar22;
  VadInstT_ *pVVar23;
  int iVar24;
  int iVar25;
  short *psVar26;
  int iVar27;
  uint uVar28;
  int local_104;
  short *local_100;
  VadInstT_ *local_fc;
  short *local_f8;
  short *local_f4;
  uint local_f0;
  int local_ec;
  short *local_e4;
  short *local_e0;
  short *local_dc;
  int local_c0;
  uint local_a4 [3];
  short sStack_96;
  short local_94 [6];
  short asStack_88 [12];
  short asStack_70 [12];
  short local_58 [2];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  short local_40 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_100 = local_94;
  iVar13 = WebRtcVad_CalculateFeatures(param_1,param_2,param_3,local_100);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58[0] = 0;
  local_58[1] = 0;
  local_48 = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_30 = 0;
  if (param_3 == 0x50) {
    uVar3 = *(undefined2 *)(param_1 + 0x2c4);
    uVar17 = *(undefined2 *)(param_1 + 0x2ca);
    sVar8 = *(short *)(param_1 + 0x2d0);
    sVar15 = *(short *)(param_1 + 0x2d6);
  }
  else if (param_3 == 0xa0) {
    uVar3 = *(undefined2 *)(param_1 + 0x2c6);
    uVar17 = *(undefined2 *)(param_1 + 0x2cc);
    sVar8 = *(short *)(param_1 + 0x2d2);
    sVar15 = *(short *)(param_1 + 0x2d8);
  }
  else {
    uVar3 = *(undefined2 *)(param_1 + 0x2c8);
    uVar17 = *(undefined2 *)(param_1 + 0x2ce);
    sVar8 = *(short *)(param_1 + 0x2d4);
    sVar15 = *(short *)(param_1 + 0x2da);
  }
  if (10 < iVar13) {
    local_c0 = (int)sVar15;
    local_ec = (int)sVar8;
    local_104 = 0xc086e;
    iVar13 = 0;
    iVar27 = 0;
    bVar7 = false;
    psVar26 = local_58;
    local_fc = param_1;
    local_f8 = local_40;
    uStack_44 = uStack_54;
    uStack_3c = uStack_54;
    uStack_38 = uStack_50;
    local_34 = local_4c;
    uStack_2c = uStack_54;
    do {
      iVar24 = iVar27 << 1;
      uVar20 = 0;
      iVar25 = 0;
      local_f0 = 0;
      pVVar23 = local_fc;
      while( true ) {
        iVar14 = WebRtcVad_GaussianProbability
                           (*local_100,*(short *)(pVVar23 + 0xb4),*(short *)(pVVar23 + 0xe4),
                            (short *)((int)asStack_88 + iVar24));
        sVar8 = *(short *)(pVVar23 + 0xfc);
        sVar15 = *(short *)(pVVar23 + 0xcc);
        uVar28 = iVar14 * *(short *)((int)&DAT_000c0880 + iVar24);
        sVar4 = *local_100;
        uVar20 = uVar20 + uVar28;
        local_a4[iVar25] = uVar28;
        iVar14 = WebRtcVad_GaussianProbability
                           (sVar4,sVar15,sVar8,(short *)((int)asStack_70 + iVar24));
        psVar2 = (short *)((int)&DAT_000c0898 + iVar24);
        iVar24 = iVar24 + 0xc;
        uVar28 = iVar14 * *psVar2;
        local_f0 = local_f0 + uVar28;
        local_a4[iVar25 + 2] = uVar28;
        if (iVar25 == 1) break;
        iVar25 = 1;
        pVVar23 = pVVar23 + 0xc;
      }
      if (uVar20 == 0) {
        if (local_f0 != 0) {
          sVar8 = 0;
          goto LAB_000911ba;
        }
        sVar15 = 0x1f;
        sVar8 = 0x1f;
LAB_0009120e:
        iVar13 = (int)(short)(sVar8 - sVar15) * (int)*(short *)(local_104 + 2) + iVar13;
        if (local_ec < (short)(sVar8 - sVar15) * 4) {
          bVar7 = true;
        }
LAB_0009122c:
        if ((int)(uVar20 * 0x10) >> 0x10 < 1) goto LAB_0009137c;
        sVar8 = WebRtcSpl_DivW32W16((local_a4[0] & 0x3ffff000) << 2);
        *psVar26 = sVar8;
        psVar26[6] = 0x4000 - sVar8;
      }
      else {
        if ((int)uVar20 < 0) {
          uVar28 = ~uVar20;
        }
        else {
          uVar28 = uVar20;
        }
        if ((uVar28 & 0xffff8000) == 0) {
          sVar15 = 0x18;
          sVar8 = 0x10;
          uVar18 = uVar28 << 0x10;
        }
        else {
          sVar15 = 8;
          sVar8 = 0;
          uVar18 = uVar28;
        }
        if ((uVar18 & 0xff800000) == 0) {
          uVar18 = uVar28 << sVar15;
          sVar8 = sVar15;
        }
        if ((uVar18 & 0xf8000000) == 0) {
          sVar8 = sVar8 + 4;
          uVar18 = uVar28 << sVar8;
        }
        if ((uVar18 & 0xe0000000) == 0) {
          sVar8 = sVar8 + 2;
          uVar18 = uVar28 << sVar8;
        }
        if ((uVar18 & 0xc0000000) == 0) {
          sVar8 = sVar8 + 1;
        }
        if (local_f0 == 0) {
          sVar15 = 0x1f;
          goto LAB_0009120e;
        }
LAB_000911ba:
        uVar28 = ~local_f0;
        if ((int)~local_f0 < (int)local_f0) {
          uVar28 = local_f0;
        }
        if ((uVar28 & 0xffff8000) == 0) {
          iVar25 = 0x18;
          iVar24 = 0x10;
          uVar18 = uVar28 << 0x10;
        }
        else {
          iVar25 = 8;
          iVar24 = 0;
          uVar18 = uVar28;
        }
        if ((uVar18 & 0xff800000) == 0) {
          uVar18 = uVar28 << iVar25;
          iVar24 = iVar25;
        }
        if ((uVar18 & 0xf8000000) == 0) {
          iVar24 = iVar24 + 4;
          uVar18 = uVar28 << iVar24;
        }
        if ((uVar18 & 0xe0000000) == 0) {
          iVar24 = iVar24 + 2;
          uVar18 = uVar28 << iVar24;
        }
        if ((uVar18 & 0xc0000000) == 0) {
          iVar24 = iVar24 + 1;
        }
        sVar15 = (short)iVar24;
        if (uVar20 != 0) goto LAB_0009120e;
        uVar28 = 0x1fU - iVar24 & 0xffff;
        iVar13 = uVar28 * (int)*(short *)(local_104 + 2) + iVar13;
        if ((int)(uVar28 * 4) <= local_ec) goto LAB_0009122c;
        bVar7 = true;
LAB_0009137c:
        *psVar26 = 0x4000;
      }
      local_104 = local_104 + 2;
      if (0 < (int)(local_f0 * 0x10) >> 0x10) {
        sVar8 = WebRtcSpl_DivW32W16((local_a4[2] & 0x3ffff000) << 2);
        *local_f8 = sVar8;
        local_f8[6] = 0x4000 - sVar8;
      }
      iVar27 = iVar27 + 1;
      psVar26 = psVar26 + 1;
      local_f8 = local_f8 + 1;
      local_fc = local_fc + 2;
      local_100 = local_100 + 1;
    } while (iVar27 != 6);
    puVar21 = &DAT_00003200;
    if (local_c0 <= iVar13) {
      bVar7 = true;
    }
    local_fc = (VadInstT_ *)&sStack_96;
    local_dc = (short *)&DAT_000c08ae;
    local_e0 = (short *)&DAT_000c08ba;
    local_f4 = (short *)&DAT_000c0896;
    local_e4 = (short *)&DAT_000c08c6;
    local_100 = (short *)0x0;
    psVar26 = (short *)&UNK_000c087e;
    pVVar23 = param_1 + 0xb4;
    psVar2 = local_100;
    do {
      while( true ) {
        local_100 = psVar2;
        sVar4 = (short)puVar21 + 0x280;
        local_fc = (VadInstT_ *)((int)local_fc + 2);
        local_f8 = &DAT_000c08d4;
        sVar9 = WebRtcVad_FindMinimum(param_1,*(short *)local_fc,(int)local_100);
        psVar2 = psVar26 + 1;
        iVar27 = (int)*psVar2;
        local_104 = (int)*(short *)pVVar23;
        sVar8 = psVar26[7];
        sVar15 = *(short *)(pVVar23 + 0xc);
        uVar20 = (int)local_100 * -0x80 + 0x2400;
        iVar13 = local_104 * iVar27;
        iVar24 = (int)local_100 << 1;
        sVar22 = 0x280;
        pVVar19 = pVVar23 + -0xb4;
        while( true ) {
          sVar11 = *(short *)(pVVar19 + 0xe4);
          sVar12 = *(short *)(pVVar19 + 0xfc);
          sVar6 = (short)uVar20;
          sVar16 = (short)((uint)((short)(sVar9 * 0x10 -
                                         (short)(iVar13 + (int)sVar15 * (int)sVar8 >> 6)) * 0x4d00)
                          >> 0x10);
          if (bVar7) {
            iVar25 = (int)*(short *)((int)local_40 + iVar24);
            sVar5 = *(short *)((int)asStack_70 + iVar24);
            sVar11 = *(short *)local_fc;
            sVar16 = (short)local_104 + sVar16;
            if (sVar16 < sVar22) {
              sVar16 = sVar22;
            }
            if (sVar6 <= sVar16) {
              sVar16 = sVar6;
            }
            *(short *)(pVVar19 + 0xb4) = sVar16;
            sVar6 = *(short *)(pVVar19 + 0xcc) +
                    (short)(((short)(iVar25 * sVar5 >> 0xb) * 0x199a >> 0x15) + 1 >> 1);
            iVar25 = (((int)(short)(sVar11 - (short)(*(short *)(pVVar19 + 0xcc) + 4 >> 3)) *
                       (int)sVar5 >> 3) + -0x1000) * (iVar25 >> 2) >> 4;
            sVar11 = *local_f8;
            if (*local_f8 < sVar6) {
              sVar11 = sVar6;
            }
            if (sVar4 <= sVar11) {
              sVar11 = sVar4;
            }
            *(short *)(pVVar19 + 0xcc) = sVar11;
            if (iVar25 < 1) {
              sVar11 = WebRtcSpl_DivW32W16(-iVar25,(int)(short)(sVar12 * 10));
              uVar10 = -sVar11;
            }
            else {
              uVar10 = WebRtcSpl_DivW32W16(iVar25,(int)(short)(sVar12 * 10));
            }
            sVar12 = (char)((uVar10 + 0x80) * 0x10000 >> 0x18) + sVar12;
            if (sVar12 < 0x180) {
              sVar12 = 0x180;
            }
            *(short *)(pVVar19 + 0xfc) = sVar12;
          }
          else {
            sVar16 = (short)local_104 +
                     (short)((short)((int)*(short *)((int)local_58 + iVar24) *
                                     (int)*(short *)((int)asStack_88 + iVar24) >> 0xb) * 0x28f >>
                            0x16) + sVar16;
            sVar12 = sVar22;
            if (sVar22 < sVar16) {
              sVar12 = sVar16;
            }
            iVar25 = (((int)*(short *)((int)asStack_88 + iVar24) *
                       (int)(short)(*(short *)local_fc - (short)(local_104 >> 3)) >> 3) + -0x1000) *
                     (*(short *)((int)local_58 + iVar24) + 2 >> 2) >> 0xe;
            if (sVar6 <= sVar12) {
              sVar12 = sVar6;
            }
            *(short *)(pVVar19 + 0xb4) = sVar12;
            if (iVar25 < 1) {
              sVar12 = WebRtcSpl_DivW32W16(-iVar25,(int)sVar11);
              sVar12 = -sVar12;
            }
            else {
              sVar12 = WebRtcSpl_DivW32W16(iVar25,(int)sVar11);
            }
            sVar11 = ((short)(sVar12 + 0x20) >> 6) + sVar11;
            if (sVar11 < 0x180) {
              sVar11 = 0x180;
            }
            *(short *)(pVVar19 + 0xe4) = sVar11;
          }
          sVar22 = sVar22 + 0x80;
          uVar20 = (uVar20 & 0xffff) + 0x80;
          local_f8 = local_f8 + 1;
          iVar24 = iVar24 + 0xc;
          if (sVar22 == 0x380) break;
          local_104 = (int)*(short *)(pVVar19 + 0xc0);
          pVVar19 = pVVar19 + 0xc;
        }
        psVar1 = local_f4 + 1;
        sVar8 = *psVar1;
        local_e4 = local_e4 + 1;
        uVar28 = (int)*(short *)(pVVar23 + 0x18) * (int)sVar8 +
                 (int)local_f4[7] * (int)*(short *)(pVVar23 + 0x24);
        uVar20 = *(short *)pVVar23 * iVar27 + (int)psVar26[7] * (int)*(short *)(pVVar23 + 0xc);
        sVar4 = (short)((uVar20 & 0x1ffffff) >> 9);
        sVar15 = (short)((uVar28 & 0x1ffffff) >> 9);
        if ((short)(sVar15 - sVar4) < *local_e4) {
          sVar15 = (sVar4 + *local_e4) - sVar15;
          sVar9 = (short)((uint)(sVar15 * 0xc000) >> 0x10);
          sVar4 = *(short *)pVVar23 - sVar9;
          sVar9 = *(short *)(pVVar23 + 0xc) - sVar9;
          sVar11 = (short)((uint)(sVar15 * 0x34000) >> 0x10);
          sVar22 = *(short *)(pVVar23 + 0x18) + sVar11;
          sVar11 = *(short *)(pVVar23 + 0x24) + sVar11;
          *(short *)(pVVar23 + 0x18) = sVar22;
          *(short *)(pVVar23 + 0x24) = sVar11;
          sVar15 = local_f4[7];
          *(short *)(pVVar23 + 0xc) = sVar9;
          *(short *)pVVar23 = sVar4;
          uVar28 = (int)sVar22 * (int)sVar8 + (int)sVar15 * (int)sVar11;
          uVar20 = sVar4 * iVar27 + (int)psVar26[7] * (int)sVar9;
        }
        local_e0 = local_e0 + 1;
        puVar21 = (undefined1 *)(int)*local_e0;
        if ((int)puVar21 < (int)(uVar28 << 9) >> 0x10) {
          sVar8 = *local_e0 - (short)((int)uVar28 >> 7);
          *(short *)(pVVar23 + 0x18) = *(short *)(pVVar23 + 0x18) + sVar8;
          *(short *)(pVVar23 + 0x24) = *(short *)(pVVar23 + 0x24) + sVar8;
        }
        local_dc = local_dc + 1;
        psVar26 = psVar2;
        local_f4 = psVar1;
        if ((int)*local_dc < (int)(uVar20 << 9) >> 0x10) break;
        pVVar23 = pVVar23 + 2;
        psVar2 = (short *)((int)local_100 + 1);
        if ((int)local_100 + 1 == 6) goto LAB_000916ba;
      }
      sVar8 = *local_dc - (short)((int)uVar20 >> 7);
      *(short *)pVVar23 = *(short *)pVVar23 + sVar8;
      *(short *)(pVVar23 + 0xc) = *(short *)(pVVar23 + 0xc) + sVar8;
      pVVar23 = pVVar23 + 2;
      psVar2 = (short *)((int)local_100 + 1);
    } while ((int)local_100 + 1 != 6);
LAB_000916ba:
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    if (bVar7) {
      sVar8 = *(short *)(param_1 + 0x11a);
      *(short *)(param_1 + 0x11a) = sVar8 + 1;
      if ((short)(sVar8 + 1) < 7) {
        uVar17 = uVar3;
      }
      else {
        *(short *)(param_1 + 0x11a) = (short)local_100 + 1;
      }
      *(undefined2 *)(param_1 + 0x118) = uVar17;
      local_f0 = 1;
      goto LAB_0009134e;
    }
  }
  sVar8 = *(short *)(param_1 + 0x118);
  if (sVar8 < 1) {
    local_f0 = 0;
  }
  else {
    *(short *)(param_1 + 0x118) = sVar8 + -1;
    local_f0 = (uint)(short)(sVar8 + 2);
  }
  *(undefined2 *)(param_1 + 0x11a) = 0;
LAB_0009134e:
  *(uint *)param_1 = local_f0;
  return local_f0;
}
