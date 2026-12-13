// 功能：解析 vcard。
// 名称：parse_vcard
// 地址：0x50288
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * parse_vcard(byte *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  bool bVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  undefined4 *puVar11;
  short sVar12;
  char cVar13;
  byte *pbVar14;
  size_t __n;
  uint uVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  char *__n_00;
  char cVar23;
  byte *pbVar24;
  char *pcVar25;
  char *pcVar26;
  int local_110;
  byte *local_10c;
  char *local_108;
  undefined1 auStack_104 [129];
  char local_83 [69];
  uint local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined1 local_2e;
  undefined1 local_2c;
  char local_2b;
  undefined1 local_2a;

  local_108 = (char *)0x0;
  if (DAT_00159490 != '\0') {
    local_10c = param_1;
    pcVar7 = strstr((char *)param_1,"END:VCARD\r\n");
    if ((pcVar7 != (char *)0x0) && (pcVar25 = pcVar7 + (0xb - (int)param_1), (char *)0x1 < pcVar25))
    {
      pcVar18 = pcVar25;
      pbVar20 = param_1;
      local_108 = pcVar25;
LAB_000502ea:
      do {
        if ((*pbVar20 != 0xd) || (pbVar20[1] != 10)) {
          if (pcVar18 + -2 == (char *)0x0) {
            return pcVar7 + (9 - (int)param_1);
          }
          pbVar21 = pbVar20;
          while (((pbVar14 = pbVar21 + 1, *pbVar21 == 0x3d || (*pbVar14 != 0xd)) ||
                 (pbVar21[2] != 10))) {
            pbVar21 = pbVar14;
            if (pbVar20 + (int)(pcVar18 + -2) == pbVar14) goto LAB_000504f6;
          }
          if ((int)pbVar21 - (int)pbVar20 == -3) goto LAB_000504f6;
        }
        if (pcVar18 < (char *)0xd) {
          if ((char *)0xa < pcVar18) goto LAB_0005033e;
          if ((char *)0x4 < pcVar18) goto LAB_00050352;
          if (pcVar18 != (char *)0x2) goto LAB_00050362;
          goto LAB_00050512;
        }
        iVar8 = memcmp(pbVar20,"BEGIN:VCARD",0xb);
        if (iVar8 == 0) {
          pbVar20 = pbVar20 + 0xd;
          pcVar18 = pcVar18 + -0xd;
          local_10c = pbVar20;
          local_108 = pcVar18;
          memset(&DAT_001594ae,0,0x154);
          DAT_00159498 = 0;
          DAT_0015949e = DAT_0015949e & 0xffffff00;
          DAT_0015949b = 0;
          _DAT_0015949c = 0;
          goto LAB_000504f0;
        }
LAB_0005033e:
        iVar8 = memcmp(pbVar20,"END:VCARD",9);
        if (iVar8 == 0) {
          local_10c = pbVar20 + 0xb;
          local_108 = pcVar18 + -0xb;
          pcVar18 = local_108;
          pbVar20 = local_10c;
          if (_DAT_0015948c != (code *)0x0) {
            puVar19 = (undefined1 *)((int)&DAT_001594ae + 1);
            cVar13 = '\x01';
            do {
              memset(auStack_104,0,0xdb);
              uVar22 = (uint)(byte)puVar19[-1];
              if (uVar22 != 0) {
                if (0x43 < uVar22) {
                  uVar22 = 0x44;
                }
                uVar10 = DAT_00159498;
                if (0x7f < DAT_00159498) {
                  uVar10 = 0x80;
                }
                bVar6 = utf8_sanity_check(&DAT_00159602,uVar10);
                memcpy(auStack_104,&DAT_00159602,(uint)bVar6);
                uVar2 = *puVar19;
                pcVar18 = local_83;
                auStack_104[bVar6] = 0;
                uVar15 = 0;
                local_2c = uVar2;
                do {
                  uVar16 = uVar15;
                  uVar15 = (int)(uint)(byte)puVar19[((uVar16 & 0xff) >> 1) + 1] >>
                           ((uVar16 & 1) << 2) & 0xf;
                  if (uVar15 == 0xf) {
                    *pcVar18 = '+';
                  }
                  else if (uVar15 == 0xe) {
                    *pcVar18 = '-';
                  }
                  else if (uVar15 == 0xd) {
                    *pcVar18 = '*';
                  }
                  else if (uVar15 == 0xc) {
                    *pcVar18 = '#';
                  }
                  else {
                    *pcVar18 = "0123456789ABCDEF"[uVar15];
                  }
                  pcVar18 = pcVar18 + 1;
                  uVar15 = uVar16 + 1;
                } while (uVar16 + 1 != uVar22);
                cVar23 = (char)DAT_0015949e;
                local_83[uVar16 + 1] = '\0';
                if (cVar23 == '\0') {
                  local_3e = local_3e & 0xffffff00;
                }
                else {
                  local_2e = 0;
                  local_3e = DAT_0015949e;
                  local_3a = DAT_001594a2;
                  local_36 = DAT_001594a6;
                  local_32 = DAT_001594aa;
                }
                local_2a = DAT_0015949b;
                local_2b = cVar13;
                (*_DAT_0015948c)(auStack_104);
              }
              cVar13 = cVar13 + '\x01';
              puVar19 = puVar19 + 0x22;
            } while (cVar13 != '\v');
            pcVar18 = local_108;
            pbVar20 = local_10c;
          }
          goto LAB_000504f0;
        }
LAB_00050352:
        if (((*pbVar20 != 'T') || (pbVar20[1] != 'E')) || (pbVar20[2] != 'L')) {
LAB_00050362:
          bVar6 = *pbVar20;
          if ((bVar6 != 0x4e) || (pbVar20[1] != 0x3a)) {
            if ((char *)0x3 < pcVar18) {
              bVar1 = *pbVar20;
              if (((bVar1 == 0x46) && (pbVar20[1] == 0x4e)) && (pbVar20[2] == 0x3a)) {
                local_10c = pbVar20 + 3;
                local_108 = pcVar18 + -3;
                bVar3 = true;
                goto LAB_0005056e;
              }
              if ((char *)0x9 < pcVar18) {
                iVar8 = memcmp(pbVar20,"PHOTO",5);
                if (iVar8 == 0) {
                  pcVar26 = (char *)0x5;
                  do {
                    pbVar21 = pbVar20 + (int)pcVar26;
                    if ((((pbVar20[(int)pcVar26] == 0x2f) && (pbVar21[1] == 0x39)) &&
                        (pbVar21[2] == 0x6a)) && (pbVar21[3] == 0x2f)) {
                      local_108 = pcVar18 + -(int)pcVar26;
                      local_10c = pbVar21;
                      pcVar18 = strstr((char *)pbVar21,"END:VCARD\r\n");
                      if (pcVar18 != (char *)0x0) {
                        iVar8 = FUN_000500a0(pbVar21,(int)pcVar18 - (int)pbVar21);
                        if (iVar8 != 0) {
                          local_10c = local_10c + iVar8;
                          local_108 = local_108 + -iVar8;
                          DAT_0015949b = 1;
                        }
                        bw_debug(0,"vcard:photo_size %d,parsed %d",(int)pcVar18 - (int)pbVar21);
                        pcVar18 = local_108;
                        pbVar20 = local_10c;
                        goto LAB_000504f0;
                      }
                      bw_debug(0,"vcard:photo_size_null");
                      pcVar26 = local_108;
                      pbVar21 = local_10c;
                      if (local_108 < (char *)0x2) goto LAB_000504ec;
                      if ((*local_10c == 0xd) && (local_10c[1] == 10)) goto LAB_00050b68;
                      pbVar20 = local_10c;
                      if (local_108 + -2 == (char *)0x0) goto LAB_00050c38;
                      goto LAB_00050b1a;
                    }
                    pcVar26 = pcVar26 + 1;
                  } while (pcVar26 < pcVar18 + -3);
                  goto LAB_00050512;
                }
              }
              if (bVar6 == 0x4e) {
                if (pbVar20[1] == 0x3b) {
                  iVar8 = 2;
                  bVar3 = false;
                  goto LAB_00050976;
                }
              }
              if (((bVar1 == 0x46) && (pbVar20[1] == 0x4e)) && (pbVar20[2] == 0x3b)) {
                iVar8 = 3;
                bVar3 = true;
                goto LAB_00050976;
              }
              if ((pcVar18 < (char *)0x16) ||
                 (iVar8 = memcmp(pbVar20,"X-IRMC-CALL-DATETIME;",0x15), iVar8 != 0))
              goto LAB_00050512;
              pcVar26 = pcVar18 + -0x15;
              pbVar21 = pbVar20 + 0x15;
              local_10c = pbVar21;
              local_108 = pcVar26;
              if (pcVar26 < (char *)0x6) {
LAB_00050750:
                if (pcVar26 == (char *)0x1) goto LAB_000504ec;
              }
              else {
                iVar8 = memcmp(pbVar21,"TYPE=",5);
                if (iVar8 == 0) {
                  pbVar21 = pbVar20 + 0x1a;
                  pcVar26 = pcVar18 + -0x1a;
                  local_10c = pbVar21;
                  local_108 = pcVar26;
                }
                if (pcVar26 < (char *)0x8) goto LAB_00050750;
                iVar8 = memcmp(pbVar21,"MISSED:",7);
                if (iVar8 == 0) {
                  pcVar26 = pcVar26 + -7;
                  pbVar21 = pbVar21 + 7;
                  DAT_0015949e = CONCAT31(DAT_0015949e._1_3_,0x4d);
                  local_10c = pbVar21;
                  local_108 = pcVar26;
                  if (pcVar26 < (char *)0x8) goto LAB_00050750;
                }
                iVar8 = memcmp(pbVar21,"DIALED:",7);
                if (iVar8 == 0) {
                  pcVar26 = pcVar26 + -7;
                  pbVar21 = pbVar21 + 7;
                  DAT_0015949e = CONCAT31(DAT_0015949e._1_3_,0x44);
                  local_10c = pbVar21;
                  local_108 = pcVar26;
                  if ((char *)0x9 < pcVar26) goto LAB_0005072a;
                  goto LAB_00050750;
                }
                if ((char *)0x9 < pcVar26) {
LAB_0005072a:
                  iVar8 = memcmp(pbVar21,"RECEIVED:",9);
                  if (iVar8 == 0) {
                    pbVar21 = pbVar21 + 9;
                    pcVar26 = pcVar26 + -9;
                    DAT_0015949e = CONCAT31(DAT_0015949e._1_3_,0x52);
                    local_10c = pbVar21;
                    local_108 = pcVar26;
                    goto LAB_00050750;
                  }
                }
              }
              if ((*pbVar21 == 0xd) && (pbVar21[1] == 10)) goto LAB_00050b68;
              pbVar20 = pbVar21;
              if (pcVar26 + -2 == (char *)0x0) goto LAB_00050c38;
              do {
                pbVar14 = pbVar20 + 1;
                if (((*pbVar20 != 0x3d) && (*pbVar14 == 0xd)) && (pbVar20[2] == 10)) {
                  pbVar20 = pbVar20 + (3 - (int)pbVar21);
                  if (pbVar20 < (byte *)0x11) goto LAB_0005054c;
                  memmove((void *)((int)&DAT_0015949e + 1),pbVar21,0xf);
                  pcVar26 = pcVar26 + -(int)pbVar20;
                  pbVar21 = pbVar21 + (int)pbVar20;
                  break;
                }
                pbVar20 = pbVar14;
              } while (pbVar21 + (int)(pcVar26 + -2) != pbVar14);
              goto LAB_000504ec;
            }
            if ((pcVar18 == (char *)0x2) || (iVar8 = memcmp(pbVar20,&DAT_0009a804,2), iVar8 != 0)) {
LAB_00050512:
              pcVar26 = local_108;
              pbVar21 = local_10c;
              if ((char *)0x1 < local_108) {
                if ((*local_10c == 0xd) && (local_10c[1] == 10)) goto LAB_00050b68;
                pbVar20 = local_10c;
                if (local_108 + -2 != (char *)0x0) {
                  do {
                    pbVar14 = pbVar20 + 1;
                    if (((*pbVar20 != 0x3d) && (*pbVar14 == 0xd)) && (pbVar20[2] == 10))
                    goto LAB_00050548;
                    pbVar20 = pbVar14;
                  } while (local_10c + (int)(local_108 + -2) != pbVar14);
                  goto LAB_000504ec;
                }
                goto LAB_00050c38;
              }
              goto LAB_000504ec;
            }
            iVar8 = 2;
            bVar3 = false;
LAB_00050976:
            pcVar18 = pcVar18 + -iVar8;
            pbVar20 = pbVar20 + iVar8;
            pcVar26 = pcVar18;
            pbVar21 = pbVar20;
            local_10c = pbVar20;
            local_108 = pcVar18;
            if (pcVar18 < (char *)0x9) {
LAB_00050982:
              if (pcVar26 < (char *)0x2) goto LAB_000504ec;
            }
            else {
              iVar8 = memcmp(pbVar20,"CHARSET=UTF-8;",8);
              if (iVar8 == 0) {
                pcVar26 = pcVar18 + -8;
                pbVar21 = pbVar20 + 8;
                local_10c = pbVar21;
                local_108 = pcVar26;
                if (pcVar26 < (char *)0x7) goto LAB_00050a28;
                iVar8 = memcmp(pbVar21,"UTF-8;",6);
                if (iVar8 == 0) {
                  local_10c = pbVar20 + 0xe;
                  local_108 = pcVar18 + -0xe;
LAB_00051076:
                  FUN_00050014(&DAT_00159494,&local_10c,&local_108);
                  pcVar26 = local_108;
                  pbVar21 = local_10c;
                }
                else {
                  uVar22 = memcmp(pbVar21,"UTF-8:",6);
                  uVar15 = memcmp(pbVar21,"utf-8:",6);
                  if ((uVar22 & uVar15) == 0) {
                    pbVar21 = pbVar20 + 0xe;
                    pcVar26 = pcVar18 + -0xe;
                    DAT_00159494 = 3;
                    local_10c = pbVar21;
                    local_108 = pcVar26;
                  }
                  else {
                    iVar8 = memcmp(pbVar21,"utf-8;",6);
                    if (iVar8 != 0) {
                      if (pcVar26 != (char *)0x7) {
                        iVar8 = memcmp(pbVar21,"GB2312:",7);
                        if (iVar8 == 0) {
                          pbVar21 = pbVar20 + 0xf;
                          pcVar26 = pcVar18 + -0xf;
                          DAT_00159494 = 2;
                          local_10c = pbVar21;
                          local_108 = pcVar26;
                          goto LAB_00050982;
                        }
                        if ((char *)0xb < pcVar26) {
                          iVar8 = memcmp(pbVar21,"ISO-8859-1;",0xb);
                          if (iVar8 == 0) {
                            local_10c = pbVar20 + 0x13;
                            local_108 = pcVar18 + -0x13;
                            goto LAB_00051076;
                          }
                          iVar8 = memcmp(pbVar21,"ISO-8859-1:",0xb);
                          if (iVar8 == 0) {
                            DAT_00159494 = 3;
                            pcVar26 = pcVar18 + -0x13;
                            pbVar21 = pbVar20 + 0x13;
                            local_10c = pbVar20 + 0x13;
                            local_108 = pcVar18 + -0x13;
                            goto LAB_00050982;
                          }
                        }
                      }
LAB_00050a28:
                      DAT_00159494 = 0;
                      goto LAB_00050a36;
                    }
                    pcVar26 = pcVar18 + -0xe;
                    pbVar21 = pbVar20 + 0xe;
                    local_10c = pbVar21;
                    local_108 = pcVar26;
                    if (((char *)0x9 < pcVar26) &&
                       (iVar8 = memcmp(pbVar21,"ENCODING=",9), iVar8 == 0)) {
                      pcVar26 = pcVar18 + -0x17;
                      pbVar21 = pbVar20 + 0x17;
                      local_10c = pbVar21;
                      local_108 = pcVar26;
                      if (((char *)0x6 < pcVar26) &&
                         (iVar8 = memcmp(pbVar21,"8BIT:;",6), iVar8 == 0)) {
                        DAT_00159494 = 3;
                        pcVar26 = pcVar18 + -0x1d;
                        pbVar21 = pbVar20 + 0x1d;
                        local_10c = pbVar20 + 0x1d;
                        local_108 = pcVar18 + -0x1d;
                        goto LAB_00050982;
                      }
                    }
                    DAT_00159494 = 3;
                  }
                }
                goto LAB_00050982;
              }
LAB_00050a36:
              if (pcVar26 < (char *)0xa) goto LAB_00050982;
              iVar8 = memcmp(pbVar21,"ENCODING=",9);
              if (iVar8 == 0) {
                pcVar18 = pcVar26 + -9;
                pbVar20 = pbVar21 + 9;
                local_10c = pbVar20;
                local_108 = pcVar18;
                if ((char *)0x11 < pcVar18) {
                  iVar8 = memcmp(pbVar20,"QUOTED-PRINTABLE:",0x11);
                  if (iVar8 == 0) {
                    pbVar21 = pbVar21 + 0x1a;
                    pcVar26 = pcVar26 + -0x1a;
                    DAT_00159494 = 1;
                    local_10c = pbVar21;
                    local_108 = pcVar26;
                    goto LAB_00050982;
                  }
                  iVar8 = memcmp(pbVar20,"QUOTED-PRINTABLE;",0x11);
                  if (iVar8 == 0) {
                    pcVar18 = pcVar26 + -0x1a;
                    pbVar20 = pbVar21 + 0x1a;
                    DAT_00159494 = 1;
                    local_10c = pbVar20;
                    local_108 = pcVar18;
                    if ((char *)0x8 < pcVar18) {
                      iVar8 = memcmp(pbVar20,"CHARSET=UTF-8;",8);
                      if (iVar8 != 0) {
LAB_00050d34:
                        pbVar21 = pbVar20;
                        pcVar26 = pcVar18;
                        goto LAB_00050988;
                      }
                      pcVar18 = pcVar26 + -0x22;
                      pbVar20 = pbVar21 + 0x22;
                      local_10c = pbVar20;
                      local_108 = pcVar18;
                      if ((char *)0x6 < pcVar18) {
                        uVar22 = memcmp(pbVar20,"UTF-8:",6);
                        uVar15 = memcmp(pbVar20,"utf-8:",6);
                        if ((uVar22 & uVar15) != 0) goto LAB_00050d34;
                        local_10c = pbVar21 + 0x28;
                        local_108 = pcVar26 + -0x28;
                      }
                    }
                    pcVar26 = local_108;
                    pbVar21 = local_10c;
                    goto LAB_00050982;
                  }
                }
                DAT_00159494 = 0;
                pcVar26 = pcVar18;
                pbVar21 = pbVar20;
                goto LAB_00050982;
              }
            }
LAB_00050988:
            if (*pbVar21 == 0xd) {
              if (pbVar21[1] == 10) goto LAB_00050b68;
            }
            pbVar20 = pbVar21;
            if (pcVar26 + -2 != (char *)0x0) {
LAB_000509a2:
              pbVar14 = pbVar20 + 1;
              if (((*pbVar20 == 0x3d) || (*pbVar14 != 0xd)) || (pbVar20[2] != 10))
              goto LAB_0005099c;
              uVar22 = ((int)pbVar20 - (int)pbVar21) + 3;
              if (0xfffffffc < (uint)((int)pbVar20 - (int)pbVar21)) goto LAB_000505c0;
              bVar5 = bVar3;
              if (DAT_00159498 == 0) {
                bVar5 = false;
              }
              if (bVar5) {
                DAT_00159498 = 0;
              }
              else if (DAT_00159498 != 0) goto LAB_000505c0;
              if (DAT_00159494 != 1) {
                if (DAT_00159494 == 2) {
                  uVar15 = uVar22;
                  if (0xa9 < uVar22) {
                    uVar15 = 0xaa;
                  }
                  if ((uVar15 & 0xffff) == 3) {
                    pbVar20 = &DAT_00159602;
                    DAT_00159498 = 0;
                  }
                  else {
                    uVar15 = (uVar15 & 0xffff) - 4;
                    uVar16 = (uVar15 & 0xffff) >> 1;
                    pbVar24 = pbVar21 + 2;
                    DAT_00159498 = 0;
                    pbVar14 = &DAT_00159602;
                    do {
                      uVar9 = (uint)CONCAT11(pbVar24[-2],pbVar24[-1]);
                      iVar8 = 0;
                      do {
                        do {
                          iVar17 = iVar8;
                          iVar8 = iVar17 + 1;
                        } while (uVar9 < (ushort)(&DAT_000d47d4)[iVar17 * 4]);
                      } while ((ushort)(&DAT_000d47d6)[iVar17 * 4] < uVar9);
                      uVar10 = *(ushort *)
                                ((&DAT_000d47d8)[iVar17 * 2] +
                                (uVar9 - (ushort)(&DAT_000d47d4)[iVar17 * 4]) * 2);
                      uVar9 = (uint)uVar10;
                      bVar6 = (byte)uVar10;
                      if (uVar9 < 0x801) {
                        if (uVar9 < 0x81) {
                          pbVar20 = pbVar14 + 1;
                          *pbVar14 = bVar6;
                          sVar12 = 1;
                        }
                        else {
                          *pbVar14 = (byte)((int)uVar9 >> 6) | 0xc0;
                          sVar12 = 2;
                          pbVar14[1] = bVar6 & 0x3f | 0x80;
                          pbVar20 = pbVar14 + 2;
                        }
                      }
                      else {
                        pbVar14[1] = (byte)((uVar9 & 0xfff) >> 6) | 0x80;
                        sVar12 = 3;
                        *pbVar14 = (byte)((int)uVar9 >> 0xc) | 0xe0;
                        pbVar14[2] = bVar6 & 0x3f | 0x80;
                        pbVar20 = pbVar14 + 3;
                      }
                      pbVar24 = pbVar24 + 2;
                      DAT_00159498 = DAT_00159498 + sVar12 & 0xff;
                      pbVar14 = pbVar20;
                    } while (pbVar21 + uVar16 * 2 + 4 != pbVar24);
                    pbVar21 = pbVar21 + (uVar16 + 1) * 2;
                    if ((uVar15 + uVar16 * -2 & 0xffff) == 0) goto LAB_000509f6;
                  }
                  DAT_00159498 = DAT_00159498 + 1 & 0xff;
                  *pbVar20 = *pbVar21;
                }
                else if (DAT_00159494 == 3) {
                  uVar15 = 0x101;
                  if (uVar22 < 0x102) {
                    uVar15 = uVar22;
                  }
                  memmove(&DAT_00159602,pbVar21,uVar15 - 2);
                  DAT_00159498 = (ushort)(uVar15 - 2);
                }
                goto LAB_000509f6;
              }
              uVar15 = 0x2fd;
              if (uVar22 < 0x2fe) {
                uVar15 = uVar22;
              }
              uVar15 = uVar15 - 2 & 0xff;
              if (uVar15 == 0) {
                uVar10 = 0;
                goto LAB_00050dc4;
              }
              uVar10 = 0;
              pbVar20 = &DAT_00159602;
              goto LAB_00050da0;
            }
            goto LAB_00050c38;
          }
          bVar3 = false;
          local_10c = pbVar20 + 2;
          local_108 = pcVar18 + -2;
LAB_0005056e:
          pcVar26 = local_108;
          pbVar21 = local_10c;
          if (local_108 != (char *)0x1) {
            if ((*local_10c == 0xd) && (local_10c[1] == 10)) {
LAB_00050b68:
              pcVar26 = pcVar26 + -2;
              pbVar21 = pbVar21 + 2;
            }
            else {
              pbVar20 = local_10c;
              if (local_108 + -2 == (char *)0x0) goto LAB_00050c38;
              do {
                pbVar14 = pbVar20 + 1;
                if (((*pbVar20 != 0x3d) && (*pbVar14 == 0xd)) && (pbVar20[2] == 10)) {
                  uVar15 = (int)pbVar20 - (int)local_10c;
                  uVar22 = uVar15 + 3;
                  if (uVar15 < 0xfffffffd) {
                    if (DAT_00159498 == 0) {
                      bVar3 = false;
                    }
                    if ((bVar3) || (DAT_00159498 == 0)) {
                      __n = uVar15 + 1 & 0xffff;
                      if (__n < 0x100) {
                        DAT_00159498 = (ushort)(uVar15 + 1);
                      }
                      else {
                        __n = 0xff;
                        DAT_00159498 = 0xff;
                      }
                      memmove(&DAT_00159602,local_10c,__n);
                      FUN_000501e4();
                      pcVar26 = local_108;
                      pbVar21 = local_10c;
                    }
                  }
                  goto LAB_000505c0;
                }
                pbVar20 = pbVar14;
              } while (local_10c + (int)(local_108 + -2) != pbVar14);
            }
          }
          goto LAB_000504ec;
        }
        pbVar21 = pbVar20 + 3;
        pcVar26 = pcVar18 + -3;
        local_110 = 0;
        cVar13 = '\r';
LAB_000503ca:
        if (*pbVar21 != 0x3a) {
          do {
            pbVar20 = pbVar21;
            pcVar18 = pcVar26;
            pbVar21 = pbVar20 + 1;
            pcVar26 = pcVar18 + -1;
            if (pcVar26 < (char *)0x3) {
              cVar13 = '\x03';
              goto LAB_00050a9c;
            }
            uVar22 = 0;
            cVar23 = '\0';
            pbVar14 = &UNK_0009a88f;
            local_10c = pbVar21;
            local_108 = pcVar26;
            do {
              pbVar14 = pbVar14 + 1;
              __n_00 = (char *)(uint)*pbVar14;
              if ((__n_00 < pcVar26) &&
                 (iVar8 = memcmp(pbVar21,"PREFWORKHOMEVOICEFAXMSGCELLPAGERBBSMODEMCARISDNVIDEO" +
                                         uVar22,(size_t)__n_00), iVar8 == 0)) {
                pbVar21 = pbVar21 + (int)__n_00;
                pcVar26 = pcVar26 + -(int)__n_00;
                cVar13 = cVar23;
                goto LAB_000503ca;
              }
              cVar23 = cVar23 + '\x01';
              uVar22 = (uint)(__n_00 + uVar22) & 0xff;
            } while (cVar23 != '\r');
          } while (*pbVar21 != 0x3a);
          pbVar21 = pbVar20 + 2;
          pcVar26 = pcVar18 + -2;
          if (cVar13 == '\r') {
            cVar13 = '\x03';
          }
          goto LAB_00050440;
        }
        pbVar21 = pbVar21 + 1;
        pcVar26 = pcVar26 + -1;
        if (cVar13 == '\r') {
          cVar13 = '\x03';
        }
LAB_00050a9c:
        if (pcVar26 < (char *)0x2) goto LAB_000504ec;
LAB_00050440:
        if (*pbVar21 == 0xd) {
          if (pbVar21[1] == 10) goto LAB_00050b68;
        }
        pbVar20 = pbVar21;
        if (pcVar26 + -2 != (char *)0x0) {
          do {
            pbVar14 = pbVar20 + 1;
            if (((*pbVar20 != 0x3d) && (*pbVar14 == 0xd)) && (pbVar20[2] == 10)) {
              pbVar14 = (byte *)(((int)pbVar20 - (int)pbVar21) + 3);
              if (0x3d < (uint)((int)pbVar20 - (int)pbVar21)) goto LAB_000504e8;
              if ((char)DAT_001594ae == '\0') {
                iVar8 = 0x22;
              }
              else if ((char)DAT_001594d0 == '\0') {
                iVar8 = 0x44;
                local_110 = 0x22;
              }
              else if ((char)DAT_001594f2 == '\0') {
                iVar8 = 0x66;
                local_110 = 0x44;
              }
              else if ((char)DAT_00159514 == '\0') {
                iVar8 = 0x88;
                local_110 = 0x66;
              }
              else if ((char)DAT_00159536 == '\0') {
                iVar8 = 0xaa;
                local_110 = 0x88;
              }
              else if ((char)DAT_00159558 == '\0') {
                iVar8 = 0xcc;
                local_110 = 0xaa;
              }
              else if ((char)DAT_0015957a == '\0') {
                iVar8 = 0xee;
                local_110 = 0xcc;
              }
              else if ((char)DAT_0015959c == '\0') {
                iVar8 = 0x110;
                local_110 = 0xee;
              }
              else if ((char)DAT_001595be == '\0') {
                iVar8 = 0x132;
                local_110 = 0x110;
              }
              else {
                if ((char)DAT_001595e0 != '\0') goto LAB_000504e8;
                iVar8 = 0x154;
                local_110 = 0x132;
              }
              uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar11 = (undefined4 *)(&DAT_0015948c + iVar8);
              *puVar11 = 0;
              *(undefined4 *)(&DAT_00159490 + iVar8) = uVar4;
              *(undefined4 *)((int)&DAT_00159494 + iVar8) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)((int)&DAT_00159498 + iVar8) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)(&DAT_0015949c + iVar8) = 0;
              *(undefined4 *)((int)&DAT_0015949e + iVar8 + 2) = uVar4;
              *(undefined4 *)((int)&DAT_001594a2 + iVar8 + 2) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)((int)&DAT_001594a6 + iVar8 + 2) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)((int)&DAT_001594a6 + iVar8) = 0;
              *(undefined4 *)((int)&DAT_001594aa + iVar8) = uVar4;
              (&DAT_0015948d)[iVar8] = cVar13;
              pbVar20 = pbVar21 + -1;
              goto LAB_00051104;
            }
            pbVar20 = pbVar14;
          } while (pbVar21 + (int)(pcVar26 + -2) != pbVar14);
          goto LAB_000504ec;
        }
