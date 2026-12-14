// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0024b354、av_log、maximum、avpriv_request_sample、substreams，使用字符串 "invalid/unknown bits per sample "，并访问全局量 LAB_0024c3d8，根据条件分支处理。
// 名称：FUN_0024c1f4
// 地址：0x24c1f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0024c1f4(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  short sVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  code *pcVar22;
  int iVar23;
  uint *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  int iVar27;
  int *piVar28;
  uint uVar29;
  uint *puVar30;
  int *piVar31;
  byte *pbVar32;
  uint uVar33;
  uint uVar34;
  int *piVar35;
  undefined4 uVar36;
  uint uVar37;
  int iVar38;
  bool bVar39;
  int iVar40;
  int iVar41;
  uint local_128;
  byte *local_11c;
  int local_10c;
  uint local_108;
  int *local_104;
  uint local_100;
  ushort *local_f4;
  int local_ec;
  uint *local_e8;
  char local_b8 [4];
  ushort *local_b4;
  int local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  uint local_40;

  piVar31 = *(int **)(param_1 + 0x3c);
  uVar5 = *(uint *)(param_4 + 0x1c);
  local_f4 = *(ushort **)(param_4 + 0x18);
  if ((int)uVar5 < 4) {
    return 0xbebbb1b7;
  }
  uVar13 = ((uint)(*local_f4 >> 8) | (*local_f4 & 0xf) << 8) * 2;
  bVar39 = uVar5 == uVar13;
  if (uVar13 <= uVar5) {
    bVar39 = uVar13 == 3;
  }
  if ((uVar13 > uVar5 || uVar13 < 3) || bVar39) {
    return 0xbebbb1b7;
  }
  local_b4 = local_f4 + 2;
  local_ac = 0;
  local_a8 = (uVar13 - 4) * 8;
  local_a4 = local_a8 + 8;
  local_b0 = (int)local_b4 + ((int)local_a8 >> 3);
  uVar5 = local_a4;
  if (0xf < local_a4) {
    uVar5 = 0x10;
  }
  piVar31[1] = 0;
  uVar5 = *(uint *)((int)local_b4 + (uVar5 >> 3));
  if ((((*(uint *)(local_f4 + 2) << 0x18 | (*(uint *)(local_f4 + 2) >> 8 & 0xff) << 0x10) >> 0x10)
       << 0xf | (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10) >> 0x11) == 0x7c3937dd) {
    iVar27 = FUN_0024b354(*piVar31,&local_a0,&local_b4);
    if (iVar27 != 0) {
      if (iVar27 < 0) goto LAB_0024c3d8;
      goto LAB_0024e04e;
    }
    if (local_98 == 0) {
      av_log(*piVar31,0x10,"invalid/unknown bits per sample\n");
      goto LAB_0024c3d8;
    }
    if (local_98 < local_94) {
      av_log(*piVar31,0x10,"Channel group 2 cannot have more bits per sample than group 1.\n");
      goto LAB_0024c3d8;
    }
    if (iStack_8c == 0) {
      if (local_90 == 0) {
        av_log(*piVar31,0x10,"invalid/unknown sampling rate\n");
        goto LAB_0024c3d8;
      }
    }
    else if (iStack_8c != local_90) {
      av_log(*piVar31,0x10,
             "Channel groups with differing sample rates are not currently supported.\n");
      goto LAB_0024c3d8;
    }
    if (0x2ee00 < local_90) {
      av_log(*piVar31,0x10,"Sampling rate %d is greater than the supported maximum (%d).\n",local_90
             ,&DAT_0002ee00);
      goto LAB_0024c3d8;
    }
    if (0xa0 < local_50) {
      av_log(*piVar31,0x10,"Block size %d is greater than the supported maximum (%d).\n",local_50,
             0xa0);
      goto LAB_0024c3d8;
    }
    if (0x100 < local_4c) {
      av_log(*piVar31,0x10,"Block size pow2 %d is greater than the supported maximum (%d).\n",
             local_4c,0x100);
      goto LAB_0024c3d8;
    }
    if (local_40 == 0) goto LAB_0024c3d8;
    iVar27 = *piVar31;
    if (2 < (int)local_40 && *(char **)(iVar27 + 0x30) == "nfo") {
      av_log(iVar27,0x10,"MLP only supports up to 2 substreams.\n");
      goto LAB_0024c3d8;
    }
    if (4 < (int)local_40) {
      avpriv_request_sample(iVar27,"%d substreams (more than the maximum supported by the decoder)")
      ;
      goto LAB_0024c3d8;
    }
    uVar5 = local_40 & 0xff;
    *(char *)((int)piVar31 + 0xd) = (char)local_40;
    piVar31[2] = local_9c;
    if (2 < uVar5) {
      uVar5 = 3;
    }
    piVar31[4] = local_50;
    piVar31[5] = local_4c;
    uVar29 = uVar5 - 1 & 0xff;
    *(char *)((int)piVar31 + 0xe) = (char)(uVar5 - 1);
    *(int *)(iVar27 + 0x19c) = local_90;
    iVar23 = uVar29 * 0x600;
    *(int *)(iVar27 + 0x31c) = local_98;
    if (local_98 < 0x11) {
      uVar36 = 1;
    }
    else {
      uVar36 = 2;
    }
    *(int *)(iVar27 + 0x1a8) = local_50;
    *(undefined4 *)(iVar27 + 0x1a4) = uVar36;
    iVar27 = (*(code *)piVar31[0xca2])
                       ((int)piVar31 + iVar23 + 0x27,piVar31 + uVar29 * 0x180 + 0x185,
                        *(undefined1 *)((int)piVar31 + iVar23 + 0x26),0x10 < local_98);
    *(undefined1 *)(piVar31 + 8) = 0;
    *(undefined1 *)(piVar31 + 0x188) = 0;
    *(undefined1 *)(piVar31 + 0x308) = 0;
    piVar31[0xca3] = iVar27;
    *(undefined1 *)(piVar31 + 3) = 1;
    *(undefined1 *)(piVar31 + 0x488) = 0;
    iVar27 = *piVar31;
    pcVar12 = *(char **)(iVar27 + 0x30);
    if (pcVar12 == "nfo") {
      if (local_a0 != 0xbb) {
        avpriv_request_sample(iVar27,"unexpected stream_type %X in MLP");
        goto LAB_0024c3d8;
      }
      if (1 < (int)local_40) {
        piVar31[0xc] = 3;
        piVar31[0xd] = 0;
      }
      piVar31[(uint)(1 < (int)local_40) * 0x180 + 0xc] = local_68;
      piVar31[(uint)(1 < (int)local_40) * 0x180 + 0xd] = iStack_64;
      *(bool *)((int)piVar31 + 0xf) = local_88 - 0x12U < 3;
      piVar31[0x48e] = 0;
      piVar31[0xe] = 0;
      piVar31[0x18e] = 0;
      piVar31[0x30e] = 0;
    }
    else {
      if (local_a0 != 0xba) {
        avpriv_request_sample(iVar27,"unexpected stream_type %X in !MLP");
        goto LAB_0024c3d8;
      }
      if ((int)local_40 < 2) {
        iVar23 = 0;
      }
      else {
        iVar23 = 1;
        piVar31[0xc] = 3;
        piVar31[0xd] = 0;
        if (2 < (int)local_40) {
          if (local_58 == 0 && iStack_54 == 0) {
            piVar31[0x30c] = local_60;
            piVar31[0x30d] = iStack_5c;
          }
          else {
            piVar31[0x30c] = local_58;
            piVar31[0x30d] = iStack_54;
          }
        }
      }
      iVar17 = *(int *)(iVar27 + 0x1a0);
      piVar31[iVar23 * 0x180 + 0xc] = local_60;
      piVar31[iVar23 * 0x180 + 0xd] = iStack_5c;
      if ((iVar17 < 3 && (iStack_5c == 0 && local_60 == 4)) &&
         (*(char *)((int)piVar31 + 0xe) == '\x01')) {
        av_log(iVar27,0x30,"Mono stream with 2 substreams, ignoring 2nd\n");
        iVar27 = *piVar31;
        *(undefined1 *)((int)piVar31 + 0xe) = 0;
        pcVar12 = *(char **)(iVar27 + 0x30);
        if (*(int *)(iVar27 + 0x1a0) == 2) {
          *(undefined4 *)(iVar27 + 0x1c0) = 3;
          *(undefined4 *)(iVar27 + 0x1c4) = 0;
        }
      }
      piVar31[0x48e] = 0;
      piVar31[0xe] = 0;
      *(bool *)((int)piVar31 + 0xf) = local_88 - 0x12U < 3;
      piVar31[0x18e] = 0;
      piVar31[0x30e] = 0;
      if (pcVar12 != "ult_release_buffer") goto LAB_0024e04e;
      if ((int)local_40 < 3) {
        if (local_40 == 2) goto LAB_0024deb8;
        if (local_40 != 1) goto LAB_0024e04e;
      }
      else {
        if (((local_58 & 0x600) == 0x600) && (local_7c == 2)) {
          piVar31[0x30e] = 5;
        }
LAB_0024deb8:
        if (((local_60 & 0x600) == 0x600) && (local_80 == 2)) {
          piVar31[0x18e] = 5;
        }
      }
      iVar27 = 1;
      if (local_84 != 1) {
        if (local_84 != 2) goto LAB_0024e04e;
        iVar27 = 6;
      }
      piVar31[0xe] = iVar27;
    }
LAB_0024e04e:
    piVar31[1] = 1;
    iVar27 = piVar31[2] + 4;
  }
  else {
    iVar27 = 4;
  }
  if ((char)piVar31[3] == '\0') {
    av_log(*piVar31,0x18,"Stream parameters not seen; skipping frame.\n");
    *param_3 = 0;
    return uVar13;
  }
  iVar23 = 0;
  if (*(char *)((int)piVar31 + 0xd) != '\0') {
    iVar23 = 0;
    uVar29 = 0;
    uVar5 = 0;
    do {
      while( true ) {
        uVar14 = -((int)(((uint)*(byte *)((int)local_b4 + (local_ac >> 3)) << (local_ac & 7)) <<
                        0x18) >> 0x1f);
        if ((int)local_ac < (int)local_a4) {
          uVar33 = local_ac + 1;
          uVar18 = ((uint)*(byte *)((int)local_b4 + (uVar33 >> 3)) << (uVar33 & 7) & 0xff) >> 7;
          if ((int)uVar33 < (int)local_a4) {
            uVar33 = local_ac + 2;
            if ((int)uVar33 < (int)local_a4) {
              local_ac = local_ac + 3;
            }
            if ((int)local_a4 <= (int)uVar33) {
              local_ac = uVar33;
            }
            uVar33 = ((uint)*(byte *)((int)local_b4 + (uVar33 >> 3)) << (uVar33 & 7) & 0xff) >> 7;
          }
          else {
            local_ac = uVar33;
            uVar33 = uVar18;
          }
        }
        else {
          uVar33 = uVar14;
          uVar18 = uVar14;
        }
        uVar37 = local_ac + 1;
        if (local_a4 <= local_ac + 1) {
          uVar37 = local_a4;
        }
        uVar6 = *(uint *)((int)local_b4 + (uVar37 >> 3));
        local_ac = uVar37 + 0xc;
        if (local_a4 <= uVar37 + 0xc) {
          local_ac = local_a4;
        }
        uVar37 = (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18) << (uVar37 & 7)) >> 0x14) * 2;
        if (uVar14 == 0) {
          uVar6 = piVar31[1];
          iVar23 = iVar23 + 2;
        }
        else {
          if (*(char **)(*piVar31 + 0x30) == "nfo") {
            av_log(*piVar31,0x10,"There must be no extraword for MLP.\n");
            goto LAB_0024c3d8;
          }
          uVar14 = local_ac + 0x10;
          uVar6 = piVar31[1];
          iVar23 = iVar23 + 4;
          local_ac = local_a4;
          if (uVar14 <= local_a4) {
            local_ac = uVar14;
          }
        }
        if (uVar6 == uVar18) {
          av_log(*piVar31,0x10,"Invalid nonrestart_substr.\n");
          goto LAB_0024c3d8;
        }
        if (uVar13 < uVar37 + iVar27 + iVar23) {
          av_log(*piVar31,0x10,"Indicated length of substream %d data goes off end of packet.\n",
                 uVar29);
          uVar37 = (uVar13 - iVar27) - iVar23;
        }
        if (uVar37 < uVar5) {
          av_log(param_1,0x10,
                 "Indicated end offset of substream %d data is smaller than calculated start offset.\n"
                 ,uVar29);
          goto LAB_0024c3d8;
        }
        if (*(byte *)((int)piVar31 + 0xe) < uVar29) break;
        *(short *)((int)&local_a0 + uVar29 * 2) = (short)uVar37 - (short)uVar5;
        bVar1 = *(byte *)((int)piVar31 + 0xd);
        local_b8[uVar29] = (char)uVar33;
        uVar29 = uVar29 + 1;
        if (bVar1 <= uVar29) goto LAB_0024c436;
        uVar5 = uVar37;
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 < *(byte *)((int)piVar31 + 0xd));
  }
