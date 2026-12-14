// 功能：实现 WebRtcNsx_ProcessCore：中止执行流程或报告断言失败；调用 WebRtcNsx_DataAnalysis、WebRtcNsx_ComputeSpectralFlatness、FUN_00043730、WebRtcSpl_DivW32W16、WebRtcNsx_CalcParametricNoiseEstimate，使用字符串 "inst->overdrive > 0"，并访问全局量 LAB_00034222，根据条件分支处理。
// 名称：WebRtcNsx_ProcessCore
// 地址：0x33bd4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcNsx_ProcessCore(int *param_1,undefined4 param_2,void *param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  char *__assertion;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  ushort *puVar22;
  ushort *puVar23;
  uint *puVar24;
  int iVar25;
  bool bVar26;
  undefined8 uVar27;
  uint *local_ca4;
  ushort *local_c9c;
  int local_c98;
  ushort *local_c94;
  uint local_c90;
  uint local_c8c;
  short local_c52;
  int local_c50;
  uint local_c4c;
  ushort local_c48 [130];
  ushort local_b44 [130];
  ushort local_a40 [130];
  ushort local_93c [130];
  uint local_838 [129];
  uint local_634 [129];
  int local_430 [129];
  uint local_22c [130];

  local_c50 = 0;
  local_c4c = 0;
  local_c90 = *(ushort *)(param_1 + 0x30a) & 0xf;
  if ((*(ushort *)(param_1 + 0x30a) & 0xf) == 0) {
    if ((param_1[0x30b] & 7U) == 0) {
      if ((param_1[0xbcd] & 0xfU) == 0) {
        if (param_1[0x30c] == param_1[0x30b] + 1U) {
          if ((param_1[0x30f] == 1) && ((*param_1 != 32000 || (param_3 != (void *)0x0)))) {
            WebRtcNsx_DataAnalysis(param_1,param_2,local_c48);
            if (param_1[0x4a8] == 0) {
              param_1[0x56b] = param_1[0x56b] + 1;
              iVar9 = (int)(short)((short)param_1[0xcd0] - (short)param_1[0x30e]);
              WebRtcNsx_ComputeSpectralFlatness(param_1,local_c48);
              (*WebRtcNsx_NoiseEstimation)(param_1,local_c48,local_838,&local_c52);
              local_ca4 = (uint *)(param_1 + 0x4a9);
              iVar8 = param_1[0x30c];
              puVar4 = local_ca4;
              for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
                local_b44[iVar6] = (ushort)(*puVar4 >> 0xb);
                puVar4 = puVar4 + 1;
              }
              if (param_1[0x56b] < 0x32) {
                iVar6 = param_1[0x4a7] - param_1[0x30e];
                if ((int)local_c52 <= param_1[0x4a7] - param_1[0x30e]) {
                  iVar6 = (int)local_c52;
                }
                if (param_1[0x4a6] == 0) {
                  local_c50 = param_1[0x423];
                  local_c4c = FUN_00043730();
                  uVar3 = 0;
                  iVar8 = 0;
                }
                else {
                  sVar1 = WebRtcSpl_DivW32W16(param_1[0x4a6],(int)(short)((short)param_1[0x56b] + 1)
                                             );
                  iVar8 = (int)sVar1;
                  uVar3 = WebRtcSpl_DivW32W16(param_1[0x4a5],(int)(short)((short)param_1[0x56b] + 1)
                                             );
                  WebRtcNsx_CalcParametricNoiseEstimate(param_1,iVar8,uVar3,5,&local_c50,&local_c4c)
                  ;
                }
                iVar20 = 0;
                piVar19 = param_1 + 0x424;
                puVar4 = local_838;
                while (iVar20 < param_1[0x30c]) {
                  if ((param_1[0x4a6] != 0) && (4 < iVar20)) {
                    local_c50 = 0;
                    local_c4c = 0;
                    WebRtcNsx_CalcParametricNoiseEstimate
                              (param_1,iVar8,uVar3,iVar20,&local_c50,&local_c4c);
                  }
                  uVar2 = *(ushort *)(param_1 + 0x143);
                  iVar10 = *piVar19;
                  local_93c[iVar20] = uVar2;
                  if (iVar10 != 0) {
                    uVar5 = (uint)*(ushort *)((int)param_1 + 0x50a) * local_c50;
                    if (uVar5 < (uint)(iVar10 << 8)) {
                      iVar10 = iVar10 * 0x100 - uVar5;
                      uVar27 = FUN_0003263a(iVar10);
                      uVar5 = (uint)uVar27 & ~((int)(uint)uVar27 >> 0x1f);
                      if (5 < (int)uVar5) {
                        uVar5 = 6;
                      }
                      uVar12 = (uint)((ulonglong)uVar27 >> 0x20) >> (6 - uVar5 & 0xff);
                      if (uVar12 == 0) {
                        uVar12 = 1;
                      }
                      uVar5 = FUN_00043730(iVar10 << (uVar5 & 0xff),uVar12);
                      if (uVar5 < 0x4001) {
                        uVar12 = (uint)uVar2;
                        if (uVar2 < uVar5) {
                          uVar12 = uVar5;
                        }
                        uVar2 = (ushort)uVar12;
                      }
                      else {
                        uVar2 = 0x4000;
                      }
                      local_93c[iVar20] = uVar2;
                    }
                  }
                  iVar20 = iVar20 + 1;
                  uVar5 = *puVar4 >> (local_c52 - iVar6 & 0xffU);
                  uVar12 = local_c4c >> ((param_1[0x4a7] - param_1[0x30e]) - iVar6 & 0xffU);
                  bVar26 = (uVar5 & 0xfc000000) != 0;
                  if (bVar26) {
                    uVar5 = uVar5 >> 6;
                    uVar12 = uVar12 >> 6;
                  }
                  iVar10 = 0;
                  if (bVar26) {
                    iVar10 = 6;
                  }
                  iVar16 = WebRtcSpl_DivU32U16(uVar12 * (0x32 - param_1[0x56b]) +
                                               uVar5 * param_1[0x56b],0x32);
                  *puVar4 = iVar16 << iVar10;
                  piVar19 = piVar19 + 1;
                  puVar4 = puVar4 + 1;
                }
                local_c52 = (short)iVar6;
              }
              if (param_1[0x56b] < 200) {
                iVar6 = ((uint)param_1[0x41e] >> ((param_1[0x30e] + param_1[0xcd0] * 2) - 1U & 0xff)
                        ) + param_1[0x422];
                param_1[0x422] = iVar6;
                iVar6 = WebRtcSpl_DivU32U16(iVar6,param_1[0x56b] + 1U & 0xffff);
                param_1[0x421] = iVar6;
              }
              iVar6 = param_1[0xbcb];
              iVar20 = param_1[0xbcc];
              iVar8 = (int)local_c52;
              iVar10 = param_1[0x30c];
              uVar5 = (iVar9 + 6) - iVar8;
              puVar11 = (ushort *)(param_1 + 0x102);
              local_c9c = (ushort *)(param_1 + 0x52a);
              puVar22 = local_c9c;
              puVar4 = local_ca4;
              puVar23 = puVar11;
              puVar24 = local_634;
              for (iVar16 = 0; iVar16 < iVar10; iVar16 = iVar16 + 1) {
                *puVar24 = 0x800;
                if ((int)uVar5 < 0) {
                  uVar12 = local_838[iVar16] >> (iVar8 - (iVar9 + 6) & 0xffU);
                }
                else {
                  uVar12 = local_838[iVar16] << (uVar5 & 0xff);
                }
                if (uVar12 < (uint)local_c48[iVar16] << 6) {
                  if (uVar12 == 0) {
                    *puVar24 = 0xfffff;
                  }
                  else {
                    uVar12 = FUN_00043730((uint)local_c48[iVar16] << 0x11);
                    if (uVar12 < 0x100000) {
                      *puVar24 = uVar12;
                    }
                    else {
                      *puVar24 = 0xfffff;
                    }
                  }
                }
                if (*puVar4 >> ((5 - iVar20) + iVar6 & 0xffU) == 0) {
                  uVar12 = 0xfffff;
                }
                else {
                  uVar12 = FUN_00043730((uint)*puVar23 * (uint)*puVar22 * 8);
                  if (0xffffe < uVar12) {
                    uVar12 = 0xfffff;
                  }
                }
                local_22c[iVar16] = uVar12;
                local_430[iVar16] = (uVar12 * 0x7d7 + *puVar24 * 0x29 + -0x14600 >> 10) + 0x800;
                puVar22 = puVar22 + 1;
                puVar4 = puVar4 + 1;
                puVar23 = puVar23 + 1;
                puVar24 = puVar24 + 1;
              }
              WebRtcNsx_ComputeSpectralDifference(param_1,local_c48);
              iVar8 = param_1[0x56c];
              iVar6 = param_1[0x56d] + 1;
              param_1[0x56d] = iVar6;
              WebRtcNsx_FeatureParameterExtraction(param_1,iVar6 == iVar8);
              if (iVar6 == iVar8) {
                uVar17 = 0;
                uVar5 = param_1[0x421];
                param_1[0x56d] = 0;
                uVar12 = uVar5 + 1 + ((uint)param_1[0x420] >> 9);
                uVar21 = uVar12 >> 1;
                if (((uVar5 != uVar12 >> 1) && (uVar12 = param_1[0x397], uVar12 != 0)) &&
                   (uVar5 != 0)) {
                  for (uVar5 = uVar21; (uVar5 & 0xffff0000) != 0; uVar5 = uVar5 >> 1) {
                    uVar17 = uVar17 + 1;
                  }
                  for (; (uVar12 & 0xffff0000) != 0; uVar12 = uVar12 >> 1) {
                    uVar17 = uVar17 + 1;
                  }
                  uVar3 = FUN_00043730(uVar12 * uVar5);
                  uVar27 = FUN_0003263a(uVar3,uVar3);
                  if ((int)uVar27 < (int)uVar17) {
                    param_1[0x397] = 0x7fffff;
                  }
                  else {
                    uVar5 = (int)((ulonglong)uVar27 >> 0x20) << (uVar17 & 0xff);
                    if (uVar5 < 0x800000) {
                      param_1[0x397] = uVar5;
                    }
                    else {
                      param_1[0x397] = 0x7fffff;
                    }
                  }
                }
                param_1[0x421] = uVar21;
                param_1[0x420] = 0;
              }
              WebRtcNsx_SpeechNoiseProb(param_1,local_a40,local_430,local_634);
              iVar16 = param_1[0xbcb];
              uVar5 = 0;
              iVar8 = param_1[0xbcc];
              uVar12 = iVar8 - iVar9;
              iVar20 = param_1[0x30c];
              iVar6 = 0x1a;
              piVar19 = param_1 + 0x39d;
              for (iVar10 = 0; iVar10 < iVar20; iVar10 = iVar10 + 1) {
                uVar18 = piVar19[0x10c];
                uVar21 = (uint)local_c48[iVar10];
                uVar17 = (uint)local_b44[iVar10];
                if (iVar16 - iVar9 < 0) {
                  uVar13 = (uint)(local_c48[iVar10] >> (iVar9 - iVar16 & 0xffU));
                }
                else {
                  uVar13 = uVar21 << (iVar16 - iVar9 & 0xffU);
                }
                if (uVar13 < uVar17) {
                  iVar14 = uVar17 - uVar13;
                  iVar25 = -1;
                }
                else {
                  iVar14 = uVar13 - uVar17;
                  iVar25 = 1;
                }
                uVar13 = (uint)local_a40[iVar10];
                uVar17 = uVar18;
                if (iVar14 == 0) {
                  uVar15 = 0;
LAB_00034222:
                  if (uVar13 < 0xcd) {
                    iVar14 = 3;
                  }
                  else {
                    iVar14 = 0x1a;
                  }
                }
                else {
                  if (uVar13 != 0) {
                    uVar15 = uVar13 * iVar14;
                    if ((uVar15 & 0x7c000000) == 0) {
                      uVar17 = iVar6 * uVar15 >> 5;
                    }
                    else {
                      uVar17 = iVar6 * (uVar15 >> 5);
                    }
                    if (iVar25 == 1) {
                      uVar17 = uVar17 + uVar18;
                    }
                    else {
                      uVar17 = uVar18 - uVar17;
                    }
                    goto LAB_00034222;
                  }
                  iVar14 = 3;
                  uVar15 = 0;
                }
                if (iVar14 != iVar6) {
                  if ((uVar15 & 0x7c000000) == 0) {
                    uVar15 = iVar14 * uVar15 >> 5;
                  }
                  else {
                    uVar15 = iVar14 * (uVar15 >> 5);
                  }
                  if (iVar25 != 1) {
                    uVar15 = -uVar15;
                  }
                  if (uVar15 + uVar18 <= uVar17) {
                    uVar17 = uVar15 + uVar18;
                  }
                }
                if (uVar5 < uVar17) {
                  uVar5 = uVar17;
                }
                local_838[iVar10] = uVar17;
                iVar6 = *piVar19;
                if ((int)uVar12 < 1) {
                  iVar25 = iVar6 << (iVar9 - iVar8 & 0xffU);
                  if (0xcd < uVar13) {
                    if (uVar12 == 0) goto LAB_000342a0;
                    iVar6 = (int)((uVar21 - iVar25) * 0xd + 0x80) >> 8;
LAB_000342c6:
                    iVar25 = iVar25 + iVar6;
                  }
                }
                else {
                  iVar25 = iVar6 >> (uVar12 & 0xff);
                  if (0xcd < uVar13) {
LAB_000342a0:
                    iVar6 = (int)(((uVar21 << (uVar12 & 0xff)) - iVar6) * 0xd +
                                 (0x80 << (uVar12 & 0xff))) >> (uVar12 + 8 & 0xff);
                    goto LAB_000342c6;
                  }
                }
                *piVar19 = iVar25;
                iVar6 = iVar14;
                piVar19 = piVar19 + 1;
              }
              iVar6 = FUN_0003263a();
              local_c52 = (short)iVar16 + -5 + (short)iVar6;
              uVar5 = (iVar16 + 0xb) - iVar9;
              local_c94 = puVar11;
              for (iVar8 = 0; iVar20 = param_1[0x30c], iVar8 < iVar20; iVar8 = iVar8 + 1) {
                uVar12 = (uint)local_c48[iVar8];
                uVar17 = local_838[iVar8];
                if ((int)uVar5 < 0) {
                  uVar17 = uVar17 << (iVar9 - (iVar16 + 0xb) & 0xffU);
                }
                else if ((int)uVar5 < 0x12) {
                  uVar12 = uVar12 << (uVar5 & 0xff);
                }
                else {
                  uVar12 = uVar12 << 0x11;
                  uVar17 = uVar17 >> (uVar5 - 0x11 & 0xff);
                }
                if (uVar17 < uVar12) {
                  uVar27 = FUN_0003263a(uVar12 - uVar17);
                  uVar21 = (uint)uVar27;
                  if (10 < (int)uVar21) {
                    uVar21 = 0xb;
                  }
                  uVar12 = uVar12 - uVar17 << (uVar21 & 0xff);
                  if ((uint)((ulonglong)uVar27 >> 0x20) >> (0xb - uVar21 & 0xff) != 0) {
                    uVar12 = FUN_00043730();
                  }
                  if (0xffffe < uVar12) {
                    uVar12 = 0xfffff;
                  }
                }
                else {
                  uVar12 = 0;
                }
                iVar20 = local_22c[iVar8] * 0x7d7 + uVar12 * 0x29;
                if (*(ushort *)((int)param_1 + 0x50a) == 0) {
                  uVar5 = 0x91b;
                  __assertion = "inst->overdrive > 0";
                  goto LAB_00033c14;
                }
                uVar2 = FUN_00043730(iVar20 + ((uint)*(ushort *)((int)param_1 + 0x50a) +
                                               (iVar20 + 0x2000U >> 0xe) >> 1));
                uVar12 = (uint)uVar2;
                if (uVar12 < 0x4001) {
                  if (uVar12 < *(ushort *)(param_1 + 0x143)) {
                    uVar12 = (uint)*(ushort *)(param_1 + 0x143);
                  }
                }
                else {
                  uVar12 = 0x4000;
                }
                *local_c94 = (ushort)uVar12;
                uVar17 = param_1[0x56b];
                if ((int)uVar17 < 0x32) {
                  uVar2 = WebRtcSpl_DivU32U16(uVar12 * (uVar17 & 0xffff) +
                                              (uint)local_93c[iVar8] * (0x32 - uVar17 & 0xffff),0x32
                                             );
                  *local_c94 = uVar2;
                }
                local_c94 = local_c94 + 1;
              }
              param_1[0xbcb] = (int)local_c52;
              param_1[0xbcc] = iVar9;
              iVar8 = 0;
              if (iVar6 < 6) {
                for (; iVar8 < iVar20; iVar8 = iVar8 + 1) {
                  *local_ca4 = local_838[iVar8] >> (5U - iVar6 & 0xff);
                  *local_c9c = local_c48[iVar8];
                  local_ca4 = local_ca4 + 1;
                  local_c9c = local_c9c + 1;
                }
              }
              else {
                for (; iVar8 < iVar20; iVar8 = iVar8 + 1) {
                  *local_ca4 = local_838[iVar8] << (iVar6 - 5U & 0xff);
                  *local_c9c = local_c48[iVar8];
                  local_ca4 = local_ca4 + 1;
                  local_c9c = local_c9c + 1;
                }
              }
              WebRtcNsx_DataSynthesis(param_1,param_4);
              if (*param_1 == 32000) {
                iVar6 = param_1[0x30a];
                piVar19 = param_1 + 0xb4a;
                memcpy(piVar19,(short *)((int)piVar19 + param_1[0xbcd] * 2),
                       ((int)(short)iVar6 - param_1[0xbcd]) * 2);
                memcpy((short *)((int)piVar19 + ((int)(short)iVar6 - param_1[0xbcd]) * 2),param_3,
                       param_1[0xbcd] << 1);
                iVar6 = param_1[0x30b];
                local_c8c = 0;
                for (iVar8 = iVar6 - (iVar6 >> 2); iVar8 < iVar6; iVar8 = iVar8 + 1) {
                  local_c90 = local_c90 + local_a40[iVar8] & 0xffff;
                  local_c8c = local_c8c + puVar11[iVar8];
                }
                sVar1 = 0x1000 - (short)((int)local_c90 >> (param_1[0x30e] - 7U & 0xff));
                iVar6 = (int)(short)(local_c8c >> (param_1[0x30e] - 3U & 0xff));
                sVar7 = 0xe17;
                if (sVar1 < 0xe18) {
                  sVar7 = sVar1;
                }
                if (sVar1 < 0x800) {
                  sVar7 = (short)(iVar6 >> 1) + sVar7 * 2;
                }
                else {
                  sVar7 = sVar7 + (short)(iVar6 * 3 >> 2);
                }
                iVar6 = (int)sVar7;
                if (iVar6 < 0x4001) {
                  if (iVar6 < (short)param_1[0x143]) {
                    iVar6 = (int)(short)param_1[0x143];
                  }
                }
                else {
                  iVar6 = 0x4000;
                }
                iVar8 = param_1[0xbcd];
                for (local_c98 = 0; local_c98 < iVar8; local_c98 = local_c98 + 1) {
                  *(short *)(param_5 + local_c98 * 2) = (short)(iVar6 * (short)*piVar19 >> 0xe);
                  piVar19 = (int *)((int)piVar19 + 2);
                }
              }
            }
            else {
              WebRtcNsx_DataSynthesis(param_1,param_4);
              if (*param_1 == 32000) {
                iVar6 = param_1[0x30a];
                piVar19 = param_1 + 0xb4a;
                memcpy(piVar19,(undefined2 *)((int)piVar19 + param_1[0xbcd] * 2),
                       ((int)(short)iVar6 - param_1[0xbcd]) * 2);
                memcpy((undefined2 *)((int)piVar19 + ((int)(short)iVar6 - param_1[0xbcd]) * 2),
                       param_3,param_1[0xbcd] << 1);
                iVar6 = param_1[0xbcd];
                for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
                  *(short *)(param_5 + iVar8 * 2) = (short)*piVar19;
                  piVar19 = (int *)((int)piVar19 + 2);
                }
              }
            }
            uVar3 = 0;
          }
          else {
            uVar3 = 0xffffffff;
          }
          return uVar3;
        }
        uVar5 = 0x75f;
        __assertion = "inst->magnLen == inst->anaLen2 + 1";
      }
      else {
        uVar5 = 0x75e;
        __assertion = "inst->blockLen10ms % 16 == 0";
      }
    }
    else {
      uVar5 = 0x75d;
      __assertion = "inst->anaLen2 % 8 == 0";
    }
  }
  else {
    uVar5 = 0x75c;
    __assertion = "inst->anaLen % 16 == 0";
  }
LAB_00033c14:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/ns/nsx_core.c",uVar5,
                "WebRtcNsx_ProcessCore");
}
