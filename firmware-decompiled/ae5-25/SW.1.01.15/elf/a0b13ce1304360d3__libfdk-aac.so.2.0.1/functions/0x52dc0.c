// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00052808、FUN_000529e0、FUN_000a4760、LZCOUNT，操作全局量 LAB_00053382、DAT_000bb050，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052dc0
// 地址：0x52dc0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00052dc0(int param_1,int param_2,short param_3,short param_4,int param_5,int param_6)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int local_b4;
  int local_b0;
  int local_ac;
  char *local_a8;
  int local_a4;
  int local_98;
  byte *local_94;
  int local_78;
  undefined8 local_74;
  uint local_6c;
  char *local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined *local_54;
  undefined *local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  short local_34;
  int local_30;
  short local_2c;
  short local_2a;

  FUN_000a8b30(&local_6c,0x44);
  iVar10 = param_1 + param_6 * 0xf4;
  iVar11 = *(int *)(iVar10 + 0x18);
  if (iVar11 == 0) {
LAB_00053382:
    iVar10 = -100;
  }
  else {
    local_6c = (uint)*(ushort *)(iVar11 + 0xe);
    local_30 = param_5;
    local_38 = (uint)*(byte *)(iVar11 + 0x10);
    local_34 = *(short *)(iVar11 + 0x12);
    uVar6 = (uint)*(byte *)(iVar11 + 0x1e3);
    if (uVar6 != 0) {
      local_b0 = 0;
      local_a4 = 0;
      local_ac = -0x7fffffff;
      local_a8 = (char *)(param_1 + param_6 * 0xf4 + 0x58);
      local_2c = param_3;
      local_2a = param_4;
      do {
        iVar12 = *(int *)(iVar10 + 0x1c);
        if (iVar12 == 0) goto LAB_00053382;
        if (*local_a8 == '\0') {
          cVar1 = *(char *)(iVar11 + 0x1e4 + local_a4);
          if ((local_6c & 0xc00) == 0) {
            local_64 = local_a4 * 0x38 + iVar11 + 0x1a;
            local_68 = (char *)0x0;
          }
          else {
            local_68 = (char *)(iVar10 + 0x20 + local_a4 * 4);
            local_64 = 0;
          }
          if ((byte)local_a8[-0x10] != 0) {
            if (0xb < cVar1) {
              return -99;
            }
            iVar13 = local_b0 + (uint)(byte)local_a8[-0x10];
            local_b4 = 0;
            local_98 = iVar12 + (short)cVar1 * 0x26;
            local_94 = (byte *)(iVar12 + (short)cVar1 * 0x26 + 0x184);
            do {
              iVar18 = *(int *)(iVar10 + 0x14) + local_b0;
              uVar6 = (uint)*local_94;
              iVar16 = *(int *)(param_1 + 0x318);
              local_60 = (uint)*(byte *)(local_98 + 0x188);
              *(uint *)(iVar18 * 0x298 + param_1 + 0x31c) =
                   (uint)*(byte *)(cVar1 * 0x26 + iVar12 + 0x17b);
              if (local_60 != 0) {
                if (*(char *)(local_98 + 0x189) == '\x01') {
                  uVar14 = (uint)*(byte *)(local_98 + 0x18a);
                  if (10 < uVar14 - 1) goto LAB_00053382;
                  if (6 < uVar14) {
                    iVar7 = (uVar14 - 7) * 0x16;
                    local_54 = &DAT_000bb050 + iVar7;
                    local_50 = &DAT_000bafe0 + iVar7;
                    local_5c = 1;
                    local_58 = 1;
                    goto LAB_000532fc;
                  }
                  iVar7 = (uVar14 - 1) * 8;
                  local_5c = 0;
                  local_58 = 0;
                  local_54 = &DAT_000bb0f0 + iVar7;
                  local_50 = &DAT_000bb0c0 + iVar7;
LAB_00052f42:
                  if (local_54[6] == '\0') {
                    uVar14 = 0xffffffff;
                  }
                  else {
                    uVar14 = 1;
                  }
                  local_74 = (ulonglong)uVar14;
                  if (local_58 == 0) goto LAB_00052f5a;
LAB_00053312:
                  iVar7 = FUN_00052808(local_50,(int)&local_74 + 4);
                  if (iVar7 != 0) {
                    return iVar7;
                  }
                  iVar7 = local_74._4_4_;
                }
                else {
                  local_58 = (uint)*(byte *)(iVar12 + (uint)*(byte *)(local_98 + 0x18b) + 0xbf);
                  local_5c = (uint)*(byte *)(iVar12 + (uint)*(byte *)(local_98 + 0x18a) + 5);
                  local_54 = (undefined *)((uint)*(byte *)(local_98 + 0x18a) * 0x16 + iVar12 + 0xe);
                  local_50 = (undefined *)((uint)*(byte *)(local_98 + 0x18b) * 0x16 + iVar12 + 200);
                  if (local_5c == 0) goto LAB_00052f42;
LAB_000532fc:
                  local_74 = 0;
                  iVar7 = FUN_00052808(local_54,&local_74);
                  if (iVar7 != 0) {
                    return iVar7;
                  }
                  if (local_58 != 0) goto LAB_00053312;
LAB_00052f5a:
                  if (local_50[6] == '\0') {
                    iVar7 = -1;
                  }
                  else {
                    iVar7 = 1;
                  }
                }
                if (((uint)local_74 != 0 || iVar7 != 0) && ((uint)local_74 + iVar7 == 0))
                goto LAB_00053382;
                local_3c = (uint)local_74 >> 0x1f;
                if (local_64 != 0) {
                  iVar7 = local_64 + local_b4;
                  if (*(char *)(local_64 + local_b4) != '\0') {
                    local_4c = (uint)*(byte *)(iVar12 + (uint)*(byte *)(iVar7 + 1) + 5);
                    local_44 = (uint)*(byte *)(iVar7 + 1) * 0x16 + iVar12 + 0xe;
                  }
                  if (*(char *)(iVar7 + 2) != '\0') {
                    local_48 = (uint)*(byte *)(iVar12 + (uint)*(byte *)(iVar7 + 3) + 0xbf);
                    local_40 = (uint)*(byte *)(iVar7 + 3) * 0x16 + iVar12 + 200;
                  }
                }
              }
              if (0xb < uVar6) {
                return -99;
              }
              iVar7 = iVar18 * 0xa6 + iVar16;
              uVar15 = (uint)*(byte *)(param_2 + uVar6);
              uVar14 = uVar15;
              if (0xf < uVar15) {
                uVar14 = 0x10;
              }
              *(uint *)(param_1 + iVar7 * 4 + 800) = uVar14;
              if (uVar15 != 0) {
                iVar19 = 0;
                iVar16 = iVar18 * 0x298 + iVar16 * 0x80 + param_1;
                iVar18 = param_2 + uVar6 * 0x40;
                do {
                  pcVar3 = local_68;
                  sVar2 = *(short *)(iVar18 + 0xc);
                  iVar20 = (int)sVar2;
                  local_78 = 1;
                  if (local_64 == 0) {
                    if ((local_6c & 0xc00) == 0) {
                      pcVar17 = (char *)0x0;
                      if ((local_6c - 0x100 & 0xfffffeff) != 0) goto LAB_00053256;
                      iVar4 = 0x40000000;
                    }
                    else {
                      iVar4 = 0x40000000;
LAB_00053226:
                      if (((pcVar3 != (char *)0x0) && ((local_6c & 0xc00) != 0)) &&
                         (*pcVar3 == '\x01')) {
                        local_78 = local_78 + 3;
                        iVar4 = (int)((ulonglong)
                                      ((longlong)iVar4 * (longlong)*(short *)(pcVar3 + 2)) >> 0x10);
                      }
                    }
                    uVar6 = (uint)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10);
joined_r0x00053134:
                    if ((local_38 == 1) && (local_6c == 0x100)) {
                      uVar14 = 0;
LAB_00053142:
                      iVar20 = (local_34 * -0x10000 >> 3) - (local_30 >> 1);
                      if (-1 < iVar20) {
                        uVar14 = uVar14 + iVar20;
                      }
                      goto LAB_00053158;
                    }
LAB_0005304a:
                    uVar14 = uVar6;
                    iVar20 = local_78 + 8;
                  }
                  else {
                    pcVar17 = (char *)(local_64 + local_b4);
                    if (((local_6c & 0xc00) == 0) && ((local_6c - 0x100 & 0xfffffeff) != 0)) {
                      if (local_60 == 0) {
LAB_00053256:
                        local_78 = 3;
                        iVar4 = 0x40000000;
LAB_0005325c:
                        if (-1 < iVar20) goto LAB_00053216;
LAB_00053262:
                        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)local_2c) >> 0x10);
                      }
                      else {
                        if (iVar20 < 1) {
                          if (iVar20 == 0) goto LAB_0005327c;
                          if (local_3c == 0) {
                            if (*pcVar17 == '\x01') goto LAB_00053340;
                          }
                          else if (pcVar17[2] == '\x01') goto LAB_00053282;
                          local_78 = 3;
                          iVar4 = 0x40000000;
                          goto LAB_00053262;
                        }
                        if (local_3c == 0) {
LAB_0005327c:
                          if (pcVar17[2] == '\x01') {
LAB_00053282:
                            iVar4 = FUN_000529e0(local_58,local_50,local_48,local_40,iVar20,
                                                 &local_74);
                            goto joined_r0x00053294;
                          }
                        }
                        else if (*pcVar17 == '\x01') {
LAB_00053340:
                          iVar4 = FUN_000529e0(local_5c,local_54,local_4c,local_44,iVar20,&local_74)
                          ;
joined_r0x00053294:
                          if (iVar4 != 0) {
                            return iVar4;
                          }
                          iVar4 = FUN_000a4760((uint)local_74,iVar20 << 0x10,&local_78);
                          local_78 = local_78 + 2;
                          goto LAB_0005325c;
                        }
                        local_78 = 3;
                        iVar4 = 0x40000000;
LAB_00053216:
                        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)local_2a) >> 0x10);
                      }
                      if (pcVar17 == (char *)0x0) goto LAB_00053226;
                    }
                    else {
                      iVar4 = 0x40000000;
                    }
                    if (pcVar17[4] == '\x01') {
                      local_78 = local_78 + 3;
                      if (iVar20 < 0) {
                        sVar9 = *(short *)(pcVar17 + 6);
                      }
                      else {
                        sVar9 = *(short *)(pcVar17 + 8);
                      }
                      iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)sVar9) >> 0x10);
                    }
                    if (((pcVar3 != (char *)0x0) && ((local_6c & 0xc00) != 0)) &&
                       (*pcVar3 == '\x01')) {
                      local_78 = local_78 + 3;
                      iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)*(short *)(pcVar3 + 2))
                                   >> 0x10);
                    }
                    uVar6 = (uint)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10);
                    if (pcVar17[10] != '\x01') goto joined_r0x00053134;
                    uVar14 = (int)*(short *)(pcVar17 + 0xc) << 0xc;
                    if ((local_38 == 1) && (local_6c == 0x100)) goto LAB_00053142;
