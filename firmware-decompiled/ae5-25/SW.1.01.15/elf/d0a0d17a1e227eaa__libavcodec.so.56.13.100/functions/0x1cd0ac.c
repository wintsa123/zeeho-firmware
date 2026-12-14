// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_log、memcpy，使用字符串 "Zero refs in the frame RPS. "，并访问全局量 LAB_001cd152，根据条件分支处理。
// 名称：FUN_001cd0ac
// 地址：0x1cd0ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001cd0ac(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar11;
  int *piVar10;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *__dest;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  uint *local_114;
  int local_110;
  uint local_108;
  uint local_f4 [17];
  undefined4 local_b0;
  uint auStack_ac [15];
  undefined4 local_70;
  uint local_30;
  uint local_2c;

  iVar15 = *(int *)(param_1 + 0xda0);
  uVar5 = *(uint *)(param_1 + 0x16ac);
  iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0xb8) + 0x684) + *(int *)(param_1 + 0x960) * 4);
  if (*(int *)(param_1 + 0x968) == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 1;
  }
  iVar8 = *(int *)(iVar15 + 0x1c);
  if (uVar5 < *(uint *)(*(int *)(iVar15 + 0x40) + 8) / 0x188) {
    if (iVar14 < iVar8) {
      iVar9 = *(int *)(*(int *)(iVar15 + 0x40) + 4);
      iVar2 = *(int *)(iVar15 + 0x18);
      piVar10 = (int *)(iVar2 + iVar14 * 4);
      do {
        piVar11 = piVar10 + 1;
        *piVar10 = uVar5 * 0x188 + iVar9;
        piVar10 = piVar11;
      } while (piVar11 != (int *)(iVar2 + iVar8 * 4));
    }
    else {
      iVar2 = *(int *)(iVar15 + 0x18);
    }
    iVar12 = *(int *)(param_1 + 0x648);
    iVar8 = *(int *)(param_1 + 0x70c);
    iVar9 = *(int *)(param_1 + 0x894);
    iVar14 = *(int *)(iVar2 + iVar14 * 4);
    *(int *)(iVar15 + 0x14) = iVar14;
    if (iVar12 + iVar8 + iVar9 != 0) {
      uVar5 = 0;
      local_108 = 0;
      local_114 = (uint *)(param_1 + 0xbc8);
      local_110 = param_1;
LAB_001cd152:
      memset(local_f4 + 2,0,0xc4);
      __dest = (uint *)(uVar5 * 0xc4 + iVar14);
      uVar6 = *local_114;
      local_f4[0] = (uVar5 ^ 1) & 0xff;
      local_f4[1] = 3;
      if (uVar6 != 0) {
        bVar18 = false;
        uVar13 = 0;
LAB_001cd18a:
        iVar14 = 0;
        iVar15 = uVar5 * 0xc4 + param_1;
        iVar8 = *(int *)(iVar15 + 0x648);
        puVar1 = local_f4;
        uVar4 = uVar13;
        uVar3 = uVar5;
        do {
          uVar13 = uVar4;
          if ((0 < iVar8) && (uVar4 != 0x10)) {
            uVar13 = *(uint *)(iVar15 + 0x588);
            auStack_ac[uVar4] = *(uint *)(iVar15 + 0x5c8);
            local_f4[uVar4 + 2] = uVar13;
            uVar13 = uVar4 + 1;
            uVar17 = (uint)(iVar14 == 2);
            auStack_ac[uVar4 + 0x10] = uVar17;
            if ((iVar8 == 1) || (uVar13 == 0x10)) {
LAB_001cd51e:
              bVar18 = true;
            }
            else {
              uVar13 = *(uint *)(iVar15 + 0x5cc);
              local_f4[uVar4 + 3] = *(uint *)(iVar15 + 0x58c);
              auStack_ac[uVar4 + 1] = uVar13;
              uVar13 = uVar4 + 2;
              auStack_ac[uVar4 + 0x11] = uVar17;
              if (iVar8 == 2) goto LAB_001cd52a;
              if (uVar13 == 0x10) goto LAB_001cd524;
              uVar13 = *(uint *)(iVar15 + 0x5d0);
              local_f4[uVar4 + 4] = *(uint *)(iVar15 + 0x590);
              auStack_ac[uVar4 + 2] = uVar13;
              uVar13 = uVar4 + 3;
              auStack_ac[uVar4 + 0x12] = uVar17;
              if ((iVar8 == 3) || (uVar13 == 0x10)) goto LAB_001cd51e;
              uVar16 = *(uint *)(iVar15 + 0x5d4);
              uVar13 = uVar4 + 4;
              local_f4[uVar4 + 5] = *(uint *)(iVar15 + 0x594);
              auStack_ac[uVar4 + 3] = uVar16;
              auStack_ac[uVar4 + 0x13] = uVar17;
              if (iVar8 != 4) {
                if (uVar13 == 0x10) goto LAB_001cd524;
                iVar15 = uVar3 * 0xc4 + param_1;
                uVar16 = uVar4 + 5;
                auStack_ac[uVar4 + 0x14] = uVar17;
                auStack_ac[uVar13] = *(uint *)(iVar15 + 0x5d8);
                local_f4[uVar4 + 6] = *(uint *)(iVar15 + 0x598);
                uVar13 = uVar16;
                if ((iVar8 != 5) && (uVar16 != 0x10)) {
                  local_f4[uVar4 + 7] = *(uint *)(iVar15 + 0x59c);
                  auStack_ac[uVar4 + 5] = *(uint *)(iVar15 + 0x5dc);
                  uVar13 = uVar4 + 6;
                  auStack_ac[uVar4 + 0x15] = uVar17;
                  if (iVar8 == 6) {
LAB_001cd52a:
                    bVar18 = true;
                  }
                  else {
                    if (uVar13 != 0x10) {
                      uVar13 = *(uint *)(iVar15 + 0x5e0);
                      local_f4[uVar4 + 8] = *(uint *)(iVar15 + 0x5a0);
                      auStack_ac[uVar4 + 6] = uVar13;
                      uVar13 = uVar4 + 7;
                      auStack_ac[uVar4 + 0x16] = uVar17;
                      if (iVar8 == 7) goto LAB_001cd52a;
                      if (uVar13 != 0x10) {
                        uVar13 = *(uint *)(iVar15 + 0x5e4);
                        local_f4[uVar4 + 9] = *(uint *)(iVar15 + 0x5a4);
                        auStack_ac[uVar4 + 7] = uVar13;
                        uVar13 = uVar4 + 8;
                        auStack_ac[uVar4 + 0x17] = uVar17;
                        if ((iVar8 != 8) && (uVar13 != 0x10)) {
                          uVar13 = *(uint *)(iVar15 + 0x5e8);
                          local_f4[uVar4 + 10] = *(uint *)(iVar15 + 0x5a8);
                          uVar16 = uVar4 + 9;
                          auStack_ac[uVar4 + 8] = uVar13;
                          auStack_ac[uVar4 + 0x18] = uVar17;
                          uVar13 = uVar16;
                          if (iVar8 != 9) {
                            if (uVar16 == 0x10) goto LAB_001cd524;
                            iVar15 = uVar3 * 0xc4 + param_1;
                            uVar13 = uVar4 + 10;
                            auStack_ac[uVar4 + 0x19] = uVar17;
                            auStack_ac[uVar16] = *(uint *)(iVar15 + 0x5ec);
                            local_f4[uVar4 + 0xb] = *(uint *)(iVar15 + 0x5ac);
                            if ((iVar8 != 10) && (uVar13 != 0x10)) {
                              local_f4[uVar4 + 0xc] = *(uint *)(iVar15 + 0x5b0);
                              auStack_ac[uVar4 + 10] = *(uint *)(iVar15 + 0x5f0);
                              uVar13 = uVar4 + 0xb;
                              auStack_ac[uVar4 + 0x1a] = uVar17;
                              if (iVar8 == 0xb) goto LAB_001cd52a;
                              if (uVar13 != 0x10) {
                                uVar13 = *(uint *)(iVar15 + 0x5f4);
                                local_f4[uVar4 + 0xd] = *(uint *)(iVar15 + 0x5b4);
                                auStack_ac[uVar4 + 0xb] = uVar13;
                                uVar13 = uVar4 + 0xc;
                                auStack_ac[uVar4 + 0x1b] = uVar17;
                                if ((iVar8 == 0xc) || (uVar13 == 0x10)) goto LAB_001cd52a;
                                uVar13 = *(uint *)(iVar15 + 0x5f8);
                                local_f4[uVar4 + 0xe] = *(uint *)(iVar15 + 0x5b8);
                                auStack_ac[uVar4 + 0xc] = uVar13;
                                uVar13 = uVar4 + 0xd;
                                auStack_ac[uVar4 + 0x1c] = uVar17;
                                if (iVar8 == 0xd) goto LAB_001cd518;
                                if (uVar13 != 0x10) {
                                  uVar16 = *(uint *)(iVar15 + 0x5fc);
                                  uVar13 = uVar4 + 0xe;
                                  local_f4[uVar4 + 0xf] = *(uint *)(iVar15 + 0x5bc);
                                  auStack_ac[uVar4 + 0xd] = uVar16;
                                  auStack_ac[uVar4 + 0x1d] = uVar17;
                                  if (iVar8 == 0xe) goto LAB_001cd51e;
                                  if (uVar13 != 0x10) {
                                    iVar15 = uVar3 * 0xc4 + param_1;
                                    auStack_ac[uVar4 + 0x1e] = uVar17;
                                    uVar3 = *(uint *)(iVar15 + 0x5c0);
                                    auStack_ac[uVar13] = *(uint *)(iVar15 + 0x600);
                                    local_f4[uVar4 + 0x10] = uVar3;
                                    if (iVar8 == 0xf) {
                                      bVar18 = true;
                                      uVar13 = uVar4 + 0xf;
                                    }
                                    else if (uVar4 + 0xf == 0xf) {
                                      bVar18 = true;
                                      local_30 = uVar17;
                                      local_70 = *(undefined4 *)(iVar15 + 0x604);
                                      local_b0 = *(undefined4 *)(iVar15 + 0x5c4);
                                      uVar13 = 0x10;
                                    }
                                    else {
                                      bVar18 = true;
                                      uVar13 = 0x10;
                                    }
                                    goto joined_r0x001cd486;
                                  }
                                }
                              }
                              goto LAB_001cd524;
                            }
                          }
                        }
                        goto LAB_001cd518;
                      }
                    }
LAB_001cd524:
                    uVar13 = 0x10;
                    bVar18 = true;
                  }
                  goto joined_r0x001cd486;
                }
              }
LAB_001cd518:
              bVar18 = true;
            }
          }
joined_r0x001cd486:
          iVar14 = iVar14 + 1;
          if (iVar14 == 3) goto LAB_001cd4a4;
          uVar3 = *puVar1;
          iVar15 = uVar3 * 0xc4 + param_1;
          iVar8 = *(int *)(iVar15 + 0x648);
          puVar1 = puVar1 + 1;
          uVar4 = uVar13;
        } while( true );
      }
      uVar13 = 0;
      if (*(char *)(param_1 + 0xbc4 + uVar5) == '\0') goto LAB_001cd4be;
      goto LAB_001cd4d8;
    }
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Zero refs in the frame RPS.\n");
  }
  return 0xbebbb1b7;