LAB_00050c38:
        pcVar18 = (char *)0x2;
        local_108 = (char *)0x2;
        local_10c = pbVar20;
      } while( true );
    }
  }
  return (char *)0x0;
LAB_00051104:
  do {
    uVar22 = (uint)pbVar20[1];
    if (uVar22 - 0x30 < 10) {
      uVar22 = uVar22 - 0x30 & 0xff;
LAB_00051116:
      iVar8 = (*(byte *)((int)&DAT_001594ae + local_110) >> 1) + 2;
      *(byte *)((int)puVar11 + iVar8) =
           (byte)(uVar22 << ((*(byte *)((int)&DAT_001594ae + local_110) & 1) << 2)) |
           *(byte *)((int)puVar11 + iVar8);
      bVar6 = *(char *)((int)&DAT_001594ae + local_110) + 1;
      *(byte *)((int)&DAT_001594ae + local_110) = bVar6;
      if (0x3f < bVar6) break;
    }
    else {
      if (uVar22 == 0x2b) {
        uVar22 = 0xf;
        goto LAB_00051116;
      }
      if (uVar22 == 0x2d) {
        uVar22 = 0xe;
        goto LAB_00051116;
      }
      if (uVar22 == 0x2a) {
        uVar22 = 0xd;
        goto LAB_00051116;
      }
      if (uVar22 == 0x23) {
        uVar22 = 0xc;
        goto LAB_00051116;
      }
    }
    pbVar24 = pbVar20 + (4 - (int)pbVar21);
    pbVar20 = pbVar20 + 1;
  } while (pbVar24 < pbVar14);
