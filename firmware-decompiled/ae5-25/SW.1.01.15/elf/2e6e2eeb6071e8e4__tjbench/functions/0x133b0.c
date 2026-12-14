// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 undefined1、fopen、__errno_location、strerror、printf，使用字符串 "rb"，并访问全局量 DAT_00018c88，根据条件分支处理。
// 名称：FUN_000133b0
// 地址：0x133b0
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_000133b0(char *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  FILE *__stream;
  int iVar3;
  size_t __size;
  void *__ptr;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 (*__ptr_00) [16];
  int iVar9;
  int iVar10;
  int *piVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  char *pcVar12;
  int param3;
  int iVar13;
  undefined1 (*pauVar14) [16];
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  ulong param1;
  undefined4 uVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  uint in_fpscr;
  undefined4 uVar27;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar28;
  undefined8 uVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  int *local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_198;
  int local_194;
  int local_184;
  int local_170;
  int local_168;
  int local_15c;
  char *local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  char acStack_140 [80];
  char acStack_f0 [80];
  char acStack_a0 [84];

  local_15c = *(int *)(&DAT_00018c88 + DAT_0002a14c * 4);
  local_150 = 0;
  local_14c = 0;
  local_148 = -1;
  local_144 = -1;
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    piVar8 = __errno_location();
    pcVar5 = strerror(*piVar8);
    printf("ERROR in line %d while %s:\n%s\n",0x1ee,"opening file",pcVar5);
    return 0xffffffff;
  }
  iVar3 = fseek(__stream,0,2);
  if ((iVar3 < 0) || (__size = ftell(__stream), __size == 0xffffffff)) {
    piVar8 = __errno_location();
    pcVar5 = strerror(*piVar8);
    printf("ERROR in line %d while %s:\n%s\n",0x1f0,"determining file size",pcVar5);
    fclose(__stream);
    return 0xffffffff;
  }
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    piVar8 = __errno_location();
    pcVar5 = strerror(*piVar8);
    printf("ERROR in line %d while %s:\n%s\n",0x1f2,"allocating memory",pcVar5);
    fclose(__stream);
    return 0xffffffff;
  }
  iVar3 = fseek(__stream,0,0);
  if (iVar3 < 0) {
    piVar8 = __errno_location();
    pcVar5 = strerror(*piVar8);
    printf("ERROR in line %d while %s:\n%s\n",500,"setting file position",pcVar5);
LAB_00013e70:
    local_168 = 0;
    fclose(__stream);
  }
  else {
    sVar4 = fread(__ptr,__size,1,__stream);
    if (sVar4 == 0) {
      piVar8 = __errno_location();
      pcVar5 = strerror(*piVar8);
      printf("ERROR in line %d while %s:\n%s\n",0x1f6,"reading JPEG data",pcVar5);
      goto LAB_00013e70;
    }
    fclose(__stream);
    pcVar5 = strrchr(param_1,0x2e);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = '\0';
    }
    local_168 = tjInitTransform();
    if (local_168 == 0) {
      pcVar5 = (char *)tjGetErrorStr();
      printf("ERROR in line %d while %s:\n%s\n",0x1fd,"executing tjInitTransform()",pcVar5);
    }
    else {
      iVar3 = tjDecompressHeader3(local_168,__ptr,__size,&local_150,&local_14c,&local_148,&local_144
                                 );
      if (iVar3 != -1) {
        if (local_144 - 3U < 2) {
          local_15c = 4;
          DAT_0002a14c = 0xb;
        }
        if (DAT_0002a294 == 1) {
          puts("All performance values in Mpixels/sec\n");
          pcVar5 = "Image";
          if (DAT_0002a290 != 0) {
            pcVar5 = "Tile ";
          }
          printf("Bitmap     JPEG   JPEG     %s  %s   Xform   Comp    Decomp  ",pcVar5,pcVar5);
          if (DAT_0002a28c != 0) {
            printf("Decode");
          }
          putchar(10);
          printf("Format     CS     Subsamp  Width  Height  Perf    Ratio   Perf    ");
          if (DAT_0002a28c != 0) {
            printf("Perf");
          }
          puts("\n");
        }
        else if (DAT_0002a294 == 0) {
          if (local_144 == 1) {
            pcVar5 = (&PTR_s_4_4_4_0002a120)[local_148];
          }
          else if (local_144 == 4) {
            snprintf(acStack_140,0x50,"%s %s",DAT_0002a148,(&PTR_s_4_4_4_0002a120)[local_148]);
            pcVar5 = acStack_140;
          }
          else {
            pcVar5 = (&PTR_DAT_0002a138)[local_144];
          }
          pcVar12 = "Top-down";
          if ((DAT_0002a160 & 2) != 0) {
            pcVar12 = "Bottom-up";
          }
          printf(">>>>>  JPEG %s --> %s (%s)  <<<<<\n",pcVar5,(&PTR_DAT_0002a190)[DAT_0002a14c],
                 pcVar12);
        }
        if (DAT_0002a290 == 0) {
          iVar3 = local_150;
          param3 = local_14c;
        }
        else {
          iVar3 = 0x10;
          param3 = 0x10;
        }
        local_154 = "BU";
        do {
          iVar7 = local_14c;
          if (local_150 <= iVar3) {
            iVar3 = local_150;
          }
          if (local_14c <= param3) {
            param3 = local_14c;
          }
          iVar6 = FUN_000173b8(local_150 + iVar3 + -1,iVar3);
          iVar7 = FUN_000173b8(param3 + iVar7 + -1,param3);
          iVar7 = iVar7 * iVar6;
          piVar8 = calloc(iVar7 * 4,1);
          if (piVar8 == (int *)0x0) {
            piVar8 = __errno_location();
            pcVar5 = strerror(*piVar8);
            printf("ERROR in line %d while %s:\n%s\n",0x21c,"allocating JPEG tile array",pcVar5);
            goto LAB_00013e7a;
          }
          __ptr_00 = calloc(iVar7 * 4,1);
          if (__ptr_00 == (undefined1 (*) [16])0x0) {
            piVar11 = __errno_location();
            uVar22 = 0xffffffff;
            pcVar5 = strerror(*piVar11);
            printf("ERROR in line %d while %s:\n%s\n",0x220,"allocating JPEG size array",pcVar5);
            local_1ac = (int *)0x0;
            if (0 < iVar7) {
LAB_00013708:
              piVar11 = piVar8;
              do {
                piVar16 = piVar11 + 1;
                if (*piVar11 == 0) {
                  *piVar11 = 0;
                }
                else {
                  tjFree();
                  *piVar11 = 0;
                }
                piVar11 = piVar16;
              } while (piVar8 + iVar7 != piVar16);
            }
            free(piVar8);
            if (__ptr_00 != (undefined1 (*) [16])0x0) {
LAB_0001372e:
              free(__ptr_00);
            }
            free(__ptr);
            if (local_1ac != (int *)0x0) {
              free(local_1ac);
            }
            goto LAB_00013744;
          }
          if (((int)(DAT_0002a160 << 0x15) < 0) || (DAT_0002a290 == 0)) {
            if (0 < iVar7) {
              iVar6 = 0;
              do {
                tjBufSize(iVar3,param3,local_148);
                iVar9 = tjAlloc();
                piVar8[iVar6] = iVar9;
                iVar6 = iVar6 + 1;
                if (iVar9 == 0) {
                  piVar11 = __errno_location();
                  uVar22 = 0xffffffff;
                  pcVar5 = strerror(*piVar11);
                  printf("ERROR in line %d while %s:\n%s\n",0x228,"allocating JPEG tiles",pcVar5);
                  local_1ac = (int *)0x0;
                  goto LAB_00013708;
                }
              } while (iVar7 != iVar6);
            }
            if (DAT_0002a294 != 0) goto LAB_00013594;
            pcVar5 = "Tile";
            if (DAT_0002a290 == 0) {
              pcVar5 = "Image";
            }
LAB_0001378c:
            local_184 = local_14c;
            local_194 = local_150;
            printf("\n%s size: %d x %d",pcVar5,iVar3,param3);
            iVar9 = DAT_0002a154;
            iVar6 = DAT_0002a150;
            if ((DAT_0002a150 != 1) || (DAT_0002a154 != 1)) {
              iVar10 = FUN_000173b8(local_184 * DAT_0002a150 + DAT_0002a154 + -1,DAT_0002a154);
              iVar6 = FUN_000173b8(local_194 * iVar6 + iVar9 + -1,iVar9);
              printf(" --> %d x %d",iVar6,iVar10);
            }
            putchar(10);
          }
          else {
            pcVar5 = "Tile";
            if (DAT_0002a294 == 0) goto LAB_0001378c;
LAB_00013594:
            local_184 = local_14c;
            local_194 = local_150;
            if (DAT_0002a294 == 1) {
              pcVar5 = "TD";
              if ((DAT_0002a160 & 2) != 0) {
                pcVar5 = local_154;
              }
              printf("%-4s (%s)  %-5s  %-5s    ",(&PTR_DAT_0002a190)[DAT_0002a14c],pcVar5,
                     (&PTR_DAT_0002a138)[local_144],(&PTR_s_4_4_4_0002a120)[local_148]);
              printf("%-5d  %-5d   ",iVar3,param3);
            }
          }
          local_170 = local_148;
          uVar15 = DAT_0002a2a4;
          uVar20 = DAT_0002a2a0;
          local_1a0 = param3;
          iVar6 = iVar3;
          if (DAT_0002a290 == 0 && DAT_0002a2a0 == 0) {
            if (DAT_0002a2a4 == 0) {
              if (DAT_0002a2b0 == 0) {
                if (DAT_0002a294 == 1) {
                  printf("N/A     N/A     ");
                }
                *(size_t *)*__ptr_00 = __size;
                memcpy((void *)*piVar8,__ptr,__size);
                goto LAB_00013634;
              }
              local_1ac = malloc(iVar7 * 0x20);
              if (local_1ac != (int *)0x0) goto LAB_00013bec;
            }
            else {
              local_1ac = malloc(iVar7 * 0x20);
              if (local_1ac != (int *)0x0) {
                if ((uVar15 & 8) == 0) {
LAB_00013bec:
                  uVar15 = 0;
                  uVar18 = uVar15;
                  uVar23 = uVar15;
                  goto LAB_0001382a;
                }
                uVar15 = 0;
                uVar18 = uVar15;
                if ((uVar20 & 0xfffffffb) == 2) {
                  local_170 = 3;
                  uVar23 = 0;
                  goto LAB_00013856;
                }
                local_170 = 3;
                goto LAB_00013898;
              }
            }
LAB_00013f12:
            piVar11 = __errno_location();
            uVar22 = 0xffffffff;
            pcVar5 = strerror(*piVar11);
            printf("ERROR in line %d while %s:\n%s\n",0x240,"allocating image transform array",
                   pcVar5);
            local_1ac = (int *)0x0;
LAB_00013bcc:
            if (0 < iVar7) goto LAB_00013708;
            free(piVar8);
            goto LAB_0001372e;
          }
          local_1ac = malloc(iVar7 * 0x20);
          if (local_1ac == (int *)0x0) goto LAB_00013f12;
          uVar18 = (uint)(uVar20 == 7);
          uVar15 = uVar18;
          if (uVar20 - 3 < 3) {
            uVar15 = 1;
          }
          if (uVar15 == 0) {
            uVar18 = 0;
          }
          else {
            local_194 = local_14c;
            local_184 = local_150;
            iVar6 = param3;
            local_1a0 = iVar3;
          }
          if ((DAT_0002a2a4 & 8) != 0) {
            local_170 = 3;
          }
          uVar23 = uVar20;
LAB_0001382a:
          if (uVar20 == 6 || uVar20 == 1) {
            FUN_0001764c(local_194,*(undefined4 *)(&UNK_00018d48 + local_170 * 4));
            local_194 = local_194 - extraout_r1;
          }
          if ((uVar20 & 0xfffffffb) == 2) {
LAB_00013856:
            FUN_0001764c(local_184,*(undefined4 *)(&UNK_00018d60 + local_170 * 4));
            local_184 = local_184 - extraout_r1_00;
          }
          if (uVar23 - 4 < 2) {
            FUN_0001764c(local_194,*(undefined4 *)(&UNK_00018d60 + local_170 * 4));
            local_194 = local_194 - extraout_r1_01;
          }
LAB_00013898:
          if (uVar20 == 4) {
            uVar18 = 1;
          }
          if (uVar18 != 0) {
            FUN_0001764c(local_184,*(undefined4 *)(&UNK_00018d48 + local_170 * 4));
            local_184 = local_184 - extraout_r1_02;
          }
          iVar9 = FUN_000173b8(local_194 + iVar6 + -1,iVar6);
          iVar10 = FUN_000173b8(local_184 + local_1a0 + -1);
          if (uVar15 != 0) {
            if (local_170 == 1) {
              local_170 = 4;
            }
            else if (local_170 == 4) {
              local_170 = 1;
            }
          }
          if ((0 < iVar10) && (0 < iVar9)) {
            iVar25 = 0;
            local_1a4 = local_184;
            local_1a8 = 0;
            local_198 = 0;
            piVar11 = local_1ac;
            do {
              piVar11 = piVar11 + iVar9 * 8;
              iVar19 = 0;
              iVar13 = local_1a4;
              if (local_1a0 <= local_1a4) {
                iVar13 = local_1a0;
              }
              piVar24 = piVar8 + local_1a8;
              piVar16 = local_1ac + local_1a8 * 8;
              iVar21 = local_194;
              do {
                uVar20 = DAT_0002a2a4;
                *piVar16 = iVar19;
                piVar16[5] = uVar20 | 2;
                iVar2 = DAT_0002a2b0;
                iVar26 = iVar21;
                if (iVar6 <= iVar21) {
                  iVar26 = iVar6;
                }
                piVar16[3] = iVar13;
                iVar21 = iVar21 - iVar6;
                piVar16[1] = iVar25;
                uVar15 = DAT_0002a2a0;
                iVar19 = iVar19 + iVar6;
                piVar17 = piVar16 + 8;
                piVar16[2] = iVar26;
                piVar16[4] = uVar15;
                piVar16[7] = iVar2;
                if (((int)(uVar20 << 0x1b) < 0) && (*piVar24 != 0)) {
                  tjFree();
                  *piVar24 = 0;
                }
                piVar24 = piVar24 + 1;
                piVar16 = piVar17;
              } while (piVar11 != piVar17);
              local_1a8 = local_1a8 + iVar9;
              local_198 = local_198 + 1;
              local_1a4 = local_1a4 - local_1a0;
              iVar25 = iVar25 + local_1a0;
            } while (iVar10 != local_198);
          }
          dVar28 = 0.0;
          uVar20 = iVar10 * iVar9;
          iVar9 = -DAT_0002a15c;
          do {
            do {
              uVar22 = FUN_000150e8();
              iVar9 = iVar9 + 1;
              iVar10 = tjTransform(local_168,__ptr,__size,uVar20,piVar8,__ptr_00,local_1ac,
                                   DAT_0002a160);
              if (iVar10 == -1) {
                pcVar5 = (char *)tjGetErrorStr();
                printf("ERROR in line %d while %s:\n%s\n",0x274,"executing tjTransform()",pcVar5);
                uVar22 = 0xffffffff;
                goto LAB_00013bcc;
              }
            } while (iVar9 < 1);
            uVar27 = FUN_000150e8();
            dVar28 = dVar28 + ((double)CONCAT44(extraout_s1_00,uVar27) -
                              (double)CONCAT44(extraout_s1,uVar22));
            uVar15 = in_fpscr & 0xfffffff | (uint)(DAT_0002a168 == dVar28) << 0x1e;
            in_fpscr = uVar15 | (uint)(dVar28 <= DAT_0002a168) << 0x1d;
          } while ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar15 >> 0x1e,0));
          free(local_1ac);
          if ((int)uVar20 < 1) {
            param1 = 0;
          }
          else {
            if (uVar20 - 1 < 4) {
              uVar15 = 0;
              param1 = 0;
            }
            else {
              auVar32 = (undefined1  [16])0x0;
              pauVar14 = __ptr_00;
              do {
                auVar1 = *pauVar14;
                pauVar14 = pauVar14 + 1;
                auVar32 = VectorAdd(auVar32,auVar1,4);
              } while (__ptr_00 + (uVar20 >> 2) != pauVar14);
              uVar29 = VectorAdd(auVar32._0_8_,auVar32._8_8_,4);
              uVar15 = uVar20 & 0xfffffffc;
              uVar29 = VectorPairwiseAdd(uVar29,uVar29,4);
              param1 = (ulong)uVar29;
              if ((uVar20 & 3) == 0) goto LAB_00013aa0;
            }
            param1 = param1 + *(int *)(*__ptr_00 + uVar15 * 4);
            if ((((int)(uVar15 + 1) < (int)uVar20) &&
                (param1 = param1 + *(int *)(*__ptr_00 + uVar15 * 4 + 4),
                (int)(uVar15 + 2) < (int)uVar20)) &&
               (param1 = param1 + *(int *)(*__ptr_00 + uVar15 * 4 + 8),
               (int)(uVar15 + 3) < (int)uVar20)) {
              param1 = param1 + *(int *)(*__ptr_00 + uVar15 * 4 + 0xc);
            }
          }
LAB_00013aa0:
          if (DAT_0002a294 == 0) {
            printf("Transform     --> Frame rate:         %f fps\n",1.0 / dVar28);
            printf("                  Output image size:  %lu bytes\n",param1);
            dVar30 = (double)VectorUnsignedToFloat(param1,(byte)(in_fpscr >> 0x16) & 3);
            dVar31 = (double)VectorSignedToFloat(local_15c * local_14c * local_150,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            printf("                  Compression ratio:  %f:1\n",dVar31 / dVar30);
            dVar31 = (double)VectorSignedToFloat(local_14c * local_150,(byte)(in_fpscr >> 0x16) & 3)
            ;
            printf("                  Throughput:         %f Megapixels/sec\n",
                   (dVar31 / 1000000.0) / dVar28);
            printf("                  Output bit stream:  %f Megabits/sec\n",
                   ((dVar30 * 8.0) / 1000000.0) / dVar28);
          }
          else {
            dVar30 = (double)VectorSignedToFloat(local_14c * local_150,(byte)(in_fpscr >> 0x16) & 3)
            ;
            dVar28 = log10(ABS((dVar30 / 1000000.0) / dVar28));
            dVar28 = ceil(dVar28);
            iVar9 = 4 - (int)(longlong)dVar28;
            if (iVar9 < 1) {
              snprintf(acStack_a0,0x50,"%%.0f");
            }
            else {
              snprintf(acStack_a0,0x50,"%%.%df",iVar9);
            }
            snprintf(acStack_140,0x50,acStack_a0);
            pcVar5 = "  ";
            if (DAT_0002a294 == 2) {
              pcVar5 = "\n";
            }
            dVar30 = (double)VectorUnsignedToFloat(param1,(byte)(in_fpscr >> 0x16) & 3);
            dVar28 = (double)VectorSignedToFloat(local_15c * local_14c * local_150,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar28 = log10(ABS(dVar28 / dVar30));
            dVar28 = ceil(dVar28);
            iVar9 = 4 - (int)(longlong)dVar28;
            if (iVar9 < 1) {
              snprintf(acStack_a0,0x50,"%%.0f");
            }
            else {
              snprintf(acStack_a0,0x50,"%%.%df",iVar9);
            }
            snprintf(acStack_f0,0x50,acStack_a0);
            pcVar12 = "\n";
            if (DAT_0002a294 != 2) {
              pcVar12 = "  ";
            }
            printf("%-6s%s%-6s%s",acStack_140,pcVar5,acStack_f0,pcVar12);
          }
LAB_00013634:
          if (iVar3 == local_150) {
            iVar6 = local_194;
          }
          if (local_14c == param3) {
            local_1a0 = local_184;
          }
          if ((DAT_0002a2a4 & 0x10) == 0) {
            iVar6 = FUN_000120c8(0,piVar8,__ptr_00,0,local_194,local_184,local_170,0,param_1,iVar6,
                                 local_1a0);
            if (iVar6 != -1) goto LAB_00013666;
            uVar22 = 0;
            local_1ac = (int *)0x0;
            goto LAB_00013bcc;
          }
          if (DAT_0002a294 == 1) {
            puts("N/A");
          }
LAB_00013666:
          if (0 < iVar7) {
            piVar11 = piVar8;
            do {
              tjFree(*piVar11);
              piVar16 = piVar11 + 1;
              *piVar11 = 0;
              piVar11 = piVar16;
            } while (piVar8 + iVar7 != piVar16);
          }
          free(piVar8);
          free(__ptr_00);
          if ((iVar3 == local_150) && (local_14c == param3)) goto code_r0x00013ca0;
          iVar3 = iVar3 << 1;
          param3 = param3 << 1;
        } while( true );
      }
      pcVar5 = (char *)tjGetErrorStr();
      printf("ERROR in line %d while %s:\n%s\n",0x1ff,"executing tjDecompressHeader3()",pcVar5);
    }
  }
LAB_00013e7a:
  uVar22 = 0xffffffff;
  free(__ptr);
  if (local_168 == 0) {
    return 0xffffffff;
  }
LAB_00013744:
  tjDestroy(local_168);
  return uVar22;
code_r0x00013ca0:
  uVar22 = 0;
  free(__ptr);
  goto LAB_00013744;
}
