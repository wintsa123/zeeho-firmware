// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_strtod、strlen、strchr、av_log，使用字符串 "Undefined constant or missing \'(\' in \'%s\'…"，并访问全局量 LAB_0001e83c，根据条件分支处理。
// 名称：FUN_0001e7a0
// 地址：0x1e7a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0001e7a0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  size_t sVar6;
  char *pcVar7;
  byte *pbVar8;
  char cVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  byte bVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 extraout_s1;
  undefined4 *local_30;
  byte *local_2c [2];

  puVar4 = (undefined4 *)av_mallocz(0x28);
  pbVar18 = *(byte **)(param_2 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    return -0xc;
  }
  local_30 = puVar4;
  local_2c[0] = pbVar18;
  uVar22 = av_strtod(pbVar18,local_2c);
  pbVar2 = local_2c[0];
  puVar1 = local_30;
  pbVar17 = *(byte **)(param_2 + 8);
  *(ulonglong *)(puVar4 + 2) = CONCAT44(extraout_s1,uVar22);
  if (pbVar17 != local_2c[0]) {
    *local_30 = 0;
    *(byte **)(param_2 + 8) = local_2c[0];
    *param_1 = local_30;
    return 0;
  }
  puVar4 = *(undefined4 **)(param_2 + 0x10);
  local_30[2] = 0;
  local_30[3] = 0x3ff00000;
  if (puVar4 != (undefined4 *)0x0) {
    iVar12 = 0;
    pbVar5 = (byte *)*puVar4;
    while (pbVar5 != (byte *)0x0) {
      bVar16 = *pbVar5;
      pbVar8 = pbVar17;
      if (bVar16 != 0) {
        pbVar10 = pbVar17 + -1;
        pbVar14 = pbVar5;
        do {
          pbVar8 = pbVar10 + 2;
          if (pbVar10[1] != bVar16) goto LAB_0001e83c;
          pbVar14 = pbVar14 + 1;
          bVar16 = *pbVar14;
          pbVar10 = pbVar10 + 1;
        } while (bVar16 != 0);
      }
      uVar15 = (uint)*pbVar8;
      if (9 < uVar15 - 0x30) {
        uVar11 = (uVar15 & 0xffffffdf) - 0x41;
        bVar21 = 0x5e < uVar15;
        if (uVar15 != 0x5f) {
          bVar21 = 0x18 < uVar11;
        }
        if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
          sVar6 = strlen((char *)pbVar5);
          *(byte **)(param_2 + 8) = pbVar17 + sVar6;
          puVar1[4] = iVar12;
          *puVar1 = 1;
          *param_1 = puVar1;
          return 0;
        }
      }
LAB_0001e83c:
      puVar4 = puVar4 + 1;
      iVar12 = iVar12 + 1;
      pbVar5 = (byte *)*puVar4;
    }
  }
  iVar12 = 0;
  pbVar5 = &DAT_0004303c;
  bVar16 = 0x45;
  do {
    if (bVar16 == 0) {
      pbVar8 = pbVar17;
    }
    else {
      pbVar10 = pbVar17 + -1;
      pbVar14 = pbVar5;
      do {
        pbVar8 = pbVar10 + 2;
        if (pbVar10[1] != bVar16) goto LAB_0001e87e;
        pbVar14 = pbVar14 + 1;
        bVar16 = *pbVar14;
        pbVar10 = pbVar10 + 1;
      } while (bVar16 != 0);
    }
    uVar15 = (uint)*pbVar8;
    if (9 < uVar15 - 0x30) {
      uVar11 = (uVar15 & 0xffffffdf) - 0x41;
      bVar21 = 0x5e < uVar15;
      if (uVar15 != 0x5f) {
        bVar21 = 0x18 < uVar11;
      }
      if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
        sVar6 = strlen((char *)pbVar5);
        uVar22 = *(undefined4 *)(&DAT_00057b48 + iVar12 * 0x10);
        uVar13 = *(undefined4 *)(&DAT_00057b4c + iVar12 * 0x10);
        *(byte **)(param_2 + 8) = pbVar17 + sVar6;
        *puVar1 = 0;
        puVar1[2] = uVar22;
        puVar1[3] = uVar13;
        *param_1 = puVar1;
        return 0;
      }
    }