LAB_000504e8:
  pbVar21 = pbVar21 + (int)pbVar14;
  pcVar26 = pcVar26 + -(int)pbVar14;
  goto LAB_000504ec;
  while (pbVar20 = pbVar14, local_10c + (int)(local_108 + -2) != pbVar14) {
LAB_00050b1a:
    pbVar14 = pbVar20 + 1;
    if (((*pbVar20 != 0x3d) && (*pbVar14 == 0xd)) && (pbVar20[2] == 10)) goto LAB_00050548;
  }
  goto LAB_000504ec;
LAB_0005099c:
  pbVar20 = pbVar14;
  if (pbVar21 + (int)(pcVar26 + -2) == pbVar14) goto LAB_000504ec;
  goto LAB_000509a2;
LAB_00050da0:
  do {
    bVar6 = *pbVar21;
    if (bVar6 == 0x3d) {
      if (uVar15 < 3) break;
      uVar16 = (uint)pbVar21[1];
      if (uVar16 == 0xd) {
        uVar9 = (uint)pbVar21[2];
        if (uVar9 != 10) goto LAB_00050df0;
      }
      else {
        uVar9 = (uint)pbVar21[2];
        if (((&DAT_0009a8d8)[uVar16 & 0x7f] != '\x03') || ((&DAT_0009a8d8)[uVar9 & 0x7f] != '\v')) {
LAB_00050df0:
          if (5 < uVar15) {
            if ((uVar16 == 0x3d) && (uVar9 == 0xd)) {
              if (pbVar21[3] != 10) goto LAB_00050df4;
              bVar6 = pbVar21[5];
              cVar13 = (&DAT_0009a8d8)[pbVar21[4] & 0x7f];
            }
            else {
              if ((uVar9 != 0x3d) || ((pbVar21[3] != 0xd || (pbVar21[4] != 10)))) goto LAB_00050df4;
              bVar6 = pbVar21[5];
              cVar13 = (&DAT_0009a8d8)[uVar16 & 0x7f];
            }
            uVar10 = uVar10 + 1;
            *pbVar20 = (&DAT_0009a8d8)[bVar6 & 0x7f] + cVar13 * '\x10';
            if (0xff < uVar10) break;
            pbVar21 = pbVar21 + 6;
            uVar15 = uVar15 - 6 & 0xff;
            pbVar20 = pbVar20 + 1;
            if (uVar15 == 0) break;
            goto LAB_00050da0;
          }
LAB_00050df4:
          uVar10 = uVar10 + 1;
          *pbVar20 = (&DAT_0009a8d8)[uVar9 & 0x7f] + (&DAT_0009a8d8)[uVar16 & 0x7f] * '\x10';
          pbVar20 = pbVar20 + 1;
          if (0xff < uVar10) break;
        }
      }
      uVar15 = uVar15 - 3;
      pbVar21 = pbVar21 + 3;
    }
    else {
      if (bVar6 == 0xd || bVar6 == 10) break;
      uVar10 = uVar10 + 1;
      *pbVar20 = bVar6;
      if (0xff < uVar10) break;
      uVar15 = uVar15 - 1;
      pbVar21 = pbVar21 + 1;
      pbVar20 = pbVar20 + 1;
    }
    uVar15 = uVar15 & 0xff;
  } while (uVar15 != 0);
LAB_00050dc4:
  if (!bVar3) {
    FUN_000501e4();
  }
  DAT_00159498 = uVar10 & 0xff;
LAB_000509f6:
  FUN_000501e4();
  pcVar26 = local_108;
  pbVar21 = local_10c;
LAB_000505c0:
  pcVar26 = pcVar26 + -uVar22;
  pbVar21 = pbVar21 + uVar22;
  goto LAB_000504ec;
LAB_00050548:
  pbVar20 = pbVar20 + (3 - (int)local_10c);
  pcVar26 = local_108;
  pbVar21 = local_10c;
LAB_0005054c:
  pcVar26 = pcVar26 + -(int)pbVar20;
  pbVar21 = pbVar21 + (int)pbVar20;
LAB_000504ec:
  pcVar18 = pcVar26;
  pbVar20 = pbVar21;
  local_10c = pbVar21;
  local_108 = pcVar26;
LAB_000504f0:
  if (pcVar18 < (char *)0x2) {
LAB_000504f6:
    return pcVar25 + -(int)pcVar18;
  }
  goto LAB_000502ea;
}
