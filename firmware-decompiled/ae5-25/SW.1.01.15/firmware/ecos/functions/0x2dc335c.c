// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d1b5be，使用字符串 "Err [%s] [%d] "，并访问全局量 LAB_ram_02dc3688，按多分支选择处理路径。
// 名称：FUN_ram_02dc335c
// 地址：0x2dc335c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dc3904) */

void FUN_ram_02dc335c(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  code *pcVar26;
  undefined4 uVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  int unaff_gp;
  ulonglong uVar38;
  int local_54;
  uint local_50 [2];
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  iVar8 = FUN_ram_02d1b476(0x20);
  *(int *)(param_1 + 0x2b4) = iVar8;
  if (iVar8 == 0) {
    FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",0x4f);
    goto LAB_ram_02dc3688;
  }
  FUN_ram_02d10b6c(iVar8,0,0x20);
  iVar8 = FUN_ram_02d1b476(0x128);
  *(int *)(param_1 + 0x2b8) = iVar8;
  if (iVar8 == 0) {
    FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",0x57);
    FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b4));
LAB_ram_02dc35e6:
    *(undefined4 *)(param_1 + 0x2b4) = 0;
LAB_ram_02dc3688:
    FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_MainRoutine",0x767);
    bVar5 = true;
  }
  else {
    FUN_ram_02d8287a();
    iVar8 = FUN_ram_02d1b476(0x128);
    *(int *)(param_1 + 700) = iVar8;
    if (iVar8 == 0) {
      FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",0x61);
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b8));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b4));
LAB_ram_02dc35e2:
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      goto LAB_ram_02dc35e6;
    }
    FUN_ram_02d828d6();
    iVar8 = FUN_ram_02d1b476(0x1a8);
    *(int *)(param_1 + 0x2b0) = iVar8;
    if (iVar8 == 0) {
      FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",0x6e);
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 700));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b8));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b4));
LAB_ram_02dc35de:
      *(undefined4 *)(param_1 + 700) = 0;
      goto LAB_ram_02dc35e2;
    }
    FUN_ram_02d10b6c(iVar8,0,0x1a8);
    local_48 = 0;
    iVar8 = FUN_ram_02db25b0(param_1,&local_48);
    iVar9 = FUN_ram_02d1acd0("CDDA New Trk Info Semaphor",1,1,param_1 + 0x248);
    if (iVar9 != 0) {
      FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",0x80);
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b0));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 700));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b8));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b4));
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      *(undefined4 *)(param_1 + 700) = 0;
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      *(undefined4 *)(param_1 + 0x2b4) = 0;
      goto LAB_ram_02dc3688;
    }
    iVar9 = FUN_ram_02d1acd0("CDDA AVD Close Semaphor",1,1,param_1 + 0x24c);
    if (iVar9 != 0) {
      FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",0x8f);
      FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x248));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b0));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 700));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b8));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b4));
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      *(undefined4 *)(param_1 + 700) = 0;
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      *(undefined4 *)(param_1 + 0x2b4) = 0;
      goto LAB_ram_02dc3688;
    }
    *(int *)(param_1 + 0x2ac) = iVar8;
    if ((iVar8 == 0) || (local_48 < 0x6e40)) {
      iVar8 = FUN_ram_02d1b4fc(0xdc80);
      if (iVar8 != 0) {
        FUN_ram_02d10b6c(iVar8,0,0x6e40);
        goto LAB_ram_02dc3574;
      }
      uVar17 = 0xa5;
LAB_ram_02dc35a6:
      FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",uVar17);
      FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x248));
      FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x24c));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b0));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 700));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b8));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b4));
LAB_ram_02dc35da:
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      goto LAB_ram_02dc35de;
    }