LAB_0001e87e:
    iVar12 = iVar12 + 1;
    if (iVar12 == 4) break;
    pbVar5 = *(byte **)(&DAT_00057b40 + iVar12 * 0x10);
    bVar16 = *pbVar5;
  } while( true );
  pcVar7 = strchr((char *)pbVar17,0x28);
  *(char **)(param_2 + 8) = pcVar7;
  if (pcVar7 == (char *)0x0) {
    av_log(param_2,0x10,"Undefined constant or missing \'(\' in \'%s\'\n",pbVar18);
    *(byte **)(param_2 + 8) = local_2c[0];
    av_expr_free(local_30);
    return -0x16;
  }
  *(char **)(param_2 + 8) = pcVar7 + 1;
  if (*pbVar2 == 0x28) {
    av_freep(&local_30);
    iVar12 = FUN_0001e6d8(&local_30,param_2);
    if (iVar12 < 0) {
      return iVar12;
    }
    if (**(char **)(param_2 + 8) == ')') {
      *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
      *param_1 = local_30;
      return 0;
    }
    pcVar7 = "Missing \')\' in \'%s\'\n";
LAB_0001ec42:
    av_log(param_2,0x10,pcVar7,pbVar18);
    av_expr_free(local_30);
    return -0x16;
  }
  iVar12 = FUN_0001e6d8(puVar1 + 5,param_2);
  if (iVar12 < 0) {
    av_expr_free(local_30);
    return iVar12;
  }
  pcVar7 = *(char **)(param_2 + 8);
  cVar9 = *pcVar7;
  if (cVar9 == ',') {
    *(char **)(param_2 + 8) = pcVar7 + 1;
    FUN_0001e6d8(local_30 + 6,param_2);
    pcVar7 = *(char **)(param_2 + 8);
    cVar9 = *pcVar7;
    if (cVar9 == ',') {
      *(char **)(param_2 + 8) = pcVar7 + 1;
      FUN_0001e6d8(local_30 + 7,param_2);
      pcVar7 = *(char **)(param_2 + 8);
      cVar9 = *pcVar7;
    }
  }
  pbVar2 = local_2c[0];
  puVar4 = local_30;
  if (cVar9 != ')') {
    pcVar7 = "Missing \')\' or too many args in \'%s\'\n";
    goto LAB_0001ec42;
  }
  bVar16 = 0x73;
  pbVar5 = local_2c[0] + -1;
  *(char **)(param_2 + 8) = pcVar7 + 1;
  pbVar17 = &UNK_000430ac;
  *local_30 = 2;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e97e;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = sinh;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e97e:
  bVar16 = 99;
  pbVar17 = &UNK_000430b4;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e9a4;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = cosh;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e9a4:
  bVar16 = 0x74;
  pbVar17 = &UNK_000430bc;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e9ca;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = tanh;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e9ca:
  bVar16 = 0x73;
  pbVar17 = &UNK_000430c4;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e9f0;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = sin;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e9f0:
  bVar16 = 99;
  pbVar17 = &UNK_000430c8;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001ea16;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = cos;
      goto LAB_0001eaf8;
    }
  }
LAB_0001ea16:
  bVar16 = 0x74;
  pbVar17 = &UNK_000430cc;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001ea3c;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = tan;
      goto LAB_0001eaf8;
    }
  }
