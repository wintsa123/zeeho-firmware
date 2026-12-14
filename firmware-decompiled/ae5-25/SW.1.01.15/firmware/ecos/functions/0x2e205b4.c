// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02d19dc6、FUN_ram_02e46ab6、last_section_number，使用字符串 "Error! %s failed due to NULL owner!!! "，并访问全局量 LAB_ram_02e21132，按多分支选择处理路径。
// 名称：FUN_ram_02e205b4
// 地址：0x2e205b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e205b4(undefined4 *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  char cVar7;
  undefined2 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  ushort *puVar15;
  ushort *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  ushort uVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  undefined4 uVar23;
  ushort uVar24;
  uint uVar25;
  byte bVar26;
  char *pcVar27;
  int *piVar28;
  int iVar29;
  undefined2 uVar30;
  uint uVar31;
  ushort uVar32;
  short *psVar33;
  byte *pbVar34;
  byte local_54;
  byte local_53;
  byte local_52;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_44;
  int local_38;
  undefined2 local_34;

  pcVar27 = (char *)param_1[1];
  piVar21 = (int *)*param_1;
  iVar22 = param_1[2];
  if (pcVar27 == (char *)0x0) {
    return 0;
  }
  if (iVar22 == 0) {
    return 0;
  }
  if (piVar21 == (int *)0x0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL owner!!!\n","PSM_DeliverSection");
    return 0;
  }
  cVar7 = *pcVar27;
  if (piVar21[0xe] != 0) {
    FUN_ram_02d1a41a();
  }
  if (cVar7 == '\0') {
    if ((((piVar21 != (int *)0x0) && (pcVar27 != (char *)0x0)) && (0 < iVar22)) &&
       ((piVar21[0xc] != 0 || (piVar21[9] == 0)))) {
      cVar7 = *pcVar27;
      if (cVar7 != '\0') {
        pcVar27 = "Error! %s got wrong table with table_id = 0x%x!!!\n";
        pcVar17 = "xCollectPatSection";
        goto LAB_ram_02e21132;
      }
      iVar29 = (CONCAT11(pcVar27[1],pcVar27[2]) & 0xfff) + 3;
      if (iVar29 != iVar22) {
        pcVar27 = "xCollectPatSection";
LAB_ram_02e20b0e:
        FUN_ram_02e6869e("Error! %s got wrong section data length = %d, table len = %d!!!\n",pcVar27
                         ,iVar22,iVar29);
        goto LAB_ram_02e21136;
      }
      iVar9 = FUN_ram_02d19dc6(pcVar27,iVar22);
      if (iVar9 != 0) {
        pcVar27 = "xCollectPatSection";
        goto LAB_ram_02e20b70;
      }
      uVar5 = CONCAT11(pcVar27[3],pcVar27[4]);
      bVar26 = pcVar27[7];
      uVar32 = (ushort)bVar26;
      uVar24 = (byte)pcVar27[5] >> 1 & 0x1f;
      cVar7 = pcVar27[6];
      iVar9 = piVar21[9];
      if (iVar9 != 0) {
        if ((char)piVar21[0xf] != '\0') {
          if (*(byte *)(iVar9 + 2) == uVar24) goto LAB_ram_02e21136;
          FUN_ram_02e6869e("Attention! %s PAT Version Change!!!(%d!=%d)\n","xCollectPatSection",
                           (ushort)*(byte *)(iVar9 + 2),uVar24);
          *(undefined1 *)(piVar21 + 0x10) = 1;
          iVar9 = piVar21[9];
        }
        if ((*(int *)(iVar9 + 8) != 0) && (*piVar21 != 0)) {
          FUN_ram_02e46ab6();
        }
        iVar9 = piVar21[9];
        *(undefined4 *)(iVar9 + 8) = 0;
        if ((iVar9 != 0) && (*piVar21 != 0)) {
          FUN_ram_02e46ab6();
        }
        piVar21[9] = 0;
      }
      piVar28 = piVar21 + 3;
      if (piVar21[5] != 0) {
        uVar19 = *(ushort *)(piVar21 + 4);
        if (uVar19 == uVar5) {
          uVar19 = (ushort)*(byte *)((int)piVar21 + 0xf);
          if (uVar19 == uVar24) {
            uVar19 = (ushort)*(byte *)((int)piVar21 + 0x12);
            if (uVar19 == (ushort)(uVar32 + 1)) goto LAB_ram_02e2076c;
            pcVar17 = "%s detects last_section_number(org = %d, new = %d) illegal changed!!!\n";
          }
          else {
            pcVar17 = "%s detects PAT ver(org = %d, new = %d) changed!!!\n";
            uVar32 = uVar24;
          }
        }
        else {
          pcVar17 = "%s detects TP(org = 0x%x, new = 0x%x) changed!!!\n";
          uVar32 = uVar5;
        }
        FUN_ram_02e6869e(pcVar17,"xCollectPatSection",uVar19,uVar32);
        FUN_ram_02e20486(piVar21,piVar28);
      }
LAB_ram_02e2076c:
      iVar9 = piVar21[5];
      if (iVar9 == 0) {
        *(undefined1 *)((int)piVar21 + 0xe) = 0;
        *(ushort *)(piVar21 + 4) = uVar5;
        *(char *)((int)piVar21 + 0xf) = (char)uVar24;
        *(byte *)((int)piVar21 + 0x12) = bVar26 + 1;
        *(undefined1 *)((int)piVar21 + 0x13) = 0;
      }
      else {
        do {
          if (*(char *)(iVar9 + 4) == cVar7) goto LAB_ram_02e21136;
          iVar9 = *(int *)(iVar9 + 0xc);
        } while (iVar9 != 0);
      }
      if ((*piVar21 == 0) ||
         (piVar10 = (int *)FUN_ram_02e46a6e(*piVar21,0x10), piVar10 == (int *)0x0)) {
        pcVar17 = "xCollectPatSection";
        goto LAB_ram_02e20c78;
      }
      if (piVar21[0xd] != 0) {
        iVar9 = piVar21[0x11];
        if (iVar9 == 0) {
          iVar9 = *piVar21;
        }
        iVar11 = FUN_ram_02e204ca(piVar21 + 1,iVar9,iVar22);
        if (iVar11 != 0) {
          FUN_ram_02d10ba6(iVar11,pcVar27,iVar22);
          FUN_ram_02d10b6c(&local_50,0,0x20);
          local_50 = 2;
          local_4c = 3;
          local_38 = iVar11;
          local_34 = (short)iVar22;
          iVar12 = FUN_ram_02d1a954(piVar21[0xd],&local_50,0x20);
          if (iVar12 != 0) {
            FUN_ram_02e20542(piVar21 + 1,iVar9,iVar11);
            FUN_ram_02e6869e("%s Warning! Send PSI section for TSF monitor fail!\n",
                             "xCollectPatSection");
          }
        }
      }
      FUN_ram_02d10b6c(piVar10,0,0x10);
      iVar9 = 0;
      if (*piVar21 != 0) {
        iVar9 = FUN_ram_02e46a6e(*piVar21,iVar22);
      }
      *piVar10 = iVar9;
      if (iVar9 == 0) {
        pcVar27 = "xCollectPatSection";
        goto LAB_ram_02e20d2e;
      }
      FUN_ram_02d10ba6(iVar9,pcVar27,iVar22);
      *(char *)(piVar10 + 1) = cVar7;
      iVar22 = FUN_ram_02e20402(piVar21 + 5,piVar10);
      if (iVar22 == 0) goto LAB_ram_02e20d62;
      cVar7 = *(char *)((int)piVar21 + 0x13) + '\x01';
      *(char *)((int)piVar21 + 0x13) = cVar7;
      if (*(char *)((int)piVar21 + 0x12) != cVar7) goto LAB_ram_02e2111e;
      FUN_ram_02e6869e("%s test section sorting(%d):","xParsePatSections");
      for (iVar22 = piVar21[5]; iVar22 != 0; iVar22 = *(int *)(iVar22 + 0xc)) {
        FUN_ram_02e6869e("%02d ",*(undefined1 *)(iVar22 + 4));
      }
      FUN_ram_02e6869e("\n");
      piVar10 = (int *)piVar21[5];
      iVar22 = 0;
      while (piVar10 != (int *)0x0) {
        iVar29 = *piVar10;
        if (iVar29 == 0) {
          FUN_ram_02e6869e("Error! %s gots NULL section data!!!\n","xParsePatSections");
        }
        else {
          puVar18 = (undefined1 *)(iVar29 + 8);
          for (iVar9 = 0;
              iVar9 < (int)((CONCAT11(*(undefined1 *)(iVar29 + 1),*(undefined1 *)(iVar29 + 2)) &
                            0xfff) - 9) >> 2; iVar9 = iVar9 + 1) {
            if (*(short *)((int)piVar21 + 0x42) == 0) {
              if (CONCAT11(*puVar18,puVar18[1]) != 0) goto LAB_ram_02e20920;
            }
            else if (CONCAT11(*puVar18,puVar18[1]) == *(short *)((int)piVar21 + 0x42)) {
LAB_ram_02e20920:
              iVar22 = iVar22 + 1;
            }
            puVar18 = puVar18 + 4;
          }
          piVar10 = (int *)piVar10[3];
        }
      }
      if (iVar22 == 0) {
        FUN_ram_02e6869e("%s result no program exist!!!\n","xParsePatSections");
      }
      else {
        if (*piVar21 != 0) {
          iVar29 = FUN_ram_02e46a6e(*piVar21,iVar22 << 2);
          if (iVar29 != 0) {
            FUN_ram_02d10b6c(iVar29,0,iVar22 << 2);
            piVar10 = (int *)piVar21[5];
            bVar26 = 0;
            uVar30 = 0;
            iVar9 = 0;
            while (piVar10 != (int *)0x0) {
              iVar11 = *piVar10;
              if (iVar11 == 0) {
                FUN_ram_02e6869e("Error! %s gots NULL section data!!!\n","xParsePatSections");
              }
              else {
                uVar30 = CONCAT11(*(undefined1 *)(iVar11 + 3),*(undefined1 *)(iVar11 + 4));
                uVar31 = (CONCAT11(*(undefined1 *)(iVar11 + 1),*(undefined1 *)(iVar11 + 2)) & 0xfff)
                         - 9;
                bVar26 = *(byte *)(iVar11 + 5) >> 1 & 0x1f;
                if ((uVar31 & 3) != 0) {
                  FUN_ram_02e6869e("Error! %s remain illegal program loop total length(%d)!!!\n",
                                   "xParsePatSections",uVar31);
                }
                puVar18 = (undefined1 *)(*piVar10 + 8);
                for (iVar11 = 0; iVar11 < (int)uVar31 >> 2; iVar11 = iVar11 + 1) {
                  sVar6 = CONCAT11(*puVar18,puVar18[1]);
                  uVar2 = puVar18[2];
                  uVar3 = puVar18[3];
                  if (*(short *)((int)piVar21 + 0x42) == 0) {
                    if (sVar6 != 0) goto LAB_ram_02e20a0a;
                  }
                  else if (sVar6 == *(short *)((int)piVar21 + 0x42)) {
LAB_ram_02e20a0a:
                    if (iVar9 < iVar22) {
                      psVar33 = (short *)(iVar29 + iVar9 * 4);
                      iVar9 = iVar9 + 1;
                      *psVar33 = sVar6;
                      psVar33[1] = CONCAT11(uVar2,uVar3) & 0x1fff;
                    }
                  }
                  puVar18 = puVar18 + 4;
                }
                piVar10 = (int *)piVar10[3];
              }
            }
            if (iVar9 != iVar22) {
              FUN_ram_02e6869e("Error! %s got unmatch program counter(j = %d, total = %d)!!!\n",
                               "xParsePatSections",iVar9,iVar22);
            }
            if ((piVar21[9] != 0) && (*piVar21 != 0)) {
              FUN_ram_02e46ab6();
            }
            piVar21[9] = 0;
            if ((*piVar21 == 0) ||
               (puVar8 = (undefined2 *)FUN_ram_02e46a6e(*piVar21,0xc), puVar8 == (undefined2 *)0x0))
            {
              FUN_ram_02e6869e("Error! %s allocate memory for TP info(%d) failed!!!\n",
                               "xParsePatSections",0xc);
              if (*piVar21 != 0) {
                FUN_ram_02e46ab6(*piVar21,iVar29);
              }
            }
            else {
              FUN_ram_02d10b6c(puVar8,0,0xc);
              *(byte *)(puVar8 + 1) = bVar26;
              iVar9 = piVar21[9];
              *(int *)(puVar8 + 4) = iVar29;
              *(int *)(puVar8 + 2) = iVar22;
              *puVar8 = uVar30;
              if ((iVar9 != 0) && (*piVar21 != 0)) {
                FUN_ram_02e46ab6();
              }
              piVar21[9] = (int)puVar8;
            }
            goto LAB_ram_02e20ab2;
          }
        }
        FUN_ram_02e6869e("Error! %s allocate memory for PAT components(%d X %d) failed!!!\n",
                         "xParsePatSections",iVar22,4);
      }
LAB_ram_02e20ab2:
      *(undefined1 *)(piVar21 + 0xf) = 1;
LAB_ram_02e21116:
      FUN_ram_02e20486(piVar21,piVar28);
LAB_ram_02e2111e:
      uVar23 = 1;
      goto LAB_ram_02e21138;
    }
  }
  else if (cVar7 == '\x02') {
    if (((piVar21 != (int *)0x0) && (pcVar27 != (char *)0x0)) && (0 < iVar22)) {
      cVar7 = *pcVar27;
      psVar33 = (short *)piVar21[10];
      if (cVar7 != '\x02') {
        pcVar27 = "Error! %s got wrong table with table_id = 0x%x!!!\n";
        pcVar17 = "xCollectPmtSection";
        goto LAB_ram_02e21132;
      }
      iVar29 = (CONCAT11(pcVar27[1],pcVar27[2]) & 0xfff) + 3;
      if (iVar29 != iVar22) {
        pcVar27 = "xCollectPmtSection";
        goto LAB_ram_02e20b0e;
      }
      sVar6 = CONCAT11(pcVar27[3],pcVar27[4]);
      for (piVar28 = (int *)piVar21[8]; piVar28 != (int *)0x0; piVar28 = (int *)piVar28[4]) {
        if ((short)piVar28[1] == sVar6) goto LAB_ram_02e20b48;
      }
    }
  }
  else {
    pcVar27 = "Error: %s not support table_id = 0x%x!!!\n";
    pcVar17 = "PSM_DeliverSection";
LAB_ram_02e21132:
    FUN_ram_02e6869e(pcVar27,pcVar17,cVar7);
  }
