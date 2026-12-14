// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、index、FUN_003e7d00、SBORROW4，使用字符串 "Can not process SOS before SOF, skipping "，并访问全局量 LAB_0024785e，按多分支选择处理路径。
// 名称：FUN_0024761c
// 地址：0x24761c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024761c(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint *puVar10;
  short *psVar11;
  bool bVar12;
  byte bVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ushort *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  ushort *puVar21;
  bool bVar22;
  short sVar23;
  uint uVar24;
  undefined *puVar25;
  ushort *puVar26;
  undefined4 *puVar27;
  char *pcVar28;
  short *psVar29;
  uint uVar30;
  uint uVar31;
  bool bVar32;
  int iVar33;
  uint uVar34;
  char *pcVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint *puVar42;
  uint uVar43;
  uint uVar44;
  uint *puVar45;
  int iVar46;
  int iVar47;
  ushort *puVar48;
  uint uVar49;
  uint *puVar50;
  int *piVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  uint uVar62;
  bool bVar63;
  bool bVar64;
  uint local_108;
  uint *local_104;
  ushort *local_100;
  uint local_f8;
  int local_f0;
  int local_ec;
  uint local_e4;
  uint local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_cc;
  int local_c8;
  int local_c4;
  uint local_b4;
  int local_b0;
  char *local_ac;
  uint local_98;
  int local_94;
  int local_90;
  uint local_78;
  int aiStack_5c [4];
  uint local_4c [4];
  uint local_3c [4];
  uint local_2c;

  if (*(int *)(param_1 + 0x308) == 0) {
    iVar33 = 8;
  }
  else {
    iVar33 = 1;
  }
  if (*(int *)(param_1 + 0x444) == 0) {
    av_log(*(undefined4 *)(param_1 + 4),0x18,"Can not process SOS before SOF, skipping\n");
    iVar33 = -1;
  }
  else {
    if (**(int **)(param_1 + 0x440) == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","s->picture_ptr->data[0]","libavcodec/mjpegdec.c",
             0x565);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar41 = *(uint *)(param_1 + 0x10);
    uVar58 = *(uint *)(param_1 + 0x18);
    iVar59 = *(int *)(param_1 + 8);
    uVar16 = uVar41 + 0x10;
    if (uVar58 <= uVar41 + 0x10) {
      uVar16 = uVar58;
    }
    uVar34 = *(uint *)(iVar59 + (uVar41 >> 3));
    *(uint *)(param_1 + 0x10) = uVar16;
    uVar15 = *(uint *)(iVar59 + (uVar16 >> 3));
    uVar24 = uVar16 + 8;
    if (uVar58 <= uVar16 + 8) {
      uVar24 = uVar58;
    }
    *(uint *)(param_1 + 0x10) = uVar24;
    uVar16 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18) << (uVar16 & 7)) >> 0x18;
    if (uVar16 < 5 && uVar16 != 0) {
      if (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
           uVar34 >> 0x18) << (uVar41 & 7)) >> 0x10 == (uVar16 + 3) * 2) {
        puVar42 = (uint *)(param_1 + 0x3a4);
        iVar47 = *(int *)(param_1 + 4);
        puVar50 = (uint *)(param_1 + 0x390);
        uVar41 = 0;
        puVar45 = puVar42;
        do {
          uVar15 = *(uint *)(iVar59 + (uVar24 >> 3));
          if (uVar24 + 8 <= uVar58) {
            uVar58 = uVar24 + 8;
          }
          *(uint *)(param_1 + 0x10) = uVar58;
          iVar59 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) << (uVar24 & 7)) >> 0x18) - 1;
          av_log(iVar47,0x30,"component: %d\n",iVar59);
          uVar58 = *(uint *)(param_1 + 0x360);
          if ((int)uVar58 < 1) {
            uVar24 = 0;
LAB_0024785e:
            if (uVar24 == uVar58) {
LAB_002493d0:
              av_log(*(undefined4 *)(param_1 + 4),0x10,"decode_sos: index(%d) out of components\n",
                     uVar58);
              return -0x41444e49;
            }
LAB_00247864:
            iVar47 = *(int *)(param_1 + 4);
            local_108 = *(int *)(iVar47 + 0x34);
            bVar63 = uVar58 == 3;
            if (uVar41 == 0 || (uVar16 != 3 || (local_108 != 0x4a53544d || !bVar63)))
            goto LAB_0024778c;
            uVar24 = 3 - uVar41;
            local_108 = 0x4a53544d;
            puVar45[0x18] = puVar50[0x26];
            uVar15 = *puVar50;
            uVar58 = puVar50[4];
            puVar45[0x10] = uVar15;
            puVar45[0x14] = uVar58;
            puVar45[0xc] = uVar15 * uVar58;
LAB_002478b8:
            iVar59 = *(int *)(iVar47 + 0x8c);
            uVar58 = uVar41;
joined_r0x002478c0:
            if (iVar59 == 0x52) {
              uVar24 = uVar58 + 2;
              uVar24 = uVar24 - (((uint)((ulonglong)uVar24 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                                uVar24 / 3);
            }
          }
          else {
            if (iVar59 == *(int *)(param_1 + 0x374)) {
              uVar24 = 0;
              goto LAB_00247864;
            }
            if (uVar58 == 1) {
LAB_0024785c:
              uVar24 = uVar58;
              goto LAB_0024785e;
            }
            if (iVar59 == *(int *)(param_1 + 0x378)) {
              uVar24 = 1;
              goto LAB_00247864;
            }
            if (uVar58 == 2) goto LAB_0024785c;
            if (iVar59 == *(int *)(param_1 + 0x37c)) {
              uVar24 = 2;
              goto LAB_00247864;
            }
            if (uVar58 == 3) goto LAB_0024785c;
            if (*(int *)(param_1 + 0x380) == iVar59) {
              iVar47 = *(int *)(param_1 + 4);
              bVar63 = false;
              uVar24 = 3;
              local_108 = *(int *)(iVar47 + 0x34);
            }
            else {
              if (uVar58 == 4) goto LAB_002493d0;
              iVar47 = *(int *)(param_1 + 4);
              bVar63 = false;
              uVar24 = 4;
              local_108 = *(int *)(iVar47 + 0x34);
            }
LAB_0024778c:
            iVar59 = param_1 + uVar24 * 4;
            puVar45[0x18] = *(uint *)(iVar59 + 0x41c);
            uVar58 = *(uint *)(iVar59 + 900);
            uVar15 = *(uint *)(iVar59 + 0x394);
            puVar45[0x10] = uVar58;
            puVar45[0x14] = uVar15;
            puVar45[0xc] = uVar15 * uVar58;
            if ((bool)(uVar16 == 3 & bVar63)) goto LAB_002478b8;
            if (uVar16 != 1) {
              bVar63 = false;
            }
            if (bVar63) {
              iVar59 = *(int *)(iVar47 + 0x8c);
              uVar58 = uVar24;
              goto joined_r0x002478c0;
            }
          }
          *puVar45 = uVar24;
          uVar34 = *(uint *)(param_1 + 0x10);
          iVar59 = *(int *)(param_1 + 8);
          uVar58 = *(uint *)(param_1 + 0x18);
          uVar24 = *(uint *)(iVar59 + (uVar34 >> 3));
          uVar15 = uVar34 + 4;
          if (uVar58 <= uVar34 + 4) {
            uVar15 = uVar58;
          }
          *(uint *)(param_1 + 0x10) = uVar15;
          uVar34 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                    uVar24 >> 0x18) << (uVar34 & 7)) >> 0x1c;
          puVar45[4] = uVar34;
          uVar53 = *(uint *)(iVar59 + (uVar15 >> 3));
          uVar24 = uVar15 + 4;
          if (uVar58 <= uVar15 + 4) {
            uVar24 = uVar58;
          }
          *(uint *)(param_1 + 0x10) = uVar24;
          uVar53 = ((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 | (uVar53 >> 0x10 & 0xff) << 8 |
                    uVar53 >> 0x18) << (uVar15 & 7)) >> 0x1c;
          puVar45[8] = uVar53;
          uVar15 = uVar34;
          if (uVar34 < 4) {
            uVar15 = uVar53;
          }
          if ((3 < uVar15) || (*(int *)(param_1 + uVar34 * 0x10 + 0x22c) == 0)) {
LAB_00247842:
            av_log(iVar47,0x10,"decode_sos: ac/dc index out of range\n");
            return -0x41444e49;
          }
          if (*(int *)(param_1 + 0x310) == 0) {
            iVar17 = *(int *)(param_1 + uVar53 * 0x10 + 0x26c);
          }
          else {
            iVar17 = *(int *)(param_1 + *(int *)(param_1 + 0x3c4) * 0x10 + 0x2ac);
          }
          if (iVar17 == 0) goto LAB_00247842;
          uVar41 = uVar41 + 1;
          puVar50 = puVar50 + -1;
          puVar45 = puVar45 + 1;
        } while (uVar16 != uVar41);
        uVar41 = uVar24 + 8;
        if (uVar58 <= uVar24 + 8) {
          uVar41 = uVar58;
        }
        uVar53 = *(uint *)(iVar59 + (uVar24 >> 3));
        *(uint *)(param_1 + 0x10) = uVar41;
        uVar34 = *(uint *)(iVar59 + (uVar41 >> 3));
        uVar15 = uVar41 + 8;
        if (uVar58 <= uVar41 + 8) {
          uVar15 = uVar58;
        }
        uVar54 = *(uint *)(param_1 + 0x308);
        uVar24 = ((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 | (uVar53 >> 0x10 & 0xff) << 8 |
                  uVar53 >> 0x18) << (uVar24 & 7)) >> 0x18;
        uVar41 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                  uVar34 >> 0x18) << (uVar41 & 7)) >> 0x18;
        *(uint *)(param_1 + 0x10) = uVar15;
        if (local_108 == 0x47504a43) {
          local_e4 = 0;
          local_e0 = 0;
        }
        else {
          uVar53 = *(uint *)(iVar59 + (uVar15 >> 3));
          uVar34 = uVar15 + 4;
          if (uVar58 <= uVar15 + 4) {
            uVar34 = uVar58;
          }
          *(uint *)(param_1 + 0x10) = uVar34;
          uVar43 = *(uint *)(iVar59 + (uVar34 >> 3));
          uVar38 = uVar34 + 4;
          if (uVar58 <= uVar34 + 4) {
            uVar38 = uVar58;
          }
          local_e0 = ((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 | (uVar53 >> 0x10 & 0xff) << 8
                      | uVar53 >> 0x18) << (uVar15 & 7)) >> 0x1c;
          *(uint *)(param_1 + 0x10) = uVar38;
          local_e4 = ((uVar43 << 0x18 | (uVar43 >> 8 & 0xff) << 0x10 | (uVar43 >> 0x10 & 0xff) << 8
                      | uVar43 >> 0x18) << (uVar34 & 7)) >> 0x1c;
        }
        if (uVar16 == 1) {
          if (*(int *)(param_1 + 0x30c) == 0) {
            iVar59 = FUN_003e7d00(*(undefined4 *)(param_1 + 0x418),*(undefined4 *)(param_1 + 0x3f4))
            ;
            iVar17 = FUN_003e7d00(*(undefined4 *)(param_1 + 0x414),*(undefined4 *)(param_1 + 0x3e4))
            ;
            uVar8 = FUN_003e7d00(*(int *)(param_1 + 0x350) + iVar33 * iVar17 + -1);
            *(undefined4 *)(param_1 + 0x358) = uVar8;
            uVar8 = FUN_003e7d00(*(int *)(param_1 + 0x354) + iVar59 * iVar33 + -1);
            *(undefined4 *)(param_1 + 0x3d4) = 1;
            *(undefined4 *)(param_1 + 0x3e4) = 1;
            *(undefined4 *)(param_1 + 0x3f4) = 1;
            *(undefined4 *)(param_1 + 0x35c) = uVar8;
          }
        }
        else {
          uVar8 = FUN_003e7d00(*(int *)(param_1 + 0x350) + *(int *)(param_1 + 0x414) * iVar33 + -1);
          *(undefined4 *)(param_1 + 0x358) = uVar8;
          uVar8 = FUN_003e7d00(*(int *)(param_1 + 0x354) + *(int *)(param_1 + 0x418) * iVar33 + -1);
          *(undefined4 *)(param_1 + 0x35c) = uVar8;
        }
        if (*(int *)(iVar47 + 0x2b0) << 0x1f < 0) {
          if (uVar54 == 0) {
            pcVar35 = "sequential DCT";
          }
          else {
            pcVar35 = "lossless";
          }
          if (*(int *)(param_1 + 0x314) == 0) {
            puVar25 = &DAT_0040159c;
          }
          else {
            puVar25 = &UNK_0049cb04;
          }
          if (*(int *)(param_1 + 0x324) == 0) {
            if (*(int *)(param_1 + 800) == 0) {
              puVar9 = &DAT_0040159c;
            }
            else {
              puVar9 = &DAT_0049cb10;
            }
          }
          else {
            puVar9 = &DAT_0049cb08;
          }
          av_log(iVar47,0x30,"%s %s p:%d >>:%d ilv:%d bits:%d skip:%d %s comp:%d\n",pcVar35,puVar25,
                 uVar24,local_e4,uVar41,*(undefined4 *)(param_1 + 0x328),
                 *(undefined4 *)(param_1 + 0x6f8),puVar9,uVar16);
          uVar54 = *(uint *)(param_1 + 0x308);
        }
        iVar33 = *(int *)(param_1 + 0x6f8);
        if (0 < iVar33) {
          uVar58 = *(uint *)(param_1 + 0x10);
          do {
            uVar58 = uVar58 + 8;
            if (*(uint *)(param_1 + 0x18) <= uVar58) {
              uVar58 = *(uint *)(param_1 + 0x18);
            }
            iVar33 = iVar33 + -1;
          } while (iVar33 != 0);
          *(uint *)(param_1 + 0x10) = uVar58;
        }
        bVar64 = SBORROW4(uVar41,0x3f);
        iVar33 = uVar41 - 0x3f;
        bVar63 = uVar41 == 0x3f;
        if (uVar41 < 0x40) {
          bVar64 = SBORROW4(uVar24,uVar41);
          iVar33 = uVar24 - uVar41;
          bVar63 = uVar24 == uVar41;
        }
        iVar59 = param_1 + 0x460;
        do {
          uVar58 = *(uint *)(param_1 + 0x328);
          iVar47 = 4 << (uVar58 & 0xff);
          *(int *)(param_1 + 0x42c) = iVar47;
          if (((uVar16 != 1) && (*(int *)(param_1 + 0x430) = iVar47, uVar16 != 2)) &&
             (*(int *)(param_1 + 0x434) = iVar47, uVar16 == 4)) {
            *(int *)(param_1 + 0x438) = iVar47;
          }
          if (uVar54 == 0) {
            if (*(int *)(param_1 + 0x310) == 0 || uVar24 == 0) {
              iVar47 = *(int *)(param_1 + 0x35c);
              if ((int)uVar58 < 9) {
                iVar17 = 1;
              }
              else {
                iVar17 = 2;
              }
              local_94 = param_2;
              if (param_2 == 0) {
                local_90 = 0;
              }
              else {
                uVar58 = *(int *)(param_1 + 0x358) * iVar47;
                if (param_3 != (int)(uVar58 + 7) >> 3) {
                  av_log(*(undefined4 *)(param_1 + 4),0x10,"mb_bitmask_size mismatches\n");
                  return -0x41444e49;
                }
                if (uVar58 < 0x7ffffff8) {
                  local_90 = uVar58 + 8;
                }
                else {
                  local_90 = 8;
                  local_94 = 0;
                }
              }
              *(undefined4 *)(param_1 + 0x6e8) = 0;
              iVar36 = *(int *)(param_1 + 0x440);
              if (param_4 == 0) {
                iVar46 = *(int *)(param_1 + 0x3a4);
                iVar37 = param_1 + iVar46 * 8;
                iVar57 = *(int *)(iVar36 + iVar46 * 4);
                uVar58 = *(uint *)(iVar37 + 0x500);
                uVar8 = *(undefined4 *)(iVar37 + 0x504);
                local_3c[iVar46] = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                *(uint *)(iVar37 + 0x500) = uVar58 | 1;
                *(undefined4 *)(iVar37 + 0x504) = uVar8;
                aiStack_5c[iVar46] = iVar57;
                local_4c[iVar46] = 0;
                if (uVar16 != 1) {
                  iVar46 = *(int *)(param_1 + 0x3a8);
                  iVar37 = param_1 + iVar46 * 8;
                  iVar57 = *(int *)(iVar36 + iVar46 * 4);
                  uVar58 = *(uint *)(iVar37 + 0x500);
                  uVar8 = *(undefined4 *)(iVar37 + 0x504);
                  local_3c[iVar46] = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                  aiStack_5c[iVar46] = iVar57;
                  *(uint *)(iVar37 + 0x500) = uVar58 | 1;
                  *(undefined4 *)(iVar37 + 0x504) = uVar8;
                  local_4c[iVar46] = 0;
                  if (uVar16 != 2) {
                    iVar46 = *(int *)(param_1 + 0x3ac);
                    iVar37 = param_1 + iVar46 * 8;
                    iVar57 = *(int *)(iVar36 + iVar46 * 4);
                    uVar58 = *(uint *)(iVar37 + 0x500);
                    uVar8 = *(undefined4 *)(iVar37 + 0x504);
                    local_3c[iVar46] = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                    aiStack_5c[iVar46] = iVar57;
                    *(uint *)(iVar37 + 0x500) = uVar58 | 1;
                    *(undefined4 *)(iVar37 + 0x504) = uVar8;
                    local_4c[iVar46] = 0;
                    if (uVar16 == 4) {
                      iVar46 = *(int *)(param_1 + 0x3b0);
                      iVar37 = param_1 + iVar46 * 8;
                      uVar15 = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                      aiStack_5c[iVar46] = *(int *)(iVar36 + iVar46 * 4);
                      uVar58 = *(uint *)(iVar37 + 0x500);
                      uVar8 = *(undefined4 *)(iVar37 + 0x504);
                      local_3c[iVar46] = uVar15;
                      *(uint *)(iVar37 + 0x500) = uVar58 | 1;
                      *(undefined4 *)(iVar37 + 0x504) = uVar8;
                      local_4c[iVar46] = 0;
                    }
                  }
                }
              }
              else {
                iVar46 = *(int *)(param_1 + 0x3a4);
                iVar37 = param_1 + iVar46 * 8;
                iVar57 = *(int *)(iVar36 + iVar46 * 4);
                uVar58 = *(uint *)(param_4 + iVar46 * 4);
                uVar15 = *(uint *)(iVar37 + 0x500);
                uVar8 = *(undefined4 *)(iVar37 + 0x504);
                local_3c[iVar46] = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                aiStack_5c[iVar46] = iVar57;
                *(uint *)(iVar37 + 0x500) = uVar15 | 1;
                *(undefined4 *)(iVar37 + 0x504) = uVar8;
                local_4c[iVar46] = uVar58;
                if (uVar16 != 1) {
                  iVar46 = *(int *)(param_1 + 0x3a8);
                  iVar37 = param_1 + iVar46 * 8;
                  iVar57 = *(int *)(iVar36 + iVar46 * 4);
                  uVar58 = *(uint *)(param_4 + iVar46 * 4);
                  uVar15 = *(uint *)(iVar37 + 0x500);
                  uVar8 = *(undefined4 *)(iVar37 + 0x504);
                  local_3c[iVar46] = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                  aiStack_5c[iVar46] = iVar57;
                  *(uint *)(iVar37 + 0x500) = uVar15 | 1;
                  *(undefined4 *)(iVar37 + 0x504) = uVar8;
                  local_4c[iVar46] = uVar58;
                  if (uVar16 != 2) {
                    iVar46 = *(int *)(param_1 + 0x3ac);
                    iVar37 = param_1 + iVar46 * 8;
                    iVar57 = *(int *)(iVar36 + iVar46 * 4);
                    uVar58 = *(uint *)(param_4 + iVar46 * 4);
                    uVar15 = *(uint *)(iVar37 + 0x500);
                    uVar8 = *(undefined4 *)(iVar37 + 0x504);
                    local_3c[iVar46] = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                    aiStack_5c[iVar46] = iVar57;
                    *(uint *)(iVar37 + 0x500) = uVar15 | 1;
                    *(undefined4 *)(iVar37 + 0x504) = uVar8;
                    local_4c[iVar46] = uVar58;
                    if (uVar16 == 4) {
                      iVar46 = *(int *)(param_1 + 0x3b0);
                      iVar37 = param_1 + iVar46 * 8;
                      uVar15 = *(uint *)(param_1 + (iVar46 + 0x112) * 4);
                      uVar58 = *(uint *)(param_4 + iVar46 * 4);
                      aiStack_5c[iVar46] = *(int *)(iVar36 + iVar46 * 4);
                      local_3c[iVar46] = uVar15;
                      local_4c[iVar46] = uVar58;
                      *(uint *)(iVar37 + 0x500) = *(uint *)(iVar37 + 0x500) | 1;
                      *(undefined4 *)(iVar37 + 0x504) = *(undefined4 *)(iVar37 + 0x504);
                    }
                  }
                }
              }
              if (0 < iVar47) {
                local_98 = 0;
                iVar36 = *(int *)(param_1 + 0x358);
                local_b0 = 0;
                do {
                  if (0 < iVar36) {
                    iVar47 = *(int *)(param_1 + 0x6e4);
                    local_b4 = 0;
                    do {
                      if (param_2 == 0) {
                        local_d4 = 0;
                      }
                      else {
                        local_d4 = ((int)(((uint)*(byte *)(local_94 + (local_98 >> 3)) <<
                                          (local_98 & 7)) << 0x18) >> 0x1f) + 1;
                        if ((int)local_98 < local_90) {
                          local_98 = local_98 + 1;
                        }
                      }
                      if ((iVar47 != 0) && (*(int *)(param_1 + 0x6e8) == 0)) {
                        *(int *)(param_1 + 0x6e8) = iVar47;
                      }
                      if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) < 0) {
                        av_log(*(undefined4 *)(param_1 + 4),0x10,"overread %d\n",
                               *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14));
                        return -0x41444e49;
                      }
                      local_ac = (char *)0x0;
                      puVar45 = puVar42;
                      do {
                        uVar58 = puVar45[0xc];
                        uVar53 = *puVar45;
                        uVar15 = puVar45[0x10];
                        uVar34 = puVar45[0x14];
                        if (0 < (int)uVar58) {
                          iVar47 = uVar53 * 4 + param_1;
                          uVar54 = 0;
                          local_108 = 0;
                          local_104 = (uint *)0x0;
                          uVar38 = local_3c[uVar53];
                          iVar36 = aiStack_5c[uVar53];
                          do {
                            iVar37 = local_b4 * uVar15 + uVar54;
                            iVar57 = local_b0 * uVar34 + (int)local_104;
                            uVar43 = *(uint *)(*(int *)(param_1 + 4) + 800);
                            iVar46 = (int)((uVar38 * iVar57 + iVar17 * iVar37) * 8) >>
                                     (uVar43 & 0xff);
                            if ((*(int *)(param_1 + 0x300) != 0) && (*(int *)(param_1 + 0x304) != 0)
                               ) {
                              iVar46 = iVar46 + ((int)uVar38 >> 1);
                            }
                            if (*(int *)(param_1 + 0x310) == 0) {
                              puVar27 = (undefined4 *)(iVar36 + iVar46);
                              if (local_d4 == 0) {
                                (**(code **)(param_1 + 0x5a8))(iVar59);
                                uVar43 = *(uint *)(param_1 + 0x10);
                                uVar39 = puVar45[8];
                                iVar37 = *(int *)(param_1 + 8);
                                uVar20 = puVar45[4];
                                uVar40 = *(uint *)(iVar37 + (uVar43 >> 3));
                                iVar60 = uVar20 * 0x10;
                                iVar55 = *(int *)(param_1 + iVar60 + 0x22c);
                                uVar62 = *(uint *)(param_1 + 0x18);
                                uVar40 = ((uVar40 << 0x18 | (uVar40 >> 8 & 0xff) << 0x10 |
                                           (uVar40 >> 0x10 & 0xff) << 8 | uVar40 >> 0x18) <<
                                         (uVar43 & 7)) >> 0x17;
                                iVar57 = puVar45[0x18] * 0x80 + 0x28;
                                uVar44 = (uint)*(short *)(iVar55 + uVar40 * 4);
                                iVar46 = (int)*(short *)(iVar55 + uVar40 * 4 + 2);
                                if (iVar46 < 0) {
                                  uVar43 = uVar43 + 9;
                                  if (uVar62 <= uVar43) {
                                    uVar43 = uVar62;
                                  }
                                  uVar40 = *(uint *)(iVar37 + (uVar43 >> 3));
                                  iVar46 = uVar44 + (((uVar40 << 0x18 | (uVar40 >> 8 & 0xff) << 0x10
                                                       | (uVar40 >> 0x10 & 0xff) << 8 |
                                                      uVar40 >> 0x18) << (uVar43 & 7)) >>
                                                    (iVar46 + 0x20U & 0xff));
                                  uVar44 = (uint)*(short *)(iVar55 + iVar46 * 4);
                                  iVar46 = (int)*(short *)(iVar55 + iVar46 * 4 + 2);
                                }
                                uVar40 = iVar46 + uVar43;
                                if (uVar62 <= iVar46 + uVar43) {
                                  uVar40 = uVar62;
                                }
                                *(uint *)(param_1 + 0x10) = uVar40;
                                if (0x10 < uVar44) {
                                  av_log(*(undefined4 *)(param_1 + 4),0x18,
                                         "mjpeg_decode_dc: bad vlc: %d:%d (%p)\n",0,uVar20,
                                         iVar60 + 0x228 + param_1);
                                  av_log(*(undefined4 *)(param_1 + 4),0x10,"error dc\n");
LAB_002486fa:
                                  av_log(*(undefined4 *)(param_1 + 4),0x10,"error y=%d x=%d\n",
                                         local_b0,local_b4);
                                  return -0x41444e49;
                                }
                                iVar46 = 0;
                                if (uVar44 != 0) {
                                  uVar30 = uVar40 & 7;
                                  uVar43 = uVar40 + uVar44;
                                  uVar20 = *(uint *)(iVar37 + (uVar40 >> 3));
                                  uVar40 = uVar43;
                                  if (uVar62 <= uVar43) {
                                    uVar40 = uVar62;
                                  }
                                  *(uint *)(param_1 + 0x10) = uVar40;
                                  uVar30 = (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                            (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar30
                                  ;
                                  uVar43 = (int)~uVar30 >> 0x1f;
                                  iVar46 = ((uVar30 ^ uVar43) >> (0x20 - uVar44 & 0xff) ^ uVar43) -
                                           uVar43;
                                }
                                uVar44 = 0;
                                iVar60 = *(int *)(param_1 + uVar39 * 0x10 + 0x26c);
                                uVar43 = iVar46 * *(short *)(param_1 + iVar57) + puVar45[0x22];
                                puVar45[0x22] = uVar43;
                                *(short *)(param_1 + 0x460) = (short)uVar43;
                                do {
                                  uVar43 = *(uint *)(iVar37 + (uVar40 >> 3));
                                  uVar39 = (uVar43 << 0x18 | (uVar43 >> 8 & 0xff) << 0x10 |
                                            (uVar43 >> 0x10 & 0xff) << 8 | uVar43 >> 0x18) <<
                                           (uVar40 & 7);
                                  uVar20 = (uint)*(short *)(iVar60 + (uVar39 >> 0x17) * 4);
                                  uVar43 = (uint)*(short *)(iVar60 + (uVar39 >> 0x17) * 4 + 2);
                                  if ((int)uVar43 < 0) {
                                    uVar40 = uVar40 + 9;
                                    if (uVar62 <= uVar40) {
                                      uVar40 = uVar62;
                                    }
                                    uVar39 = *(uint *)(iVar37 + (uVar40 >> 3));
                                    uVar39 = (uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                                              (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) <<
                                             (uVar40 & 7);
                                    iVar46 = uVar20 + (uVar39 >> (uVar43 + 0x20 & 0xff));
                                    uVar20 = (uint)*(short *)(iVar60 + iVar46 * 4);
                                    uVar43 = (uint)*(short *)(iVar60 + iVar46 * 4 + 2);
                                  }
                                  uVar40 = uVar40 + uVar43;
                                  uVar44 = uVar44 + (uVar20 >> 4);
                                  if (uVar62 <= uVar40) {
                                    uVar40 = uVar62;
                                  }
                                  uVar20 = uVar20 & 0xf;
                                  if (uVar20 != 0) {
                                    if (uVar20 < 10) {
                                      uVar39 = uVar39 << (uVar43 & 0xff);
                                    }
                                    else {
                                      uVar43 = uVar40 >> 3;
                                      uVar39 = uVar40 & 7;
                                    }
                                    uVar40 = uVar40 + uVar20;
                                    if (9 < uVar20) {
                                      uVar43 = *(uint *)(iVar37 + uVar43);
                                    }
                                    if (9 < uVar20) {
                                      uVar39 = (uVar43 << 0x18 | (uVar43 >> 8 & 0xff) << 0x10 |
                                                (uVar43 >> 0x10 & 0xff) << 8 | uVar43 >> 0x18) <<
                                               (uVar39 & 0xff);
                                    }
                                    if (uVar62 <= uVar40) {
                                      uVar40 = uVar62;
                                    }
                                    uVar5 = (ushort)((int)~uVar39 >> 0x1f);
                                    if (0x3f < uVar44) {
                                      av_log(*(undefined4 *)(param_1 + 4),0x10,"error count: %d\n",
                                             uVar44);
                                      goto LAB_002486fa;
                                    }
                                    uVar43 = (uint)*(byte *)(param_1 + uVar44 + 0x528);
                                    *(ushort *)(iVar59 + uVar43 * 2) =
                                         *(short *)(param_1 + iVar57 + uVar43 * 2) *
                                         (((ushort)((uVar39 ^ (int)~uVar39 >> 0x1f) >>
                                                   (0x20 - uVar20 & 0xff)) ^ uVar5) - uVar5);
                                  }
                                } while (uVar44 < 0x3f);
                                *(uint *)(param_1 + 0x10) = uVar40;
                                (**(code **)(param_1 + 0x698))(puVar27,uVar38,iVar59);
                                uVar43 = *(uint *)(param_1 + 0x328);
                                if ((uVar43 & 7) != 0) {
                                  iVar37 = 8 >> (*(uint *)(*(int *)(param_1 + 4) + 800) & 0xff);
                                  if ((int)uVar43 < 9) {
                                    if (0 < iVar37) {
                                      iVar46 = 0;
                                      iVar57 = 0;
                                      pcVar35 = (char *)((int)puVar27 + iVar37);
                                      while( true ) {
                                        pcVar28 = (char *)((int)puVar27 + iVar57);
                                        while( true ) {
                                          *pcVar28 = *pcVar28 << (8 - uVar43 & 0xff);
                                          if (pcVar28 + 1 == pcVar35) break;
                                          uVar43 = *(uint *)(param_1 + 0x328);
                                          pcVar28 = pcVar28 + 1;
                                        }
                                        iVar46 = iVar46 + 1;
                                        iVar57 = iVar57 + uVar38;
                                        pcVar35 = pcVar35 + uVar38;
                                        if (iVar37 == iVar46) break;
                                        uVar43 = *(uint *)(param_1 + 0x328);
                                      }
                                    }
                                  }
                                  else if (0 < iVar37) {
                                    psVar11 = (short *)((int)puVar27 + iVar37 * 2 + -2);
                                    iVar46 = 0;
                                    do {
                                      psVar29 = psVar11 + -iVar37;
                                      do {
                                        psVar29 = psVar29 + 1;
                                        *psVar29 = *psVar29 << (0x10 - uVar43 & 0xff);
                                      } while (psVar29 != psVar11);
                                      iVar46 = iVar46 + 1;
                                      psVar11 = (short *)((int)psVar11 + uVar38);
                                    } while (iVar37 != iVar46);
                                  }
                                }
                              }
                              else {
                                puVar19 = (undefined4 *)(local_4c[uVar53] + iVar46);
                                switch(uVar43) {
                                case 0:
                                  (**(code **)(param_1 + 0x5c8))(puVar27,puVar19,uVar38,8);
                                  break;
                                case 1:
                                  *puVar27 = *puVar19;
                                  *(undefined4 *)((int)puVar27 + uVar38) =
                                       *(undefined4 *)((int)puVar19 + uVar38);
                                  *(undefined4 *)((int)puVar27 + uVar38 * 2) =
                                       *(undefined4 *)((int)puVar19 + uVar38 * 2);
                                  *(undefined4 *)((int)puVar27 + uVar38 * 3) =
                                       *(undefined4 *)((int)puVar19 + uVar38 * 3);
                                  break;
                                case 2:
                                  *(undefined2 *)puVar27 = *(undefined2 *)puVar19;
                                  *(undefined2 *)((int)puVar27 + uVar38) =
                                       *(undefined2 *)((int)puVar19 + uVar38);
                                  break;
                                case 3:
                                  *(undefined1 *)puVar27 =
                                       *(undefined1 *)(local_4c[uVar53] + iVar46);
                                }
                              }
                            }
                            else {
                              iVar46 = *(int *)(iVar47 + 0x4e0);
                              iVar37 = (*(int *)(iVar47 + 0x364) * iVar57 + iVar37) * 0x80;
                              if (local_e0 == 0) {
                                uVar39 = puVar45[0x18];
                                uVar62 = puVar45[4];
                                (**(code **)(param_1 + 0x5a8))(iVar46 + iVar37);
                                uVar43 = *(uint *)(param_1 + 0x10);
                                iVar61 = uVar62 * 0x10;
                                iVar55 = *(int *)(param_1 + 8);
                                uVar20 = *(uint *)(param_1 + 0x18);
                                iVar60 = *(int *)(param_1 + iVar61 + 0x22c);
                                uVar40 = *(uint *)(iVar55 + (uVar43 >> 3));
                                uVar40 = ((uVar40 << 0x18 | (uVar40 >> 8 & 0xff) << 0x10 |
                                           (uVar40 >> 0x10 & 0xff) << 8 | uVar40 >> 0x18) <<
                                         (uVar43 & 7)) >> 0x17;
                                uVar44 = (uint)*(short *)(iVar60 + uVar40 * 4);
                                iVar57 = (int)*(short *)(iVar60 + uVar40 * 4 + 2);
                                if (iVar57 < 0) {
                                  uVar43 = uVar43 + 9;
                                  if (uVar20 <= uVar43) {
                                    uVar43 = uVar20;
                                  }
                                  uVar40 = *(uint *)(iVar55 + (uVar43 >> 3));
                                  iVar57 = uVar44 + (((uVar40 << 0x18 | (uVar40 >> 8 & 0xff) << 0x10
                                                       | (uVar40 >> 0x10 & 0xff) << 8 |
                                                      uVar40 >> 0x18) << (uVar43 & 7)) >>
                                                    (iVar57 + 0x20U & 0xff));
                                  uVar44 = (uint)*(short *)(iVar60 + iVar57 * 4);
                                  iVar57 = (int)*(short *)(iVar60 + iVar57 * 4 + 2);
                                }
                                uVar40 = iVar57 + uVar43;
                                if (uVar20 <= iVar57 + uVar43) {
                                  uVar40 = uVar20;
                                }
                                *(uint *)(param_1 + 0x10) = uVar40;
                                if (0x10 < uVar44) {
                                  av_log(*(undefined4 *)(param_1 + 4),0x18,
                                         "mjpeg_decode_dc: bad vlc: %d:%d (%p)\n",0,uVar62,
                                         iVar61 + 0x228 + param_1);
                                  av_log(*(undefined4 *)(param_1 + 4),0x10,"error dc\n");
                                  av_log(*(undefined4 *)(param_1 + 4),0x10,"error y=%d x=%d\n",
                                         local_b0,local_b4);
                                  return -0x41444e49;
                                }
                                iVar57 = 0;
                                if (uVar44 != 0) {
                                  uVar62 = *(uint *)(iVar55 + (uVar40 >> 3));
                                  uVar43 = uVar40 + uVar44;
                                  if (uVar20 <= uVar40 + uVar44) {
                                    uVar43 = uVar20;
                                  }
                                  *(uint *)(param_1 + 0x10) = uVar43;
                                  uVar43 = (uVar62 << 0x18 | (uVar62 >> 8 & 0xff) << 0x10 |
                                            (uVar62 >> 0x10 & 0xff) << 8 | uVar62 >> 0x18) <<
                                           (uVar40 & 7);
                                  uVar40 = (int)~uVar43 >> 0x1f;
                                  iVar57 = ((uVar43 ^ uVar40) >> (0x20 - uVar44 & 0xff) ^ uVar40) -
                                           uVar40;
                                }
                                uVar43 = (iVar57 * *(short *)(param_1 + uVar39 * 0x80 + 0x28) <<
                                         local_e4) + puVar45[0x22];
                                puVar45[0x22] = uVar43;
                                *(short *)(iVar46 + iVar37) = (short)uVar43;
                              }
                              else {
                                uVar39 = *(uint *)(param_1 + 0x10);
                                uVar43 = uVar39 & 7;
                                bVar1 = *(byte *)(*(int *)(param_1 + 8) + (uVar39 >> 3));
                                if ((int)uVar39 < *(int *)(param_1 + 0x18)) {
                                  uVar39 = uVar39 + 1;
                                }
                                *(uint *)(param_1 + 0x10) = uVar39;
                                *(short *)(iVar46 + iVar37) =
                                     (short)((int)*(short *)(param_1 + puVar45[0x18] * 0x80 + 0x28)
                                             * (int)(short)(((uint)bVar1 << uVar43 & 0xff) >> 7) <<
                                            local_e4) + *(short *)(iVar46 + iVar37);
                              }
                            }
                            uVar54 = uVar54 + 1;
                            if (uVar15 == uVar54) {
                              uVar54 = 0;
                              local_104 = (uint *)((int)local_104 + 1);
                            }
                            local_108 = local_108 + 1;
                          } while (uVar58 != local_108);
                        }
                        local_ac = (char *)((int)local_ac + 1);
                        puVar45 = puVar45 + 1;
                      } while ((char *)uVar16 != local_ac);
                      iVar47 = *(int *)(param_1 + 0x6e4);
                      if ((iVar47 != 0) &&
                         (iVar36 = *(int *)(param_1 + 0x6e8) + -1,
                         *(int *)(param_1 + 0x6e8) = iVar36, iVar36 == 0)) {
                        uVar58 = *(uint *)(param_1 + 0x10);
                        if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0x65) {
                          uVar15 = -uVar58 & 7;
                          if (uVar15 == 0) {
                            uVar15 = 0;
                          }
                          else {
                            uVar15 = uVar15 + uVar58;
                            uVar58 = *(uint *)(param_1 + 0x18);
                            if (uVar15 <= *(uint *)(param_1 + 0x18)) {
                              uVar58 = uVar15;
                            }
                            uVar15 = -uVar58 & 7;
                            *(uint *)(param_1 + 0x10) = uVar58;
                          }
                          iVar36 = 4 << (*(uint *)(param_1 + 0x328) & 0xff);
                          *(int *)(param_1 + 0x42c) = iVar36;
                          if (((uVar16 != 1) && (*(int *)(param_1 + 0x430) = iVar36, uVar16 != 2))
                             && (*(int *)(param_1 + 0x434) = iVar36, uVar16 == 4)) {
                            *(int *)(param_1 + 0x438) = iVar36;
                          }
                        }
                        else {
                          uVar15 = -uVar58 & 7;
                        }
                        uVar34 = *(uint *)(*(int *)(param_1 + 8) + (uVar58 >> 3));
                        uVar34 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                                   (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << (uVar58 & 7))
                                 >> (0x18 - uVar15 & 0xff);
                        if (uVar34 == 0xff || (1 << uVar15 + 8) - 1U == uVar34) {
                          uVar34 = *(uint *)(param_1 + 0x18);
                          if (uVar15 == 0) {
                            uVar53 = uVar58;
                          }
                          else {
                            uVar53 = uVar58 + uVar15;
                            if (uVar34 <= uVar58 + uVar15) {
                              uVar53 = uVar34;
                            }
                            *(uint *)(param_1 + 0x10) = uVar53;
                          }
                          while (7 < (int)(*(int *)(param_1 + 0x14) - uVar53)) {
                            uVar15 = *(uint *)(*(int *)(param_1 + 8) + (uVar53 >> 3));
                            uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                       (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) <<
                                     (uVar53 & 7)) >> 0x18;
                            if (uVar15 != 0xff) {
                              uVar53 = uVar53 + 8;
                              if (uVar34 <= uVar53) {
                                uVar53 = uVar34;
                              }
                              *(uint *)(param_1 + 0x10) = uVar53;
                              if ((uVar15 & 0xf8) == 0xd0) {
                                iVar36 = 4 << (*(uint *)(param_1 + 0x328) & 0xff);
                                *(int *)(param_1 + 0x42c) = iVar36;
                                if (((uVar16 != 1) &&
                                    (*(int *)(param_1 + 0x430) = iVar36, uVar16 != 2)) &&
                                   (*(int *)(param_1 + 0x434) = iVar36, uVar16 == 4)) {
                                  *(int *)(param_1 + 0x438) = iVar36;
                                }
                                goto LAB_0024838e;
                              }
                              break;
                            }
                            uVar53 = uVar53 + 8;
                            if (uVar34 <= uVar53) {
                              uVar53 = uVar34;
                            }
                            *(uint *)(param_1 + 0x10) = uVar53;
                          }
                          iVar37 = uVar58 - uVar53;
                          iVar36 = 0;
                          if ((int)-uVar53 <= iVar37) {
                            if (iVar37 < (int)(uVar34 - uVar53)) {
                              iVar36 = uVar53 + iVar37;
                            }
                            else {
                              iVar36 = uVar53 + (uVar34 - uVar53);
                            }
                          }
                          *(int *)(param_1 + 0x10) = iVar36;
                        }
                      }
LAB_0024838e:
                      iVar36 = *(int *)(param_1 + 0x358);
                      local_b4 = local_b4 + 1;
                    } while ((int)local_b4 < iVar36);
                    iVar47 = *(int *)(param_1 + 0x35c);
                  }
                  local_b0 = local_b0 + 1;
                } while (local_b0 < iVar47);
              }
LAB_002483b0:
              local_d4 = *(int *)(param_1 + 0x300);
            }
            else {
              if (*(int *)(param_1 + 0x440) != *(int *)(param_1 + 0x43c)) {
                av_log(0,0,"Assertion %s failed at %s:%d\n","s->picture_ptr == s->picture",
                       "libavcodec/mjpegdec.c",0x5d4);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              iVar47 = *(int *)(param_1 + 0x3a4);
              if ((int)uVar58 < 9) {
                iVar17 = 8;
              }
              else {
                iVar17 = 0x10;
              }
              local_d8 = *(int *)(*(int *)(param_1 + 0x440) + iVar47 * 4);
              iVar36 = param_1 + iVar47 * 4;
              iVar46 = param_1 + *(int *)(param_1 + 0x404) * 0x80 + 0x28;
              iVar37 = *(int *)(iVar36 + 0x448);
              if (!bVar63 && iVar33 < 0 == bVar64) {
                local_3c[0] = uVar54;
                av_log(*(undefined4 *)(param_1 + 4),0x10,"SS/SE %d/%d is invalid\n",uVar24,uVar41);
                return -0x41444e49;
              }
              if (local_e4 == 0) {
                iVar47 = param_1 + iVar47 * 8;
                uVar15 = ((0 << uVar41 | 2 << (uVar41 - 0x20 & 0xff) | 2U >> (0x20 - uVar41 & 0xff))
                         - (0 << uVar24 | 1 << (uVar24 - 0x20 & 0xff) | 1U >> (0x20 - uVar24 & 0xff)
                           )) - (uint)((uint)(2 << uVar41) < (uint)(1 << uVar24)) |
                         *(uint *)(iVar47 + 0x504);
                uVar58 = (2 << uVar41) - (1 << uVar24) | *(uint *)(iVar47 + 0x500);
                *(uint *)(iVar47 + 0x500) = uVar58;
                *(uint *)(iVar47 + 0x504) = uVar15;
                bVar32 = (uVar58 & uVar15) == 0xffffffff;
              }
              else {
                bVar32 = false;
              }
              local_d4 = *(int *)(param_1 + 0x300);
              if ((local_d4 != 0) && (*(int *)(param_1 + 0x304) != 0)) {
                local_d8 = local_d8 + (iVar37 >> 1);
              }
              iVar47 = *(int *)(param_1 + 0x35c);
              *(undefined4 *)(param_1 + 0x6e8) = 0;
              if (0 < iVar47) {
                iVar57 = *(int *)(param_1 + 0x358);
                local_ec = 0;
                local_dc = 0;
                local_3c[0] = 0;
LAB_00248b6e:
                iVar60 = *(int *)(iVar36 + 0x364) * local_ec;
                iVar55 = *(int *)(iVar36 + 0x4e0) + iVar60 * 0x80;
                local_108 = local_d8 + (local_dc >> (*(uint *)(*(int *)(param_1 + 4) + 800) & 0xff))
                ;
                iVar60 = *(int *)(iVar36 + 0x4f0) + iVar60;
                if (0 < iVar57) {
                  iVar47 = *(int *)(param_1 + 0x6e4);
                  iVar61 = 0;
LAB_00248bb2:
                  if ((iVar47 != 0) && (*(int *)(param_1 + 0x6e8) == 0)) {
                    *(int *)(param_1 + 0x6e8) = iVar47;
                  }
                  if (local_e0 == 0) {
                    if (local_3c[0] == 0) {
                      uVar58 = *(uint *)(param_1 + 0x10);
                      uVar34 = *(uint *)(param_1 + 0x18);
                      iVar47 = *(int *)(param_1 + 8);
                      iVar57 = *(int *)(param_1 + *(int *)(param_1 + 0x3c4) * 0x10 + 0x2ac);
                      uVar15 = uVar24;
                      do {
                        uVar53 = *(uint *)(iVar47 + (uVar58 >> 3));
                        uVar53 = (uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                                  (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) << (uVar58 & 7);
                        uVar54 = (uint)*(short *)(iVar57 + (uVar53 >> 0x17) * 4);
                        uVar38 = (uint)*(short *)(iVar57 + (uVar53 >> 0x17) * 4 + 2);
                        if ((int)uVar38 < 0) {
                          uVar58 = uVar58 + 9;
                          if (uVar34 <= uVar58) {
                            uVar58 = uVar34;
                          }
                          uVar53 = *(uint *)(iVar47 + (uVar58 >> 3));
                          uVar53 = (uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                                    (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) << (uVar58 & 7);
                          iVar56 = uVar54 + (uVar53 >> (uVar38 + 0x20 & 0xff));
                          uVar54 = (uint)*(short *)(iVar57 + iVar56 * 4);
                          uVar38 = (uint)*(short *)(iVar57 + iVar56 * 4 + 2);
                        }
                        uVar58 = uVar58 + uVar38;
                        uVar43 = uVar54 >> 4;
                        if (uVar34 <= uVar58) {
                          uVar58 = uVar34;
                        }
                        uVar54 = uVar54 & 0xf;
                        if (uVar54 == 0) {
                          if (uVar43 != 0xf) goto LAB_00248ef6;
                          uVar15 = uVar15 + 0xf;
                          if ((int)uVar41 <= (int)uVar15) {
                            av_log(*(undefined4 *)(param_1 + 4),0x10,"ZRL overflow: %d\n",uVar15);
                            goto LAB_00248e3e;
                          }
                        }
                        else {
                          uVar15 = uVar15 + uVar43;
                          if (9 < uVar54) {
                            uVar53 = uVar58 >> 3;
                            uVar38 = uVar58 & 7;
                          }
                          uVar58 = uVar58 + uVar54;
                          if (9 < uVar54) {
                            uVar53 = *(uint *)(iVar47 + uVar53);
                            uVar53 = uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                                     (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18;
                          }
                          uVar53 = uVar53 << (uVar38 & 0xff);
                          if (uVar34 <= uVar58) {
                            uVar58 = uVar34;
                          }
                          uVar38 = (int)~uVar53 >> 0x1f;
                          iVar56 = ((uVar53 ^ uVar38) >> (0x20 - uVar54 & 0xff) ^ uVar38) - uVar38;
                          if ((int)uVar41 <= (int)uVar15) {
                            if (uVar41 == uVar15) {
                              uVar34 = (uint)*(byte *)(param_1 + uVar41 + 0x528);
                              *(short *)(iVar55 + uVar34 * 2) =
                                   (short)(iVar56 * *(short *)(iVar46 + uVar34 * 2) << local_e4);
                              goto LAB_00248ee4;
                            }
                            av_log(*(undefined4 *)(param_1 + 4),0x10,"error count: %d\n",uVar15);
                            goto LAB_00248e3e;
                          }
                          uVar53 = (uint)*(byte *)(param_1 + uVar15 + 0x528);
                          *(short *)(iVar55 + uVar53 * 2) =
                               (short)(iVar56 * *(short *)(iVar46 + uVar53 * 2) << local_e4);
                        }
                        uVar15 = uVar15 + 1;
                      } while( true );
                    }
                    local_3c[0] = local_3c[0] - 1;
                  }
                  else {
                    iVar47 = FUN_00245c48(param_1,iVar55,iVar60 + iVar61,
                                          *(undefined4 *)(param_1 + 0x3c4),iVar46,uVar24,uVar41,
                                          local_e4,local_3c);
                    if (iVar47 < 0) {
LAB_00248e3e:
                      av_log(*(undefined4 *)(param_1 + 4),0x10,"error y=%d x=%d\n",local_ec,iVar61);
                      return -0x41444e49;
                    }
                  }
                  goto LAB_00248bee;
                }
                goto LAB_00248d18;
              }
            }
          }
          else {
            if (*(int *)(param_1 + 0x440) != *(int *)(param_1 + 0x43c)) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","s->picture_ptr == s->picture",
                     "libavcodec/mjpegdec.c",0x5bf);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (*(int *)(param_1 + 0x30c) == 0) {
              if (*(int *)(param_1 + 0x314) == 0) {
                uVar15 = uVar58 + 7 & 0xfffffff8;
                iVar47 = *(int *)(param_1 + 0x35c);
                uVar34 = (uVar15 - uVar58) + local_e4;
                uVar58 = (1 << (uVar58 & 0xff)) + -1 << (uVar34 & 0xff);
                if (iVar47 < 1) goto LAB_002483b0;
                uVar53 = uVar58 & 1 << (uVar15 - 1 & 0xff);
                iVar17 = *(int *)(param_1 + 0x358);
                local_98 = 0;
                local_c4 = 0;
                local_90 = local_c4;
                do {
                  if (0 < iVar17) {
                    iVar47 = *(int *)(param_1 + 0x6e4);
                    local_c8 = 0;
                    do {
                      bVar1 = (byte)uVar58;
                      uVar5 = (ushort)uVar58;
                      if ((iVar47 == 0) || (*(int *)(param_1 + 0x6e8) != 0)) {
                        bVar32 = local_c8 == 0 || local_c4 == local_90;
                        if (bVar32) {
                          if (local_c4 == local_90) goto LAB_002488ee;
                          bVar22 = local_c8 < (int)local_98 && local_90 + 1 == local_c4;
                          goto LAB_00248906;
                        }
                        bVar22 = local_c8 < (int)local_98 && local_90 + 1 == local_c4;
                        if ((bVar22) || (*(int *)(param_1 + 0x300) != 0)) goto LAB_00248906;
                        local_b4 = 0;
                        puVar45 = puVar42;
                        do {
                          uVar43 = puVar45[0xc];
                          uVar39 = *puVar45;
                          uVar38 = puVar45[0x10];
                          local_104 = *(uint **)(param_1 + (uVar39 + 0x112) * 4);
                          uVar54 = (uint)local_104;
                          if (8 < (int)uVar15) {
                            uVar54 = (int)local_104 - ((int)local_104 >> 0x1f);
                          }
                          uVar40 = puVar45[0x14];
                          if (8 < (int)uVar15) {
                            local_104 = (uint *)((int)uVar54 >> 1);
                          }
                          if (0 < (int)uVar43) {
                            uVar44 = 0;
                            iVar36 = 0;
                            uVar62 = 0;
                            iVar47 = (int)local_104 * -2;
                            iVar37 = iVar47 + -2;
                            iVar17 = -(int)local_104;
                            uVar54 = ~(uint)local_104;
                            do {
                              uVar20 = *(uint *)(param_1 + 0x10);
                              iVar60 = *(int *)(param_1 + 8);
                              uVar52 = puVar45[4];
                              uVar49 = *(uint *)(param_1 + 0x18);
                              uVar30 = *(uint *)(iVar60 + (uVar20 >> 3));
                              iVar55 = uVar52 * 0x10;
                              iVar57 = *(int *)(param_1 + iVar55 + 0x22c);
                              uVar30 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) <<
                                       (uVar20 & 7)) >> 0x17;
                              uVar31 = (uint)*(short *)(iVar57 + uVar30 * 4);
                              iVar46 = (int)*(short *)(iVar57 + uVar30 * 4 + 2);
                              if (iVar46 < 0) {
                                uVar20 = uVar20 + 9;
                                if (uVar49 <= uVar20) {
                                  uVar20 = uVar49;
                                }
                                uVar30 = *(uint *)(iVar60 + (uVar20 >> 3));
                                iVar46 = uVar31 + (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                                                     (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18)
                                                   << (uVar20 & 7)) >> (iVar46 + 0x20U & 0xff));
                                uVar31 = (uint)*(short *)(iVar57 + iVar46 * 4);
                                iVar46 = (int)*(short *)(iVar57 + iVar46 * 4 + 2);
                              }
                              uVar30 = iVar46 + uVar20;
                              if (uVar49 <= iVar46 + uVar20) {
                                uVar30 = uVar49;
                              }
                              *(uint *)(param_1 + 0x10) = uVar30;
                              if (0x10 < uVar31) {
                                av_log(*(undefined4 *)(param_1 + 4),0x18,
                                       "mjpeg_decode_dc: bad vlc: %d:%d (%p)\n",0,uVar52,
                                       iVar55 + 0x228 + param_1);
                                return -1;
                              }
                              sVar23 = 0;
                              if (uVar31 != 0) {
                                uVar52 = *(uint *)(iVar60 + (uVar30 >> 3));
                                uVar20 = uVar30 + uVar31;
                                if (uVar49 <= uVar30 + uVar31) {
                                  uVar20 = uVar49;
                                }
                                *(uint *)(param_1 + 0x10) = uVar20;
                                uVar20 = (uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 |
                                          (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18) <<
                                         (uVar30 & 7);
                                uVar30 = (int)~uVar20 >> 0x1f;
                                sVar23 = (short)(((uVar20 ^ uVar30) >> (0x20 - uVar31 & 0xff) ^
                                                 uVar30) - uVar30 << (uVar34 & 0xff));
                              }
                              iVar57 = (int)local_104 * (uVar40 * local_c4 + iVar36) +
                                       uVar44 + uVar38 * local_c8;
                              iVar46 = *(int *)(*(int *)(param_1 + 0x440) + uVar39 * 4);
                              if (8 < (int)uVar15) {
                                iVar60 = iVar46 + iVar57 * 2;
                                switch(uVar24) {
                                case 0:
                                  uVar14 = 0;
                                  break;
                                case 1:
                                  uVar14 = *(ushort *)(iVar60 + -2) & uVar5;
                                  break;
                                case 2:
                                  uVar14 = *(ushort *)(iVar60 + iVar47) & uVar5;
                                  break;
                                case 3:
                                  uVar14 = *(ushort *)(iVar60 + iVar37) & uVar5;
                                  break;
                                case 4:
                                  uVar14 = (*(short *)(iVar60 + iVar47) + *(short *)(iVar60 + -2)) -
                                           *(short *)(iVar60 + iVar37) & uVar5;
                                  break;
                                case 5:
                                  uVar4 = *(ushort *)(iVar60 + iVar47);
                                  uVar14 = *(ushort *)(iVar60 + iVar37);
                                  sVar2 = *(short *)(iVar60 + -2);
                                  goto LAB_002491ca;
                                case 6:
                                  uVar4 = *(ushort *)(iVar60 + -2);
                                  uVar14 = *(ushort *)(iVar60 + iVar37);
                                  sVar2 = *(short *)(iVar60 + iVar47);
LAB_002491ca:
                                  uVar14 = sVar2 + (short)((int)((uint)uVar4 - (uint)uVar14) >> 1) &
                                           uVar5;
                                  break;
                                default:
                                  uVar14 = uVar5 & (ushort)((uint)*(ushort *)(iVar60 + -2) +
                                                            (uint)*(ushort *)(iVar60 + iVar47) >> 1)
                                  ;
                                }
                                *(ushort *)(iVar46 + iVar57 * 2) = sVar23 + uVar14;
                                goto LAB_00247e48;
                              }
                              iVar60 = iVar46 + iVar57;
                              switch(uVar24) {
                              case 0:
                                bVar13 = 0;
                                break;
                              case 1:
                                bVar13 = *(byte *)(iVar60 + -1) & bVar1;
                                break;
                              case 2:
                                bVar13 = *(byte *)(iVar60 + iVar17) & bVar1;
                                break;
                              case 3:
                                bVar13 = *(byte *)(iVar60 + uVar54) & bVar1;
                                break;
                              case 4:
                                bVar13 = (*(char *)(iVar60 + iVar17) + *(char *)(iVar60 + -1)) -
                                         *(char *)(iVar60 + uVar54) & bVar1;
                                break;
                              case 5:
                                bVar3 = *(byte *)(iVar60 + iVar17);
                                bVar13 = *(byte *)(iVar60 + uVar54);
                                cVar6 = *(char *)(iVar60 + -1);
                                goto LAB_00249140;
                              case 6:
                                bVar3 = *(byte *)(iVar60 + -1);
                                bVar13 = *(byte *)(iVar60 + uVar54);
                                cVar6 = *(char *)(iVar60 + iVar17);
LAB_00249140:
                                bVar13 = cVar6 + (char)((int)((uint)bVar3 - (uint)bVar13) >> 1) &
                                         bVar1;
                                break;
                              default:
                                bVar13 = bVar1 & (byte)((uint)*(byte *)(iVar60 + -1) +
                                                        (uint)*(byte *)(iVar60 + iVar17) >> 1);
                              }
                              *(byte *)(iVar46 + iVar57) = (char)sVar23 + bVar13;
LAB_00247e48:
                              uVar44 = uVar44 + 1;
                              uVar62 = uVar62 + 1;
                              if (uVar38 == uVar44) {
                                iVar36 = iVar36 + 1;
                                uVar44 = 0;
                              }
                            } while (uVar43 != uVar62);
                          }
                          local_b4 = local_b4 + 1;
                          puVar45 = puVar45 + 1;
                        } while (uVar16 != local_b4);
                      }
                      else {
                        *(int *)(param_1 + 0x6e8) = iVar47;
                        local_98 = local_c8;
                        local_90 = local_c4;
LAB_002488ee:
                        if (local_c8 == 0) {
                          bVar22 = true;
                          bVar32 = true;
                        }
                        else {
                          bVar32 = local_c8 == local_98;
                          bVar22 = true;
                        }
LAB_00248906:
                        local_78 = 0;
                        local_104 = puVar42;
                        do {
                          uVar43 = local_104[0xc];
                          uVar54 = *local_104;
                          uVar38 = local_104[0x10];
                          local_f8 = *(uint *)(param_1 + (uVar54 + 0x112) * 4);
                          uVar39 = local_104[0x14];
                          if (8 < (int)uVar15) {
                            local_f8 = (int)local_f8 / 2;
                          }
                          if (0 < (int)uVar43) {
                            uVar62 = 0;
                            uVar44 = 0;
                            iVar17 = 0;
                            iVar47 = -local_f8;
                            uVar40 = ~local_f8;
                            do {
                              uVar20 = *(uint *)(param_1 + 0x10);
                              iVar46 = *(int *)(param_1 + 8);
                              uVar49 = *(uint *)(param_1 + 0x18);
                              uVar52 = local_104[4];
                              uVar30 = *(uint *)(iVar46 + (uVar20 >> 3));
                              iVar57 = uVar52 * 0x10;
                              iVar37 = *(int *)(param_1 + iVar57 + 0x22c);
                              uVar30 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) <<
                                       (uVar20 & 7)) >> 0x17;
                              uVar31 = (uint)*(short *)(iVar37 + uVar30 * 4);
                              iVar36 = (int)*(short *)(iVar37 + uVar30 * 4 + 2);
                              if (iVar36 < 0) {
                                uVar20 = uVar20 + 9;
                                if (uVar49 <= uVar20) {
                                  uVar20 = uVar49;
                                }
                                uVar30 = *(uint *)(iVar46 + (uVar20 >> 3));
                                iVar36 = uVar31 + (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                                                     (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18)
                                                   << (uVar20 & 7)) >> (iVar36 + 0x20U & 0xff));
                                uVar31 = (uint)*(short *)(iVar37 + iVar36 * 4);
                                iVar36 = (int)*(short *)(iVar37 + iVar36 * 4 + 2);
                              }
                              uVar30 = iVar36 + uVar20;
                              if (uVar49 <= iVar36 + uVar20) {
                                uVar30 = uVar49;
                              }
                              *(uint *)(param_1 + 0x10) = uVar30;
                              if (0x10 < uVar31) {
                                av_log(*(undefined4 *)(param_1 + 4),0x18,
                                       "mjpeg_decode_dc: bad vlc: %d:%d (%p)\n",0,uVar52,
                                       iVar57 + 0x228 + param_1);
                                return -1;
                              }
                              sVar23 = 0;
                              if (uVar31 != 0) {
                                uVar52 = *(uint *)(iVar46 + (uVar30 >> 3));
                                uVar20 = uVar30 + uVar31;
                                if (uVar49 <= uVar30 + uVar31) {
                                  uVar20 = uVar49;
                                }
                                *(uint *)(param_1 + 0x10) = uVar20;
                                uVar20 = (uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 |
                                          (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18) <<
                                         (uVar30 & 7);
                                uVar30 = (int)~uVar20 >> 0x1f;
                                sVar23 = (short)(((uVar20 ^ uVar30) >> (0x20 - uVar31 & 0xff) ^
                                                 uVar30) - uVar30 << (uVar34 & 0xff));
                              }
                              iVar36 = local_f8 * (uVar39 * local_c4 + iVar17) +
                                       uVar44 + uVar38 * local_c8;
                              if ((int)uVar15 < 9) {
                                bVar12 = bVar22;
                                if (iVar17 != 0) {
                                  bVar12 = false;
                                }
                                pcVar35 = (char *)(iVar36 + *(int *)(*(int *)(param_1 + 0x440) +
                                                                    uVar54 * 4));
                                bVar7 = bVar32;
                                if (uVar44 != 0) {
                                  bVar7 = false;
                                }
                                if (bVar12) {
                                  bVar13 = (byte)uVar53;
                                  if (!bVar7) {
switchD_002492d8_caseD_1:
                                    bVar13 = pcVar35[-1] & bVar1;
                                  }
                                  goto LAB_002489ac;
                                }
                                if (bVar7) {
switchD_002492d8_caseD_2:
                                  bVar13 = pcVar35[iVar47] & bVar1;
                                  goto LAB_002489ac;
                                }
                                switch(uVar24) {
                                case 0:
                                  bVar13 = 0;
                                  break;
                                case 1:
                                  goto switchD_002492d8_caseD_1;
                                case 2:
                                  goto switchD_002492d8_caseD_2;
                                case 3:
                                  bVar13 = pcVar35[uVar40] & bVar1;
                                  break;
                                case 4:
                                  bVar13 = (pcVar35[iVar47] + pcVar35[-1]) - pcVar35[uVar40] & bVar1
                                  ;
                                  break;
                                case 5:
                                  bVar3 = pcVar35[iVar47];
                                  bVar13 = pcVar35[uVar40];
                                  cVar6 = pcVar35[-1];
                                  goto LAB_002495a0;
                                case 6:
                                  bVar3 = pcVar35[-1];
                                  bVar13 = pcVar35[uVar40];
                                  cVar6 = pcVar35[iVar47];
LAB_002495a0:
                                  bVar13 = cVar6 + (char)((int)((uint)bVar3 - (uint)bVar13) >> 1) &
                                           bVar1;
                                  break;
                                default:
                                  bVar13 = bVar1 & (byte)((uint)(byte)pcVar35[-1] +
                                                          (uint)(byte)pcVar35[iVar47] >> 1);
                                }
LAB_002489ac:
                                if ((*(int *)(param_1 + 0x300) != 0) &&
                                   (*(int *)(param_1 + 0x304) != 0)) {
                                  pcVar35 = pcVar35 + ((int)local_f8 >> 1);
                                }
                                *pcVar35 = (char)sVar23 + bVar13;
                                goto LAB_002489c0;
                              }
                              bVar12 = bVar22;
                              if (iVar17 != 0) {
                                bVar12 = false;
                              }
                              psVar11 = (short *)(*(int *)(*(int *)(param_1 + 0x440) + uVar54 * 4) +
                                                 iVar36 * 2);
                              bVar7 = bVar32;
                              if (uVar44 != 0) {
                                bVar7 = false;
                              }
                              if (bVar12) {
                                uVar14 = (ushort)uVar53;
                                if (!bVar7) {
switchD_00249294_caseD_1:
                                  uVar14 = psVar11[-1] & uVar5;
                                }
                                goto LAB_00248aa4;
                              }
                              if (bVar7) {
switchD_00249294_caseD_2:
                                uVar14 = psVar11[-local_f8] & uVar5;
                                goto LAB_00248aa4;
                              }
                              switch(uVar24) {
                              case 0:
                                uVar14 = 0;
                                break;
                              case 1:
                                goto switchD_00249294_caseD_1;
                              case 2:
                                goto switchD_00249294_caseD_2;
                              case 3:
                                uVar14 = psVar11[-1 - local_f8] & uVar5;
                                break;
                              case 4:
                                uVar14 = (psVar11[-local_f8] + psVar11[-1]) - psVar11[-1 - local_f8]
                                         & uVar5;
                                break;
                              case 5:
                                uVar4 = psVar11[-local_f8];
                                uVar14 = psVar11[-1 - local_f8];
                                sVar2 = psVar11[-1];
                                goto LAB_002495f0;
                              case 6:
                                uVar4 = psVar11[-1];
                                uVar14 = psVar11[-1 - local_f8];
                                sVar2 = psVar11[-local_f8];
LAB_002495f0:
                                uVar14 = sVar2 + (short)((int)((uint)uVar4 - (uint)uVar14) >> 1) &
                                         uVar5;
                                break;
                              default:
                                uVar14 = uVar5 & (ushort)((uint)(ushort)psVar11[-1] +
                                                          (uint)(ushort)psVar11[-local_f8] >> 1);
                              }
LAB_00248aa4:
                              if ((*(int *)(param_1 + 0x300) != 0) &&
                                 (*(int *)(param_1 + 0x304) != 0)) {
                                psVar11 = (short *)((int)psVar11 + (local_f8 & 0xfffffffe));
                              }
                              *psVar11 = sVar23 + uVar14;
LAB_002489c0:
                              uVar44 = uVar44 + 1;
                              uVar62 = uVar62 + 1;
                              if (uVar38 == uVar44) {
                                iVar17 = iVar17 + 1;
                                uVar44 = 0;
                              }
                            } while (uVar43 != uVar62);
                          }
                          local_78 = local_78 + 1;
                          local_104 = local_104 + 1;
                        } while (uVar16 != local_78);
                      }
                      iVar47 = *(int *)(param_1 + 0x6e4);
                      iVar17 = *(int *)(param_1 + 0x358);
                      if ((iVar47 != 0) &&
                         (iVar36 = *(int *)(param_1 + 0x6e8) + -1,
                         *(int *)(param_1 + 0x6e8) = iVar36, iVar36 == 0)) {
                        uVar54 = *(uint *)(param_1 + 0x10);
                        uVar38 = *(uint *)(param_1 + 0x18);
                        if (((-uVar54 & 7) != 0) &&
                           (uVar54 = uVar54 + (-uVar54 & 7), uVar38 <= uVar54)) {
                          uVar54 = uVar38;
                        }
                        uVar43 = uVar54 + 0x10;
                        if (uVar38 <= uVar54 + 0x10) {
                          uVar43 = uVar38;
                        }
                        *(uint *)(param_1 + 0x10) = uVar43;
                      }
                      local_c8 = local_c8 + 1;
                    } while (local_c8 < iVar17);
                    iVar47 = *(int *)(param_1 + 0x35c);
                  }
                  local_c4 = local_c4 + 1;
                } while (local_c4 < iVar47);
                local_d4 = *(int *)(param_1 + 0x300);
              }
              else {
                iVar47 = *(int *)(param_1 + 0x448);
                uVar58 = (1 << (uVar58 & 0xff)) + -1 << local_e4;
                if (1 < *(int *)(param_1 + 0x360) - 3U) {
                  return -0x41444e49;
                }
                if (*(int *)(param_1 + 0x418) != 1) {
                  return -0x41444e49;
                }
                if (*(int *)(param_1 + 0x414) != 1) {
                  return -0x41444e49;
                }
                *(undefined4 *)(param_1 + 0x6e8) = *(undefined4 *)(param_1 + 0x6e4);
                av_fast_malloc(param_1 + 0x704,param_1 + 0x708,*(int *)(param_1 + 0x358) << 3);
                local_94 = *(int *)(param_1 + 0x35c);
                puVar26 = *(ushort **)(param_1 + 0x704);
                uVar15 = 1 << (*(int *)(param_1 + 0x328) - 1U & 0xff);
                local_3c[1] = uVar15 & 0xffff;
                uVar5 = (ushort)uVar15;
                *puVar26 = uVar5;
                puVar26[1] = uVar5;
                puVar26[2] = uVar5;
                puVar26[3] = uVar5;
                if (0 < local_94) {
                  local_f0 = *(int *)(param_1 + 0x358);
                  local_d4 = *(int *)(param_1 + 0x300);
                  puVar18 = puVar26 + uVar16;
                  local_b0 = 0;
                  local_98 = 0;
                  local_d8 = 0;
                  local_4c[2] = local_3c[1];
                  local_4c[3] = local_3c[1];
                  local_4c[0] = local_3c[1];
                  local_cc = local_d8;
                  do {
                    local_ac = (char *)(**(int **)(param_1 + 0x440) + local_b0);
                    if ((local_d4 != 0) && (*(int *)(param_1 + 0x304) != 0)) {
                      local_ac = local_ac + (iVar47 >> 1);
                    }
                    local_4c[1] = local_3c[1];
                    if (0 < local_f0) {
                      iVar17 = *(int *)(param_1 + 0x6e4);
                      uVar15 = *(uint *)(param_1 + 0x18);
                      local_ec = 0;
                      iVar36 = *(int *)(param_1 + 8);
                      local_100 = puVar18;
                      local_3c[0] = local_4c[0];
                      local_3c[2] = local_4c[2];
                      local_3c[3] = local_4c[3];
                      do {
                        if ((iVar17 == 0) || (*(int *)(param_1 + 0x6e8) != 0)) {
                          if ((local_d8 == local_cc) ||
                             (local_ec < (int)local_98 && local_cc + 1 == local_d8)) {
                            local_104 = (uint *)0x1;
                          }
                          else {
                            local_104 = (uint *)uVar24;
                            if (local_ec == 0) {
                              local_104 = (uint *)0x1;
                            }
                          }
                        }
                        else {
                          local_98 = local_ec;
                          *(int *)(param_1 + 0x6e8) = iVar17;
                          local_cc = local_d8;
                          local_104 = (uint *)0x1;
                          local_4c[0] = 1 << (*(int *)(param_1 + 0x328) - 1U & 0xff);
                          local_4c[1] = local_4c[0];
                          local_4c[2] = local_4c[0];
                          local_4c[3] = local_4c[0];
                          local_3c[0] = local_4c[0];
                          local_3c[1] = local_4c[0];
                          local_3c[2] = local_4c[0];
                          local_3c[3] = local_4c[0];
                        }
                        uVar34 = *(uint *)(param_1 + 0x10);
                        puVar21 = local_100 + -uVar16;
                        puVar45 = local_3c;
                        piVar51 = (int *)(param_1 + 0x3b4);
                        puVar50 = local_4c;
LAB_00247c98:
                        do {
                          puVar48 = puVar21 + 1;
                          puVar10 = (uint *)(uint)*puVar21;
                          uVar53 = *puVar45;
                          *puVar45 = (uint)puVar10;
                          switch(local_104) {
                          case (uint *)0x0:
                            puVar10 = local_104;
                            break;
                          case (uint *)0x1:
                            puVar10 = (uint *)*puVar50;
                            break;
                          case (uint *)0x2:
                            break;
                          case (uint *)0x3:
                            puVar10 = (uint *)uVar53;
                            break;
                          case (uint *)0x4:
                            puVar10 = (uint *)((*puVar50 + (int)puVar10) - uVar53);
                            break;
                          case (uint *)0x5:
                            puVar10 = (uint *)(*puVar50 + ((int)((int)puVar10 - uVar53) >> 1));
                            break;
                          case (uint *)0x6:
                            puVar10 = (uint *)((int)puVar10 + ((int)(*puVar50 - uVar53) >> 1));
                            break;
                          default:
                            puVar10 = (uint *)((int)(*puVar50 + (int)puVar10) >> 1);
                          }
                          iVar57 = *piVar51;
                          uVar53 = *(uint *)(iVar36 + (uVar34 >> 3));
                          iVar60 = iVar57 * 0x10;
                          iVar46 = *(int *)(param_1 + iVar60 + 0x22c);
                          uVar53 = ((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                                     (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) << (uVar34 & 7))
                                   >> 0x17;
                          uVar54 = (uint)*(short *)(iVar46 + uVar53 * 4);
                          iVar37 = (int)*(short *)(iVar46 + uVar53 * 4 + 2);
                          if (iVar37 < 0) {
                            uVar34 = uVar34 + 9;
                            if (uVar15 <= uVar34) {
                              uVar34 = uVar15;
                            }
                            uVar53 = *(uint *)(iVar36 + (uVar34 >> 3));
                            iVar37 = uVar54 + (((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                                                 (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) <<
                                               (uVar34 & 7)) >> (iVar37 + 0x20U & 0xff));
                            uVar54 = (uint)*(short *)(iVar46 + iVar37 * 4);
                            iVar37 = (int)*(short *)(iVar46 + iVar37 * 4 + 2);
                          }
                          uVar34 = uVar34 + iVar37;
                          if (uVar15 <= uVar34) {
                            uVar34 = uVar15;
                          }
                          *(uint *)(param_1 + 0x10) = uVar34;
                          if (0x10 < uVar54) {
                            av_log(*(undefined4 *)(param_1 + 4),0x18,
                                   "mjpeg_decode_dc: bad vlc: %d:%d (%p)\n",0,iVar57,
                                   iVar60 + 0x228 + param_1);
                            return -1;
                          }
                          if (uVar54 == 0) {
                            uVar53 = (uint)puVar10 & uVar58;
                            *puVar21 = (ushort)uVar53;
                            *puVar50 = uVar53 & 0xffff;
                            puVar21 = puVar48;
                            puVar45 = puVar45 + 1;
                            piVar51 = piVar51 + 1;
                            puVar50 = puVar50 + 1;
                            if (local_100 == puVar48) break;
                            goto LAB_00247c98;
                          }
                          uVar43 = uVar34 & 7;
                          uVar53 = uVar34 + uVar54;
                          uVar38 = *(uint *)(iVar36 + (uVar34 >> 3));
                          uVar34 = uVar53;
                          if (uVar15 <= uVar53) {
                            uVar34 = uVar15;
                          }
                          *(uint *)(param_1 + 0x10) = uVar34;
                          uVar43 = (uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                                    (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << uVar43;
                          uVar53 = (int)~uVar43 >> 0x1f;
                          uVar53 = (((uVar43 ^ uVar53) >> (0x20 - uVar54 & 0xff) ^ uVar53) - uVar53
                                   << local_e4) + (int)puVar10 & uVar58;
                          *puVar21 = (ushort)uVar53;
                          *puVar50 = uVar53 & 0xffff;
                          puVar21 = puVar48;
                          puVar45 = puVar45 + 1;
                          piVar51 = piVar51 + 1;
                          puVar50 = puVar50 + 1;
                        } while (local_100 != puVar48);
                        if ((iVar17 != 0) &&
                           (iVar37 = *(int *)(param_1 + 0x6e8) + -1,
                           *(int *)(param_1 + 0x6e8) = iVar37, iVar37 == 0)) {
                          uVar53 = *(uint *)(param_1 + 0x10);
                          uVar34 = uVar15;
                          if ((-uVar53 & 7) != 0) {
                            uVar34 = *(uint *)(param_1 + 0x18);
                            uVar53 = uVar53 + (-uVar53 & 7);
                            if (uVar34 <= uVar53) {
                              uVar53 = uVar34;
                            }
                          }
                          uVar54 = uVar53 + 0x10;
                          if (uVar34 <= uVar53 + 0x10) {
                            uVar54 = uVar34;
                          }
                          *(uint *)(param_1 + 0x10) = uVar54;
                        }
                        local_100 = local_100 + 4;
                        local_ec = local_ec + 1;
                      } while (local_ec != local_f0);
                    }
                    if (*(int *)(param_1 + 0x360) == 4) {
                      puVar21 = puVar26;
                      puVar45 = puVar42;
                      do {
                        uVar15 = *puVar45;
                        if (*(int *)(param_1 + 0x328) < 9) {
                          if (0 < local_f0) {
                            iVar17 = 0;
                            do {
                              local_ac[iVar17 * 4 + (3 - uVar15)] = (char)puVar21[iVar17 * 4];
                              iVar17 = iVar17 + 1;
                              local_f0 = *(int *)(param_1 + 0x358);
                            } while (iVar17 < local_f0);
                          }
                        }
                        else {
                          if (*(int *)(param_1 + 0x328) == 9) {
                            return -0x45574150;
                          }
                          if (0 < local_f0) {
                            iVar17 = 0;
                            do {
                              *(ushort *)(local_ac + iVar17 * 8 + uVar15 * 2) = puVar21[iVar17 * 4];
                              iVar17 = iVar17 + 1;
                            } while (iVar17 != local_f0);
                          }
                        }
                        puVar21 = puVar21 + 1;
                        puVar45 = puVar45 + 1;
                      } while (puVar18 != puVar21);
LAB_002497ee:
                      local_d4 = *(int *)(param_1 + 0x300);
                      local_94 = *(int *)(param_1 + 0x35c);
                    }
                    else if (*(int *)(param_1 + 800) == 0) {
                      if (*(int *)(param_1 + 0x324) == 0) {
                        puVar21 = puVar26;
                        puVar45 = puVar42;
                        do {
                          if (*(int *)(param_1 + 0x328) < 9) {
                            if (0 < local_f0) {
                              iVar36 = 0;
                              iVar17 = (int)local_ac - *puVar45;
                              do {
                                iVar37 = iVar36 * 4;
                                iVar36 = iVar36 + 1;
                                *(char *)(iVar17 + 2) = (char)puVar21[iVar37];
                                local_f0 = *(int *)(param_1 + 0x358);
                                iVar17 = iVar17 + 3;
                              } while (iVar36 < local_f0);
                            }
                          }
                          else {
                            if (*(int *)(param_1 + 0x328) == 9) {
                              return -0x45574150;
                            }
                            if (0 < local_f0) {
                              iVar17 = 0;
                              pcVar35 = local_ac + *puVar45 * -2;
                              do {
                                iVar36 = iVar17 * 4;
                                iVar17 = iVar17 + 1;
                                *(ushort *)(pcVar35 + 4) = puVar21[iVar36];
                                pcVar35 = pcVar35 + 6;
                              } while (iVar17 != local_f0);
                            }
                          }
                          puVar21 = puVar21 + 1;
                          puVar45 = puVar45 + 1;
                        } while (puVar18 != puVar21);
                        goto LAB_002497ee;
                      }
                      if (0 < local_f0) {
                        iVar17 = 0;
                        puVar21 = puVar26;
                        do {
                          iVar17 = iVar17 + 1;
                          cVar6 = (char)*puVar21 - (char)((uint)puVar21[1] + (uint)puVar21[2] >> 2);
                          local_ac[1] = cVar6;
                          *local_ac = (char)puVar21[1] + cVar6;
                          local_ac[2] = cVar6 + (char)puVar21[2];
                          local_f0 = *(int *)(param_1 + 0x358);
                          local_ac = local_ac + 3;
                          puVar21 = puVar21 + 4;
                        } while (iVar17 < local_f0);
                        goto LAB_00247dec;
                      }
                    }
                    else if (0 < local_f0) {
                      iVar17 = 0;
                      puVar21 = puVar26;
                      do {
                        iVar17 = iVar17 + 1;
                        cVar6 = (char)*puVar21 -
                                (char)((int)((uint)puVar21[1] + (uint)puVar21[2] + -0x200) >> 2);
                        local_ac[1] = cVar6;
                        *local_ac = (char)puVar21[1] + cVar6;
                        local_ac[2] = cVar6 + (char)puVar21[2];
                        local_f0 = *(int *)(param_1 + 0x358);
                        local_ac = local_ac + 3;
                        puVar21 = puVar21 + 4;
                      } while (iVar17 < local_f0);
LAB_00247dec:
                      local_d4 = *(int *)(param_1 + 0x300);
                      local_94 = *(int *)(param_1 + 0x35c);
                    }
                    local_b0 = local_b0 + iVar47;
                    local_d8 = local_d8 + 1;
                    if (local_94 <= local_d8) goto LAB_00247ecc;
                    local_4c[3] = (uint)puVar26[3];
                    local_3c[1] = (uint)puVar26[1];
                    local_4c[2] = (uint)puVar26[2];
                    local_4c[0] = (uint)*puVar26;
                  } while( true );
                }
                local_d4 = *(int *)(param_1 + 0x300);
              }
            }
            else {
              iVar47 = FUN_00233d34(param_1,uVar24,local_e4,uVar41);
              if (iVar47 < 0) {
                return iVar47;
              }
              local_d4 = *(int *)(param_1 + 0x300);
            }
          }
LAB_00247ecc:
          if (local_d4 == 0) {
            return 0;
          }
          uVar58 = *(uint *)(param_1 + 0x10);
          if ((int)(*(int *)(param_1 + 0x14) - uVar58) < 0x21) {
            return 0;
          }
          uVar34 = *(uint *)(param_1 + 8);
          uVar15 = *(uint *)(uVar34 + (uVar58 >> 3));
          uVar15 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << (uVar58 & 7);
          if (uVar15 >> 0x18 != 0xff) {
            return 0;
          }
          uVar53 = *(uint *)(param_1 + 0x18);
          local_3c[0] = *(uint *)(param_1 + 8);
          local_3c[1] = *(undefined4 *)(param_1 + 0xc);
          local_3c[2] = *(undefined4 *)(param_1 + 0x10);
          local_3c[3] = *(undefined4 *)(param_1 + 0x14);
          local_2c = *(undefined4 *)(param_1 + 0x18);
          if ((-uVar58 & 7) != 0) {
            uVar58 = (-uVar58 & 7) + uVar58;
            if (uVar53 <= uVar58) {
              uVar58 = uVar53;
            }
            uVar15 = *(uint *)(uVar34 + (uVar58 >> 3));
            uVar15 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) << (uVar58 & 7);
          }
          if (uVar15 >> 0x10 != 0xffd1) {
            return 0;
          }
          av_log(*(undefined4 *)(param_1 + 4),0x30,"AVRn interlaced picture marker found\n");
          local_3c[0] = uVar34;
          local_3c[2] = uVar58;
          local_2c = uVar53;
          uVar54 = *(uint *)(param_1 + 0x308);
          *(uint *)(param_1 + 8) = uVar34;
          *(uint *)(param_1 + 0xc) = local_3c[1];
          *(uint *)(param_1 + 0x10) = uVar58;
          *(uint *)(param_1 + 0x14) = local_3c[3];
          *(uint *)(param_1 + 0x18) = uVar53;
          uVar15 = *(int *)(param_1 + 0x10) + 0x10;
          *(uint *)(param_1 + 0x304) = *(uint *)(param_1 + 0x304) ^ 1;
          uVar58 = *(uint *)(param_1 + 0x18);
          if (uVar15 <= *(uint *)(param_1 + 0x18)) {
            uVar58 = uVar15;
          }
          *(uint *)(param_1 + 0x10) = uVar58;
        } while( true );
      }
      av_log(*(undefined4 *)(param_1 + 4),0x10,"decode_sos: invalid len (%d)\n");
      iVar33 = -0x41444e49;
    }
    else {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"decode_sos: nb_components (%d) unsupported\n",uVar16
            );
      iVar33 = -0x45574150;
    }
  }
  return iVar33;