LAB_0001ea3c:
  bVar16 = 0x61;
  pbVar17 = &UNK_000430d0;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001ea62;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (((uVar15 - 0x30 < 10) || ((uVar15 & 0xffffffdf) - 0x41 < 0x1a)) || (uVar15 == 0x5f)) {
LAB_0001ea62:
    bVar16 = 0x61;
    pbVar17 = (byte *)0x4489c;
    do {
      pbVar8 = pbVar5 + 2;
      if (pbVar5[1] != bVar16) goto LAB_0001ea86;
      pbVar17 = pbVar17 + 1;
      bVar16 = *pbVar17;
      pbVar5 = pbVar5 + 1;
    } while (bVar16 != 0);
    uVar15 = (uint)*pbVar8;
    if (((uVar15 - 0x30 < 10) || ((uVar15 & 0xffffffdf) - 0x41 < 0x1a)) || (uVar15 == 0x5f)) {
LAB_0001ea86:
      iVar12 = FUN_0001db48(local_2c[0],&DAT_000430d8);
      if (iVar12 == 0) {
        iVar12 = FUN_0001db48(pbVar2,&DAT_000430e0);
        if (iVar12 == 0) {
          iVar12 = FUN_0001db48(pbVar2,&DAT_000430e4);
          if (iVar12 == 0) {
            iVar12 = FUN_0001db48(pbVar2,&DAT_000430e8);
            if (iVar12 == 0) {
              iVar12 = FUN_0001db48(pbVar2,&DAT_000430ec);
              if (iVar12 == 0) {
                iVar12 = FUN_0001db48(pbVar2,"squish");
                if (iVar12 == 0) {
                  iVar12 = FUN_0001db48(pbVar2,"gauss");
                  if (iVar12 == 0) {
                    iVar12 = FUN_0001db48(pbVar2,&DAT_00043104);
                    if (iVar12 == 0) {
                      iVar12 = FUN_0001db48(pbVar2,&DAT_00043108);
                      if (iVar12 == 0) {
                        iVar12 = FUN_0001db48(pbVar2,&DAT_0004310c);
                        if (iVar12 == 0) {
                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043110);
                          if (iVar12 == 0) {
                            iVar12 = FUN_0001db48(pbVar2,&DAT_00043114);
                            if (iVar12 == 0) {
                              iVar12 = FUN_0001db48(pbVar2,&DAT_00043118);
                              if (iVar12 == 0) {
                                iVar12 = FUN_0001db48(pbVar2,&DAT_0004311c);
                                if (iVar12 == 0) {
                                  iVar12 = FUN_0001db48(pbVar2,&DAT_00043120);
                                  if (iVar12 == 0) {
                                    iVar12 = FUN_0001db48(pbVar2,&DAT_00043124);
                                    if (iVar12 == 0) {
                                      iVar12 = FUN_0001db48(pbVar2,"isnan");
                                      if (iVar12 == 0) {
                                        iVar12 = FUN_0001db48(pbVar2,"isinf");
                                        if (iVar12 == 0) {
                                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043138);
                                          if (iVar12 == 0) {
                                            iVar12 = FUN_0001db48(pbVar2,"while");
                                            if (iVar12 == 0) {
                                              iVar12 = FUN_0001db48(pbVar2,"taylor");
                                              if (iVar12 == 0) {
                                                iVar12 = FUN_0001db48(pbVar2,&DAT_0004314c);
                                                if (iVar12 == 0) {
                                                  iVar12 = FUN_0001db48(pbVar2,"floor");
                                                  if (iVar12 == 0) {
                                                    iVar12 = FUN_0001db48(pbVar2,&DAT_0004315c);
                                                    if (iVar12 == 0) {
                                                      iVar12 = FUN_0001db48(pbVar2,"trunc");
                                                      if (iVar12 == 0) {
                                                        iVar12 = FUN_0001db48(pbVar2,&DAT_0004316c);
                                                        if (iVar12 == 0) {
                                                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043174
                                                                               );
                                                          if (iVar12 == 0) {
                                                            iVar12 = FUN_0001db48(pbVar2,&
                                                  DAT_00043178);
                                                  if (iVar12 == 0) {
                                                    iVar12 = FUN_0001db48(pbVar2,"print");
                                                    if (iVar12 == 0) {
                                                      iVar12 = FUN_0001db48(pbVar2,"random");
                                                      if (iVar12 == 0) {
                                                        iVar12 = FUN_0001db48(pbVar2,"hypot");
                                                        if (iVar12 == 0) {
                                                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043194
                                                                               );
                                                          if (iVar12 == 0) {
                                                            iVar12 = FUN_0001db48(pbVar2,&
                                                  DAT_00043198);
                                                  if (iVar12 == 0) {
                                                    iVar12 = FUN_0001db48(pbVar2,"ifnot");
                                                    if (iVar12 == 0) {
                                                      iVar12 = FUN_0001db48(pbVar2,"bitand");
                                                      if (iVar12 == 0) {
                                                        iVar12 = FUN_0001db48(pbVar2,"bitor");
                                                        if (iVar12 == 0) {
                                                          iVar12 = FUN_0001db48(pbVar2,"between");
                                                          if (iVar12 == 0) {
                                                            iVar12 = FUN_0001db48(pbVar2,&
                                                  DAT_000431bc);
                                                  if (iVar12 == 0) {
                                                    piVar20 = *(int **)(param_2 + 0x18);
                                                    piVar3 = piVar20;
                                                    while ((piVar19 = piVar3, piVar20 != (int *)0x0
                                                           && (*piVar19 != 0))) {
                                                      iVar12 = FUN_0001db48(pbVar2);
                                                      piVar3 = piVar19 + 1;
                                                      if (iVar12 != 0) {
                                                        uVar22 = *(undefined4 *)
                                                                  ((int)piVar19 +
                                                                  (*(int *)(param_2 + 0x14) -
                                                                  (int)piVar20));
                                                        *puVar4 = 3;
                                                        puVar4[4] = uVar22;
                                                        *param_1 = puVar4;
                                                        return 0;
                                                      }
                                                    }
                                                    piVar20 = *(int **)(param_2 + 0x20);
                                                    piVar3 = piVar20;
                                                    while ((piVar19 = piVar3, piVar20 != (int *)0x0
                                                           && (*piVar19 != 0))) {
                                                      iVar12 = FUN_0001db48(pbVar2);
                                                      piVar3 = piVar19 + 1;
                                                      if (iVar12 != 0) {
                                                        uVar22 = *(undefined4 *)
                                                                  ((int)piVar19 +
                                                                  (*(int *)(param_2 + 0x1c) -
                                                                  (int)piVar20));
                                                        *puVar4 = 4;
                                                        puVar4[4] = uVar22;
                                                        *param_1 = puVar4;
                                                        return 0;
                                                      }
                                                    }
                                                    pcVar7 = "Unknown function in \'%s\'\n";
                                                    goto LAB_0001ec42;
                                                  }
                                                  *puVar4 = 0x29;
                                                  }
                                                  else {
                                                    *puVar4 = 0x28;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x27;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x26;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x24;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x23;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x22;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x21;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x20;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x25;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x12;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1f;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1e;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1d;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1c;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1b;
                                                  }
                                                }
                                                else {
                                                  *puVar4 = 0x1a;
                                                }
                                              }
                                              else {
                                                *puVar4 = 0x19;
                                              }
                                            }
                                            else {
                                              *puVar4 = 0x18;
                                            }
                                          }
                                          else {
                                            *puVar4 = 0x17;
                                          }
                                        }
                                        else {
                                          *puVar4 = 9;
                                        }
                                      }
                                      else {
                                        *puVar4 = 8;
                                      }
                                    }
                                    else {
                                      *puVar4 = 7;
                                    }
                                  }
                                  else {
                                    *puVar4 = 0x11;
                                  }
                                }
                                else {
                                  *puVar4 = 0x10;
                                }
                              }
                              else {
                                *puVar4 = 0xe;
                              }
                            }
                            else {
                              *puVar4 = 0xf;
                            }
                          }
                          else {
                            *puVar4 = 0xd;
                          }
                        }
                        else {
                          *puVar4 = 0xc;
                        }
                      }
                      else {
                        *puVar4 = 0xb;
                      }
                    }
                    else {
                      *puVar4 = 10;
                    }
                  }
                  else {
                    *puVar4 = 6;
                  }
                }
                else {
                  *puVar4 = 5;
                }
              }
              else {
                puVar4[4] = &LAB_0001dc4c_1;
              }
            }
            else {
              puVar4[4] = fabs;
            }
          }
          else {
            puVar4[4] = log;
          }
        }
        else {
          puVar4[4] = exp;
        }
      }
      else {
        puVar4[4] = acos;
      }
    }
    else {
      local_30[4] = asin;
    }
  }
  else {
    local_30[4] = atan;
  }
LAB_0001eaf8:
  *param_1 = puVar4;
  return 0;
}
