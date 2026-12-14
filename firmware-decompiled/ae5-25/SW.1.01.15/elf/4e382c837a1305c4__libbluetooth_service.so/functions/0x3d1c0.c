// 功能：实现 BTPhonebookParser_vCardParser：处理相关业务逻辑；调用 __android_log_print、FUN_0003d128、memset、FUN_0003d0c4、FUN_0003d160，使用字符串 "vCardParser "，并访问全局量 DAT_0006ba54，根据条件分支处理。
// 名称：BTPhonebookParser_vCardParser
// 地址：0x3d1c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BTPhonebookParser_vCardParser(unsigned char*, PbvCardType_e, unsigned int, void*) */

undefined4
BTPhonebookParser_vCardParser(undefined4 param_1,int param_2,uint param_3,ushort *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 *__s;
  uint uVar14;
  int iVar15;
  ushort *puVar16;
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  char *pcVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  uint local_64;
  int local_5c;
  uint local_58;
  ushort *local_4c;
  byte local_31;
  int local_30;
  int local_2c [2];

  __android_log_print(3,0,"vCardParser\n");
  local_30 = 0;
  local_2c[0] = 0;
  if (param_2 == 0) {
    local_58 = (uint)DAT_0006ba54 * 10;
    if ((((uint)param_4[3] < (uint)DAT_0006ba54 * 10) &&
        (local_64 = (uint)param_4[1], local_64 < DAT_0006ba52)) && (*param_4 < _DAT_0006ba50)) {
      __s = (undefined1 *)((uint)param_4[3] * 0x144 + *(int *)(param_4 + 4));
      local_4c = (ushort *)0x0;
      puVar16 = param_4;
LAB_0003d226:
      iVar3 = FUN_0003d128(param_1,"BEGIN:VCARD",&local_30);
      uVar14 = 0;
LAB_0003d23c:
      local_64 = local_64 + 1;
      if ((iVar3 != 0) && (uVar14 < param_3)) {
        uVar14 = uVar14 + local_30;
        iVar4 = FUN_0003d128(iVar3,"END:VCARD",local_2c);
        if ((iVar4 != 0) && ((uVar14 < param_3 && (local_2c[0] + uVar14 <= param_3)))) {
          memset(__s,0,0x144);
          local_5c = 0;
          do {
            uVar6 = 0;
            pcVar11 = (char *)(iVar3 + -1);
            while (((pcVar11[1] != '\r' || (pcVar11[2] != '\n')) || (*pcVar11 == '='))) {
              uVar6 = uVar6 + 1 & 0xffff;
              pcVar11 = pcVar11 + 1;
            }
            uVar9 = 0;
            do {
              uVar21 = uVar9 & 0xffff;
              uVar9 = uVar9 + 1;
            } while (*(char *)(iVar3 + uVar21) != ':');
            uVar9 = 0;
            while ((uVar18 = uVar9 & 0xffff, uVar18 < uVar21 &&
                   (((char *)(iVar3 + -1))[uVar9 + 1] != ';'))) {
              uVar9 = uVar9 + 1;
            }
            if (uVar18 == 0) {
              __android_log_print(3,0,"%s <<<length of first param is 0>>>\n",
                                  "BTPhonebookParser_vCardParser");
            }
            else {
              iVar4 = FUN_0003d0c4(iVar3,&DAT_00050d69,uVar18);
              if (iVar4 == 0) {
                puVar19 = __s + 2;
                local_31 = 0;
                memset(puVar19,0,0x80);
                uVar9 = uVar6 + 2 & 0xff;
                iVar4 = FUN_0003d160(iVar3,"CHARSET",uVar9,&local_31);
                if (iVar4 == 0) {
                  if ((*(char *)(iVar3 + 2) != '\r') || (*(char *)(iVar3 + 3) != '\n')) {
                    pcVar11 = __s + 1;
                    pcVar20 = (char *)(iVar3 + 2);
                    do {
                      pcVar12 = pcVar20 + 1;
                      if ((*pcVar20 == '\r') || (*pcVar12 == '\n')) break;
                      pcVar11 = pcVar11 + 1;
                      *pcVar11 = *pcVar20;
                      pcVar20 = pcVar12;
                    } while ((char *)(iVar3 + 0x81) != pcVar12);
                  }
                }
                else {
                  iVar4 = FUN_0003d160(iVar3,"UTF-8",uVar9,&local_31);
                  if (((iVar4 == 0) ||
                      (iVar4 = FUN_0003d160(iVar3,"ENCODING",uVar9,&local_31), iVar4 == 0)) ||
                     (iVar4 = FUN_0003d160(iVar3,"QUOTED-PRINTABLE",uVar9,&local_31), iVar4 == 0)) {
                    iVar4 = FUN_0003d160(iVar3,"ENCODING",uVar9,&local_31);
                    if ((iVar4 == 0) &&
                       (iVar4 = FUN_0003d160(iVar3,"UTF-8",uVar9,&local_31), iVar4 != 0)) {
                      uVar21 = (uint)local_31;
                      if ((*(char *)(iVar3 + uVar21 + 6) != '\r') ||
                         (*(char *)(iVar3 + uVar21 + 7) != '\n')) {
                        pcVar11 = (char *)(uVar21 + 5 + iVar3);
                        iVar4 = 0;
                        for (iVar15 = 0; iVar15 < (int)(uVar9 - (uVar21 + 6)); iVar15 = iVar15 + 1)
                        {
                          pcVar11 = pcVar11 + 1;
                          cVar2 = *pcVar11;
                          if (((cVar2 != '\n') && (cVar2 != '\r')) && (iVar4 < 0x7f)) {
                            puVar19[iVar4] = cVar2;
                            iVar4 = iVar4 + 1;
                          }
                        }
                      }
                    }
                  }
                  else {
                    iVar22 = local_31 + 0x11;
                    iVar4 = 0;
                    iVar15 = 0;
                    iVar17 = 0;
                    while (iVar17 < (int)(uVar9 - iVar22)) {
                      if (((*(char *)(iVar3 + iVar22 + iVar17) == '=') &&
                          (iVar10 = iVar22 + iVar17 + iVar3, *(char *)(iVar10 + 1) == '\r')) &&
                         (*(char *)(iVar10 + 2) == '\n')) {
                        while (iVar4 < iVar17) {
                          bVar1 = *(byte *)(iVar3 + iVar22 + iVar4);
                          uVar21 = (uint)bVar1;
                          if (((iVar17 - iVar4 == 1) ||
                              ((5 < (uVar21 & 0xffffffdf) - 0x41 && (9 < uVar21 - 0x30)))) ||
                             ((uVar18 = (uint)*(byte *)(iVar22 + iVar4 + iVar3 + 1),
                              5 < (uVar18 & 0xffffffdf) - 0x41 && (9 < uVar18 - 0x30)))) {
                            if (uVar21 == 0x3b) {
                              if (0x7e < iVar15) goto LAB_0003d48e;
                              puVar19[iVar15] = bVar1;
                              iVar4 = iVar4 + 1;
                              iVar15 = iVar15 + 1;
                            }
                          }
                          else {
                            iVar4 = FUN_0003d0fc();
                            uVar24 = FUN_0003d0fc(uVar18);
                            iVar10 = (int)((ulonglong)uVar24 >> 0x20);
                            uVar21 = (uint)uVar24 | iVar4 << 4;
                            if (((uVar21 == 0x3b) || (uVar21 == 0x5c)) && (iVar15 < 0x7e)) {
                              iVar4 = iVar15 + 1;
                              puVar19[iVar15] = 0x5c;
                              iVar15 = iVar15 + 2;
                              puVar19[iVar4] = (char)uVar21;
                            }
                            else if (iVar15 < 0x7f) {
                              puVar19[iVar15] = (char)uVar21;
                              iVar15 = iVar15 + 1;
                            }
                            for (iVar4 = iVar10 + 2; iVar4 < iVar17; iVar4 = iVar4 + 1) {
                              if ((*(char *)(iVar3 + iVar22 + iVar4) == ';') && (iVar15 < 0x7f)) {
                                puVar19[iVar15] = 0x3b;
                                iVar15 = iVar15 + 1;
                              }
                            }
                            iVar4 = (iVar17 + -2) - iVar10;
                            if (iVar17 <= iVar10 + 1) {
                              iVar4 = 0;
                            }
                            iVar4 = iVar10 + 2 + iVar4;
                          }
                          if (0x7e < iVar15) goto LAB_0003d48e;
                        }
                        if (0x7c < iVar15) break;
                        iVar4 = iVar17 + 3;
                        iVar17 = iVar4;
                      }
                      cVar2 = *(char *)(iVar3 + iVar22 + iVar17);
                      if (((cVar2 == '=') || (cVar2 == '\n')) || (cVar2 == '\r')) {
                        while (iVar4 < iVar17) {
                          bVar1 = *(byte *)(iVar3 + iVar22 + iVar4);
                          uVar21 = (uint)bVar1;
                          if (((iVar17 - iVar4 == 1) ||
                              ((5 < (uVar21 & 0xffffffdf) - 0x41 && (9 < uVar21 - 0x30)))) ||
                             ((uVar18 = (uint)*(byte *)(iVar22 + iVar4 + iVar3 + 1),
                              5 < (uVar18 & 0xffffffdf) - 0x41 && (9 < uVar18 - 0x30)))) {
                            if (uVar21 == 0x3b) {
                              if (0x7e < iVar15) goto LAB_0003d48e;
                              puVar19[iVar15] = bVar1;
                              iVar4 = iVar4 + 1;
                              iVar15 = iVar15 + 1;
                            }
                          }
                          else {
                            iVar4 = FUN_0003d0fc();
                            uVar24 = FUN_0003d0fc(uVar18);
                            iVar10 = (int)((ulonglong)uVar24 >> 0x20);
                            uVar21 = (uint)uVar24 | iVar4 << 4;
                            if (((uVar21 == 0x3b) || (uVar21 == 0x5c)) && (iVar15 < 0x7e)) {
                              iVar4 = iVar15 + 1;
                              puVar19[iVar15] = 0x5c;
                              iVar15 = iVar15 + 2;
                              puVar19[iVar4] = (char)uVar21;
                            }
                            else if (iVar15 < 0x7f) {
                              puVar19[iVar15] = (char)uVar21;
                              iVar15 = iVar15 + 1;
                            }
                            for (iVar4 = iVar10 + 2; iVar4 < iVar17; iVar4 = iVar4 + 1) {
                              if ((*(char *)(iVar3 + iVar22 + iVar4) == ';') && (iVar15 < 0x7f)) {
                                puVar19[iVar15] = 0x3b;
                                iVar15 = iVar15 + 1;
                              }
                            }
                            iVar4 = (iVar17 + -2) - iVar10;
                            if (iVar17 <= iVar10 + 1) {
                              iVar4 = 0;
                            }
                            iVar4 = iVar10 + 2 + iVar4;
                          }
                          if (0x7e < iVar15) goto LAB_0003d48e;
                        }
                        iVar4 = iVar17 + 1;
                        iVar17 = iVar4;
                      }
                      else {
                        iVar17 = iVar17 + 1;
                      }
                    }
                  }
                }
LAB_0003d48e:
                __s[0x81] = 0;
              }
              else {
                iVar4 = FUN_0003d0c4(iVar3,&DAT_00050d68);
                if (iVar4 == 0) {
                  puVar19 = __s + 0x82;
                  local_31 = 0;
                  memset(puVar19,0,0x80);
                  uVar9 = uVar6 + 2 & 0xff;
                  iVar4 = FUN_0003d160(iVar3,"CHARSET",uVar9,&local_31);
                  if (iVar4 == 0) {
                    if ((*(char *)(iVar3 + 3) != '\r') || (*(char *)(iVar3 + 4) != '\n')) {
                      pcVar11 = __s + 0x81;
                      pcVar20 = (char *)(iVar3 + 3);
                      do {
                        pcVar12 = pcVar20 + 1;
                        if ((*pcVar20 == '\r') || (*pcVar12 == '\n')) break;
                        pcVar11 = pcVar11 + 1;
                        *pcVar11 = *pcVar20;
                        pcVar20 = pcVar12;
                      } while ((char *)(iVar3 + 0x82) != pcVar12);
                    }
                  }
                  else {
                    iVar4 = FUN_0003d160(iVar3,"UTF-8",uVar9,&local_31);
                    if (((iVar4 == 0) ||
                        (iVar4 = FUN_0003d160(iVar3,"ENCODING",uVar9,&local_31), iVar4 == 0)) ||
                       (iVar4 = FUN_0003d160(iVar3,"QUOTED-PRINTABLE",uVar9,&local_31), iVar4 == 0))
                    {
                      iVar4 = FUN_0003d160(iVar3,"ENCODING",uVar9,&local_31);
                      if ((iVar4 == 0) &&
                         (iVar4 = FUN_0003d160(iVar3,"UTF-8",uVar9,&local_31), iVar4 != 0)) {
                        uVar21 = (uint)local_31;
                        if ((*(char *)(iVar3 + uVar21 + 6) != '\r') ||
                           (*(char *)(iVar3 + uVar21 + 7) != '\n')) {
                          pcVar11 = (char *)(uVar21 + 5 + iVar3);
                          iVar4 = 0;
                          for (iVar15 = 0; iVar15 < (int)(uVar9 - (uVar21 + 6)); iVar15 = iVar15 + 1
                              ) {
                            pcVar11 = pcVar11 + 1;
                            cVar2 = *pcVar11;
                            if (((cVar2 != '\n') && (cVar2 != '\r')) && (iVar4 < 0x7f)) {
                              puVar19[iVar4] = cVar2;
                              iVar4 = iVar4 + 1;
                            }
                          }
                        }
                      }
                    }
                    else {
                      iVar22 = local_31 + 0x11;
                      iVar4 = 0;
                      iVar15 = 0;
                      iVar17 = 0;
                      while (iVar17 < (int)(uVar9 - iVar22)) {
                        if (((*(char *)(iVar3 + iVar22 + iVar17) == '=') &&
                            (iVar10 = iVar22 + iVar17 + iVar3, *(char *)(iVar10 + 1) == '\r')) &&
                           (*(char *)(iVar10 + 2) == '\n')) {
                          while (iVar4 < iVar17) {
                            bVar1 = *(byte *)(iVar3 + iVar22 + iVar4);
                            uVar21 = (uint)bVar1;
                            if (((iVar17 - iVar4 == 1) ||
                                ((5 < (uVar21 & 0xffffffdf) - 0x41 && (9 < uVar21 - 0x30)))) ||
                               ((uVar18 = (uint)*(byte *)(iVar22 + iVar4 + iVar3 + 1),
                                5 < (uVar18 & 0xffffffdf) - 0x41 && (9 < uVar18 - 0x30)))) {
                              if (uVar21 == 0x3b) {
                                if (0x7e < iVar15) goto LAB_0003d7da;
                                puVar19[iVar15] = bVar1;
                                iVar4 = iVar4 + 1;
                                iVar15 = iVar15 + 1;
                              }
                            }
                            else {
                              iVar4 = FUN_0003d0fc();
                              uVar24 = FUN_0003d0fc(uVar18);
                              iVar10 = (int)((ulonglong)uVar24 >> 0x20);
                              uVar21 = (uint)uVar24 | iVar4 << 4;
                              if (((uVar21 == 0x3b) || (uVar21 == 0x5c)) && (iVar15 < 0x7e)) {
                                iVar4 = iVar15 + 1;
                                puVar19[iVar15] = 0x5c;
                                iVar15 = iVar15 + 2;
                                puVar19[iVar4] = (char)uVar21;
                              }
                              else if (iVar15 < 0x7f) {
                                puVar19[iVar15] = (char)uVar21;
                                iVar15 = iVar15 + 1;
                              }
                              for (iVar4 = iVar10 + 2; iVar4 < iVar17; iVar4 = iVar4 + 1) {
                                if ((*(char *)(iVar3 + iVar22 + iVar4) == ';') && (iVar15 < 0x7f)) {
                                  puVar19[iVar15] = 0x3b;
                                  iVar15 = iVar15 + 1;
                                }
                              }
                              iVar4 = (iVar17 + -2) - iVar10;
                              if (iVar17 <= iVar10 + 1) {
                                iVar4 = 0;
                              }
                              iVar4 = iVar10 + 2 + iVar4;
                            }
                            if (0x7e < iVar15) goto LAB_0003d7da;
                          }
                          if (0x7c < iVar15) break;
                          iVar4 = iVar17 + 3;
                          iVar17 = iVar4;
                        }
                        cVar2 = *(char *)(iVar3 + iVar22 + iVar17);
                        if (((cVar2 == '=') || (cVar2 == '\n')) || (cVar2 == '\r')) {
                          while (iVar4 < iVar17) {
                            bVar1 = *(byte *)(iVar3 + iVar22 + iVar4);
                            uVar21 = (uint)bVar1;
                            if (((iVar17 - iVar4 == 1) ||
                                ((5 < (uVar21 & 0xffffffdf) - 0x41 && (9 < uVar21 - 0x30)))) ||
                               ((uVar18 = (uint)*(byte *)(iVar22 + iVar4 + iVar3 + 1),
                                5 < (uVar18 & 0xffffffdf) - 0x41 && (9 < uVar18 - 0x30)))) {
                              if (uVar21 == 0x3b) {
                                if (0x7e < iVar15) goto LAB_0003d7da;
                                puVar19[iVar15] = bVar1;
                                iVar4 = iVar4 + 1;
                                iVar15 = iVar15 + 1;
                              }
                            }
                            else {
                              iVar4 = FUN_0003d0fc();
                              uVar24 = FUN_0003d0fc(uVar18);
                              iVar10 = (int)((ulonglong)uVar24 >> 0x20);
                              uVar21 = (uint)uVar24 | iVar4 << 4;
                              if (((uVar21 == 0x3b) || (uVar21 == 0x5c)) && (iVar15 < 0x7e)) {
                                iVar4 = iVar15 + 1;
                                puVar19[iVar15] = 0x5c;
                                iVar15 = iVar15 + 2;
                                puVar19[iVar4] = (char)uVar21;
                              }
                              else if (iVar15 < 0x7f) {
                                puVar19[iVar15] = (char)uVar21;
                                iVar15 = iVar15 + 1;
                              }
                              for (iVar4 = iVar10 + 2; iVar4 < iVar17; iVar4 = iVar4 + 1) {
                                if ((*(char *)(iVar3 + iVar22 + iVar4) == ';') && (iVar15 < 0x7f)) {
                                  puVar19[iVar15] = 0x3b;
                                  iVar15 = iVar15 + 1;
                                }
                              }
                              iVar4 = (iVar17 + -2) - iVar10;
                              if (iVar17 <= iVar10 + 1) {
                                iVar4 = 0;
                              }
                              iVar4 = iVar4 + iVar10 + 2;
                            }
                            if (0x7e < iVar15) goto LAB_0003d7da;
                          }
                          iVar4 = iVar17 + 1;
                          iVar17 = iVar4;
                        }
                        else {
                          iVar17 = iVar17 + 1;
                        }
                      }
                    }
                  }
LAB_0003d7da:
                  __s[0x101] = 0;
                }
                else {
                  iVar4 = FUN_0003d0c4(iVar3,&DAT_00050d6b);
                  if (iVar4 == 0) {
                    local_5c = local_5c + 1;
                    if (param_2 == 0) {
                      if ((int)(uint)DAT_0006ba54 < local_5c) goto LAB_0003d316;
                      if (local_5c == 1) {
                        *puVar16 = *puVar16 + 1;
                        puVar16[3] = puVar16[3] + 1;
                        *(uint *)(__s + 0x140) = local_64;
                      }
                      else {
                        memset(__s + 0x144,0,0x144);
                        memcpy(__s + 0x146,__s + 2,0x80);
                        memcpy(__s + 0x1c6,__s + 0x82,0x80);
                        *(undefined4 *)(__s + 0x284) = *(undefined4 *)(__s + 0x140);
                        *puVar16 = *puVar16 + 1;
                        puVar16[3] = puVar16[3] + 1;
                        __s = __s + 0x144;
                      }
                      if (((local_58 < puVar16[3]) || (DAT_0006ba52 < puVar16[1])) ||
                         (_DAT_0006ba50 < *puVar16)) goto LAB_0003dc10;
                    }
                    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    iVar4 = uVar9 + 1;
                    pcVar11 = (char *)(iVar3 + iVar4);
                    *(undefined4 *)(__s + 0x118) = 0;
                    *(undefined4 *)(__s + 0x11c) = uVar13;
                    *(undefined4 *)(__s + 0x120) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    *(undefined4 *)(__s + 0x124) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    *(undefined4 *)(__s + 0x128) = 0;
                    *(undefined4 *)(__s + 300) = uVar13;
                    *(undefined4 *)(__s + 0x130) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    *(undefined4 *)(__s + 0x134) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    *(undefined4 *)(__s + 0x138) = 0;
                    *(undefined4 *)(__s + 0x13c) = uVar13;
                    bVar23 = *(char *)(iVar3 + iVar4) == 'T';
                    if (bVar23) {
                      iVar4 = uVar9 + 6;
                    }
                    if (bVar23) {
                      pcVar11 = pcVar11 + 5;
                    }
                    if (((uVar21 + 1) - iVar4 & 0xffff) < 4) {
                      uVar13 = 4;
                    }
                    else {
                      iVar4 = strncmp(pcVar11,"HOME",4);
                      if (iVar4 == 0) {
                        uVar13 = 1;
                      }
                      else {
                        iVar4 = strncmp(pcVar11,"WORK",4);
                        if (iVar4 == 0) {
                          uVar13 = 2;
                        }
                        else {
                          iVar4 = strncmp(pcVar11,"CELL",4);
                          if (iVar4 == 0) {
                            uVar13 = 3;
                          }
                          else {
                            uVar13 = 4;
                          }
                        }
                      }
                    }
                    *(undefined4 *)(__s + 0x118) = uVar13;
                    pcVar20 = __s + 0x11c;
                    pcVar11 = pcVar20;
                    for (iVar4 = 0;
                        (iVar4 < (int)((uVar6 - 1) - uVar21 & 0xffff) && (iVar4 != 0x23));
                        iVar4 = iVar4 + 1) {
                      *pcVar11 = *(char *)(uVar21 + 1 + iVar3 + iVar4);
                      pcVar11 = pcVar11 + 1;
                    }
                    *pcVar11 = '\0';
                    sVar5 = strlen(pcVar20);
                    if ((sVar5 & 0xffff) < 0x24) {
                      pcVar11 = __s + 0x11b;
                      iVar4 = 0;
                      for (iVar15 = 0; iVar15 < (int)(sVar5 & 0xffff); iVar15 = iVar15 + 1) {
                        pcVar11 = pcVar11 + 1;
                        cVar2 = *pcVar11;
                        if ((cVar2 != '-') && (cVar2 != ' ')) {
                          if (iVar15 != iVar4) {
                            pcVar20[iVar4] = cVar2;
                          }
                          iVar4 = iVar4 + 1;
                        }
                      }
                      pcVar20[iVar4] = '\0';
                    }
                  }
                  else {
                    iVar4 = FUN_0003d0c4(iVar3,"X-IRMC-CALL-DATETIME");
                    if (iVar4 == 0) {
                      uVar9 = (uint)(byte)(*(char *)(uVar9 + iVar3 + 1) + 0xbc);
                      if (uVar9 < 0xf) {
                        uVar8 = (&DAT_00050db6)[uVar9];
                      }
                      else {
                        uVar8 = 3;
                      }
                      *__s = uVar8;
                      iVar4 = uVar21 + 1 + iVar3;
                      puVar19 = (undefined1 *)(uVar21 + iVar3);
                      __s[0x106] = 0x2f;
                      __s[0x109] = 0x2f;
                      __s[0x10c] = 0x2f;
                      __s[0x10d] = 0x54;
                      __s[0x110] = 0x3a;
                      __s[0x113] = 0x3a;
                      puVar7 = __s + 0x101;
                      do {
                        puVar19 = puVar19 + 1;
                        puVar7 = puVar7 + 1;
                        *puVar7 = *puVar19;
                      } while (puVar19 != (undefined1 *)(iVar4 + 3));
                      __s[0x107] = *(undefined1 *)(iVar4 + 4);
                      __s[0x108] = *(undefined1 *)(iVar4 + 5);
                      __s[0x10a] = *(undefined1 *)(iVar4 + 6);
                      __s[0x10b] = *(undefined1 *)(iVar4 + 7);
                      __s[0x10e] = *(undefined1 *)(iVar4 + 9);
                      __s[0x10f] = *(undefined1 *)(iVar4 + 10);
                      __s[0x111] = *(undefined1 *)(iVar4 + 0xb);
                      __s[0x112] = *(undefined1 *)(iVar4 + 0xc);
                      __s[0x114] = *(undefined1 *)(iVar4 + 0xd);
                      __s[0x115] = *(undefined1 *)(iVar4 + 0xe);
                    }
                    else {
                      iVar4 = FUN_0003d0c4(iVar3,&DAT_00050d93);
                      if (iVar4 == 0) goto LAB_0003dc10;
                    }
                  }
                }
              }
            }
LAB_0003d316:
            iVar3 = iVar3 + uVar6 + 2;
          } while( true );
        }
      }
    }
  }
  else {
    local_64 = (uint)(byte)*param_4;
    if (local_64 < DAT_0006ba55) {
      local_58 = (uint)DAT_0006ba55;
      puVar16 = (ushort *)0x0;
      __s = (undefined1 *)(local_64 * 0x144 + *(int *)(param_4 + 2));
      local_4c = param_4;
      goto LAB_0003d226;
    }
  }
  return 1;
LAB_0003dc10:
  *(uint *)(__s + 0x140) = local_64;
  if (param_2 == 0) {
    if (local_5c == 0) {
      puVar16[3] = puVar16[3] + 1;
      *puVar16 = *puVar16 + 1;
    }
    puVar16[1] = (ushort)local_64;
    if (local_58 <= puVar16[3]) {
      return 1;
    }
    if ((uint)DAT_0006ba52 <= (local_64 & 0xffff)) {
      return 1;
    }
    if (_DAT_0006ba50 <= *puVar16) {
      return 1;
    }
  }
  else if ((param_2 == 1) && (*(byte *)local_4c = (byte)local_64, local_58 <= (local_64 & 0xff))) {
    return 1;
  }
  __s = __s + 0x144;
  uVar14 = uVar14 + local_2c[0];
  iVar3 = FUN_0003d128(iVar3,"BEGIN:VCARD",&local_30);
  goto LAB_0003d23c;
}