LAB_0024c436:
  uVar5 = FUN_0024b1d4(local_f4,4);
  uVar29 = FUN_0024b1d4((int)local_f4 + iVar27,iVar23);
  if (((uVar29 ^ uVar5 ^ (uVar29 ^ uVar5) >> 4) & 0xf) == 0xf) {
    iVar17 = 0;
    iVar40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar21 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar41 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_f4 = (ushort *)((int)local_f4 + iVar23 + iVar27);
    local_e8 = (uint *)&DAT_0049e0f8;
    local_104 = piVar31 + 0x182;
    local_ec = -(int)piVar31;
    local_10c = 0;
    local_108 = 0;
    piVar9 = piVar31 + 0x608;
    piVar28 = piVar31;
    do {
      local_ac = 0;
      uVar33 = 0;
      uVar29 = (uint)*(ushort *)((int)&local_a0 + local_108 * 2);
      iVar27 = local_108 * 0x600;
      local_b4 = local_f4;
      uVar14 = uVar29 * 8;
      puVar10 = (undefined8 *)((int)piVar28 + 0x27);
      piVar11 = piVar28 + 0x185;
      local_a4 = uVar14 + 8;
      local_b0 = (int)local_f4 + uVar29;
      *piVar9 = 0;
      uVar5 = 0;
      piVar31[0x609] = iVar17;
      piVar31[0x60a] = iVar40;
      piVar31[0x60b] = iVar21;
      piVar31[0x60c] = iVar41;
      piVar31[0x60d] = iVar17;
      piVar31[0x60e] = iVar40;
      piVar31[0x60f] = iVar21;
      piVar31[0x610] = iVar41;
      piVar31[0x611] = iVar17;
      piVar31[0x612] = iVar40;
      piVar31[0x613] = iVar21;
      piVar31[0x614] = iVar41;
      piVar31[0x615] = iVar17;
      piVar31[0x616] = iVar40;
      piVar31[0x617] = iVar21;
      piVar31[0x618] = iVar41;
      *(undefined2 *)((int)piVar28 + 0x612) = 0;
      local_a8 = uVar14;
LAB_0024c50c:
      do {
        iVar23 = ((uint)*(byte *)((int)local_b4 + uVar33) << uVar5) << 0x18;
        if ((int)local_ac < (int)local_a4) {
          uVar18 = local_ac + 1;
          if (-1 < iVar23) goto LAB_0024cae4;
          uVar5 = uVar18 >> 3;
          uVar33 = uVar18 & 7;
          if ((int)uVar18 < (int)local_a4) {
            uVar18 = local_ac + 2;
          }
          local_ac = uVar18;
          if ((int)(((uint)*(byte *)((int)local_b4 + uVar5) << uVar33) << 0x18) < 0)
          goto LAB_0024cede;
LAB_0024c546:
          if ((char)piVar28[8] == '\0') goto LAB_0024df06;
LAB_0024c550:
          uVar5 = (uint)*(byte *)((int)piVar28 + 0x4e5);
          if ((int)(uVar5 << 0x1f) < 0) {
            uVar18 = local_ac & 7;
            uVar33 = local_ac >> 3;
            if ((int)local_ac < (int)local_a4) {
              local_ac = local_ac + 1;
            }
            if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar18) << 0x18) < 0) {
              uVar33 = local_ac & 7;
              uVar5 = local_ac + 8;
              uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
              local_ac = uVar5;
              if (local_a4 <= uVar5) {
                local_ac = local_a4;
              }
              uVar33 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                       | uVar18 >> 0x18) << uVar33;
              uVar5 = uVar33 >> 0x18;
              *(char *)((int)piVar28 + 0x4e5) = (char)(uVar33 >> 0x18);
            }
          }
          if ((int)(uVar5 << 0x18) < 0) {
            uVar18 = local_ac & 7;
            uVar33 = local_ac >> 3;
            if ((int)local_ac < (int)local_a4) {
              local_ac = local_ac + 1;
            }
            if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar18) << 0x18) < 0) {
              uVar33 = local_ac & 7;
              uVar18 = local_ac + 9;
              uVar5 = *(uint *)((int)local_b4 + (local_ac >> 3));
              local_ac = uVar18;
              if (local_a4 <= uVar18) {
                local_ac = local_a4;
              }
              uVar33 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18) << uVar33;
              uVar5 = uVar33 >> 0x17;
              *(ushort *)(piVar28 + 0x184) = (ushort)(uVar33 >> 0x17);
              if ((uVar5 < 8) || (piVar31[4] < (int)uVar5)) {
                av_log(*piVar31,0x10,"Invalid blocksize.\n");
                *(undefined2 *)(piVar28 + 0x184) = 0;
                goto LAB_0024d33e;
              }
              uVar5 = (uint)*(byte *)((int)piVar28 + 0x4e5);
            }
          }
          if ((int)(uVar5 << 0x19) < 0) {
            uVar33 = local_ac & 7;
            uVar18 = local_ac >> 3;
            if ((int)local_ac < (int)local_a4) {
              local_ac = local_ac + 1;
            }
            if ((int)(((uint)*(byte *)((int)local_b4 + uVar18) << uVar33) << 0x18) < 0) {
              iVar38 = *piVar31;
              iVar23 = *piVar9;
              pcVar12 = *(char **)(iVar38 + 0x30);
              *piVar9 = iVar23 + 1;
              if (pcVar12 == "nfo") {
                uVar5 = 6;
              }
              else {
                uVar5 = 8;
              }
              if (1 < iVar23) {
                av_log(iVar38,0x10,"Matrices may change only once per access unit.\n");
                goto LAB_0024d33e;
              }
              uVar18 = local_ac >> 3;
              uVar33 = local_ac & 7;
              local_ac = local_ac + 4;
              uVar18 = *(uint *)((int)local_b4 + uVar18);
              if (local_a4 <= local_ac) {
                local_ac = local_a4;
              }
              uVar33 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                       | uVar18 >> 0x18) << uVar33;
              uVar18 = uVar33 >> 0x1c;
              *(byte *)((int)piVar28 + 0x4e6) = (byte)(uVar33 >> 0x1c);
              if (uVar5 < uVar18) {
                av_log(iVar38,0x10,"Number of primitive matrices cannot be greater than %d.\n");
                goto LAB_0024d33e;
              }
              if (uVar18 != 0) {
                iVar23 = (int)piVar28 + 0x4e6;
                piVar35 = piVar28;
                do {
                  uVar33 = local_ac & 7;
                  uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                  uVar5 = local_ac + 4;
                  if (local_a4 <= local_ac + 4) {
                    uVar5 = local_a4;
                  }
                  local_ac = uVar5 + 4;
                  if (local_a4 <= uVar5 + 4) {
                    local_ac = local_a4;
                  }
                  uVar33 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                            (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar33;
                  uVar18 = local_ac >> 3;
                  uVar6 = local_ac & 7;
                  uVar37 = uVar33 >> 0x1c;
                  *(byte *)(iVar23 + 1) = (byte)(uVar33 >> 0x1c);
                  uVar33 = *(uint *)((int)local_b4 + (uVar5 >> 3));
                  if ((int)local_ac < (int)local_a4) {
                    local_ac = local_ac + 1;
                  }
                  *(char *)(iVar23 + 9) =
                       (char)(((uint)*(byte *)((int)local_b4 + uVar18) << uVar6 & 0xff) >> 7);
                  uVar18 = (uint)*(byte *)((int)piVar28 + 0x26);
                  uVar5 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                            (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar5 & 7)) >> 0x1c;
                  if (uVar18 < uVar37) {
                    av_log(iVar38,0x10,"Invalid channel %d specified as output from matrix.\n",
                           uVar37);
                    goto LAB_0024d33e;
                  }
                  if (uVar5 == 0xf) {
                    av_log(iVar38,0x10,"Too many fractional bits specified.\n",uVar37);
                    goto LAB_0024d33e;
                  }
                  if (*(short *)((int)piVar28 + 0x22) == 0) {
                    uVar18 = uVar18 + 2;
                  }
                  uVar37 = local_ac >> 3;
                  uVar6 = local_ac & 7;
                  uVar33 = local_ac;
                  if ((int)local_ac < (int)local_a4) {
                    uVar33 = local_ac + 1;
                  }
                  uVar16 = 0xe - uVar5;
                  uVar34 = local_ac;
                  if ((int)local_ac < (int)local_a4) {
                    uVar34 = uVar33;
                  }
                  iVar19 = 0;
                  local_ac = uVar33;
                  if ((int)(((uint)*(byte *)((int)local_b4 + uVar37) << uVar6) << 0x18) < 0) {
                    uVar34 = uVar33 + uVar5 + 2;
                    uVar37 = *(uint *)((int)local_b4 + (uVar33 >> 3));
                    if (local_a4 <= uVar34) {
                      uVar34 = local_a4;
                    }
                    iVar19 = ((int)((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                                     (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << (uVar33 & 7))
                             >> (0x1e - uVar5 & 0xff)) << (uVar16 & 0xff);
                    local_ac = uVar34;
                  }
                  piVar35[0x140] = iVar19;
                  if (uVar18 != 0) {
                    uVar33 = local_ac >> 3;
                    uVar37 = local_ac & 7;
                    if ((int)local_ac < (int)local_a4) {
                      local_ac = local_ac + 1;
                    }
                    iVar19 = 0;
                    if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar37) << 0x18) < 0) {
                      uVar37 = local_ac & 7;
                      uVar33 = local_ac + uVar5 + 2;
                      uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
                      local_ac = uVar33;
                      if (local_a4 <= uVar33) {
                        local_ac = local_a4;
                      }
                      iVar19 = ((int)((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                       (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar37) >>
                               (0x1e - uVar5 & 0xff)) << (uVar16 & 0xff);
                    }
                    piVar35[0x141] = iVar19;
                    uVar34 = local_ac;
                    if (uVar18 != 1) {
                      uVar33 = local_ac >> 3;
                      uVar37 = local_ac & 7;
                      if ((int)local_ac < (int)local_a4) {
                        local_ac = local_ac + 1;
                      }
                      iVar19 = 0;
                      if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar37) << 0x18) < 0) {
                        uVar37 = local_ac & 7;
                        uVar33 = local_ac + uVar5 + 2;
                        uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
                        local_ac = uVar33;
                        if (local_a4 <= uVar33) {
                          local_ac = local_a4;
                        }
                        iVar19 = ((int)((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                         (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar37) >>
                                 (0x1e - uVar5 & 0xff)) << (uVar16 & 0xff);
                      }
                      piVar35[0x142] = iVar19;
                      uVar34 = local_ac;
                      if (uVar18 != 2) {
                        uVar33 = local_ac >> 3;
                        uVar37 = local_ac & 7;
                        if ((int)local_ac < (int)local_a4) {
                          local_ac = local_ac + 1;
                        }
                        iVar19 = 0;
                        if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar37) << 0x18) < 0)
                        {
                          uVar37 = local_ac & 7;
                          uVar33 = local_ac + uVar5 + 2;
                          uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
                          local_ac = uVar33;
                          if (local_a4 <= uVar33) {
                            local_ac = local_a4;
                          }
                          iVar19 = ((int)((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                           (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar37)
                                   >> (0x1e - uVar5 & 0xff)) << (uVar16 & 0xff);
                        }
                        piVar35[0x143] = iVar19;
                        uVar34 = local_ac;
                        if (uVar18 != 3) {
                          uVar33 = local_ac >> 3;
                          uVar37 = local_ac & 7;
                          if ((int)local_ac < (int)local_a4) {
                            local_ac = local_ac + 1;
                          }
                          iVar19 = 0;
                          if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar37) << 0x18) < 0
                             ) {
                            uVar37 = local_ac & 7;
                            uVar33 = local_ac + uVar5 + 2;
                            uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
                            local_ac = uVar33;
                            if (local_a4 <= uVar33) {
                              local_ac = local_a4;
                            }
                            iVar19 = ((int)((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                             (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar37)
                                     >> (0x1e - uVar5 & 0xff)) << (uVar16 & 0xff);
                          }
                          piVar35[0x144] = iVar19;
                          uVar34 = local_ac;
                          if (uVar18 != 4) {
                            uVar33 = local_ac >> 3;
                            uVar37 = local_ac & 7;
                            if ((int)local_ac < (int)local_a4) {
                              local_ac = local_ac + 1;
                            }
                            iVar19 = 0;
                            if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar37) << 0x18) <
                                0) {
                              uVar37 = local_ac & 7;
                              uVar33 = local_ac + uVar5 + 2;
                              uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
                              local_ac = uVar33;
                              if (local_a4 <= uVar33) {
                                local_ac = local_a4;
                              }
                              iVar19 = ((int)((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                               (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) <<
                                             uVar37) >> (0x1e - uVar5 & 0xff)) << (uVar16 & 0xff);
                            }
                            piVar35[0x145] = iVar19;
                            uVar34 = local_ac;
                            if (uVar18 != 5) {
                              uVar33 = local_ac >> 3;
                              uVar37 = local_ac & 7;
                              if ((int)local_ac < (int)local_a4) {
                                local_ac = local_ac + 1;
                              }
                              iVar19 = 0;
                              if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar37) << 0x18)
                                  < 0) {
                                uVar37 = local_ac & 7;
                                uVar33 = local_ac + uVar5 + 2;
                                uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
                                local_ac = uVar33;
                                if (local_a4 <= uVar33) {
                                  local_ac = local_a4;
                                }
                                iVar19 = ((int)((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                                 (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) <<
                                               uVar37) >> (0x1e - uVar5 & 0xff)) << (uVar16 & 0xff);
                              }
                              piVar35[0x146] = iVar19;
                              uVar34 = local_ac;
                              if (uVar18 != 6) {
                                uVar33 = local_ac >> 3;
                                uVar18 = local_ac & 7;
                                if ((int)local_ac < (int)local_a4) {
                                  local_ac = local_ac + 1;
                                }
                                iVar19 = 0;
                                if ((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar18) <<
                                         0x18) < 0) {
                                  uVar37 = local_ac & 7;
                                  uVar33 = local_ac + uVar5 + 2;
                                  uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                                  local_ac = uVar33;
                                  if (local_a4 <= uVar33) {
                                    local_ac = local_a4;
                                  }
                                  iVar19 = ((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                                   (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) <<
                                                 uVar37) >> (0x1e - uVar5 & 0xff)) <<
                                           (uVar16 & 0xff);
                                }
                                piVar35[0x147] = iVar19;
                                uVar34 = local_ac;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  if (*(short *)((int)piVar28 + 0x22) == 0) {
                    *(undefined1 *)(iVar23 + 0x11a) = 0;
                    if ((uint)*(byte *)((int)piVar28 + 0x4e6) <= (uint)(iVar23 + -0x4e5 + local_ec))
                    break;
                  }
                  else {
                    uVar5 = *(uint *)((int)local_b4 + (uVar34 >> 3));
                    local_ac = uVar34 + 4;
                    if (local_a4 <= uVar34 + 4) {
                      local_ac = local_a4;
                    }
                    *(byte *)(iVar23 + 0x11a) =
                         (byte)(((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                  (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar34 & 7)) >>
                               0x1c);
                    if ((uint)*(byte *)((int)piVar28 + 0x4e6) <= (uint)(iVar23 + -0x4e5 + local_ec))
                    break;
                  }
                  piVar35 = piVar35 + 8;
                  iVar23 = iVar23 + 1;
                } while( true );
              }
              uVar5 = (uint)*(byte *)((int)piVar28 + 0x4e5);
            }
          }
          if ((int)(uVar5 << 0x1a) < 0) {
            uVar33 = local_ac & 7;
            uVar18 = local_ac >> 3;
            if ((int)local_ac < (int)local_a4) {
              local_ac = local_ac + 1;
            }
            uVar33 = -((int)(((uint)*(byte *)((int)local_b4 + uVar18) << uVar33) << 0x18) >> 0x1f);
            if (uVar33 != 0) {
              uVar6 = local_ac & 7;
              uVar5 = (uint)*(byte *)((int)piVar28 + 0x26);
              uVar18 = local_ac + 4;
              uVar37 = *(uint *)((int)local_b4 + (local_ac >> 3));
              local_ac = uVar18;
              if (local_a4 <= uVar18) {
                local_ac = local_a4;
              }
              *(char *)(piVar28 + 0x185) =
                   (char)((int)((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                                 (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << uVar6) >> 0x1c);
              if (uVar5 != 0) {
                uVar6 = local_ac & 7;
                uVar18 = local_ac + 4;
                uVar37 = *(uint *)((int)local_b4 + (local_ac >> 3));
                local_ac = uVar18;
                if (local_a4 <= uVar18) {
                  local_ac = local_a4;
                }
                *(char *)((int)piVar28 + 0x615) =
                     (char)((int)((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                                   (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << uVar6) >> 0x1c)
                ;
                if (uVar5 == 1) {
                  uVar5 = uVar33;
                }
                else {
                  uVar37 = local_ac & 7;
                  uVar33 = local_ac + 4;
                  uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                  local_ac = uVar33;
                  if (local_a4 <= uVar33) {
                    local_ac = local_a4;
                  }
                  *(char *)((int)piVar28 + 0x616) =
                       (char)((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                     (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar37) >>
                             0x1c);
                  if (uVar5 != 2) {
                    uVar37 = local_ac & 7;
                    uVar33 = local_ac + 4;
                    uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                    local_ac = uVar33;
                    if (local_a4 <= uVar33) {
                      local_ac = local_a4;
                    }
                    *(char *)((int)piVar28 + 0x617) =
                         (char)((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                       (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar37) >>
                               0x1c);
                    if (uVar5 != 3) {
                      uVar37 = local_ac & 7;
                      uVar33 = local_ac + 4;
                      uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                      local_ac = uVar33;
                      if (local_a4 <= uVar33) {
                        local_ac = local_a4;
                      }
                      *(char *)(piVar28 + 0x186) =
                           (char)((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar37)
                                 >> 0x1c);
                      if (uVar5 != 4) {
                        uVar37 = local_ac & 7;
                        uVar33 = local_ac + 4;
                        uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                        local_ac = uVar33;
                        if (local_a4 <= uVar33) {
                          local_ac = local_a4;
                        }
                        *(char *)((int)piVar28 + 0x619) =
                             (char)((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                           (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar37)
                                   >> 0x1c);
                        if (uVar5 != 5) {
                          uVar37 = local_ac & 7;
                          uVar33 = local_ac + 4;
                          uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                          local_ac = uVar33;
                          if (local_a4 <= uVar33) {
                            local_ac = local_a4;
                          }
                          *(char *)((int)piVar28 + 0x61a) =
                               (char)((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                             (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) <<
                                           uVar37) >> 0x1c);
                          if (uVar5 != 6) {
                            uVar37 = local_ac & 7;
                            uVar18 = local_ac + 4;
                            uVar33 = *(uint *)((int)local_b4 + (local_ac >> 3));
                            local_ac = local_a4;
                            if (uVar18 <= local_a4) {
                              local_ac = uVar18;
                            }
                            *(char *)((int)piVar28 + 0x61b) =
                                 (char)((int)((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                               (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) <<
                                             uVar37) >> 0x1c);
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (*(byte *)((int)piVar31 + 0xe) == local_108) {
                iVar23 = (*(code *)piVar31[0xca2])
                                   (puVar10,piVar11,uVar5,*(int *)(*piVar31 + 0x1a4) == 2);
                uVar5 = (uint)*(byte *)((int)piVar28 + 0x4e5);
                piVar31[0xca3] = iVar23;
              }
              else {
                uVar5 = (uint)*(byte *)((int)piVar28 + 0x4e5);
              }
            }
          }
          if ((int)(uVar5 << 0x1b) < 0) {
            uVar33 = local_ac & 7;
            uVar5 = local_ac >> 3;
            if ((int)local_ac < (int)local_a4) {
              local_ac = local_ac + 1;
            }
            uVar5 = -((int)(((uint)*(byte *)((int)local_b4 + uVar5) << uVar33) << 0x18) >> 0x1f);
            if (uVar5 == 0) goto LAB_0024d2fe;
            uVar37 = local_ac & 7;
            uVar33 = local_ac + 4;
            uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
            local_ac = uVar33;
            if (local_a4 <= uVar33) {
              local_ac = local_a4;
            }
            uVar37 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                     uVar18 >> 0x18) << uVar37;
            *(byte *)(piVar28 + 0x182) = (byte)(uVar37 >> 0x1c);
            uVar33 = (uint)*(byte *)((int)piVar28 + 0xcd) - (uVar37 >> 0x1c);
            if (*(byte *)(piVar28 + 0x33) == 0) {
              iVar23 = (int)(short)piVar28[0x31];
              uVar18 = uVar33 - 1;
            }
            else {
              uVar18 = (2 - (uint)*(byte *)(piVar28 + 0x33)) + uVar33;
              iVar23 = (int)(short)piVar28[0x31] - (7 << (uVar33 & 0xff));
            }
            uVar33 = (uint)*(byte *)((int)piVar28 + 0x25);
            if (-1 < (int)uVar18) {
              iVar23 = iVar23 - (1 << (uVar18 & 0xff));
            }
            piVar28[0x32] = iVar23;
            uVar37 = uVar33;
            if (uVar33 != 0) {
              uVar34 = local_ac & 7;
              uVar18 = local_ac + 4;
              uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
              local_ac = uVar18;
              if (local_a4 <= uVar18) {
                local_ac = local_a4;
              }
              uVar34 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18) << uVar34;
              *(byte *)((int)piVar28 + 0x609) = (byte)(uVar34 >> 0x1c);
              uVar18 = (uint)*(byte *)((int)piVar28 + 0x161) - (uVar34 >> 0x1c);
              if (*(byte *)(piVar28 + 0x58) == 0) {
                iVar23 = (int)(short)piVar28[0x56];
                uVar6 = uVar18 - 1;
              }
              else {
                uVar6 = uVar18 + (2 - (uint)*(byte *)(piVar28 + 0x58));
                iVar23 = (int)(short)piVar28[0x56] - (7 << (uVar18 & 0xff));
              }
              if (-1 < (int)uVar6) {
                iVar23 = iVar23 - (1 << (uVar6 & 0xff));
              }
              piVar28[0x57] = iVar23;
              if (uVar33 == 1) {
                uVar37 = uVar5;
              }
              else {
                uVar18 = local_ac & 7;
                uVar6 = local_ac + 4;
                uVar5 = *(uint *)((int)local_b4 + (local_ac >> 3));
                local_ac = uVar6;
                if (local_a4 <= uVar6) {
                  local_ac = local_a4;
                }
                uVar18 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                         | uVar5 >> 0x18) << uVar18;
                *(byte *)((int)piVar28 + 0x60a) = (byte)(uVar18 >> 0x1c);
                uVar5 = (uint)*(byte *)((int)piVar28 + 0x1f5) - (uVar18 >> 0x1c);
                if (*(byte *)(piVar28 + 0x7d) == 0) {
                  iVar23 = (int)(short)piVar28[0x7b];
                  uVar18 = uVar5 - 1;
                }
                else {
                  uVar18 = uVar5 + (2 - (uint)*(byte *)(piVar28 + 0x7d));
                  iVar23 = (int)(short)piVar28[0x7b] - (7 << (uVar5 & 0xff));
                }
                if (-1 < (int)uVar18) {
                  iVar23 = iVar23 - (1 << (uVar18 & 0xff));
                }
                piVar28[0x7c] = iVar23;
                if (uVar33 != 2) {
                  uVar18 = local_ac & 7;
                  uVar6 = local_ac + 4;
                  uVar5 = *(uint *)((int)local_b4 + (local_ac >> 3));
                  local_ac = uVar6;
                  if (local_a4 <= uVar6) {
                    local_ac = local_a4;
                  }
                  uVar18 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                            (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar18;
                  *(byte *)((int)piVar28 + 0x60b) = (byte)(uVar18 >> 0x1c);
                  uVar5 = (uint)*(byte *)((int)piVar28 + 0x289) - (uVar18 >> 0x1c);
                  if (*(byte *)(piVar28 + 0xa2) == 0) {
                    iVar23 = (int)(short)piVar28[0xa0];
                    uVar18 = uVar5 - 1;
                  }
                  else {
                    uVar18 = uVar5 + (2 - (uint)*(byte *)(piVar28 + 0xa2));
                    iVar23 = (int)(short)piVar28[0xa0] - (7 << (uVar5 & 0xff));
                  }
                  if (-1 < (int)uVar18) {
                    iVar23 = iVar23 - (1 << (uVar18 & 0xff));
                  }
                  piVar28[0xa1] = iVar23;
                  if (uVar33 != 3) {
                    uVar18 = local_ac & 7;
                    uVar6 = local_ac + 4;
                    uVar5 = *(uint *)((int)local_b4 + (local_ac >> 3));
                    local_ac = uVar6;
                    if (local_a4 <= uVar6) {
                      local_ac = local_a4;
                    }
                    uVar18 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                              (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar18;
                    *(byte *)(piVar28 + 0x183) = (byte)(uVar18 >> 0x1c);
                    uVar5 = (uint)*(byte *)((int)piVar28 + 0x31d) - (uVar18 >> 0x1c);
                    if (*(byte *)(piVar28 + 199) == 0) {
                      iVar23 = (int)(short)piVar28[0xc5];
                      uVar18 = uVar5 - 1;
                    }
                    else {
                      uVar18 = uVar5 + (2 - (uint)*(byte *)(piVar28 + 199));
                      iVar23 = (int)(short)piVar28[0xc5] - (7 << (uVar5 & 0xff));
                    }
                    if (-1 < (int)uVar18) {
                      iVar23 = iVar23 - (1 << (uVar18 & 0xff));
                    }
                    piVar28[0xc6] = iVar23;
                    if (uVar33 != 4) {
                      uVar18 = local_ac & 7;
                      uVar6 = local_ac + 4;
                      uVar5 = *(uint *)((int)local_b4 + (local_ac >> 3));
                      local_ac = uVar6;
                      if (local_a4 <= uVar6) {
                        local_ac = local_a4;
                      }
                      uVar18 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar18;
                      *(byte *)((int)piVar28 + 0x60d) = (byte)(uVar18 >> 0x1c);
                      uVar5 = (uint)*(byte *)((int)piVar28 + 0x3b1) - (uVar18 >> 0x1c);
                      if (*(byte *)(piVar28 + 0xec) == 0) {
                        iVar23 = (int)(short)piVar28[0xea];
                        uVar18 = uVar5 - 1;
                      }
                      else {
                        uVar18 = uVar5 + (2 - (uint)*(byte *)(piVar28 + 0xec));
                        iVar23 = (int)(short)piVar28[0xea] - (7 << (uVar5 & 0xff));
                      }
                      if (-1 < (int)uVar18) {
                        iVar23 = iVar23 - (1 << (uVar18 & 0xff));
                      }
                      piVar28[0xeb] = iVar23;
                      if (uVar33 != 5) {
                        uVar18 = local_ac & 7;
                        uVar6 = local_ac + 4;
                        uVar5 = *(uint *)((int)local_b4 + (local_ac >> 3));
                        local_ac = uVar6;
                        if (local_a4 <= uVar6) {
                          local_ac = local_a4;
                        }
                        uVar18 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                  (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar18;
                        *(byte *)((int)piVar28 + 0x60e) = (byte)(uVar18 >> 0x1c);
                        uVar5 = (uint)*(byte *)((int)piVar28 + 0x445) - (uVar18 >> 0x1c);
                        if (*(byte *)(piVar28 + 0x111) == 0) {
                          iVar23 = (int)(short)piVar28[0x10f];
                          uVar18 = uVar5 - 1;
                        }
                        else {
                          uVar18 = uVar5 + (2 - (uint)*(byte *)(piVar28 + 0x111));
                          iVar23 = (int)(short)piVar28[0x10f] - (7 << (uVar5 & 0xff));
                        }
                        if (-1 < (int)uVar18) {
                          iVar23 = iVar23 - (1 << (uVar18 & 0xff));
                        }
                        piVar28[0x110] = iVar23;
                        if (uVar33 != 6) {
                          uVar18 = local_ac & 7;
                          uVar6 = local_ac + 4;
                          uVar5 = *(uint *)((int)local_b4 + (local_ac >> 3));
                          local_ac = uVar6;
                          if (local_a4 <= uVar6) {
                            local_ac = local_a4;
                          }
                          uVar18 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                    (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar18;
                          *(byte *)((int)piVar28 + 0x60f) = (byte)(uVar18 >> 0x1c);
                          uVar5 = (uint)*(byte *)((int)piVar28 + 0x4d9) - (uVar18 >> 0x1c);
                          if (*(byte *)(piVar28 + 0x136) == 0) {
                            iVar23 = (int)(short)piVar28[0x134];
                            uVar18 = uVar5 - 1;
                          }
                          else {
                            uVar18 = uVar5 + (2 - (uint)*(byte *)(piVar28 + 0x136));
                            iVar23 = (int)(short)piVar28[0x134] - (7 << (uVar5 & 0xff));
                          }
                          if (-1 < (int)uVar18) {
                            iVar23 = iVar23 - (1 << (uVar18 & 0xff));
                          }
                          piVar28[0x135] = iVar23;
                          goto LAB_0024c97e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0024d2fe:
            uVar37 = (uint)*(byte *)((int)piVar28 + 0x25);
            uVar33 = uVar37;
          }
LAB_0024c97e:
          uVar5 = (uint)*(byte *)(piVar28 + 9);
          uVar18 = local_ac;
          if (uVar5 <= uVar37) {
            uVar37 = local_a4;
            puVar15 = local_b4;
            iVar23 = (short)(ushort)*(byte *)(piVar28 + 9) * 0x94 + local_10c + (int)piVar31;
            do {
              while( true ) {
                uVar18 = local_ac >> 3;
                uVar6 = local_ac & 7;
                if ((int)local_ac < (int)uVar37) {
                  local_ac = local_ac + 1;
                }
                if (-1 < (int)(((uint)*(byte *)((int)puVar15 + uVar18) << uVar6) << 0x18)) break;
                uVar33 = (uint)*(byte *)((int)piVar28 + 0x4e5);
                if ((int)(uVar33 << 0x1c) < 0) {
                  uVar6 = local_ac >> 3;
                  uVar18 = local_ac & 7;
                  if ((int)local_ac < (int)uVar37) {
                    local_ac = local_ac + 1;
                  }
                  if ((int)(((uint)*(byte *)((int)puVar15 + uVar6) << uVar18) << 0x18) < 0) {
                    iVar38 = FUN_0024bca8(piVar31,&local_b4,local_108,uVar5,0);
                    if (iVar38 < 0) goto LAB_0024d33e;
                    uVar33 = (uint)*(byte *)((int)piVar28 + 0x4e5);
                  }
                }
                if ((int)(uVar33 << 0x1d) < 0) {
                  uVar18 = local_ac & 7;
                  uVar33 = local_ac >> 3;
                  if ((int)local_ac < (int)local_a4) {
                    local_ac = local_ac + 1;
                  }
                  if (((int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar18) << 0x18) < 0) &&
                     (iVar38 = FUN_0024bca8(piVar31,&local_b4,local_108,uVar5,1), iVar38 < 0))
                  goto LAB_0024d33e;
                }
                uVar33 = (uint)*(byte *)(iVar23 + 0x60);
                if (8 < *(byte *)(iVar23 + 0x3c) + uVar33) {
                  av_log(*piVar31,0x10,"Total filter orders too high.\n");
                  goto LAB_0024d33e;
                }
                uVar18 = local_ac;
                if (*(byte *)(iVar23 + 0x3c) == 0) {
                  if (uVar33 == 0) goto LAB_0024ca3e;
                  *(undefined1 *)(iVar23 + 0x3d) = *(undefined1 *)(iVar23 + 0x61);
                  if (-1 < (int)((uint)*(byte *)((int)piVar28 + 0x4e5) << 0x1e)) goto LAB_0024ca48;
LAB_0024d1c2:
                  uVar6 = local_ac & 7;
                  uVar33 = local_ac >> 3;
                  pbVar32 = (byte *)((int)local_b4 + uVar33);
                  uVar37 = local_ac;
                  if ((int)local_ac < (int)local_a4) {
                    uVar37 = local_ac + 1;
                    uVar33 = uVar37 >> 3;
                  }
                  puVar30 = (uint *)((int)local_b4 + uVar33);
                  if ((int)local_ac < (int)local_a4) {
                    uVar18 = uVar37;
                  }
                  iVar38 = (uint)*pbVar32 << uVar6;
                  if ((int)local_ac < (int)local_a4) {
                    uVar6 = uVar37 & 7;
                  }
                  if (iVar38 << 0x18 < 0) {
                    uVar33 = *puVar30;
                    uVar18 = uVar37 + 0xf;
                    if (local_a4 <= uVar37 + 0xf) {
                      uVar18 = local_a4;
                    }
                    iVar38 = (uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                              (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar6;
                    puVar30 = (uint *)((int)local_b4 + (uVar18 >> 3));
                    uVar6 = uVar18 & 7;
                    *(short *)(iVar23 + 0xc4) = (short)(iVar38 >> 0x11);
                  }
                }
                else {
                  if ((uVar33 != 0) && (*(char *)(iVar23 + 0x3d) != *(char *)(iVar23 + 0x61))) {
                    av_log(*piVar31,0x10,"FIR and IIR filters must use the same precision.\n");
                    goto LAB_0024d33e;
                  }
LAB_0024ca3e:
                  if ((int)((uint)*(byte *)((int)piVar28 + 0x4e5) << 0x1e) < 0) goto LAB_0024d1c2;
LAB_0024ca48:
                  uVar6 = local_ac & 7;
                  puVar30 = (uint *)((int)local_b4 + (local_ac >> 3));
                }
                uVar37 = *puVar30;
                uVar33 = uVar18 + 2;
                if (local_a4 <= uVar18 + 2) {
                  uVar33 = local_a4;
                }
                uVar6 = (uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                         (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << uVar6;
                uVar37 = uVar6 >> 0x1e;
                *(byte *)(iVar23 + 0xcc) = (byte)(uVar6 >> 0x1e);
                uVar18 = *(uint *)((int)local_b4 + (uVar33 >> 3));
                local_ac = uVar33 + 5;
                if (local_a4 <= uVar33 + 5) {
                  local_ac = local_a4;
                }
                uVar33 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                          (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar33 & 7);
                uVar18 = uVar33 >> 0x1b;
                *(byte *)(iVar23 + 0xcd) = (byte)(uVar33 >> 0x1b);
                if (0x18 < uVar18) {
                  av_log(*piVar31,0x10,"Invalid huff_lsbs.\n");
                  *(undefined1 *)((int)piVar31 + uVar5 * 0x94 + local_108 * 0x600 + 0xcd) = 0;
                  goto LAB_0024d33e;
                }
                uVar18 = uVar18 - *(byte *)((int)local_104 + uVar5);
                if (uVar37 == 0) {
                  iVar38 = (int)*(short *)(iVar23 + 0xc4);
                  uVar33 = uVar18 - 1;
                }
                else {
                  uVar33 = uVar18 + (2 - uVar37);
                  iVar38 = (int)*(short *)(iVar23 + 0xc4) - (7 << (uVar18 & 0xff));
                }
                uVar5 = uVar5 + 1;
                if (-1 < (int)uVar33) {
                  iVar38 = iVar38 - (1 << (uVar33 & 0xff));
                }
                *(int *)(iVar23 + 200) = iVar38;
                uVar33 = (uint)*(byte *)((int)piVar28 + 0x25);
                uVar37 = local_a4;
                puVar15 = local_b4;
                iVar23 = iVar23 + 0x94;
                uVar18 = local_ac;
                if (uVar33 < uVar5) goto LAB_0024cae4;
              }
              uVar5 = uVar5 + 1;
              iVar23 = iVar23 + 0x94;
              uVar18 = local_ac;
            } while (uVar5 <= uVar33);
          }
        }
        else {
          uVar18 = local_ac;
          if (iVar23 < 0) {
            if (-1 < (int)(((uint)*(byte *)((int)local_b4 + uVar33) << uVar5) << 0x18))
            goto LAB_0024c546;
LAB_0024cede:
            iVar23 = *piVar31;
            uVar5 = *(uint *)((int)local_b4 + (uVar18 >> 3));
            local_ac = uVar18 + 0xd;
            if (local_a4 <= uVar18 + 0xd) {
              local_ac = local_a4;
            }
            uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18) << (uVar18 & 7);
            if (*(char **)(iVar23 + 0x30) == "nfo") {
              uVar33 = 5;
            }
            else {
              uVar33 = 7;
            }
            if (uVar5 >> 0x13 == 0x18f5) {
              uVar37 = local_ac >> 3;
              uVar5 = local_ac & 7;
              if ((int)local_ac < (int)local_a4) {
                local_ac = local_ac + 1;
              }
              uVar5 = ((uint)*(byte *)((int)local_b4 + uVar37) << uVar5 & 0xff) >> 7;
              if (*(char **)(iVar23 + 0x30) == "nfo") {
                uVar37 = uVar5;
              }
              else {
                uVar37 = 0;
              }
              *(short *)((int)piVar28 + 0x22) = (short)uVar5;
              if (uVar37 == 0) {
                uVar37 = local_ac + 0x10;
                if (local_a4 <= local_ac + 0x10) {
                  uVar37 = local_a4;
                }
                uVar6 = uVar37 + 4;
                if (local_a4 <= uVar37 + 4) {
                  uVar6 = local_a4;
                }
                uVar16 = *(uint *)((int)local_b4 + (uVar37 >> 3));
                uVar34 = uVar6 + 4;
                if (local_a4 <= uVar6 + 4) {
                  uVar34 = local_a4;
                }
                uVar20 = *(uint *)((int)local_b4 + (uVar6 >> 3));
                uVar37 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                          (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar37 & 7);
                uVar16 = *(uint *)((int)local_b4 + (uVar34 >> 3));
                local_ac = uVar34 + 4;
                uVar20 = (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                          (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar6 & 7);
                uVar6 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                         (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar34 & 7);
                if (local_a4 <= local_ac) {
                  local_ac = local_a4;
                }
                uVar34 = uVar20 >> 0x1c;
                if (uVar33 < uVar6 >> 0x1c) {
                  av_log(iVar23,0x10,"Max matrix channel cannot be greater than %d.\n",uVar33);
                }
                else if (uVar34 == uVar6 >> 0x1c) {
                  uVar5 = uVar5 ^ 1;
                  if (uVar34 < 6) {
                    uVar5 = 0;
                  }
                  if (uVar5 == 0) {
                    if (uVar37 >> 0x1c <= uVar34) {
                      iVar38 = *(int *)(iVar23 + 0x1b8);
                      *(byte *)(piVar28 + 9) = (byte)(uVar37 >> 0x1c);
                      bVar1 = (byte)(uVar20 >> 0x1c);
                      *(byte *)((int)piVar28 + 0x25) = bVar1;
                      *(byte *)((int)piVar28 + 0x26) = bVar1;
                      if (iVar38 < 1) {
                        uVar5 = (uint)*(byte *)((int)piVar31 + 0xe);
LAB_0024d016:
                        uVar33 = *(uint *)(iVar23 + 0x1c8);
                        uVar37 = *(uint *)(iVar23 + 0x1cc);
                        if (uVar33 != 0 || uVar37 != 0) {
                          if ((uVar37 == (uVar37 & piVar28[0xd]) &&
                               uVar33 == (uVar33 & piVar28[0xc])) && (local_108 < uVar5)) {
                            av_log(iVar23,0x30,
                                   "Extracting %d-channel downmix (0x%llx) from substream %d. Further substreams will be skipped.\n"
                                   ,uVar34 + 1,piVar28[0xc],piVar28[0xd],local_108);
                            goto LAB_0024dcbe;
                          }
                        }
                      }
                      else {
                        uVar5 = (uint)*(byte *)((int)piVar31 + 0xe);
                        if (((int)(uVar34 + 1) < iVar38) || (uVar5 <= local_108)) goto LAB_0024d016;
                        av_log(iVar23,0x30,
                               "Extracting %d-channel downmix from substream %d. Further substreams will be skipped.\n"
                               ,uVar34 + 1,local_108);
LAB_0024dcbe:
                        *(char *)((int)piVar31 + 0xe) = (char)local_108;
                        uVar5 = local_108;
                      }
                      uVar37 = *(uint *)((int)local_b4 + (local_ac >> 3));
                      uVar33 = local_ac + 4;
                      if (local_a4 <= local_ac + 4) {
                        uVar33 = local_a4;
                      }
                      uVar6 = uVar33 + 0x17;
                      if (local_a4 <= uVar33 + 0x17) {
                        uVar6 = local_a4;
                      }
                      *(byte *)(piVar28 + 0x137) =
                           (byte)(((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                                    (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << (local_ac & 7)
                                  ) >> 0x1c);
                      uVar34 = *(uint *)((int)local_b4 + (uVar33 >> 3));
                      uVar37 = uVar6 + 0x13;
                      if (local_a4 <= uVar6 + 0x13) {
                        uVar37 = local_a4;
                      }
                      uVar6 = uVar37 >> 3;
                      uVar16 = uVar37 & 7;
                      piVar28[0x138] =
                           ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                             (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << (uVar33 & 7)) >> 9;
                      uVar33 = uVar37;
                      if ((int)uVar37 < (int)local_a4) {
                        uVar33 = uVar37 + 1;
                      }
                      pbVar32 = (byte *)((int)local_b4 + uVar6);
                      if ((int)uVar37 < (int)local_a4) {
                        uVar6 = uVar33 >> 3;
                      }
                      uVar34 = (uint)*pbVar32 << uVar16;
                      if ((int)uVar37 < (int)local_a4) {
                        uVar16 = uVar33 & 7;
                      }
                      *(char *)(piVar28 + 0x139) = (char)((uVar34 & 0xff) >> 7);
                      local_ac = local_a4;
                      if (uVar33 + 8 <= local_a4) {
                        local_ac = uVar33 + 8;
                      }
                      uVar33 = *(uint *)((int)local_b4 + uVar6);
                      if ((local_108 == uVar5) && (uVar5 = piVar28[0x187], uVar5 != 0xffffffff)) {
                        uVar5 = uVar5 ^ uVar5 >> 0x10;
                        uVar16 = (uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                  (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar16;
                        uVar5 = (uVar5 ^ uVar5 >> 8) & 0xff;
                        if (uVar5 != uVar16 >> 0x18) {
                          av_log(*piVar31,0x18,
                                 "Lossless check failed - expected %02x, calculated %02x.\n",
                                 uVar16 >> 0x18,uVar5);
                        }
                      }
                      local_ac = local_ac + 0x10;
                      uVar5 = 0;
                      if (local_a4 <= local_ac) {
                        local_ac = local_a4;
                      }
                      *puVar10 = 0;
                      do {
                        uVar33 = local_ac & 7;
                        uVar37 = local_ac + 6;
                        uVar6 = *(uint *)((int)local_b4 + (local_ac >> 3));
                        local_ac = uVar37;
                        if (local_a4 <= uVar37) {
                          local_ac = local_a4;
                        }
                        uVar33 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                   (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar33) >> 0x1a;
                        if (*(char **)(*piVar31 + 0x30) == "ult_release_buffer") {
                          uVar37 = piVar28[0xc];
                          uVar6 = piVar28[0xd];
                          iVar23 = av_get_channel_layout_nb_channels(uVar37,uVar6);
                          if ((int)uVar33 < iVar23) {
                            uVar34 = 1;
                            uVar16 = 0;
                            puVar30 = local_e8;
                            while( true ) {
                              puVar24 = puVar30 + 2;
                              if ((uVar6 & uVar16) != 0 || (uVar37 & uVar34) != 0) {
                                if (uVar33 == 0) goto LAB_0024d184;
                                uVar33 = uVar33 - 1;
                              }
                              if (puVar24 == (uint *)&DAT_0049e198) break;
                              uVar34 = *puVar24;
                              uVar16 = puVar30[3];
                              puVar30 = puVar24;
                            }
                          }
                          uVar34 = 0;
                          uVar16 = 0;
LAB_0024d184:
                          uVar33 = av_get_channel_layout_channel_index
                                             (piVar28[0xc],piVar28[0xd],uVar34,uVar16);
                          if (-1 < (int)uVar33) goto LAB_0024d0ee;
LAB_0024d190:
                          avpriv_request_sample
                                    (*piVar31,
                                     "Assignment of matrix channel %d to invalid output channel %d",
                                     uVar5,uVar33);
                          goto LAB_0024d33e;
                        }
LAB_0024d0ee:
                        if ((int)(uint)*(byte *)((int)piVar28 + 0x26) < (int)uVar33)
                        goto LAB_0024d190;
                        *(char *)((int)piVar31 + uVar33 + iVar27 + 0x27) = (char)uVar5;
                        uVar5 = uVar5 + 1;
                      } while (uVar5 <= *(byte *)((int)piVar28 + 0x26));
                      uVar5 = FUN_0024b0e0(local_f4,local_ac - uVar18);
                      uVar33 = local_ac & 7;
                      uVar37 = local_ac + 8;
                      uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
                      local_ac = local_a4;
                      if (uVar37 <= local_a4) {
                        local_ac = uVar37;
                      }
                      if (uVar5 != ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                     (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar33) >>
                                   0x18) {
                        av_log(*piVar31,0x10,"restart header checksum error\n");
                      }
                      *(undefined1 *)((int)piVar28 + 0x4e5) = 0xff;
                      *(undefined2 *)(piVar28 + 0x184) = 8;
                      *(undefined1 *)((int)piVar28 + 0x4e6) = 0;
                      piVar28[0x187] = 0;
                      piVar11[0] = 0;
                      piVar11[1] = 0;
                      local_104[0] = 0;
                      local_104[1] = 0;
                      uVar5 = (uint)*(byte *)(piVar28 + 9);
                      uVar33 = (uint)*(byte *)((int)piVar28 + 0x25);
                      if (uVar5 <= uVar33) {
                        uVar18 = uVar5 + 1;
                        iVar23 = uVar5 * 0x94 + iVar27;
                        *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0xf) = 0;
                        *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0x18) = 0;
                        *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                        *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                        *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0x31) = 0;
                        piVar31[local_108 * 0x180 + uVar5 * 0x25 + 0x32] = -0x800000;
                        *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0x33) = 0x1800;
                        if (uVar18 <= uVar33) {
                          iVar23 = uVar18 * 0x94 + iVar27;
                          uVar37 = uVar5 + 2;
                          *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0xf) = 0;
                          *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x18) = 0;
                          *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                          *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                          *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x31) = 0;
                          piVar31[local_108 * 0x180 + uVar18 * 0x25 + 0x32] = -0x800000;
                          *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x33) =
                               0x1800;
                          if (uVar37 <= uVar33) {
                            iVar23 = uVar37 * 0x94 + iVar27;
                            uVar18 = uVar5 + 3;
                            *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0xf) = 0;
                            *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x18) = 0;
                            *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                            *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                            *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x31) = 0;
                            piVar31[local_108 * 0x180 + uVar37 * 0x25 + 0x32] = -0x800000;
                            *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x33) =
                                 0x1800;
                            if (uVar18 <= uVar33) {
                              iVar23 = uVar18 * 0x94 + iVar27;
                              uVar37 = uVar5 + 4;
                              *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0xf) = 0
                              ;
                              *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x18) =
                                   0;
                              *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                              *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                              *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x31) =
                                   0;
                              piVar31[local_108 * 0x180 + uVar18 * 0x25 + 0x32] = -0x800000;
                              *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x33) =
                                   0x1800;
                              if (uVar37 <= uVar33) {
                                iVar23 = uVar37 * 0x94 + iVar27;
                                uVar18 = uVar5 + 5;
                                *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0xf) =
                                     0;
                                *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x18)
                                     = 0;
                                *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                                *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                                *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x31)
                                     = 0;
                                piVar31[local_108 * 0x180 + uVar37 * 0x25 + 0x32] = -0x800000;
                                *(undefined2 *)(piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x33)
                                     = 0x1800;
                                if (uVar18 <= uVar33) {
                                  iVar23 = uVar18 * 0x94 + iVar27;
                                  uVar37 = uVar5 + 6;
                                  *(undefined1 *)(piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0xf)
                                       = 0;
                                  *(undefined1 *)
                                   (piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x18) = 0;
                                  *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                                  *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                                  *(undefined2 *)
                                   (piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x31) = 0;
                                  piVar31[local_108 * 0x180 + uVar18 * 0x25 + 0x32] = -0x800000;
                                  *(undefined2 *)
                                   (piVar31 + local_108 * 0x180 + uVar18 * 0x25 + 0x33) = 0x1800;
                                  if (uVar37 <= uVar33) {
                                    iVar23 = uVar37 * 0x94 + iVar27;
                                    uVar5 = uVar5 + 7;
                                    *(undefined1 *)
                                     (piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0xf) = 0;
                                    *(undefined1 *)
                                     (piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x18) = 0;
                                    *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                                    *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                                    *(undefined2 *)
                                     (piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x31) = 0;
                                    piVar31[local_108 * 0x180 + uVar37 * 0x25 + 0x32] = -0x800000;
                                    *(undefined2 *)
                                     (piVar31 + local_108 * 0x180 + uVar37 * 0x25 + 0x33) = 0x1800;
                                    if (uVar5 <= uVar33) {
                                      iVar23 = uVar5 * 0x94 + iVar27;
                                      *(undefined1 *)
                                       (piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0xf) = 0;
                                      *(undefined1 *)
                                       (piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0x18) = 0;
                                      *(undefined1 *)((int)piVar31 + iVar23 + 0x3d) = 0;
                                      *(undefined1 *)((int)piVar31 + iVar23 + 0x61) = 0;
                                      *(undefined2 *)
                                       (piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0x31) = 0;
                                      piVar31[local_108 * 0x180 + uVar5 * 0x25 + 0x32] = -0x800000;
                                      *(undefined2 *)
                                       (piVar31 + local_108 * 0x180 + uVar5 * 0x25 + 0x33) = 0x1800;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      if (*(byte *)((int)piVar31 + 0xe) == local_108) {
                        iVar23 = *piVar31;
                        iVar38 = piVar28[0xd];
                        bVar1 = *(byte *)((int)piVar28 + 0x26);
                        pcVar22 = (code *)piVar31[0xca2];
                        *(int *)(iVar23 + 0x1c0) = piVar28[0xc];
                        *(int *)(iVar23 + 0x1c4) = iVar38;
                        *(uint *)(iVar23 + 0x1a0) = bVar1 + 1;
                        iVar23 = (*pcVar22)(puVar10,piVar11,(uint)bVar1,
                                            *(int *)(iVar23 + 0x1a4) == 2);
                        iVar38 = *piVar31;
                        piVar31[0xca3] = iVar23;
                        if ((*(char **)(iVar38 + 0x30) == "nfo") &&
                           (*(char *)((int)piVar31 + 0xf) != '\0')) {
                          uVar5 = *(uint *)(iVar38 + 0x1c0);
                          if (*(int *)(iVar38 + 0x1c4) + -1 + (uint)(0x36 < uVar5) == 0 &&
                              (uVar5 - 0x37 & 0xfffffffb) == 0) {
                            uVar3 = *(undefined1 *)((int)piVar28 + 0x29);
                            uVar4 = *(undefined1 *)((int)piVar28 + 0x2a);
                            *(undefined1 *)((int)piVar28 + 0x29) =
                                 *(undefined1 *)((int)piVar28 + 0x2b);
                            *(undefined1 *)((int)piVar28 + 0x2a) = uVar3;
                            *(undefined1 *)((int)piVar28 + 0x2b) = uVar4;
                          }
                          else if (*(int *)(iVar38 + 0x1c4) == 0 && uVar5 == 0x3f) {
                            uVar3 = *(undefined1 *)((int)piVar28 + 0x29);
                            uVar4 = *(undefined1 *)((int)piVar28 + 0x2a);
                            *(undefined1 *)((int)piVar28 + 0x29) =
                                 *(undefined1 *)((int)piVar28 + 0x2b);
                            *(undefined1 *)((int)piVar28 + 0x2b) = uVar3;
                            *(char *)((int)piVar28 + 0x2a) = (char)piVar28[0xb];
                            *(undefined1 *)(piVar28 + 0xb) = uVar4;
                          }
                        }
                      }
                      *(undefined1 *)(piVar28 + 8) = 1;
                      goto LAB_0024c550;
                    }
                    av_log(iVar23,0x10,"Substream min channel cannot be greater than max channel.\n"
                          );
                  }
                  else {
                    avpriv_request_sample
                              (iVar23,"%d channels (more than the maximum supported by the decoder)"
                               ,uVar34 + 2);
                  }
                }
                else {
                  av_log(iVar23,0x10,"Max channel must be equal max matrix channel.\n");
                }
              }
              else {
                av_log(iVar23,0x10,"MLP must have 0x31ea sync word.\n");
              }
            }
            else {
              av_log(iVar23,0x10,"restart header sync incorrect (got 0x%04x)\n",uVar5 >> 0x13);
            }
            goto LAB_0024d33e;
          }
        }
LAB_0024cae4:
        local_ac = uVar18;
        if ((char)piVar28[8] == '\0') goto LAB_0024df06;
        if ((char)piVar28[0x139] == '\0') {
          local_100 = 0;
        }
        else {
          uVar33 = *(uint *)((int)local_b4 + (local_ac >> 3));
          uVar5 = local_a4;
          if (local_ac + 0x10 <= local_a4) {
            uVar5 = local_ac + 0x10;
          }
          local_100 = local_ac +
                      (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                         (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (local_ac & 7)) >> 0x10);
          local_ac = uVar5;
          avpriv_request_sample(*piVar31,"Substreams with VLC block size check info");
        }
        if (piVar31[4] <
            (int)((uint)*(ushort *)((int)piVar28 + 0x612) + (uint)*(ushort *)(piVar28 + 0x184))) {
          iVar27 = *piVar31;
          pcVar12 = "too many audio samples in frame\n";
          goto LAB_0024e090;
        }
        memset(piVar31 + (uint)*(ushort *)((int)piVar28 + 0x612) * 2 + 0x659,0,
               (uint)*(ushort *)(piVar28 + 0x184) << 3);
        uVar5 = (uint)*(ushort *)(piVar28 + 0x184);
        if (uVar5 != 0) {
          cVar2 = *(char *)((int)piVar28 + 0x4e6);
          uVar33 = 0;
          do {
            while( true ) {
              if (cVar2 != '\0') {
                if (*(char *)((int)piVar28 + 0x4ef) != '\0') {
                  uVar37 = local_ac & 7;
                  uVar18 = local_ac >> 3;
                  if ((int)local_ac < (int)local_a4) {
                    local_ac = local_ac + 1;
                  }
                  *(char *)(piVar31 + (*(ushort *)((int)piVar28 + 0x612) + uVar33 + 0x32c) * 2 + 1)
                       = (char)(((uint)*(byte *)((int)local_b4 + uVar18) << uVar37 & 0xff) >> 7);
                }
                if (cVar2 != '\x01') {
                  if ((char)piVar28[0x13c] != '\0') {
                    uVar18 = local_ac & 7;
                    uVar37 = local_ac >> 3;
                    if ((int)local_ac < (int)local_a4) {
                      local_ac = local_ac + 1;
                    }
                    *(char *)((int)piVar31 +
                             (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8 + 0x1965) =
                         (char)(((uint)*(byte *)((int)local_b4 + uVar37) << uVar18 & 0xff) >> 7);
                  }
                  if (cVar2 != '\x02') {
                    if (*(char *)((int)piVar28 + 0x4f1) != '\0') {
                      uVar18 = local_ac & 7;
                      uVar37 = local_ac >> 3;
                      if ((int)local_ac < (int)local_a4) {
                        local_ac = local_ac + 1;
                      }
                      *(char *)((int)piVar31 +
                               (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8 + 0x1966) =
                           (char)(((uint)*(byte *)((int)local_b4 + uVar37) << uVar18 & 0xff) >> 7);
                    }
                    if (cVar2 != '\x03') {
                      if (*(char *)((int)piVar28 + 0x4f2) != '\0') {
                        uVar18 = local_ac & 7;
                        uVar37 = local_ac >> 3;
                        if ((int)local_ac < (int)local_a4) {
                          local_ac = local_ac + 1;
                        }
                        *(char *)((int)piVar31 +
                                 (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8 + 0x1967) =
                             (char)(((uint)*(byte *)((int)local_b4 + uVar37) << uVar18 & 0xff) >> 7)
                        ;
                      }
                      if (cVar2 != '\x04') {
                        if (*(char *)((int)piVar28 + 0x4f3) != '\0') {
                          uVar18 = local_ac & 7;
                          uVar37 = local_ac >> 3;
                          if ((int)local_ac < (int)local_a4) {
                            local_ac = local_ac + 1;
                          }
                          *(char *)(piVar31 +
                                   (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 2 + 0x65a) =
                               (char)(((uint)*(byte *)((int)local_b4 + uVar37) << uVar18 & 0xff) >>
                                     7);
                        }
                        if (cVar2 != '\x05') {
                          if ((char)piVar28[0x13d] != '\0') {
                            uVar18 = local_ac & 7;
                            uVar37 = local_ac >> 3;
                            if ((int)local_ac < (int)local_a4) {
                              local_ac = local_ac + 1;
                            }
                            *(char *)((int)piVar31 +
                                     (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8 + 0x1969) =
                                 (char)(((uint)*(byte *)((int)local_b4 + uVar37) << uVar18 & 0xff)
                                       >> 7);
                          }
                          if (cVar2 != '\x06') {
                            if (*(char *)((int)piVar28 + 0x4f5) != '\0') {
                              uVar18 = local_ac & 7;
                              uVar37 = local_ac >> 3;
                              if ((int)local_ac < (int)local_a4) {
                                local_ac = local_ac + 1;
                              }
                              *(char *)((int)piVar31 +
                                       (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8 + 0x196a) =
                                   (char)(((uint)*(byte *)((int)local_b4 + uVar37) << uVar18 & 0xff)
                                         >> 7);
                            }
                            if ((cVar2 != '\a') && (*(char *)((int)piVar28 + 0x4f6) != '\0')) {
                              uVar37 = local_ac & 7;
                              uVar18 = local_ac >> 3;
                              if ((int)local_ac < (int)local_a4) {
                                local_ac = local_ac + 1;
                              }
                              *(char *)((int)piVar31 +
                                       (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8 + 0x196b) =
                                   (char)(((uint)*(byte *)((int)local_b4 + uVar18) << uVar37 & 0xff)
                                         >> 7);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar37 = (uint)*(byte *)((int)piVar28 + 0x25);
              uVar18 = (uint)*(byte *)(piVar28 + 9);
              if (uVar18 <= uVar37) break;
LAB_0024cdac:
              uVar33 = uVar33 + 1;
              if (uVar5 == uVar33) goto LAB_0024cdb6;
            }
            local_11c = (byte *)((int)piVar31 + uVar18 + local_10c + 0x607);
            iVar23 = (short)(ushort)*(byte *)(piVar28 + 9) * 0x94 + local_10c + (int)piVar31;
            do {
              while( true ) {
                local_11c = local_11c + 1;
                uVar34 = (uint)*local_11c;
                uVar6 = *(byte *)(iVar23 + 0xcd) - uVar34;
                iVar38 = 0;
                if (*(byte *)(iVar23 + 0xcc) != 0) {
                  uVar16 = *(uint *)((int)local_b4 + (local_ac >> 3));
                  uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                             (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (local_ac & 7)) >>
                           0x17;
                  iVar38 = (int)*(short *)(*(int *)(&DAT_007aeb74 +
                                                   (uint)*(byte *)(iVar23 + 0xcc) * 0x10) +
                                          uVar16 * 4);
                  local_ac = local_ac +
                             (int)*(short *)(*(int *)(&DAT_007aeb74 +
                                                     (uint)*(byte *)(iVar23 + 0xcc) * 0x10) +
                                             uVar16 * 4 + 2);
                  if (local_a4 <= local_ac) {
                    local_ac = local_a4;
                  }
                  if (iVar38 < 0) {
                    return 0xbebbb1b7;
                  }
                }
                if (0 < (int)uVar6) break;
                iVar19 = uVar18 + (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8;
                uVar18 = uVar18 + 1;
                piVar31[iVar19 + 0x7a0] = iVar38 + *(int *)(iVar23 + 200) << uVar34;
                iVar23 = iVar23 + 0x94;
                if (uVar37 < uVar18) goto LAB_0024cdac;
              }
              uVar20 = uVar6 + local_ac;
              uVar26 = local_ac & 7;
              uVar16 = *(uint *)((int)local_b4 + (local_ac >> 3));
              local_ac = uVar20;
              if (local_a4 <= uVar20) {
                local_ac = local_a4;
              }
              iVar19 = uVar18 + (*(ushort *)((int)piVar28 + 0x612) + uVar33) * 8;
              uVar18 = uVar18 + 1;
              piVar31[iVar19 + 0x7a0] =
                   (iVar38 << (uVar6 & 0xff)) +
                   (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                     uVar16 >> 0x18) << uVar26) >> (0x20 - uVar6 & 0xff)) + *(int *)(iVar23 + 200)
                   << uVar34;
              iVar23 = iVar23 + 0x94;
            } while (uVar18 <= uVar37);
            uVar33 = uVar33 + 1;
          } while (uVar5 != uVar33);
        }
LAB_0024cdb6:
        uVar5 = (uint)*(byte *)(piVar28 + 9);
        if (uVar5 <= *(byte *)((int)piVar28 + 0x25)) {
          do {
            uVar33 = uVar5 + 1;
            FUN_0024bb94(piVar31,local_108,uVar5);
            uVar5 = uVar33;
          } while (uVar33 <= *(byte *)((int)piVar28 + 0x25));
        }
        *(short *)((int)piVar28 + 0x612) = *(short *)((int)piVar28 + 0x612) + (short)piVar28[0x184];
        if ((char)piVar28[0x139] != '\0') {
          if (local_ac != local_100) {
            av_log(*piVar31,0x10,"block data length mismatch\n");
            local_100 = local_ac;
          }
          local_ac = local_a4;
          if (local_100 + 8 <= local_a4) {
            local_ac = local_100 + 8;
          }
        }
        if ((int)uVar14 <= (int)local_ac) goto LAB_0024c37e;
        uVar33 = local_ac >> 3;
        uVar5 = local_ac & 7;
        iVar23 = ((uint)*(byte *)((int)local_b4 + uVar33) << uVar5) << 0x18;
        if ((int)local_ac < (int)local_a4) {
          local_ac = local_ac + 1;
          if (iVar23 < 0) break;
          uVar33 = local_ac >> 3;
          uVar5 = local_ac & 7;
          goto LAB_0024c50c;
        }
      } while (-1 < iVar23);
      local_ac = (-local_ac & 0xf) + local_ac;
      if (local_a4 <= local_ac) {
        local_ac = local_a4;
      }
      if (0x1f < (int)(uVar14 - local_ac)) {
        uVar33 = *(uint *)((int)local_b4 + (local_ac >> 3));
        uVar5 = local_ac + 0x10;
        if (local_a4 <= local_ac + 0x10) {
          uVar5 = local_a4;
        }
        uVar33 = (uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
                 uVar33 >> 0x18) << (local_ac & 7);
        if (uVar33 >> 0x10 != 0xd234) {
          return 0xbebbb1b7;
        }
        iVar27 = *piVar31;
        uVar18 = *(uint *)((int)local_b4 + (uVar5 >> 3));
        local_ac = uVar5 + 0x10;
        if (local_a4 <= uVar5 + 0x10) {
          local_ac = local_a4;
        }
        pcVar12 = *(char **)(iVar27 + 0x30);
        uVar5 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18) << (uVar5 & 7)) >> 0x10;
        if (pcVar12 == "ult_release_buffer") {
          if ((int)(uVar5 << 0x12) < 0) {
            if ((uint)*(ushort *)((int)piVar28 + 0x612) < (uVar5 & 0x1fff)) {
              sVar8 = 0;
            }
            else {
              sVar8 = *(ushort *)((int)piVar28 + 0x612) - (short)(uVar5 & 0x1fff);
            }
            *(short *)((int)piVar28 + 0x612) = sVar8;
          }
        }
        else if (uVar5 != uVar33 >> 0x10 && pcVar12 == "nfo") {
          return 0xbebbb1b7;
        }
        if (*(byte *)((int)piVar31 + 0xe) == local_108) {
          av_log(iVar27,0x20,"End of stream indicated.\n");
        }
      }
      if (local_b8[local_108] != '\0') {
        if (uVar14 - local_ac != 0x10) goto LAB_0024c37e;
        uVar5 = FUN_0024b1d4(local_f4,uVar29 - 2);
        uVar33 = FUN_0024b0c0(local_f4,uVar29 - 2);
        uVar37 = *(uint *)((int)local_b4 + (local_ac >> 3));
        uVar18 = local_ac & 7;
        local_ac = local_ac + 8;
        if (local_a4 <= local_ac) {
          local_ac = local_a4;
        }
        if ((uVar5 ^ ((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 | (uVar37 >> 0x10 & 0xff) << 8
                      | uVar37 >> 0x18) << uVar18) >> 0x18) != 0xa9) {
          av_log(*piVar31,0x10,"Substream %d parity check failed.\n",local_108);
        }
        uVar37 = local_ac + 8;
        uVar5 = local_ac & 7;
        uVar18 = *(uint *)((int)local_b4 + (local_ac >> 3));
        local_ac = local_a4;
        if (uVar37 <= local_a4) {
          local_ac = uVar37;
        }
        if (uVar33 != ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                       | uVar18 >> 0x18) << uVar5) >> 0x18) {
          av_log(*piVar31,0x10,"Substream %d checksum failed.\n",local_108);
        }
      }
      if (uVar14 != local_ac) {
LAB_0024c37e:
        av_log(*piVar31,0x10,"substream %d length mismatch\n",local_108);
        return 0xbebbb1b7;
      }
LAB_0024d33e:
      if ((char)piVar28[8] == '\0') {
LAB_0024df06:
        av_log(*piVar31,0x10,"No restart header present in substream %d.\n",local_108);
      }
      piVar28 = piVar28 + 0x180;
      local_f4 = (ushort *)((int)local_f4 + uVar29);
      local_108 = local_108 + 1;
      bVar1 = *(byte *)((int)piVar31 + 0xe);
      uVar5 = (uint)bVar1;
      local_10c = local_10c + 0x600;
      local_104 = local_104 + 0x180;
      local_ec = local_ec + -0x600;
      if (uVar5 < local_108) {
        iVar27 = *piVar31;
        iVar23 = *(int *)(iVar27 + 0x1a4);
        local_128 = (uint)*(byte *)((int)piVar31 + uVar5 * 0x600 + 0x26);
        if (*(int *)(iVar27 + 0x1a0) == local_128 + 1) {
          uVar29 = (uint)*(ushort *)((int)piVar31 + uVar5 * 0x600 + 0x612);
          if (uVar29 != 0) {
            if (*(short *)((int)piVar31 + uVar5 * 0x600 + 0x22) == 0) {
              iVar21 = *(int *)(iVar27 + 0x1a0) * 4;
              uVar14 = piVar31[uVar5 * 0x180 + 0x138];
              iVar40 = piVar31[uVar5 * 0x180 + 0x137];
              local_128 = local_128 + 2;
              iVar17 = 0;
              do {
                *(int *)((int)piVar31 + iVar17 + iVar21 + 0x1e80) =
                     ((int)(uVar14 << 9) >> 0x18) << (sbyte)iVar40;
                *(int *)((int)piVar31 + iVar17 + iVar21 + 0x1e84) =
                     ((int)(uVar14 << 0x11) >> 0x18) << (sbyte)iVar40;
                iVar17 = iVar17 + 0x20;
                uVar14 = uVar14 >> 2 & 0x1fffe0 ^ ((uVar14 & 0x7fffff) >> 7 | uVar14 << 0x10);
              } while (iVar17 != uVar29 * 0x20);
            }
            else {
              uVar14 = piVar31[uVar5 * 0x180 + 0x138];
              if (piVar31[5] != 0) {
                puVar7 = (undefined1 *)((int)piVar31 + 0x1863);
                puVar25 = puVar7 + piVar31[5];
                do {
                  uVar29 = (uVar14 & 0x7fffff) >> 0xf;
                  uVar14 = (uVar29 | uVar14 << 8) ^ uVar14 >> 10 & 0x1fe0;
                  puVar7 = puVar7 + 1;
                  *puVar7 = (&DAT_0049e198)[uVar29];
                } while (puVar25 != puVar7);
              }
            }
            piVar31[uVar5 * 0x180 + 0x138] = uVar14;
            iVar17 = uVar5 * 0x600;
            uVar29 = (uint)*(byte *)((int)piVar31 + iVar17 + 0x4e6);
            if (uVar29 != 0) {
              uVar14 = 0;
              piVar28 = piVar31 + ((short)(ushort)bVar1 * 0x30 + 0x28) * 8;
              pbVar32 = (byte *)(iVar17 + 0x4e6 + (int)piVar31);
              do {
                uVar33 = (uint)pbVar32[1];
                iVar21 = uVar29 - uVar14;
                iVar40 = uVar14 + 0x1964;
                uVar14 = uVar14 + 1;
                (*(code *)piVar31[0xca1])
                          (piVar31 + 0x7a0,piVar28,(int)piVar31 + iVar40,piVar31 + 0x619,iVar21,
                           uVar33,*(undefined2 *)((int)piVar31 + iVar17 + 0x612),local_128,
                           pbVar32[0x11a],piVar31[5],
                           -1 << *(sbyte *)((int)piVar31 + uVar33 + iVar17 + 0x608));
                uVar29 = (uint)*(byte *)((int)piVar31 + iVar17 + 0x4e6);
                piVar28 = piVar28 + 8;
                pbVar32 = pbVar32 + 1;
              } while (uVar14 < uVar29);
            }
            iVar17 = uVar5 * 0x600;
            param_2[0x13] = (uint)*(ushort *)((int)piVar31 + iVar17 + 0x612);
            uVar29 = FUN_00340694(iVar27,param_2,0);
            if ((int)uVar29 < 0) {
              return uVar29;
            }
            iVar27 = (*(code *)piVar31[0xca3])
                               (piVar31[uVar5 * 0x180 + 0x187],
                                *(undefined2 *)((int)piVar31 + iVar17 + 0x612),piVar31 + 0x7a0,
                                *param_2,iVar17 + 0x27 + (int)piVar31,
                                piVar31 + uVar5 * 0x180 + 0x185,
                                *(undefined1 *)((int)piVar31 + iVar17 + 0x26),iVar23 == 2);
            piVar31[uVar5 * 0x180 + 0x187] = iVar27;
            uVar5 = FUN_0033fbac(param_2,piVar31[uVar5 * 0x180 + 0xe]);
            if ((int)uVar5 < 0) {
              return uVar5;
            }
            *param_3 = 1;
            return uVar13;
          }
          pcVar12 = "No samples to output.\n";
        }
        else {
          pcVar12 = "channel count mismatch\n";
        }
LAB_0024e090:
        av_log(iVar27,0x10,pcVar12);
        return 0xbebbb1b7;
      }
    } while( true );
  }
  av_log(param_1,0x10,"Parity check failed.\n");
LAB_0024c3d8:
  *(undefined1 *)(piVar31 + 3) = 0;
  return 0xbebbb1b7;
}