LAB_ram_02e21136:
  uVar23 = 0;
LAB_ram_02e21138:
  if (piVar21[0xe] != 0) {
    FUN_ram_02d1a55c();
  }
  return uVar23;
LAB_ram_02e20b48:
  for (; (psVar33 != (short *)0x0 && (*psVar33 != sVar6)); psVar33 = *(short **)(psVar33 + 8)) {
  }
  if ((piVar21[0xc] != 0) || (psVar33 == (short *)0x0)) {
    iVar9 = FUN_ram_02d19dc6(pcVar27,iVar22);
    if (iVar9 == 0) {
      bVar26 = pcVar27[7];
      uVar31 = (uint)bVar26;
      uVar25 = (byte)pcVar27[5] >> 1 & 0x1f;
      cVar7 = pcVar27[6];
      if (psVar33 != (short *)0x0) {
        if (*(char *)((int)piVar21 + 0x3d) != '\0') {
          if (*(byte *)(psVar33 + 1) == uVar25) goto LAB_ram_02e21136;
          FUN_ram_02e6869e("Attention! %s PMT Version Change!!!(%d!=%d)\n","xCollectPmtSection",
                           (uint)*(byte *)(psVar33 + 1),uVar25);
          *(undefined1 *)(piVar21 + 0x10) = 2;
        }
        iVar9 = FUN_ram_02e20446(piVar21 + 10,psVar33);
        if (iVar9 != 0) {
          if ((*(int *)(psVar33 + 4) != 0) && (*piVar21 != 0)) {
            FUN_ram_02e46ab6();
          }
          psVar33[4] = 0;
          psVar33[5] = 0;
          if (*piVar21 != 0) {
            FUN_ram_02e46ab6(*piVar21,psVar33);
          }
        }
      }
      if (piVar28[2] != 0) {
        uVar20 = (uint)*(byte *)((int)piVar28 + 3);
        if (uVar20 == uVar25) {
          uVar20 = (uint)*(byte *)((int)piVar28 + 6);
          if (uVar20 == uVar31 + 1) goto LAB_ram_02e20c32;
          pcVar17 = "%s detects last_section_number(org = %d, new = %d) illegal changed!!!\n";
        }
        else {
          pcVar17 = "%s detects PMT ver(org = %d, new = %d) changed!!!\n";
          uVar31 = uVar25;
        }
        FUN_ram_02e6869e(pcVar17,"xCollectPmtSection",uVar20,uVar31);
        FUN_ram_02e20486(piVar21,piVar28);
      }
LAB_ram_02e20c32:
      iVar9 = piVar28[2];
      if (iVar9 == 0) {
        *(undefined1 *)((int)piVar28 + 2) = 2;
        *(short *)(piVar28 + 1) = sVar6;
        *(char *)((int)piVar28 + 3) = (char)uVar25;
        *(byte *)((int)piVar28 + 6) = bVar26 + 1;
        *(undefined1 *)((int)piVar28 + 7) = 0;
      }
      else {
        do {
          if (*(char *)(iVar9 + 4) == cVar7) goto LAB_ram_02e21136;
          iVar9 = *(int *)(iVar9 + 0xc);
        } while (iVar9 != 0);
      }
      if ((*piVar21 == 0) ||
         (piVar10 = (int *)FUN_ram_02e46a6e(*piVar21,0x10), piVar10 == (int *)0x0)) {
        pcVar17 = "xCollectPmtSection";
LAB_ram_02e20c78:
        pcVar27 = "Error! %s allocate memory for PSI section(%d) failed!!!\n";
        cVar7 = '\x10';
        goto LAB_ram_02e21132;
      }
      if (piVar21[0xd] != 0) {
        iVar9 = piVar21[0x11];
        if (iVar9 == 0) {
          iVar9 = *piVar21;
        }
        iVar11 = FUN_ram_02e204ca(piVar21 + 1,iVar9,iVar22);
        if (iVar11 != 0) {
          FUN_ram_02d10ba6(iVar11,pcVar27,iVar22);
          FUN_ram_02d10b6c(&local_50,0,0x20);
          local_50 = 2;
          local_4c = 3;
          local_44 = 2;
          local_38 = iVar11;
          local_34 = (short)iVar22;
          iVar12 = FUN_ram_02d1a954(piVar21[0xd],&local_50,0x20);
          if (iVar12 != 0) {
            FUN_ram_02e20542(piVar21 + 1,iVar9,iVar11);
            FUN_ram_02e6869e("%s Warning! Send PSI section for TSF monitor fail!\n",
                             "xCollectPmtSection");
          }
        }
      }
      FUN_ram_02d10b6c(piVar10,0,0x10);
      iVar9 = 0;
      if (*piVar21 != 0) {
        iVar9 = FUN_ram_02e46a6e(*piVar21,iVar22);
      }
      *piVar10 = iVar9;
      if (iVar9 == 0) {
        pcVar27 = "xCollectPmtSection";
LAB_ram_02e20d2e:
        FUN_ram_02e6869e("Error! %s allocate memory for PSI section data(%d) failed!!!\n",pcVar27,
                         iVar29);
        if (*piVar21 != 0) {
          FUN_ram_02e46ab6(*piVar21,piVar10);
        }
      }
      else {
        FUN_ram_02d10ba6(iVar9,pcVar27,iVar22);
        *(char *)(piVar10 + 1) = cVar7;
        iVar22 = FUN_ram_02e20402(piVar28 + 2,piVar10);
        if (iVar22 != 0) {
          cVar7 = *(char *)((int)piVar28 + 7) + '\x01';
          *(char *)((int)piVar28 + 7) = cVar7;
          if (*(char *)((int)piVar28 + 6) == cVar7) {
            if (*(char *)((int)piVar28 + 6) == '\x01') {
              local_50 = 0;
              FUN_ram_02d10b6c(&local_54,0,3);
              piVar10 = (int *)piVar28[2];
              if (piVar10 == (int *)0x0) {
                pcVar27 = "Error! %s gots NULL section data!!!\n";
                goto LAB_ram_02e20e9c;
              }
              iVar22 = *piVar10;
              pcVar27 = (char *)(iVar22 + 0xc);
              uVar2 = *(undefined1 *)(iVar22 + 3);
              bVar26 = *(byte *)(iVar22 + 5);
              uVar3 = *(undefined1 *)(iVar22 + 4);
              uVar25 = CONCAT11(*(undefined1 *)(iVar22 + 10),*(undefined1 *)(iVar22 + 0xb)) & 0xfff;
              uVar20 = ((CONCAT11(*(undefined1 *)(iVar22 + 1),*(undefined1 *)(iVar22 + 2)) & 0xfff)
                       - 0xd) - uVar25 & 0xffff;
              for (uVar31 = uVar25; 0 < (int)uVar31; uVar31 = uVar31 + (-2 - (uint)*pbVar34)) {
                pbVar34 = (byte *)(pcVar27 + 1);
                if (*pcVar27 == '\x05') {
                  if (pcVar27[2] == 'H') {
                    if (((pcVar27[3] == 'D') && (pcVar27[4] == 'M')) && (pcVar27[5] == 'V')) {
                      *(undefined1 *)((int)piVar21 + 0x3e) = 1;
                      break;
                    }
                  }
                  else if ((((pcVar27[2] == 'V') && (pcVar27[3] == 'O')) && (pcVar27[4] == 'I')) &&
                          (pcVar27[5] == 'P')) {
                    *(undefined1 *)((int)piVar21 + 0x3f) = 1;
                    break;
                  }
                }
                pcVar27 = pcVar27 + *pbVar34 + 2;
              }
              iVar22 = *piVar10 + uVar25 + 0xc;
              iVar29 = 0;
              for (uVar31 = uVar20; 4 < (int)uVar31; uVar31 = uVar31 + (-5 - uVar13)) {
                uVar13 = CONCAT11(*(undefined1 *)(iVar22 + 3),*(undefined1 *)(iVar22 + 4)) & 0xfff;
                iVar29 = iVar29 + 1;
                iVar22 = iVar22 + uVar13 + 5;
              }
              if (uVar31 != 0) {
                FUN_ram_02e6869e("Error! %s parsed done but remain data(%d) bytes!!!\n",
                                 "xParsePmtSections");
              }
              if (iVar29 == 0) {
                pcVar27 = "%s result no elementary stream exist!!!\n";
                goto LAB_ram_02e20e9c;
              }
              if (*piVar21 == 0) {
LAB_ram_02e20eb0:
                FUN_ram_02e6869e("Error! %s allocate memory for PMT components(%d X %d) failed!!!\n"
                                 ,"xParsePmtSections",iVar29,0xc);
              }
              else {
                iVar22 = FUN_ram_02e46a6e(*piVar21,iVar29 * 0xc);
                if (iVar22 == 0) goto LAB_ram_02e20eb0;
                FUN_ram_02d10b6c(iVar22,0,iVar29 * 0xc);
                pbVar34 = (byte *)(*piVar10 + uVar25 + 0xc);
                iVar9 = 0;
                for (; 4 < (int)uVar20; uVar20 = uVar20 + (-5 - uVar25)) {
                  uVar13 = (uint)*pbVar34;
                  pbVar14 = pbVar34 + 5;
                  uVar25 = CONCAT11(pbVar34[3],pbVar34[4]) & 0xfff;
                  for (uVar31 = uVar25; 1 < (int)uVar31; uVar31 = uVar31 + (-2 - (uint)*pbVar1)) {
                    bVar4 = *pbVar14;
                    pbVar1 = pbVar14 + 1;
                    if (bVar4 == 0x6a) {
                      if (uVar13 == 6) {
                        uVar13 = 0x81;
                      }
                    }
                    else if (bVar4 == 0x7a) {
                      if (uVar13 == 6) {
                        uVar13 = 0x87;
                      }
                    }
                    else if (bVar4 == 5) {
                      if (((uVar13 == 6) && (5 < (int)uVar31)) &&
                         ((local_50 = *(undefined4 *)(pbVar14 + 2),
                          *(char *)((int)piVar21 + 0x3f) != '\0' &&
                          (((pbVar14[2] == 0x50 && (pbVar14[3] == 0x43)) && (pbVar14[4] == 0x4d)))))
                         ) {
                        switch(pbVar14[5]) {
                        case 0x31:
                          uVar13 = 0xb1;
                          break;
                        case 0x32:
                          uVar13 = 0xb2;
                          break;
                        case 0x33:
                          uVar13 = 0xb3;
                          break;
                        case 0x34:
                          uVar13 = 0xb4;
                          break;
                        case 0x35:
                          uVar13 = 0xb5;
                          break;
                        case 0x36:
                          uVar13 = 0xb6;
                          break;
                        case 0x37:
                          uVar13 = 0xb7;
                        }
                      }
                    }
                    else if (bVar4 == 10) {
                      local_54 = pbVar14[2];
                      local_53 = pbVar14[3];
                      local_52 = pbVar14[4];
                    }
                    pbVar14 = pbVar14 + *pbVar1 + 2;
                  }
                  if (iVar9 < iVar29) {
                    if ((*(char *)((int)piVar21 + 0x41) == '\0') ||
                       (((1 < uVar13 - 1 && (uVar13 != 0x1b)) && (uVar13 != 0xea)))) {
                      puVar18 = (undefined1 *)(iVar22 + iVar9 * 0xc);
                      *(ushort *)(puVar18 + 2) = CONCAT11(pbVar34[1],pbVar34[2]) & 0x1fff;
                      *puVar18 = (char)uVar13;
                      *(undefined4 *)(puVar18 + 4) = local_50;
                      puVar18[8] = local_54;
                      puVar18[9] = local_53;
                      puVar18[10] = local_52;
                      local_50 = 0;
                      FUN_ram_02d10b6c(&local_54,0,3);
                    }
                    else {
                      puVar18 = (undefined1 *)(iVar22 + iVar9 * 0xc);
                      *puVar18 = 0xff;
                      *(undefined2 *)(puVar18 + 2) = 0x1fff;
                    }
                    iVar9 = iVar9 + 1;
                  }
                  pbVar34 = pbVar34 + uVar25 + 5;
                }
                if (uVar20 != 0) {
                  FUN_ram_02e6869e("Error! %s parsed done but remain data(%d) bytes!!!\n",
                                   "xParsePmtSections",uVar20);
                }
                if (iVar9 != iVar29) {
                  FUN_ram_02e6869e("Error! %s got unmatch ES counter(j = %d, total = %d)!!!\n",
                                   "xParsePmtSections",iVar9,iVar29);
                }
                if ((*piVar21 == 0) ||
                   (puVar15 = (ushort *)FUN_ram_02e46a6e(*piVar21,0x14), puVar15 == (ushort *)0x0))
                {
                  FUN_ram_02e6869e("Error! %s allocate memory(%d) for program information failed!!!\n"
                                   ,"xParsePmtSections",0x14);
                  if (*piVar21 != 0) {
                    FUN_ram_02e46ab6(*piVar21,iVar22);
                  }
                }
                else {
                  uVar5 = CONCAT11(uVar2,uVar3);
                  FUN_ram_02d10b6c(puVar15,0,0x14);
                  *(int *)(puVar15 + 4) = iVar22;
                  *(byte *)(puVar15 + 1) = bVar26 >> 1 & 0x1f;
                  puVar16 = (ushort *)piVar21[10];
                  *(int *)(puVar15 + 2) = iVar29;
                  *puVar15 = uVar5;
                  if (puVar16 != (ushort *)0x0) {
                    if (*puVar16 < uVar5) {
                      while (*puVar16 < uVar5) {
                        if (*(ushort **)(puVar16 + 8) == (ushort *)0x0) {
                          *(ushort **)(puVar16 + 8) = puVar15;
                          *(ushort **)(puVar15 + 6) = puVar16;
                          goto LAB_ram_02e21110;
                        }
                        puVar16 = *(ushort **)(puVar16 + 8);
                      }
                      iVar22 = *(int *)(puVar16 + 6);
                      if (iVar22 != 0) {
                        *(ushort **)(iVar22 + 0x10) = puVar15;
                        *(int *)(puVar15 + 6) = iVar22;
                      }
                      *(ushort **)(puVar15 + 8) = puVar16;
                      *(ushort **)(puVar16 + 6) = puVar15;
                      goto LAB_ram_02e21110;
                    }
                    *(ushort **)(puVar16 + 6) = puVar15;
                    *(ushort **)(puVar15 + 8) = puVar16;
                  }
                  piVar21[10] = (int)puVar15;
                }
              }
            }
            else {
              pcVar27 = "Error! %s detects illegal section number!!!\n";
LAB_ram_02e20e9c:
              FUN_ram_02e6869e(pcVar27,"xParsePmtSections");
            }
LAB_ram_02e21110:
            *(undefined1 *)((int)piVar21 + 0x3d) = 1;
            goto LAB_ram_02e21116;
          }
          goto LAB_ram_02e2111e;
        }
LAB_ram_02e20d62:
        uVar23 = 0;
        if (*piVar21 != 0) {
          FUN_ram_02e46ab6(*piVar21,piVar10);
          goto LAB_ram_02e21138;
        }
      }
    }
    else {
      pcVar27 = "xCollectPmtSection";
LAB_ram_02e20b70:
      FUN_ram_02e6869e("Error! %s gets wrong CRC32 calculation!!!\n",pcVar27);
    }
  }
  goto LAB_ram_02e21136;
}