LAB_ram_02dc3574:
    FUN_ram_02dc4f3e(param_1 + 0x48,iVar8,0x6e40);
    iVar8 = FUN_ram_02d1b4fc(0x72c0);
    *(int *)(param_1 + 0x2c0) = iVar8;
    if (iVar8 == 0) {
      uVar17 = 0xbd;
      goto LAB_ram_02dc35a6;
    }
    FUN_ram_02d10b6c(iVar8,0,0x72c0);
    iVar8 = FUN_ram_02d1b4fc(0x480);
    if (iVar8 == 0) {
      FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_Initialization",0xd0);
      FUN_ram_02d1b5ec(*(undefined4 *)(param_1 + 0x2c0));
      FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x248));
      FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x24c));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b0));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 700));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b8));
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x2b4));
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      goto LAB_ram_02dc35da;
    }
    FUN_ram_02d10b6c(iVar8,0,0x480);
    FUN_ram_02dc4f3e(param_1 + 0x2c4,iVar8,0x480);
    *(undefined4 *)(param_1 + 0xb0) = 1;
    FUN_ram_02e6869e("[PE]: CDDA Initialization Successful\n");
    bVar5 = false;
  }
  FUN_ram_02d10b6c(local_50,0,8);
  if (!bVar5) {
LAB_ram_02dc36be:
    do {
      FUN_ram_02d1ab72(*(undefined4 *)(param_1 + 0x18),local_50,8,0xffffffff);
      if ((local_50[0] & 0x7fff0000) != 0x10000) goto code_r0x02dc36de;
      uVar24 = local_50[0] & 0xffff;
      FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x248),0xffffffff);
      switch(uVar24) {
      case 1:
        uVar17 = *(undefined4 *)(param_1 + 0xa4);
        local_54 = 0;
        FUN_ram_02d1b186(uVar17,&local_54);
        iVar8 = FUN_ram_02db2476(param_1,0x100);
        if (iVar8 != 0) {
          FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
          goto LAB_ram_02dc42b6;
        }
        iVar8 = FUN_ram_02db2476(param_1,0x2000);
        if ((iVar8 == 0) && (*(int *)(param_1 + 4) != 0x100)) {
          uVar25 = *(undefined4 *)(param_1 + 0x324);
          uVar24 = 0;
          do {
            if ((uVar24 & 1) == 0) {
              iVar8 = *(int *)(param_1 + 0x220);
              if (*(int *)(param_1 + 0x260) == 0) {
                if ((*(int *)(param_1 + 0x21c) <= iVar8) || (iVar8 < 0)) {
                  (**(code **)(param_1 + 0x234))
                            (*(undefined4 *)(param_1 + 0x230),0x100,*(code **)(param_1 + 0x234));
                  uVar27 = *(undefined4 *)(param_1 + 0x44);
                  uVar10 = FUN_ram_02dc507e(param_1 + 0x48);
                  FUN_ram_02d7ce9c(uVar27,uVar10,0);
                  uVar24 = uVar24 | 1;
                  (**(code **)(param_1 + 0x23c))
                            (*(undefined4 *)(param_1 + 0x238),0x100,*(code **)(param_1 + 0x23c));
                }
              }
              else {
                *(int *)(param_1 + 0x228) = iVar8;
                *(int *)(param_1 + 0x22c) = iVar8 >> 0x1f;
                uVar27 = *(undefined4 *)(param_1 + 0x44);
                uVar10 = FUN_ram_02dc507e(param_1 + 0x48);
                FUN_ram_02d7ce9c(uVar27,uVar10,*(undefined4 *)(param_1 + 0x264));
                pcVar26 = *(code **)(param_1 + 0x244);
                uVar27 = *(undefined4 *)(param_1 + 0x240);
                uVar10 = FUN_ram_02dc507e(param_1 + 0x2c4);
                (*pcVar26)(uVar27,1,uVar10,*(undefined4 *)(param_1 + 0x268));
                FUN_ram_02dc5046(param_1 + 0x2c4,*(undefined4 *)(param_1 + 0x268));
                FUN_ram_02dc5046(param_1 + 0x48,*(undefined4 *)(param_1 + 0x264));
                *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + -1;
                uVar24 = uVar24 | 1;
                FUN_ram_02d1b13e(uVar17,local_54 + 1);
              }
            }
            if ((*(int *)(param_1 + 0x260) != 0) ||
               (*(int *)(param_1 + 0x21c) <= *(int *)(param_1 + 0x220))) {
              iVar8 = FUN_ram_02dc2a40(param_1,2);
              if (iVar8 != 0) {
                uVar10 = 0x68e;
                goto LAB_ram_02dc4202;
              }
              iVar8 = FUN_ram_02db2476(param_1,0x100);
joined_r0x02dc417c:
              if (iVar8 == 0) {
                uVar10 = *(undefined4 *)(param_1 + 0x44);
                uVar25 = FUN_ram_02dc507e(param_1 + 0x48);
                FUN_ram_02d7ce9c(uVar10,uVar25,0);
                FUN_ram_02db24a0(param_1,0x2000);
              }
              else {
LAB_ram_02dc41e4:
                FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
              }
              (**(code **)(param_1 + 0x23c))
                        (*(undefined4 *)(param_1 + 0x238),0x100,*(code **)(param_1 + 0x23c));
              break;
            }
            iVar8 = FUN_ram_02db2476(param_1,0x40);
            if (iVar8 != 0) {
              iVar8 = FUN_ram_02db2476(param_1,0x80);
              if (iVar8 == 0) {
                iVar8 = FUN_ram_02db24ee(param_1);
                if (iVar8 != 1) {
                  uVar38 = FUN_ram_02d7f44c(*(undefined4 *)(param_1 + 0x44));
                  if (((uVar38 == 0xffffffffffffffff) ||
                      (uVar18 = *(uint *)(param_1 + 0x254), uVar38 <= (ulonglong)uVar18 * 0x4b0)) ||
                     (iVar8 == 0)) {
                    *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x220);
                    iVar8 = *(int *)(param_1 + 0x220) + iVar8 * 0x2b110;
                  }
                  else {
                    iVar9 = FUN_ram_02d10d20(uVar38 + CONCAT44((int)((ulonglong)uVar18 * 0xfffffb50
                                                                    >> 0x20) - uVar18,
                                                               (int)((ulonglong)uVar18 * 0xfffffb50)
                                                              ),90000,0);
                    iVar8 = (iVar9 + iVar8) * 0x2b110;
                  }
                  if (iVar8 < 0) {
                    *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
                    iVar8 = *(int *)(param_1 + 0x254);
                  }
                  else if (*(int *)(param_1 + 0x21c) < iVar8) {
                    *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x21c);
                    iVar8 = *(int *)(param_1 + 600);
                  }
                  else {
                    *(int *)(param_1 + 0x220) = iVar8;
                    iVar8 = iVar8 / 0x930 + *(int *)(param_1 + 0x254);
                  }
                  *(int *)(param_1 + 0x270) = iVar8;
                  iVar8 = *(int *)(param_1 + 0x220);
                  *(int *)(param_1 + 0x228) = iVar8;
                  *(int *)(param_1 + 0x22c) = iVar8 >> 0x1f;
                  *(int *)(param_1 + 0x224) = iVar8;
                }
              }
              else {
                iVar8 = *(int *)(param_1 + 0x224) * 0x930;
                *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x254) + *(int *)(param_1 + 0x224);
                *(int *)(param_1 + 0x220) = iVar8;
                *(int *)(param_1 + 0x228) = iVar8;
                *(int *)(param_1 + 0x22c) = iVar8 >> 0x1f;
                *(int *)(param_1 + 0x224) = iVar8;
                FUN_ram_02db24c6(param_1,0x80);
              }
              FUN_ram_02db24c6(param_1,0x40);
            }
            iVar8 = *(int *)(param_1 + 0x220);
            iVar9 = *(int *)(param_1 + 0x21c);
            if ((iVar8 < iVar9) && (-1 < iVar8)) {
              local_48 = *(uint *)(param_1 + 0x270);
              local_34 = *(undefined4 *)(param_1 + 0x2c0);
              if (iVar9 < iVar8 + 0x3720) {
                iVar9 = iVar9 - iVar8;
                local_44 = (iVar9 + 0x92f) / 0x930;
                local_40 = 4;
                local_3c = 0x10;
                local_38 = 1;
                cVar6 = FUN_ram_02d7515a(uVar25,0x200b,&local_48);
              }
              else {
                local_40 = 4;
                local_3c = 0x10;
                local_38 = 1;
                local_44 = 6;
                cVar6 = FUN_ram_02d7515a(uVar25,0x200b,&local_48);
                iVar9 = 0x3720;
              }
              if (cVar6 == '\0') {
                iVar8 = (iVar9 + 0x92f) / 0x930;
                *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x270) + iVar8;
                *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + iVar9;
                *(undefined4 *)(param_1 + 0x26c) = 0;
                *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + 1;
                *(undefined4 *)(param_1 + 0x264) = 0;
                uVar18 = *(uint *)(param_1 + 0x2c0) >> 5;
                *(int *)(param_1 + 0x268) = iVar8 * 0x60;
                FUN_ram_02d1a22a(uVar18 << 5,
                                 ((*(uint *)(param_1 + 0x2c0) + 0x1f + iVar9 + iVar8 * 0x60 >> 5) -
                                 uVar18) * 0x20);
                if (*(int *)(unaff_gp + -0x1defc) == 0x203) {
                  FUN_ram_02dc322e(*(undefined4 *)(param_1 + 0x2c0),iVar9);
                }
                iVar23 = param_1 + 0x48;
                puVar12 = (undefined1 *)FUN_ram_02dc5106(iVar23);
                iVar9 = FUN_ram_02dc5106(param_1 + 0x2c4);
                for (iVar11 = 0; puVar15 = (undefined4 *)(iVar9 + iVar11 * 0x60), iVar11 < iVar8;
                    iVar11 = iVar11 + 1) {
                  iVar28 = *(int *)(param_1 + 0x2c0) + iVar11 * 0x990;
                  cVar6 = '\x04';
                  do {
                    bVar1 = *(byte *)(param_1 + 0x2e4);
                    if ((bVar1 & 0xfb) == 0) {
LAB_ram_02dc404a:
                      cVar7 = FUN_ram_02dc2c86(param_1,puVar12,iVar28);
                    }
                    else if (bVar1 == 1) {
                      if (*(char *)(param_1 + 0x310) == '\0') {
LAB_ram_02dc3c1c:
                        uVar18 = 0;
                      }
                      else {
                        uVar18 = FUN_ram_02dc2e60(param_1,unaff_gp + -0x1fd94,param_1 + 0x310,iVar28
                                                 );
                        if (uVar18 == 0xffffffff) {
                          FUN_ram_02e6869e("[PE CDDA] PE_CDDA_PARSE_ERROR\n");
                          cVar7 = -1;
                          goto LAB_ram_02dc4056;
                        }
                        if (uVar18 == 0) goto LAB_ram_02dc3c1c;
                        puVar13 = puVar12;
                        do {
                          *puVar13 = 0;
                          puVar13 = puVar13 + 1;
                        } while (puVar13 != puVar12 + uVar18);
                      }
                      iVar29 = 0;
                      pbVar30 = (byte *)(iVar28 + uVar18);
                      for (; (uint)((int)pbVar30 - iVar28) < 0x930; pbVar30 = pbVar30 + 2) {
                        uVar20 = (uint)(*pbVar30 >> 6) | (pbVar30[1] & 0x3f) << 2;
                        iVar16 = (*pbVar30 & 0x3f) << 2;
                        if (*(short *)(unaff_gp + -0x1fd94) == *(short *)pbVar30) {
                          iVar29 = 1;
LAB_ram_02dc44bc:
                          if (*(char *)(param_1 + 0x2e7) == '\0') {
                            uVar22 = *(int *)(param_1 + 0x300) + 1;
                            *(uint *)(param_1 + 0x300) = uVar22;
                            if (uVar22 % 0x930 == 0) {
                              (**(code **)(param_1 + 0x244))
                                        (*(undefined4 *)(param_1 + 0x240),4,uVar22 / 0x930 << 1);
                            }
                            if (0x72d80 < *(uint *)(param_1 + 0x300)) {
                              FUN_ram_02e6869e("DTS-14 change to cdda:nBytesAfterHeader=%d\n");
                              *(undefined4 *)(param_1 + 0x300) = 0;
                              FUN_ram_02dc2b74(param_1);
                              *(undefined1 *)(param_1 + 0x310) = 0;
                              *(undefined1 *)(param_1 + 0x2e4) = 0;
                              FUN_ram_02dc2c56(param_1);
                              cVar7 = -1;
                              goto LAB_ram_02dc4056;
                            }
                          }
                        }
                        else {
                          if ((*(short *)(unaff_gp + -0x1fd92) != *(short *)pbVar30) ||
                             (iVar29 != 1)) {
                            iVar29 = 0;
                            goto LAB_ram_02dc44bc;
                          }
                          *(undefined4 *)(param_1 + 0x300) = 0;
                          iVar29 = 2;
                        }
                        iVar21 = *(int *)(param_1 + 0x2f4);
                        if (*(uint *)(param_1 + 0x2f0) == 0) {
                          *(int *)(param_1 + 0x2f4) = iVar21 + 1;
                          *(char *)(param_1 + iVar21 + 0x2e9) = (char)uVar20;
                          iVar19 = *(int *)(param_1 + 0x2f8) + 1;
                          if (iVar19 == 3) {
                            *(undefined4 *)(param_1 + 0x2f8) = 0;
                            puVar12[uVar18] = *(undefined1 *)((iVar21 + 2) % 4 + param_1 + 0x2e9);
                            uVar20 = uVar18 + 3;
                            puVar12[uVar18 + 1] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 2) % 4 + param_1 + 0x2e9);
                            puVar12[uVar18 + 2] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 3) % 4 + param_1 + 0x2e9);
                          }
                          else {
                            *(int *)(param_1 + 0x2f8) = iVar19;
                            uVar20 = uVar18;
                          }
                          iVar21 = *(int *)(param_1 + 0x2f4) % 4;
                          *(int *)(param_1 + 0x2f4) = iVar21;
                          *(char *)(iVar21 + param_1 + 0x2e9) = (char)iVar16;
                          iVar21 = 6;
                        }
                        else {
                          *(byte *)(param_1 + iVar21 + 0x2e9) =
                               (byte)((int)uVar20 >> (*(uint *)(param_1 + 0x2f0) & 0x1f)) |
                               *(byte *)(param_1 + iVar21 + 0x2e9);
                          iVar21 = (iVar21 + 1) % 4;
                          iVar19 = *(int *)(param_1 + 0x2f8) + 1;
                          *(int *)(param_1 + 0x2f8) = iVar19;
                          *(int *)(param_1 + 0x2f4) = iVar21;
                          uVar22 = uVar18;
                          if (iVar19 == 3) {
                            *(undefined4 *)(param_1 + 0x2f8) = 0;
                            puVar12[uVar18] = *(undefined1 *)((iVar21 + 1) % 4 + param_1 + 0x2e9);
                            uVar22 = uVar18 + 3;
                            puVar12[uVar18 + 1] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 2) % 4 + param_1 + 0x2e9);
                            puVar12[uVar18 + 2] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 3) % 4 + param_1 + 0x2e9);
                          }
                          iVar21 = *(int *)(param_1 + 0x2f4);
                          *(byte *)(param_1 + iVar21 + 0x2e9) =
                               (byte)(uVar20 << (8 - *(uint *)(param_1 + 0x2f0) & 0x1f)) |
                               (byte)(iVar16 >> (*(uint *)(param_1 + 0x2f0) & 0x1f));
                          iVar19 = *(int *)(param_1 + 0x2f8) + 1;
                          iVar21 = (iVar21 + 1) % 4;
                          *(int *)(param_1 + 0x2f8) = iVar19;
                          *(int *)(param_1 + 0x2f4) = iVar21;
                          uVar20 = uVar22;
                          if (iVar19 == 3) {
                            *(undefined4 *)(param_1 + 0x2f8) = 0;
                            puVar12[uVar22] = *(undefined1 *)((iVar21 + 1) % 4 + param_1 + 0x2e9);
                            uVar20 = uVar22 + 3;
                            puVar12[uVar22 + 1] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 2) % 4 + param_1 + 0x2e9);
                            puVar12[uVar22 + 2] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 3) % 4 + param_1 + 0x2e9);
                          }
                          iVar21 = *(int *)(param_1 + 0x2f0);
                          *(char *)(*(int *)(param_1 + 0x2f4) + param_1 + 0x2e9) =
                               (char)(iVar16 << (8U - iVar21 & 0x1f));
                          iVar21 = iVar21 + -2;
                        }
                        *(int *)(param_1 + 0x2f0) = iVar21;
                        if (0x930 < uVar20) {
                          FUN_ram_02e6869e("Err [%s] [%d]\n","_PE_CDDA_Pack14bitsFrame",0x41c);
                          uVar20 = 0x930;
                        }
                        uVar18 = uVar20;
                      }
                      *(uint *)(param_1 + 0x26c) = uVar18;
                      cVar7 = '\0';
                    }
                    else {
                      if (bVar1 != 2) goto LAB_ram_02dc404a;
                      if ((*(char *)(param_1 + 0x311) == '\0') ||
                         (iVar29 = FUN_ram_02dc2e60(param_1,unaff_gp + -0x1fd98,param_1 + 0x311,
                                                    iVar28), iVar29 != -1)) {
                        uVar18 = 0;
                        puVar13 = (undefined1 *)(iVar28 + 1);
                        iVar29 = 0;
                        do {
                          uVar2 = *puVar13;
                          uVar3 = puVar13[-1];
                          sVar4 = CONCAT11(uVar2,uVar3);
                          if (*(short *)(unaff_gp + -0x1fd98) == sVar4) {
                            iVar29 = 1;
LAB_ram_02dc3ed6:
                            if (*(char *)(param_1 + 0x2e7) == '\0') {
                              uVar20 = *(int *)(param_1 + 0x300) + 1;
                              *(uint *)(param_1 + 0x300) = uVar20;
                              if (uVar20 % 0x930 == 0) {
                                (**(code **)(param_1 + 0x244))
                                          (*(undefined4 *)(param_1 + 0x240),4,uVar20 / 0x930 << 1,0,
                                           *(code **)(param_1 + 0x244));
                              }
                              if (0x72d80 < *(uint *)(param_1 + 0x300)) {
                                *(undefined4 *)(param_1 + 0x300) = 0;
                                FUN_ram_02e6869e("[PE CDDA] DTS-16 change to cdda\n");
                                FUN_ram_02dc2b74(param_1);
                                *(undefined1 *)(param_1 + 0x311) = 0;
                                *(undefined1 *)(param_1 + 0x2e4) = 0;
                                FUN_ram_02dc2c56(param_1);
                                goto LAB_ram_02dc3f4c;
                              }
                            }
                          }
                          else {
                            if ((*(short *)(unaff_gp + -0x1fd96) != sVar4) || (iVar29 != 1)) {
                              iVar29 = 0;
                              goto LAB_ram_02dc3ed6;
                            }
                            *(undefined4 *)(param_1 + 0x300) = 0;
                            iVar29 = 2;
                          }
                          iVar16 = *(int *)(param_1 + 0x2f4);
                          iVar21 = *(int *)(param_1 + 0x2f8);
                          *(undefined1 *)(param_1 + iVar16 + 0x2e9) = uVar2;
                          iVar21 = iVar21 + 1;
                          iVar16 = (iVar16 + 1) % 4;
                          *(int *)(param_1 + 0x2f8) = iVar21;
                          *(int *)(param_1 + 0x2f4) = iVar16;
                          uVar20 = uVar18;
                          if (iVar21 == 3) {
                            *(undefined4 *)(param_1 + 0x2f8) = 0;
                            puVar12[uVar18] = *(undefined1 *)((iVar16 + 1) % 4 + param_1 + 0x2e9);
                            uVar20 = uVar18 + 3;
                            puVar12[uVar18 + 1] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 2) % 4 + param_1 + 0x2e9);
                            puVar12[uVar18 + 2] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 3) % 4 + param_1 + 0x2e9);
                          }
                          iVar16 = *(int *)(param_1 + 0x2f4);
                          iVar21 = *(int *)(param_1 + 0x2f8);
                          *(undefined1 *)(param_1 + iVar16 + 0x2e9) = uVar3;
                          iVar21 = iVar21 + 1;
                          iVar16 = (iVar16 + 1) % 4;
                          *(int *)(param_1 + 0x2f8) = iVar21;
                          *(int *)(param_1 + 0x2f4) = iVar16;
                          uVar18 = uVar20;
                          if (iVar21 == 3) {
                            *(undefined4 *)(param_1 + 0x2f8) = 0;
                            puVar12[uVar20] = *(undefined1 *)((iVar16 + 1) % 4 + param_1 + 0x2e9);
                            uVar18 = uVar20 + 3;
                            puVar12[uVar20 + 1] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 2) % 4 + param_1 + 0x2e9);
                            puVar12[uVar20 + 2] =
                                 *(undefined1 *)
                                  ((*(int *)(param_1 + 0x2f4) + 3) % 4 + param_1 + 0x2e9);
                          }
                          if (0x930 < uVar18) {
                            FUN_ram_02e6869e("Err [%s] [%d]\n","_PE_CDDA_Pack16bitsFrame",0x4a8);
                            uVar18 = 0x930;
                          }
                          puVar13 = puVar13 + 2;
                        } while (puVar13 != (undefined1 *)(iVar28 + 0x931));
                        *(uint *)(param_1 + 0x26c) = uVar18;
                        cVar7 = '\0';
                      }
                      else {
                        FUN_ram_02e6869e("[PE CDDA] PE_CDDA_PARSE_ERROR\n");
LAB_ram_02dc3f4c:
                        cVar7 = -1;
                      }
                    }
