// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、FUN_0007c668、avio_rl32、av_log、avio_seek，使用字符串 "encountered broken chunk "，并访问全局量 DAT_000cc938，根据条件分支处理。
// 名称：FUN_000a9964
// 地址：0xa9964
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000a9964(int param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 local_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 local_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint *local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint local_12c [66];

  puVar14 = *(undefined4 **)(param_1 + 0xc);
  uVar10 = *puVar14;
  do {
    while( true ) {
      iVar1 = avio_feof(uVar10);
      if (iVar1 != 0) {
        return -0x20464f45;
      }
      FUN_0007c668(uVar10,&local_23c);
      iVar1 = avio_rl32(uVar10);
      if (0x1f < iVar1) break;
      iVar1 = avio_feof();
      if (iVar1 != 0) {
        return -0x20464f45;
      }
      av_log(param_1,0x18,"encountered broken chunk\n");
      lVar19 = avio_seek(uVar10,1,0,0,1);
      uVar2 = (uint)((ulonglong)(lVar19 + -0x14) >> 0x20);
      if ((int)puVar14[9] < 1) {
        return -5;
      }
      iVar1 = 0;
      iVar11 = 0;
      while( true ) {
        iVar1 = iVar1 + 1;
        uVar6 = ((uint *)(puVar14[8] + iVar11))[1];
        bVar18 = uVar6 <= uVar2;
        if (uVar2 == uVar6) {
          bVar18 = *(uint *)(puVar14[8] + iVar11) <= (uint)(lVar19 + -0x14);
        }
        if (!bVar18) break;
        iVar11 = iVar11 + 0x18;
        if (iVar1 == puVar14[9]) {
          return -5;
        }
      }
      iVar1 = avio_seek(*puVar14);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar7 = *(undefined4 *)(iVar11 + puVar14[8] + 0xc);
      puVar14[4] = *(undefined4 *)(iVar11 + puVar14[8] + 8);
      puVar14[5] = uVar7;
    }
    uVar20 = avio_rl32(uVar10);
    avio_skip(uVar10,(int)((ulonglong)uVar20 >> 0x20),8,0);
    uVar2 = (uint)uVar20 & 0x7fff;
    iVar11 = memcmp(&local_23c,&DAT_000cc938,0x10);
    if (iVar11 == 0) {
      uVar20 = FUN_000a4474(param_1,uVar2);
      if ((int)uVar20 < 0) {
        avio_skip(uVar10,(int)((ulonglong)uVar20 >> 0x20),0x1c,0);
        FUN_0007c668(uVar10,&local_14c);
        FUN_0007c668(uVar10,&local_13c);
        avio_skip(uVar10,extraout_r1_00,0xc,0);
        FUN_0007c668(uVar10);
        uVar7 = avio_rl32(uVar10);
        uVar20 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
        FUN_000a8a28(param_1,0,uVar2,&local_14c,&local_13c,local_12c,uVar20);
      }
    }
    else {
      iVar11 = memcmp(&local_23c,&DAT_000cc7f4,0x10);
      if (iVar11 == 0) {
        uVar20 = FUN_000a4474(param_1,uVar2);
        iVar1 = (int)uVar20;
        if (((-1 < iVar1) &&
            (piVar8 = *(int **)(*(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0xc),
            piVar8 != (int *)0x0)) && (*piVar8 == 0)) {
          avio_skip(uVar10,(int)((ulonglong)uVar20 >> 0x20),0xc,0);
          FUN_0007c668(uVar10,&local_14c);
          FUN_0007c668(uVar10,&local_13c);
          avio_skip(uVar10,extraout_r1,0xc,0);
          FUN_0007c668(uVar10);
          uVar7 = avio_rl32(uVar10);
          uVar20 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
          FUN_000a8a28(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1 * 4),uVar2,
                       &local_14c,&local_13c,local_12c,uVar20);
        }
      }
      else if (((((((local_23c == 0x107bd41c) && (local_238 == 0x4691a6da)) &&
                  ((local_234 == 0xb2116983 && (local_230 == 0x8e28aacd)))) ||
                 (((local_23c == 0x3ab4a2e6 && (local_238 == 0x4b344247)) &&
                  ((local_234 == 0xaf306c89 && (local_230 == 0x241cd2a5)))))) ||
                (((((local_23c == 0xefe779d9 && (local_238 == 0x478697f0)) &&
                   (local_234 == 0xcf950d80)) && (local_230 == 0x66dc5d50)) ||
                 (((local_23c == 0xcaf1ab68 && (local_238 == 0x4d41e153)) &&
                  ((local_234 == 0xc9a7b3a6 && (local_230 == 0xee75db98)))))))) ||
               (((local_23c == 0x5dcec048 && (local_238 == 0x4163d0b9)) &&
                ((local_234 == 0x324f2c87 && (local_230 == 0x8ae83b22)))))) ||
              ((((local_23c == 0x9599d950 && (local_238 == 0x46175f33)) && (local_234 == 0x541e7caf)
                ) && (local_230 == 0xa3da10b5)))) {
        iVar11 = FUN_000a4474(param_1,uVar2);
        if (-1 < iVar11) {
          uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar11 * 4);
          local_13c = local_12c;
          avio_skip(uVar10,uVar7,8,0);
          if (((local_23c == 0x3ab4a2e6) && (local_238 == 0x4b344247)) &&
             ((local_234 == 0xaf306c89 && (uVar3 = extraout_r1_01, local_230 == 0x241cd2a5)))) {
LAB_000aa170:
            iVar11 = 0x2e;
            avio_skip(uVar10,uVar3,6,0);
          }
          else {
            if (((local_23c == 0xefe779d9) && (local_238 == 0x478697f0)) &&
               ((local_234 == 0xcf950d80 && (local_230 == 0x66dc5d50)))) {
              uVar3 = 0xcf950d80;
              goto LAB_000aa170;
            }
            iVar11 = 0x28;
          }
          uVar2 = iVar1 - iVar11;
          if (0x101 < uVar2) {
            uVar2 = 0x102;
          }
          avio_read(uVar10,local_12c);
          FUN_00065b30(param_1,uVar7,0,&local_13c,(int)local_12c + uVar2,0,0,0,0);
        }
      }
      else if ((((local_23c == 0x501cbfbe) && (local_238 == 0x42ceb849)) &&
               (local_234 == 0xb83de99b)) && (local_230 == 0xb382fb69)) {
        iVar1 = FUN_000a4474(param_1,uVar2);
        if (-1 < iVar1) {
          iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4);
          avio_skip(uVar10,*(int *)(param_1 + 0x1c),8,0);
          iVar1 = avio_r8(uVar10);
          if (iVar1 == 2) {
            *(uint *)(iVar11 + 0x48) = *(uint *)(iVar11 + 0x48) | 0x80;
          }
          else if (iVar1 == 3) {
            *(uint *)(iVar11 + 0x48) = *(uint *)(iVar11 + 0x48) | 0x100;
          }
        }
      }
      else if (((local_23c == 0x4bd4e1c4) && (local_238 == 0x410990a1)) &&
              ((local_234 == 0xf0273682 && (local_230 == 0x5bcc7d0e)))) {
        uVar20 = FUN_000a4474(param_1,uVar2);
        if (-1 < (int)uVar20) {
          avio_skip(uVar10,(int)((ulonglong)uVar20 >> 0x20),0xc,0);
          iVar1 = avio_rl32(uVar10);
          if (iVar1 != 0) {
            av_log(param_1,0x18,"DVB scrambled stream detected (st:%d), decoding will likely fail\n"
                   ,(int)uVar20);
          }
        }
      }
      else if (((local_23c == 0xe292666d) && (local_238 == 0x448d9c02)) &&
              ((local_234 == 0x1a788daa && (local_230 == 0x95c3fd93)))) {
        iVar1 = FUN_000a4474(param_1,uVar2);
        if (-1 < iVar1) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4);
          avio_skip(uVar10,*(int *)(param_1 + 0x1c),0xc,0);
          avio_read(uVar10,local_12c,3);
          if ((char)local_12c[0] != '\0') {
            local_12c[0] = local_12c[0] & 0xffffff;
            av_dict_set(iVar1 + 0x58,"language",local_12c,0);
            iVar11 = strcmp((char *)local_12c,"nar");
            if ((iVar11 == 0) || (iVar11 = strcmp((char *)local_12c,"NAR"), iVar11 == 0)) {
              *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) | 0x100;
            }
          }
        }
      }
      else {
        iVar11 = memcmp(&local_23c,&DAT_000cc958,0x10);
        if (iVar11 == 0) {
          uVar20 = FUN_000a4474(param_1,uVar2);
          if (-1 < (int)uVar20) {
            avio_skip(uVar10,(int)((ulonglong)uVar20 >> 0x20),8,0);
            lVar19 = avio_rl64(uVar10);
            iVar11 = (int)((ulonglong)lVar19 >> 0x20);
            uVar2 = (uint)lVar19;
            *(longlong *)(puVar14 + 4) = lVar19;
            if (lVar19 == -1) {
              puVar14[4] = 0;
              puVar14[5] = 0x80000000;
            }
            else {
              uVar6 = puVar14[2];
              iVar4 = puVar14[3];
              *(longlong *)(puVar14 + 6) = lVar19;
              if ((iVar4 == -0x80000000 && uVar6 == 0) ||
                 ((int)((iVar11 - iVar4) - (uint)(uVar2 < uVar6)) < 0 !=
                  (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)(uVar2 < uVar6))))) {
                *(longlong *)(puVar14 + 2) = lVar19;
              }
              if (((int)((iVar11 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
                   (SBORROW4(iVar11,param_4) != SBORROW4(iVar11 - param_4,(uint)(uVar2 < param_3))))
                 && ((int)(param_2 << 0x1f) < 0)) {
                iVar1 = (iVar1 + 7U & 0xfffffff8) - 0x30;
                avio_skip(uVar10,param_4,iVar1,iVar1 >> 0x1f);
                return 0;
              }
            }
          }
        }
        else {
          iVar11 = memcmp(&local_23c,&DAT_000cc948,0x10);
          if (iVar11 == 0) {
            iVar11 = FUN_000a4474(param_1,uVar2);
            if (iVar1 == 0x20) {
              uVar2 = 0;
            }
            else {
              uVar2 = (param_2 ^ 1) & 1;
            }
            if (iVar11 < 0) {
              uVar2 = 0;
            }
            if ((uVar2 != 0) &&
               (puVar9 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4) + 0xc),
               puVar9 != (undefined4 *)0x0)) {
              *puVar9 = 1;
              if (param_5 == (int *)0x0) {
                return iVar11;
              }
              *param_5 = iVar1;
              return iVar11;
            }
          }
          else {
            local_22c = 0x40749583;
            local_228 = 0x4eec6b9d;
            local_224 = 0xa1673cb4;
            local_220 = 0x9b1a1e80;
            if ((((local_23c == 0x40749583) && (local_238 == 0x4eec6b9d)) &&
                (local_234 == 0xa1673cb4)) && (local_230 == 0x9b1a1e80)) {
              iVar1 = FUN_000a4474(param_1,uVar2);
              if (-1 < iVar1) {
                av_log(param_1,0x18,"encrypted stream detected (st:%d), decoding will likely fail\n"
                      );
              }
            }
            else {
              local_21c = 0xc1a5614;
              local_218 = 0x4f4030cd;
              local_214 = 0x3ed0bfbc;
              local_210 = 0x7623052;
              if (((local_23c != 0xc1a5614) || (local_238 != 0x4f4030cd)) ||
                 ((local_234 != 0x3ed0bfbc || (local_230 != 0x7623052)))) {
                local_20c = 0xe0b56679;
                uStack_208 = 0x43cc12b9;
                uStack_204 = 0x8c57dfb7;
                uStack_200 = 0x637b5aaa;
                iVar1 = memcmp(&local_23c,&local_20c,0x10);
                if (iVar1 != 0) {
                  local_1fc = 0x2f5bae02;
                  uStack_1f8 = 0x4f607b8f;
                  uStack_1f4 = 0xeae4d682;
                  uStack_1f0 = 0x994c1f2f;
                  iVar1 = memcmp(&local_23c,&local_1fc,0x10);
                  if ((iVar1 != 0) && (iVar1 = memcmp(&local_23c,&DAT_000cc814,0x10), iVar1 != 0)) {
                    local_1ec = 0xdd6432cc;
                    uStack_1e8 = 0x40dbe229;
                    uStack_1e4 = 0x63d2f680;
                    uStack_1e0 = 0x1f76d228;
                    iVar1 = memcmp(&local_23c,&local_1ec,0x10);
                    if (iVar1 != 0) {
                      local_1dc = 0x9067c5e5;
                      uStack_1d8 = 0x42054c5c;
                      uStack_1d4 = 0xfe7ac886;
                      uStack_1d0 = 0xfa1efe20;
                      iVar1 = memcmp(&local_23c,&local_1dc,0x10);
                      if (iVar1 != 0) {
                        local_1cc = 0x41f36d80;
                        uStack_1c8 = 0x4cc24132;
                        uStack_1c4 = 0xa40121b1;
                        uStack_1c0 = 0x1bd81932;
                        iVar1 = memcmp(&local_23c,&local_1cc,0x10);
                        if (iVar1 != 0) {
                          local_1bc = 0x72ab1d51;
                          uStack_1b8 = 0x489b87d2;
                          uStack_1b4 = 0x80e11ba;
                          uStack_1b0 = 0x430221dc;
                          iVar1 = memcmp(&local_23c,&local_1bc,0x10);
                          if (iVar1 != 0) {
                            local_1ac = 0x47fc8f65;
                            uStack_1a8 = 0x4634e2bb;
                            uStack_1a4 = 0xbffdef9c;
                            uStack_1a0 = 0x5c1d26e6;
                            iVar1 = memcmp(&local_23c,&local_1ac,0x10);
                            if (iVar1 != 0) {
                              local_19c = 0x8068c5cb;
                              uStack_198 = 0x492b3c04;
                              uStack_194 = 0x8037db4;
                              uStack_190 = 0x51ce0d82;
                              iVar1 = memcmp(&local_23c,&local_19c,0x10);
                              if (iVar1 != 0) {
                                local_18c = 0x82af2ebc;
                                uStack_188 = 0x426430a6;
                                uStack_184 = 0x2ead0ba8;
                                uStack_180 = 0x60ac7213;
                                iVar1 = memcmp(&local_23c,&local_18c,0x10);
                                if (iVar1 != 0) {
                                  local_17c = 0xc5c3be1e;
                                  uStack_178 = 0x11dc9243;
                                  uStack_174 = 0x1200e585;
                                  uStack_170 = 0xb9736f3f;
                                  iVar1 = memcmp(&local_23c,&local_17c,0x10);
                                  if (iVar1 != 0) {
                                    local_16c = 0xb1a2863b;
                                    uStack_168 = 0x44c31eeb;
                                    uStack_164 = 0xa31c888c;
                                    uStack_160 = 0x6ae7e3ff;
                                    iVar1 = memcmp(&local_23c,&local_16c,0x10);
                                    if (iVar1 != 0) {
                                      local_15c = 0x5b4c7f4e;
                                      uStack_158 = 0x4b38d0c4;
                                      uStack_154 = 0x7f213ea8;
                                      uStack_150 = 0xe752bf7b;
                                      iVar1 = memcmp(&local_23c,&local_15c,0x10);
                                      if (iVar1 != 0) {
                                        local_14c = 0xfeeb3663;
                                        uStack_148 = 0x11d97ea1;
                                        uStack_144 = 0x7000883;
                                        uStack_140 = 0x8dad5ee9;
                                        iVar1 = memcmp(&local_23c,&local_14c,0x10);
                                        if (iVar1 != 0) {
                                          local_13c = (uint *)0xf8f1e970;
                                          uStack_138 = 0x4d4ca489;
                                          uStack_134 = 0x12b87383;
                                          uStack_130 = 0x1ef8d5e0;
                                          iVar1 = memcmp(&local_23c,&local_13c,0x10);
                                          if ((((iVar1 != 0) &&
                                               (iVar1 = memcmp(&local_23c,&DAT_000cc908,0x10),
                                               iVar1 != 0)) &&
                                              (iVar1 = memcmp(&local_23c,&DAT_000cc918,0x10),
                                              iVar1 != 0)) &&
                                             (iVar1 = memcmp(&local_23c,&DAT_000cc928,0x10),
                                             iVar1 != 0)) {
                                            local_12c[0] = 0xb90210f7;
                                            local_12c[1] = 0x4eed7cee;
                                            local_12c[2] = 0x40057fbd;
                                            local_12c[3] = 0xa1188635;
                                            iVar1 = memcmp(&local_23c,local_12c,0x10);
                                            if (iVar1 != 0) {
                                              uVar6 = local_23c >> 0x10 & 0xff;
                                              uVar5 = local_234 >> 0x10 & 0xff;
                                              uVar2 = local_238 >> 8 & 0xff;
                                              uVar15 = local_234 >> 8 & 0xff;
                                              uVar17 = local_230 >> 0x10 & 0xff;
                                              uVar13 = local_23c >> 8 & 0xff;
                                              uVar12 = local_238 >> 0x10 & 0xff;
                                              uVar16 = local_230 >> 8 & 0xff;
                                              av_log(param_1,0x18,

                                                  "unsupported chunk:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
                                                  ,local_23c & 0xff,uVar13,uVar6,local_23c >> 0x18,
                                                  local_238 & 0xff,uVar2,uVar12,local_238 >> 0x18,
                                                  local_234 & 0xff,uVar15,uVar5,local_234 >> 0x18,
                                                  local_230 & 0xff,uVar16,uVar17,local_230 >> 0x18,
                                                  local_23c >> 0x18,uVar6,uVar13,local_23c & 0xff,
                                                  uVar2,local_238 & 0xff,local_238 >> 0x18,uVar12,
                                                  local_234 & 0xff,uVar15,uVar5,local_234 >> 0x18,
                                                  local_230 & 0xff,uVar16,uVar17,local_230 >> 0x18);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    avio_skip(uVar10);
  } while( true );
}