LAB_001cd4a4:
  if (uVar6 <= uVar13) goto code_r0x001cd4ae;
  goto LAB_001cd18a;
code_r0x001cd4ae:
  if (bVar18) {
    local_2c = uVar13;
  }
  if (*(char *)(param_1 + 0xbc4 + uVar5) == '\0') {
LAB_001cd4be:
    memcpy(__dest,local_f4 + 2,0xc4);
    if (*local_114 <= uVar13) {
      uVar13 = *local_114;
    }
    __dest[0x30] = uVar13;
  }
  else {
    iVar14 = *(int *)(local_110 + 0xac4);
    if ((int)uVar13 <= iVar14) {
LAB_001cd876:
      av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid reference index.\n");
      return 0xbebbb1b7;
    }
    uVar17 = auStack_ac[iVar14 + 0x10];
    uVar4 = local_f4[iVar14 + 2];
    __dest[0x10] = auStack_ac[iVar14];
    uVar3 = __dest[0x30];
    __dest[0x20] = uVar17;
    *__dest = uVar4;
    __dest[0x30] = uVar3 + 1;
    if (uVar6 != 1) {
      iVar14 = *(int *)(local_110 + 0xac8);
      if ((int)uVar13 <= iVar14) goto LAB_001cd876;
      uVar17 = auStack_ac[iVar14];
      uVar4 = auStack_ac[iVar14 + 0x10];
      __dest[1] = local_f4[iVar14 + 2];
      __dest[0x11] = uVar17;
      __dest[0x21] = uVar4;
      __dest[0x30] = uVar3 + 2;
      if (uVar6 != 2) {
        iVar14 = *(int *)(local_110 + 0xacc);
        if ((int)uVar13 <= iVar14) goto LAB_001cd876;
        uVar17 = auStack_ac[iVar14];
        uVar4 = auStack_ac[iVar14 + 0x10];
        __dest[2] = local_f4[iVar14 + 2];
        __dest[0x12] = uVar17;
        __dest[0x22] = uVar4;
        __dest[0x30] = uVar3 + 3;
        if (uVar6 != 3) {
          iVar14 = *(int *)(local_110 + 0xad0);
          if ((int)uVar13 <= iVar14) goto LAB_001cd876;
          uVar17 = auStack_ac[iVar14];
          uVar4 = auStack_ac[iVar14 + 0x10];
          __dest[3] = local_f4[iVar14 + 2];
          __dest[0x13] = uVar17;
          __dest[0x23] = uVar4;
          __dest[0x30] = uVar3 + 4;
          if (uVar6 != 4) {
            iVar14 = *(int *)(local_110 + 0xad4);
            if ((int)uVar13 <= iVar14) goto LAB_001cd876;
            uVar17 = auStack_ac[iVar14];
            uVar4 = auStack_ac[iVar14 + 0x10];
            __dest[4] = local_f4[iVar14 + 2];
            __dest[0x14] = uVar17;
            __dest[0x24] = uVar4;
            __dest[0x30] = uVar3 + 5;
            if (uVar6 != 5) {
              iVar14 = *(int *)(local_110 + 0xad8);
              if ((int)uVar13 <= iVar14) goto LAB_001cd876;
              uVar17 = auStack_ac[iVar14];
              uVar4 = auStack_ac[iVar14 + 0x10];
              __dest[5] = local_f4[iVar14 + 2];
              __dest[0x15] = uVar17;
              __dest[0x25] = uVar4;
              __dest[0x30] = uVar3 + 6;
              if (uVar6 != 6) {
                iVar14 = *(int *)(local_110 + 0xadc);
                if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                uVar17 = auStack_ac[iVar14];
                uVar4 = auStack_ac[iVar14 + 0x10];
                __dest[6] = local_f4[iVar14 + 2];
                __dest[0x16] = uVar17;
                __dest[0x26] = uVar4;
                __dest[0x30] = uVar3 + 7;
                if (uVar6 != 7) {
                  iVar14 = *(int *)(local_110 + 0xae0);
                  if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                  uVar17 = auStack_ac[iVar14];
                  uVar4 = auStack_ac[iVar14 + 0x10];
                  __dest[7] = local_f4[iVar14 + 2];
                  __dest[0x17] = uVar17;
                  __dest[0x27] = uVar4;
                  __dest[0x30] = uVar3 + 8;
                  if (uVar6 != 8) {
                    iVar14 = *(int *)(local_110 + 0xae4);
                    if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                    uVar17 = auStack_ac[iVar14];
                    uVar4 = auStack_ac[iVar14 + 0x10];
                    __dest[8] = local_f4[iVar14 + 2];
                    __dest[0x18] = uVar17;
                    __dest[0x28] = uVar4;
                    __dest[0x30] = uVar3 + 9;
                    if (uVar6 != 9) {
                      iVar14 = *(int *)(local_110 + 0xae8);
                      if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                      uVar17 = auStack_ac[iVar14];
                      uVar4 = auStack_ac[iVar14 + 0x10];
                      __dest[9] = local_f4[iVar14 + 2];
                      __dest[0x19] = uVar17;
                      __dest[0x29] = uVar4;
                      __dest[0x30] = uVar3 + 10;
                      if (uVar6 != 10) {
                        iVar14 = *(int *)(local_110 + 0xaec);
                        if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                        uVar17 = auStack_ac[iVar14];
                        uVar4 = auStack_ac[iVar14 + 0x10];
                        __dest[10] = local_f4[iVar14 + 2];
                        __dest[0x1a] = uVar17;
                        __dest[0x2a] = uVar4;
                        __dest[0x30] = uVar3 + 0xb;
                        if (uVar6 != 0xb) {
                          iVar14 = *(int *)(local_110 + 0xaf0);
                          if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                          uVar17 = auStack_ac[iVar14];
                          uVar4 = auStack_ac[iVar14 + 0x10];
                          __dest[0xb] = local_f4[iVar14 + 2];
                          __dest[0x1b] = uVar17;
                          __dest[0x2b] = uVar4;
                          __dest[0x30] = uVar3 + 0xc;
                          if (uVar6 != 0xc) {
                            iVar14 = *(int *)(local_110 + 0xaf4);
                            if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                            uVar17 = auStack_ac[iVar14];
                            uVar4 = auStack_ac[iVar14 + 0x10];
                            __dest[0xc] = local_f4[iVar14 + 2];
                            __dest[0x1c] = uVar17;
                            __dest[0x2c] = uVar4;
                            __dest[0x30] = uVar3 + 0xd;
                            if (uVar6 != 0xd) {
                              iVar14 = *(int *)(local_110 + 0xaf8);
                              if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                              uVar17 = auStack_ac[iVar14];
                              uVar4 = auStack_ac[iVar14 + 0x10];
                              __dest[0xd] = local_f4[iVar14 + 2];
                              __dest[0x1d] = uVar17;
                              __dest[0x2d] = uVar4;
                              __dest[0x30] = uVar3 + 0xe;
                              if (uVar6 != 0xe) {
                                iVar14 = *(int *)(local_110 + 0xafc);
                                if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                                uVar17 = auStack_ac[iVar14];
                                uVar4 = auStack_ac[iVar14 + 0x10];
                                __dest[0xe] = local_f4[iVar14 + 2];
                                __dest[0x1e] = uVar17;
                                __dest[0x2e] = uVar4;
                                __dest[0x30] = uVar3 + 0xf;
                                if (uVar6 == 0x10) {
                                  iVar14 = *(int *)(local_110 + 0xb00);
                                  if ((int)uVar13 <= iVar14) goto LAB_001cd876;
                                  __dest[0x30] = uVar3 + 0x10;
                                  uVar13 = local_f4[iVar14 + 2];
                                  uVar6 = auStack_ac[iVar14 + 0x10];
                                  __dest[0x1f] = auStack_ac[iVar14];
                                  __dest[0xf] = uVar13;
                                  __dest[0x2f] = uVar6;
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
LAB_001cd4d8:
  if (*(byte *)(param_1 + 0xbd7) == local_108) {
    uVar13 = *(uint *)(param_1 + 0xbd8);
    uVar6 = __dest[0x30];
    bVar18 = uVar13 < uVar6;
    if (bVar18) {
      uVar6 = __dest[uVar13];
      uVar13 = *(uint *)(param_1 + 0xda0);
    }
    if (bVar18) {
      *(uint *)(uVar13 + 0x24) = uVar6;
    }
  }
  uVar5 = uVar5 + 1;
  local_110 = local_110 + 0x80;
  local_108 = uVar5 & 0xff;
  if (uVar7 <= local_108) {
    return 0;
  }
  iVar14 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
  local_114 = local_114 + 1;
  goto LAB_001cd152;
}