LAB_ram_02dc4056:
                  } while ((cVar7 != '\0') && (cVar6 = cVar6 + -1, cVar6 != '\0'));
                  uVar10 = *(undefined4 *)(iVar28 + 0x934);
                  uVar27 = *(undefined4 *)(iVar28 + 0x938);
                  uVar31 = *(undefined4 *)(iVar28 + 0x93c);
                  uVar32 = *(undefined4 *)(iVar28 + 0x940);
                  uVar33 = *(undefined4 *)(iVar28 + 0x944);
                  uVar34 = *(undefined4 *)(iVar28 + 0x948);
                  uVar35 = *(undefined4 *)(iVar28 + 0x94c);
                  uVar36 = *(undefined4 *)(iVar28 + 0x950);
                  uVar37 = *(undefined4 *)(iVar28 + 0x954);
                  *puVar15 = *(undefined4 *)(iVar28 + 0x930);
                  puVar15[1] = uVar10;
                  puVar15[2] = uVar27;
                  puVar15[3] = uVar31;
                  puVar15[4] = uVar32;
                  puVar15[5] = uVar33;
                  puVar15[6] = uVar34;
                  puVar15[7] = uVar35;
                  puVar15[8] = uVar36;
                  puVar15[9] = uVar37;
                  uVar10 = *(undefined4 *)(iVar28 + 0x95c);
                  uVar27 = *(undefined4 *)(iVar28 + 0x960);
                  uVar31 = *(undefined4 *)(iVar28 + 0x964);
                  uVar32 = *(undefined4 *)(iVar28 + 0x968);
                  uVar33 = *(undefined4 *)(iVar28 + 0x96c);
                  uVar34 = *(undefined4 *)(iVar28 + 0x970);
                  uVar35 = *(undefined4 *)(iVar28 + 0x974);
                  uVar36 = *(undefined4 *)(iVar28 + 0x978);
                  uVar37 = *(undefined4 *)(iVar28 + 0x97c);
                  puVar15[10] = *(undefined4 *)(iVar28 + 0x958);
                  puVar15[0xb] = uVar10;
                  puVar15[0xc] = uVar27;
                  puVar15[0xd] = uVar31;
                  puVar15[0xe] = uVar32;
                  puVar15[0xf] = uVar33;
                  puVar15[0x10] = uVar34;
                  puVar15[0x11] = uVar35;
                  puVar15[0x12] = uVar36;
                  puVar15[0x13] = uVar37;
                  uVar10 = *(undefined4 *)(iVar28 + 0x984);
                  uVar27 = *(undefined4 *)(iVar28 + 0x988);
                  uVar31 = *(undefined4 *)(iVar28 + 0x98c);
                  puVar15[0x14] = *(undefined4 *)(iVar28 + 0x980);
                  puVar15[0x15] = uVar10;
                  puVar15[0x16] = uVar27;
                  puVar15[0x17] = uVar31;
                  iVar28 = 0;
                  local_48 = 0;
                  do {
                    FUN_ram_02dc4aa2((int)puVar15 + iVar28);
                    FUN_ram_02dc4b0c(0x17);
                    puVar13 = (undefined1 *)FUN_ram_02dc4c9e((int)puVar15 + iVar28,&local_48);
                    if ((int)local_48 < 1) {
                      FUN_ram_02dc4b0c(3);
                      puVar14 = (undefined1 *)FUN_ram_02dc4e9a(puVar13,&local_48);
                      if ((int)local_48 < 1) {
                        *puVar13 = *puVar14;
                        puVar13[1] = puVar14[1];
                      }
                    }
                    iVar28 = iVar28 + 0x18;
                  } while (iVar28 != 0x60);
                  puVar12 = puVar12 + *(int *)(param_1 + 0x26c);
                  *(int *)(param_1 + 0x264) = *(int *)(param_1 + 0x26c) + *(int *)(param_1 + 0x264);
                }
                uVar18 = FUN_ram_02dc5106(iVar23);
                iVar8 = FUN_ram_02dc5106(iVar23);
                iVar11 = *(int *)(param_1 + 0x264);
                iVar9 = FUN_ram_02dc5106(iVar23);
                FUN_ram_02d1a22a(uVar18 & 0xffffffe0,
                                 (((uint)(iVar8 + iVar11 + 0x1f) >> 5) + iVar9 * -0x20) * 0x20);
                FUN_ram_02dc50c6(iVar23,*(undefined4 *)(param_1 + 0x264));
                FUN_ram_02dc50c6(param_1 + 0x2c4,*(undefined4 *)(param_1 + 0x268));
                *(undefined4 *)(param_1 + 0x278) = 0;
              }
              else {
                FUN_ram_02e6869e("------- CDDA Read(%d)  Err-----\n",
                                 *(undefined4 *)(param_1 + 0x270));
                if (*(int *)(param_1 + 4) == 0x100) break;
                FUN_ram_02e6869e("[PE-CDDA] Read Data Err\n");
                (**(code **)(param_1 + 0x234))
                          (*(undefined4 *)(param_1 + 0x230),0x100,*(code **)(param_1 + 0x234));
                iVar9 = *(int *)(param_1 + 4);
                if (*(int *)(param_1 + 4) == 0x100) {
                  pcVar26 = *(code **)(param_1 + 0x23c);
                  uVar10 = *(undefined4 *)(param_1 + 0x238);
LAB_ram_02dc3aae:
                  (*pcVar26)(uVar10,0x100,pcVar26);
                }
                else {
                  iVar11 = FUN_ram_02dc2a40(param_1,7);
                  if ((iVar11 < 0) || (iVar11 = FUN_ram_02db2476(param_1,0x100), iVar11 == 0)) {
LAB_ram_02dc3a98:
                    pcVar26 = *(code **)(param_1 + 0x23c);
                    uVar10 = *(undefined4 *)(param_1 + 0x238);
                    goto LAB_ram_02dc3aae;
                  }
                  if (iVar9 == 0x80) {
                    FUN_ram_02e6869e("!!!!!PE_CDDA_SendCellReadDataErr Exception\n");
                    goto LAB_ram_02dc3a98;
                  }
                }
                iVar9 = FUN_ram_02db2476(param_1,0x100);
                if (iVar9 != 0) goto LAB_ram_02dc41e4;
                if (*(int *)(param_1 + 0x278) == 0) {
                  *(undefined4 *)(param_1 + 0x278) = 0x80;
                }
                iVar9 = FUN_ram_02db24ee(param_1);
                uVar18 = *(uint *)(param_1 + 0x270);
                iVar11 = *(int *)(param_1 + 0x278);
                if (iVar9 < 0) {
                  if (uVar18 <= (uint)(iVar11 + *(int *)(param_1 + 0x254))) {
                    *(uint *)(param_1 + 0x270) = uVar18 - iVar11;
                    iVar8 = *(int *)(param_1 + 0x220);
                    iVar9 = -0x49800;
                    goto LAB_ram_02dc3b32;
                  }
                  *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x254);
                  iVar9 = -1;
LAB_ram_02dc3b3c:
                  *(int *)(param_1 + 0x220) = iVar9;
                }
                else {
                  iVar23 = *(int *)(param_1 + 0x21c);
                  iVar9 = *(int *)(param_1 + 0x220);
                  if ((iVar8 + 0x3720 <= iVar23) && (uVar18 + iVar11 < *(uint *)(param_1 + 600))) {
                    *(uint *)(param_1 + 0x270) = uVar18 + iVar11;
                    iVar8 = 0x49800;
LAB_ram_02dc3b32:
                    iVar9 = iVar9 + iVar8;
                    goto LAB_ram_02dc3b3c;
                  }
                  *(uint *)(param_1 + 0x270) = (iVar23 - iVar9) / 0x930 + uVar18;
                  *(int *)(param_1 + 0x220) = iVar23;
                }
                *(int *)(param_1 + 0x278) = iVar11 << 1;
              }
            }
            else {
              FUN_ram_02e6869e("[PE CDDA] pPEInstance->dReadPtr > pPEInstance->dFileSize!!!\n");
              if (*(int *)(param_1 + 0x220) == -1) {
                uVar10 = 0xc;
              }
              else {
                uVar10 = 2;
              }
              iVar8 = FUN_ram_02dc2a40(param_1,uVar10);
              if (iVar8 == 0) {
                iVar8 = FUN_ram_02db2476(param_1,0x100);
                goto joined_r0x02dc417c;
              }
              uVar10 = 0x671;
LAB_ram_02dc4202:
              FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_OnDataRequest",uVar10);
            }
            uVar24 = uVar24 | 2;
          } while (uVar24 != 3);
          FUN_ram_02d1b13e(uVar17,local_54);
        }
        else {
          uVar25 = *(undefined4 *)(param_1 + 0x44);
          uVar17 = FUN_ram_02dc507e(param_1 + 0x48);
          FUN_ram_02d7ce9c(uVar25,uVar17,0);
        }
        break;
      case 2:
        FUN_ram_02e6869e("[PE]:Playback Done Received\n");
        (**(code **)(param_1 + 0x234))
                  (*(undefined4 *)(param_1 + 0x230),0x100,*(code **)(param_1 + 0x234));
        iVar8 = FUN_ram_02db2476(param_1,0x100);
        if (iVar8 != 0) {
          if (*(int *)(param_1 + 4) == 0x100) {
            FUN_ram_02db2502(param_1);
          }
          else {
            *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_1 + 0x254);
            *(undefined4 *)(param_1 + 0x220) = 0;
            FUN_ram_02dc2c30(param_1);
            FUN_ram_02dc32bc(param_1);
            FUN_ram_02db24c6(param_1,0x100);
            *(undefined4 *)(param_1 + 4) = 2;
            FUN_ram_02e6869e("[PE]: Send PlayBack Done to Nav\n");
            FUN_ram_02db2502(param_1);
            iVar8 = FUN_ram_02dc2a40(param_1,1);
            if (iVar8 != 0) {
              FUN_ram_02e6869e("Err [%s] [%d]\n","_PE_CDDA_OnPlaybackDoneHandler",0x718);
            }
          }
        }