LAB_00248ef6:
  iVar57 = 1 << (uVar43 & 0xff);
  if (uVar43 != 0) {
    uVar54 = uVar58 & 7;
    uVar38 = uVar58 + uVar43;
    uVar53 = *(uint *)(iVar47 + (uVar58 >> 3));
    uVar58 = uVar38;
    if (uVar34 <= uVar38) {
      uVar58 = uVar34;
    }
    iVar57 = iVar57 + (((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                         (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) << uVar54) >>
                      (0x20 - uVar43 & 0xff));
  }
  local_3c[0] = iVar57 - 1;
LAB_00248ee4:
  *(uint *)(param_1 + 0x10) = uVar58;
  if ((int)(uint)*(byte *)(iVar60 + iVar61) < (int)uVar15) {
    *(char *)(iVar60 + iVar61) = (char)uVar15;
  }
LAB_00248bee:
  if (bVar32) {
    (**(code **)(param_1 + 0x698))(local_108,iVar37,iVar55);
    uVar58 = *(uint *)(param_1 + 0x328);
    if ((uVar58 & 7) == 0) {
      uVar15 = *(uint *)(*(int *)(param_1 + 4) + 800);
    }
    else {
      uVar15 = *(uint *)(*(int *)(param_1 + 4) + 800);
      iVar47 = 8 >> (uVar15 & 0xff);
      if ((int)uVar58 < 9) {
        if (0 < iVar47) {
          iVar56 = 0;
          pcVar35 = (char *)(iVar47 + local_108);
          iVar57 = 0;
          while( true ) {
            pcVar28 = (char *)(local_108 + iVar57);
            while( true ) {
              *pcVar28 = *pcVar28 << (8 - uVar58 & 0xff);
              if (pcVar35 == pcVar28 + 1) break;
              uVar58 = *(uint *)(param_1 + 0x328);
              pcVar28 = pcVar28 + 1;
            }
            iVar56 = iVar56 + 1;
            iVar57 = iVar57 + iVar37;
            pcVar35 = pcVar35 + iVar37;
            if (iVar47 == iVar56) break;
            uVar58 = *(uint *)(param_1 + 0x328);
          }
          uVar15 = *(uint *)(*(int *)(param_1 + 4) + 800);
        }
      }
      else if (0 < iVar47) {
        psVar11 = (short *)(iVar47 * 2 + -2 + local_108);
        iVar57 = 0;
        do {
          psVar29 = psVar11 + -iVar47;
          do {
            psVar29 = psVar29 + 1;
            *psVar29 = *psVar29 << (0x10 - uVar58 & 0xff);
          } while (psVar11 != psVar29);
          iVar57 = iVar57 + 1;
          psVar11 = (short *)((int)psVar11 + iVar37);
        } while (iVar47 != iVar57);
      }
    }
    local_108 = local_108 + (iVar17 >> (uVar15 & 0xff));
  }
  iVar47 = *(int *)(param_1 + 0x6e4);
  if ((iVar47 == 0) ||
     (iVar57 = *(int *)(param_1 + 0x6e8) + -1, *(int *)(param_1 + 0x6e8) = iVar57, iVar57 != 0))
  goto LAB_00248d02;
  if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0x65) {
    uVar15 = *(uint *)(param_1 + 0x10);
    if ((-uVar15 & 7) != 0) {
      uVar58 = uVar15 + (-uVar15 & 7);
      if (*(uint *)(param_1 + 0x18) <= uVar58) {
        uVar58 = *(uint *)(param_1 + 0x18);
      }
      *(uint *)(param_1 + 0x10) = uVar58;
      goto LAB_00248c46;
    }
    iVar57 = *(int *)(param_1 + 8);
    uVar58 = *(uint *)(iVar57 + (uVar15 >> 3));
    if (((uVar58 << 0x18 | (uVar58 >> 8 & 0xff) << 0x10 | (uVar58 >> 0x10 & 0xff) << 8 |
         uVar58 >> 0x18) << (uVar15 & 7)) >> 0x18 != 0xff) goto LAB_00248d02;
    uVar53 = *(uint *)(param_1 + 0x18);
    uVar58 = uVar15;
  }
  else {
    uVar58 = *(uint *)(param_1 + 0x10);
LAB_00248c46:
    iVar57 = *(int *)(param_1 + 8);
    uVar34 = -uVar58 & 7;
    uVar15 = *(uint *)(iVar57 + (uVar58 >> 3));
    uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18) << (uVar58 & 7)) >> (0x18 - uVar34 & 0xff);
    if (uVar15 != 0xff && (1 << uVar34 + 8) - 1U != uVar15) goto LAB_00248d02;
    uVar53 = *(uint *)(param_1 + 0x18);
    if (uVar34 == 0) {
      uVar15 = uVar58;
    }
    else {
      uVar15 = uVar58 + uVar34;
      if (uVar53 <= uVar58 + uVar34) {
        uVar15 = uVar53;
      }
      *(uint *)(param_1 + 0x10) = uVar15;
    }
  }
  while (7 < (int)(*(int *)(param_1 + 0x14) - uVar15)) {
    uVar34 = *(uint *)(iVar57 + (uVar15 >> 3));
    uVar34 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
              uVar34 >> 0x18) << (uVar15 & 7)) >> 0x18;
    if (uVar34 != 0xff) {
      uVar15 = uVar15 + 8;
      if (uVar53 <= uVar15) {
        uVar15 = uVar53;
      }
      *(uint *)(param_1 + 0x10) = uVar15;
      if ((uVar34 & 0xf8) == 0xd0) {
        local_3c[0] = 0;
        goto LAB_00248d02;
      }
      break;
    }
    uVar15 = uVar15 + 8;
    if (uVar53 <= uVar15) {
      uVar15 = uVar53;
    }
    *(uint *)(param_1 + 0x10) = uVar15;
  }
  iVar56 = uVar58 - uVar15;
  iVar57 = 0;
  if ((int)-uVar15 <= iVar56) {
    if (iVar56 < (int)(uVar53 - uVar15)) {
      iVar57 = uVar15 + iVar56;
    }
    else {
      iVar57 = (uVar53 - uVar15) + uVar15;
    }
  }
  *(int *)(param_1 + 0x10) = iVar57;
LAB_00248d02:
  iVar57 = *(int *)(param_1 + 0x358);
  iVar61 = iVar61 + 1;
  iVar55 = iVar55 + 0x80;
  if (iVar57 <= iVar61) goto code_r0x00248d12;
  goto LAB_00248bb2;
code_r0x00248d12:
  iVar47 = *(int *)(param_1 + 0x35c);
LAB_00248d18:
  local_ec = local_ec + 1;
  local_dc = local_dc + iVar37 * 8;
  if (iVar47 <= local_ec) goto LAB_002483b0;
  goto LAB_00248b6e;
}