LAB_00053158:
                    if (uVar14 == 0) goto LAB_0005304a;
                    if (uVar6 == 0) {
                      iVar20 = 8;
                    }
                    else {
                      if ((int)uVar6 < 0) {
                        uVar15 = ~uVar6;
                      }
                      else {
                        uVar15 = uVar6;
                      }
                      uVar21 = LZCOUNT(uVar15) - 2;
                      iVar4 = (local_78 + 8) - uVar21;
                      if ((int)uVar21 < 1) {
                        iVar5 = (int)uVar6 >> (2U - LZCOUNT(uVar15) & 0xff);
                      }
                      else {
                        iVar5 = uVar6 << (uVar21 & 0xff);
                      }
                      uVar6 = ~uVar14;
                      if ((int)~uVar14 < (int)uVar14) {
                        uVar6 = uVar14;
                      }
                      iVar8 = LZCOUNT(uVar6);
                      iVar20 = 10 - iVar8;
                      if ((int)(iVar8 - 2U) < 1) {
                        iVar8 = (int)uVar14 >> (2U - iVar8 & 0xff);
                      }
                      else {
                        iVar8 = uVar14 << (iVar8 - 2U & 0xff);
                      }
                      if (iVar20 < iVar4) {
                        uVar6 = iVar4 - iVar20;
                        if (0x1e < (int)uVar6) {
                          uVar6 = 0x1f;
                        }
                        uVar14 = iVar5 + (iVar8 >> (uVar6 & 0xff));
                        iVar20 = iVar4;
                      }
                      else {
                        uVar6 = iVar20 - iVar4;
                        if (0x1e < (int)uVar6) {
                          uVar6 = 0x1f;
                        }
                        uVar14 = (iVar5 >> (uVar6 & 0xff)) + iVar8;
                      }
                    }
                  }
                  uVar6 = FUN_00052384(uVar14,iVar20,&local_74);
                  uVar14 = (uint)local_74 - 7;
                  iVar20 = LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f);
                  if ((int)uVar14 < 0) {
                    if ((int)(7 - (uint)local_74) < 0x20 - iVar20) {
                      iVar20 = (int)uVar6 >> (7 - (uint)local_74 & 0xff);
                      if (iVar20 < -0x7fffffff) {
                        iVar20 = local_ac;
                      }
                      goto LAB_000530f8;
                    }
                    iVar20 = 0;
                  }
                  else if ((int)uVar14 < iVar20) {
                    iVar20 = uVar6 << (uVar14 & 0xff);
                    if (iVar20 < -0x7fffffff) {
                      iVar20 = local_ac;
                    }
LAB_000530f8:
                    if (((local_38 == 1) && (local_6c == 0x100)) && (0xffffff < iVar20)) {
                      iVar20 = 0x1000000;
                    }
                  }
                  else if ((int)uVar6 < 1) {
                    iVar20 = -0x7fffffff;
                  }
                  else if ((local_38 == 1) && (local_6c == 0x100)) {
                    iVar20 = 0x1000000;
                  }
                  else {
                    iVar20 = 0x7fffffff;
                  }
                  iVar19 = iVar19 + 1;
                  *(int *)(iVar16 + 0x334) = iVar20;
                  *(undefined2 *)(iVar16 + 0x338) = *(undefined2 *)(iVar18 + 0xe);
                  iVar16 = iVar16 + 8;
                  iVar18 = iVar18 + 4;
                } while (iVar19 < *(int *)(param_1 + iVar7 * 4 + 800));
              }
              local_98 = local_98 + 4;
              local_b0 = local_b0 + 1;
              local_b4 = local_b4 + 0xe;
              local_94 = local_94 + 1;
            } while (local_b0 != iVar13);
            uVar6 = (uint)*(byte *)(iVar11 + 0x1e3);
          }
        }
        else {
          local_b0 = local_b0 + 1;
        }
        local_a4 = local_a4 + 1;
        local_a8 = local_a8 + 1;
      } while (local_a4 < (int)uVar6);
    }
    iVar10 = 0;
  }
  return iVar10;
}