LAB_ram_02dc42b6:
        (**(code **)(param_1 + 0x23c))
                  (*(undefined4 *)(param_1 + 0x238),0x100,*(code **)(param_1 + 0x23c));
        break;
      case 3:
        FUN_ram_02e6869e("[PE]:Ready 2 Jump Received\n");
        FUN_ram_02db24a0(param_1,0x40);
        FUN_ram_02dc2c30(param_1);
        break;
      default:
        FUN_ram_02e6869e("[PE] exception.......................................\n");
        break;
      case 6:
        FUN_ram_02e6869e("[PE]:Ready to Change Audio Stream Received\n");
        iVar8 = *(int *)(param_1 + 700);
        FUN_ram_02d2cf62(5,&local_48);
        uVar24 = local_48;
        FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x24c),0xffffffff);
        if (*(int *)(param_1 + 0x44) - 1U < 0xfffffffe) {
          iVar9 = *(int *)(param_1 + 700);
          if (*(char *)(param_1 + 0x2e4) == '\x01') {
            *(undefined1 *)(iVar8 + 0x30) = 1;
            *(undefined1 *)(iVar8 + 0x31) = 0x20;
            *(undefined4 *)(iVar9 + 0x28) = 0xd;
            uVar17 = 2;
          }
          else {
            uVar17 = 1;
            if (*(char *)(param_1 + 0x2e4) == '\x02') {
              *(undefined1 *)(iVar8 + 0x30) = 1;
              *(undefined1 *)(iVar8 + 0x31) = 0x20;
              *(undefined4 *)(iVar9 + 0x28) = 0xd;
            }
            else {
              *(undefined1 *)(iVar8 + 0x30) = 1;
              *(undefined1 *)(iVar8 + 0x31) = 0x50;
              *(undefined4 *)(iVar9 + 0x28) = 8;
              uVar17 = 0;
            }
          }
          FUN_ram_02e472a8(4,uVar24,uVar17);
          FUN_ram_02d7d1c2(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 700));
        }
        uVar17 = *(undefined4 *)(param_1 + 0x24c);
        goto LAB_ram_02dc43ae;
      case 8:
        FUN_ram_02e6869e("[PE]:Playback Stopped Received\n");
        FUN_ram_02db2502(param_1);
        break;
      case 9:
        FUN_ram_02e6869e("[PE]: AVD Initialized Successful\n");
        uVar17 = *(undefined4 *)(param_1 + 0x90);
LAB_ram_02dc43ae:
        FUN_ram_02d1adb8(uVar17);
      }
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x248));
    } while( true );
  }
LAB_ram_02dc43e2:
  if (*(int *)(param_1 + 0x2b0) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  if (*(int *)(param_1 + 0x2b4) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x2b4) = 0;
  }
  if (*(int *)(param_1 + 0x2b8) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x2b8) = 0;
  }
  if (*(int *)(param_1 + 700) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 700) = 0;
  }
  if (*(int *)(param_1 + 0x248) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  if (*(int *)(param_1 + 0x24c) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(param_1 + 0x24c) = 0;
  }
  if (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x2ac)) {
    FUN_ram_02d1b5ec();
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
  FUN_ram_02dc4f70(param_1 + 0x48);
  if (*(int *)(param_1 + 0x2c0) != 0) {
    FUN_ram_02d1b5ec();
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  FUN_ram_02d1b5ec(*(undefined4 *)(param_1 + 0x2c4));
  FUN_ram_02dc4f70(param_1 + 0x2c4);
  if (*(int *)(param_1 + 800) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 800) = 0;
  }
  if (bVar5) {
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  }
  else {
    FUN_ram_02db3b32(param_1);
  }
  FUN_ram_02e6869e("[PE]: CDDA Destruction Successful\n");
  FUN_ram_02d1a134();
  return;
code_r0x02dc36de:
  if (((local_50[0] & 0x7fff0000) != 0x20000) || ((local_50[0] & 0xffff) != 1))
  goto LAB_ram_02dc36be;
  FUN_ram_02e6869e("[PE]:ShutDown Received\n");
  goto LAB_ram_02dc43e2;
}
