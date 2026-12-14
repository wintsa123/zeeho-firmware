// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、avpriv_report_missing_feature、FUN_000e0230、strlen，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000e0556，按多分支选择处理路径。
// 名称：FUN_000e02c0
// 地址：0xe02c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000e02c0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  float *pfVar11;
  byte *pbVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  uint *puVar20;
  undefined4 uVar21;
  void *__s;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  bool bVar25;
  undefined4 uVar26;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 *local_34;
  undefined8 local_30;

  iVar15 = *(int *)(param_4 + 0x1c);
  iVar19 = *(int *)(param_1 + 0x3c);
  piVar7 = *(int **)(param_4 + 0x18);
  local_30 = 0;
  local_34 = param_2;
  if (iVar15 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(int **)(iVar19 + 0x5c) = piVar7;
  pbVar5 = (byte *)((int)piVar7 + iVar15);
  *(byte **)(iVar19 + 0x60) = pbVar5;
  *(int **)(iVar19 + 100) = piVar7;
  if (iVar15 < 10) {
    av_log(*(undefined4 *)(iVar19 + 8),0x10,"Header too short to parse.\n");
    iVar15 = -0x41444e49;
  }
  else {
    *(int **)(iVar19 + 0x5c) = piVar7 + 1;
    if (*piVar7 == 0x1312f76) {
      if (iVar15 < 5) {
        cVar6 = '\0';
      }
      else {
        pbVar12 = (byte *)((int)piVar7 + 5);
        *(byte **)(iVar19 + 0x5c) = pbVar12;
        cVar6 = (char)piVar7[1];
        if (cVar6 == '\x02') {
          uVar16 = (int)pbVar5 - (int)pbVar12;
          if (2 < (int)uVar16) {
            pbVar12 = (byte *)(piVar7 + 2);
            *(byte **)(iVar19 + 0x5c) = pbVar12;
            if ((int)((uint)*(byte *)((int)piVar7 + 5) << 0x1e) < 0) {
              avpriv_report_missing_feature(*(undefined4 *)(iVar19 + 8),"Tile support");
              return -0x45574150;
            }
            uVar16 = (int)pbVar5 - (int)pbVar12;
          }
          if (pbVar5 == pbVar12) {
            iVar15 = 0;
LAB_000e0556:
            if (*(int *)(iVar19 + 0xc) == 8) {
LAB_000e055e:
              av_log(*(undefined4 *)(iVar19 + 8),0x10,"Missing compression attribute.\n");
              return -0x41444e49;
            }
            *(undefined4 *)(iVar19 + 0x54) = 0;
            *(int *)(iVar19 + 0x50) = *(int *)(iVar19 + 0x40) * iVar15;
LAB_000e0aa0:
            av_log(*(undefined4 *)(iVar19 + 8),0x10,"Incomplete frame.\n");
            return -0x41444e49;
          }
          iVar15 = 0;
LAB_000e0358:
          if (*pbVar12 != 0) {
            iVar2 = FUN_000e0230(iVar19,"channels","chlist",0x26);
            if (-1 < iVar2) {
              if (iVar2 == 0) {
                return -0x41444e49;
              }
              puVar17 = *(uint **)(iVar19 + 0x5c);
              puVar20 = (uint *)((int)puVar17 + iVar2);
              if (0x12 < iVar2) {
                do {
                  pcVar23 = *(char **)(iVar19 + 0x7c);
                  if (*pcVar23 != '\0') {
                    sVar4 = strlen(pcVar23);
                    iVar2 = strncmp((char *)puVar17,pcVar23,sVar4);
                    if (iVar2 == 0) {
                      puVar17 = (uint *)((int)puVar17 + sVar4);
                      if ((char)*puVar17 == '.') {
                        puVar17 = (uint *)((int)puVar17 + 1);
                      }
                      av_log(*(undefined4 *)(iVar19 + 8),0x20,"Layer %s.%s matched.\n",pcVar23,
                             puVar17);
                    }
                  }
                  cVar6 = (char)*puVar17;
                  if ((cVar6 != 'R') || (uVar16 = (uint)*(byte *)((int)puVar17 + 1), uVar16 != 0)) {
                    if (cVar6 == 'X') {
                      uVar16 = (uint)*(byte *)((int)puVar17 + 1);
                      if (uVar16 == 0) goto LAB_000e0394;
                    }
                    if (cVar6 == 'U') {
                      uVar16 = (uint)*(byte *)((int)puVar17 + 1);
                      if (uVar16 == 0) goto LAB_000e0394;
                    }
                    if ((cVar6 == 'G') && (*(char *)((int)puVar17 + 1) == '\0')) {
                      uVar16 = 1;
                    }
                    else if ((cVar6 == 'Y') && (*(char *)((int)puVar17 + 1) == '\0')) {
                      uVar16 = 1;
                    }
                    else if ((cVar6 == 'V') && (*(char *)((int)puVar17 + 1) == '\0')) {
                      uVar16 = 1;
                    }
                    else if ((((cVar6 == 'B') && (*(char *)((int)puVar17 + 1) == '\0')) ||
                             ((cVar6 == 'Z' && (*(char *)((int)puVar17 + 1) == '\0')))) ||
                            ((cVar6 == 'W' && (*(char *)((int)puVar17 + 1) == '\0')))) {
                      uVar16 = 2;
                    }
                    else if ((cVar6 != 'A') || (uVar16 = 3, *(char *)((int)puVar17 + 1) != '\0')) {
                      av_log(*(undefined4 *)(iVar19 + 8),0x18,"Unsupported channel %.256s.\n",
                             puVar17);
                      uVar16 = 0xffffffff;
                    }
                  }
LAB_000e0394:
                  do {
                    uVar13 = (int)puVar20 - (int)puVar17;
                    bVar25 = puVar20 == puVar17;
                    uVar22 = (int)puVar20 - (int)puVar17;
                    if (!bVar25) {
                      uVar22 = uVar13;
                    }
                    puVar18 = puVar17;
                    if ((bVar25 || uVar13 == 0) ||
                        (int)uVar22 < 0 != (bVar25 && SBORROW4((int)puVar20,(int)puVar17)))
                    goto LAB_000e03a8;
                    puVar18 = (uint *)((int)puVar17 + 1);
                    uVar22 = *puVar17;
                    puVar17 = puVar18;
                  } while ((char)uVar22 != '\0');
                  uVar13 = (int)puVar20 - (int)puVar18;
LAB_000e03a8:
                  if (uVar13 < 4) {
                    av_log(*(undefined4 *)(iVar19 + 8),0x10,"Incomplete header.\n");
                    return -0x41444e49;
                  }
                  if ((int)uVar13 < 4) {
                    uVar22 = 0;
                  }
                  else {
                    uVar22 = *puVar18;
                    if (2 < uVar22) {
                      avpriv_report_missing_feature
                                (*(undefined4 *)(iVar19 + 8),"Pixel type %d.\n",uVar22);
                      return -0x45574150;
                    }
                    uVar13 = (int)puVar20 - (int)(puVar18 + 1);
                    puVar18 = puVar18 + 1;
                  }
                  if (uVar13 < 5) {
                    puVar18 = (uint *)((int)puVar18 + uVar13);
                  }
                  else {
                    puVar18 = puVar18 + 1;
                  }
                  if ((int)puVar20 - (int)puVar18 < 4) {
                    uVar13 = 0;
LAB_000e04b8:
                    uVar3 = 0;
LAB_000e04ba:
                    avpriv_report_missing_feature
                              (*(undefined4 *)(iVar19 + 8),"Subsampling %dx%d",uVar13,uVar3);
                    return -0x45574150;
                  }
                  uVar13 = *puVar18;
                  if ((int)puVar20 - (int)(puVar18 + 1) < 4) goto LAB_000e04b8;
                  uVar3 = puVar18[1];
                  puVar17 = puVar18 + 2;
                  if (uVar3 != 1 || uVar13 != 1) goto LAB_000e04ba;
                  if (uVar16 != 0xffffffff) {
                    if (*(uint *)(iVar19 + 0x10) != 3 && *(uint *)(iVar19 + 0x10) != uVar22) {
                      av_log(*(undefined4 *)(iVar19 + 8),0x10,
                             "RGB channels not of the same depth.\n");
                      return -0x41444e49;
                    }
                    *(uint *)(iVar19 + 0x10) = uVar22;
                    *(int *)(iVar19 + uVar16 * 4 + 0x14) = iVar15;
                  }
                  iVar2 = *(int *)(iVar19 + 0x74) + 1;
                  *(int *)(iVar19 + 0x74) = iVar2;
                  iVar2 = av_realloc(*(undefined4 *)(iVar19 + 0x70),iVar2 * 0xc);
                  *(int *)(iVar19 + 0x70) = iVar2;
                  if (iVar2 == 0) {
                    return -0xc;
                  }
                  iVar15 = iVar15 + (1 << (uVar22 & 0xff));
                  iVar24 = *(int *)(iVar19 + 0x74) * 0xc + -0xc;
                  iVar8 = iVar2 + iVar24;
                  *(uint *)(iVar8 + 8) = uVar22;
                  *(undefined4 *)(iVar2 + iVar24) = 1;
                  *(undefined4 *)(iVar8 + 4) = 1;
                } while (0x12 < (uint)((int)puVar20 - (int)puVar17));
              }
              iVar8 = *(int *)(iVar19 + 0x14);
              iVar24 = *(int *)(iVar19 + 0x18);
              iVar2 = iVar8;
              if (iVar24 <= iVar8) {
                iVar2 = iVar24;
              }
              if (*(int *)(iVar19 + 0x1c) <= iVar2) {
                iVar2 = *(int *)(iVar19 + 0x1c);
              }
              if (iVar2 < 0) {
                if (iVar8 < 0) {
                  av_log(*(undefined4 *)(iVar19 + 8),0x10,"Missing red channel.\n");
                  iVar24 = *(int *)(iVar19 + 0x18);
                }
                if (iVar24 < 0) {
                  av_log(*(undefined4 *)(iVar19 + 8),0x10,"Missing green channel.\n");
                }
                if (*(int *)(iVar19 + 0x1c) < 0) {
                  av_log(*(undefined4 *)(iVar19 + 8),0x10,"Missing blue channel.\n");
                  return -0x41444e49;
                }
                return -0x41444e49;
              }
              pbVar5 = *(byte **)(iVar19 + 0x60);
              pbVar12 = (byte *)((int)puVar17 + 1);
              *(byte **)(iVar19 + 0x5c) = pbVar12;
              uVar16 = (int)pbVar5 - (int)pbVar12;
              goto LAB_000e0550;
            }
            iVar2 = FUN_000e0230(iVar19,"dataWindow","box2i",0x1f);
            if (iVar2 < 0) {
              iVar2 = FUN_000e0230(iVar19,"displayWindow","box2i",0x22);
              if (-1 < iVar2) {
                if (iVar2 == 0) {
                  return -0x41444e49;
                }
                iVar2 = *(int *)(iVar19 + 0x5c);
                pbVar5 = *(byte **)(iVar19 + 0x60);
                if ((uint)((int)pbVar5 - iVar2) < 9) {
                  pbVar12 = (byte *)(iVar2 + ((int)pbVar5 - iVar2));
                }
                else {
                  pbVar12 = (byte *)(iVar2 + 8);
                }
                uVar16 = (int)pbVar5 - (int)pbVar12;
                if ((int)uVar16 < 4) {
                  iVar2 = 1;
                  *(byte **)(iVar19 + 0x5c) = pbVar12;
                  *(undefined4 *)(iVar19 + 0x28) = 1;
                }
                else {
                  pbVar9 = pbVar12 + 4;
                  *(byte **)(iVar19 + 0x5c) = pbVar9;
                  uVar16 = (int)pbVar5 - (int)pbVar9;
                  if (3 < (int)uVar16) {
                    pbVar9 = pbVar12 + 8;
                  }
                  *(int *)(iVar19 + 0x28) = *(int *)pbVar12 + 1;
                  if ((int)uVar16 < 4) {
                    iVar2 = 1;
                    pbVar12 = pbVar9;
                  }
                  else {
                    uVar16 = (int)pbVar5 - (int)pbVar9;
                    *(byte **)(iVar19 + 0x5c) = pbVar9;
                    iVar2 = *(int *)(pbVar12 + 4) + 1;
                    pbVar12 = pbVar9;
                  }
                }
                *(int *)(iVar19 + 0x2c) = iVar2;
                goto LAB_000e0550;
              }
              iVar2 = FUN_000e0230(iVar19,"lineOrder","lineOrder",0x19);
              if (-1 < iVar2) {
                if (iVar2 == 0) {
                  return -0x41444e49;
                }
                pbVar5 = *(byte **)(iVar19 + 0x5c);
                if (0 < *(int *)(iVar19 + 0x60) - (int)pbVar5) {
                  *(byte **)(iVar19 + 0x5c) = pbVar5 + 1;
                  bVar1 = *pbVar5;
                  av_log(*(undefined4 *)(iVar19 + 8),0x30,"line order: %d.\n",bVar1);
                  if (2 < bVar1) {
                    av_log(*(undefined4 *)(iVar19 + 8),0x10,"Unknown line order.\n");
                    return -0x41444e49;
                  }
                  goto LAB_000e0652;
                }
                av_log(*(undefined4 *)(iVar19 + 8),0x30,"line order: %d.\n",0);
                pbVar12 = *(byte **)(iVar19 + 0x5c);
                pbVar5 = *(byte **)(iVar19 + 0x60);
                uVar16 = (int)pbVar5 - (int)pbVar12;
                goto LAB_000e0550;
              }
              iVar2 = FUN_000e0230(iVar19,"pixelAspectRatio","float",0x1f);
              if (-1 < iVar2) {
                if (iVar2 == 0) {
                  return -0x41444e49;
                }
                pfVar11 = *(float **)(iVar19 + 0x5c);
                uVar21 = *(undefined4 *)(iVar19 + 8);
                if (*(int *)(iVar19 + 0x60) - (int)pfVar11 < 4) {
                  uVar26 = 0;
                }
                else {
                  *(float **)(iVar19 + 0x5c) = pfVar11 + 1;
                  uVar26 = SUB84((double)*pfVar11,0);
                }
                av_d2q(uVar26,&local_3c,0xff);
                FUN_0033fb58(uVar21,local_3c,uStack_38);
LAB_000e0652:
                pbVar12 = *(byte **)(iVar19 + 0x5c);
                pbVar5 = *(byte **)(iVar19 + 0x60);
                uVar16 = (int)pbVar5 - (int)pbVar12;
                goto LAB_000e0550;
              }
              iVar2 = FUN_000e0230(iVar19,"compression","compression",0x1d);
              if (-1 < iVar2) {
                if (iVar2 == 0) {
                  return -0x41444e49;
                }
                if (*(int *)(iVar19 + 0xc) == 8) {
                  pbVar12 = *(byte **)(iVar19 + 0x5c);
                  pbVar5 = *(byte **)(iVar19 + 0x60);
                  if ((int)pbVar5 - (int)pbVar12 < 1) {
                    uVar22 = 0;
                  }
                  else {
                    *(byte **)(iVar19 + 0x5c) = pbVar12 + 1;
                    uVar22 = (uint)*pbVar12;
                    pbVar12 = pbVar12 + 1;
                  }
                  uVar16 = (int)pbVar5 - (int)pbVar12;
                  *(uint *)(iVar19 + 0xc) = uVar22;
                }
                else {
                  av_log(*(undefined4 *)(iVar19 + 8),0x18,
                         "Found more than one compression attribute.\n");
                  pbVar12 = *(byte **)(iVar19 + 0x5c);
                  pbVar5 = *(byte **)(iVar19 + 0x60);
                  uVar16 = (int)pbVar5 - (int)pbVar12;
                }
                goto LAB_000e0550;
              }
              pcVar23 = *(char **)(iVar19 + 0x5c);
              pbVar5 = *(byte **)(iVar19 + 0x60);
              uVar16 = (int)pbVar5 - (int)pcVar23;
              if (uVar16 < 10) {
                av_log(*(undefined4 *)(iVar19 + 8),0x10,"Incomplete header\n");
                return -0x41444e49;
              }
              while (0 < (int)uVar16) {
                pcVar14 = pcVar23 + 1;
                *(char **)(iVar19 + 0x5c) = pcVar14;
                if (*pcVar23 == '\0') goto LAB_000e0a48;
                pcVar23 = pcVar14;
                uVar16 = (int)pbVar5 - (int)pcVar14;
              }
              goto LAB_000e0a28;
            }
            if (iVar2 == 0) {
              return -0x41444e49;
            }
            pbVar9 = *(byte **)(iVar19 + 0x5c);
            pbVar5 = *(byte **)(iVar19 + 0x60);
            uVar16 = (int)pbVar5 - (int)pbVar9;
            if ((int)uVar16 < 4) {
              iVar2 = 1;
              *(undefined4 *)(iVar19 + 0x34) = 0;
              pbVar12 = pbVar9;
LAB_000e058a:
              iVar8 = 1;
              *(undefined4 *)(iVar19 + 0x3c) = 0;
LAB_000e0590:
              iVar24 = 0;
              *(undefined4 *)(iVar19 + 0x30) = 0;
              iVar10 = 0;
            }
            else {
              pbVar12 = pbVar9 + 4;
              *(byte **)(iVar19 + 0x5c) = pbVar12;
              uVar16 = (int)pbVar5 - (int)pbVar12;
              iVar2 = 1 - *(int *)pbVar9;
              *(int *)(iVar19 + 0x34) = *(int *)pbVar9;
              if ((int)uVar16 < 4) goto LAB_000e058a;
              pbVar12 = pbVar9 + 8;
              *(byte **)(iVar19 + 0x5c) = pbVar12;
              uVar16 = (int)pbVar5 - (int)pbVar12;
              iVar8 = 1 - *(int *)(pbVar9 + 4);
              *(int *)(iVar19 + 0x3c) = *(int *)(pbVar9 + 4);
              if ((int)uVar16 < 4) goto LAB_000e0590;
              pbVar12 = pbVar9 + 0xc;
              *(byte **)(iVar19 + 0x5c) = pbVar12;
              uVar16 = (int)pbVar5 - (int)pbVar12;
              iVar24 = *(int *)(pbVar9 + 8);
              if (3 < (int)uVar16) {
                pbVar12 = pbVar9 + 0x10;
                *(byte **)(iVar19 + 0x5c) = pbVar12;
              }
              *(int *)(iVar19 + 0x30) = iVar24;
              if ((int)uVar16 < 4) {
                iVar10 = 0;
              }
              else {
                uVar16 = (int)pbVar5 - (int)pbVar12;
                iVar10 = *(int *)(pbVar9 + 0xc);
                iVar8 = iVar8 + iVar10;
              }
            }
            *(int *)(iVar19 + 0x38) = iVar10;
            *(int *)(iVar19 + 0x40) = iVar24 + iVar2;
            *(int *)(iVar19 + 0x44) = iVar8;
            goto LAB_000e0550;
          }
          iVar2 = *(int *)(iVar19 + 0xc);
          if (iVar2 == 8) goto LAB_000e055e;
          iVar8 = *(int *)(iVar19 + 0x40);
          *(undefined4 *)(iVar19 + 0x54) = 0;
          *(int *)(iVar19 + 0x50) = iVar8 * iVar15;
          if (pbVar12 != pbVar5) {
            if (uVar16 < 2) {
              pbVar12 = pbVar12 + uVar16;
            }
            else {
              pbVar12 = pbVar12 + 1;
            }
            *(byte **)(iVar19 + 0x5c) = pbVar12;
            if (*(int *)(iVar19 + 0x10) == 0) {
              avpriv_request_sample(param_1,"32-bit unsigned int");
              return -0x45574150;
            }
            if (1 < *(int *)(iVar19 + 0x10) - 1U) {
              av_log(param_1,0x10,"Missing channel list.\n");
              return -0x41444e49;
            }
            if (*(int *)(iVar19 + 0x20) < 0) {
              uVar21 = 0x2a;
            }
            else {
              uVar21 = 0x124;
            }
            *(undefined4 *)(param_1 + 0x8c) = uVar21;
            switch(iVar2) {
            case 0:
            case 1:
            case 2:
              *(undefined4 *)(iVar19 + 0x58) = 1;
              break;
            case 3:
            case 5:
              *(undefined4 *)(iVar19 + 0x58) = 0x10;
              break;
            case 4:
              *(undefined4 *)(iVar19 + 0x58) = 0x20;
              break;
            default:
              avpriv_report_missing_feature(param_1,"Compression %d");
              return -0x45574150;
            }
            uVar16 = *(uint *)(iVar19 + 0x30);
            if ((((uVar16 < *(uint *)(iVar19 + 0x34)) ||
                 (*(uint *)(iVar19 + 0x38) < *(uint *)(iVar19 + 0x3c))) ||
                ((uVar16 + 1) - *(uint *)(iVar19 + 0x34) != iVar8)) ||
               ((*(uint *)(iVar19 + 0x28) <= uVar16 ||
                (*(uint *)(iVar19 + 0x2c) <= *(uint *)(iVar19 + 0x38))))) {
              av_log(param_1,0x10,"Wrong or missing size information.\n");
              return -0x41444e49;
            }
            iVar15 = FUN_0033fa10(param_1);
            if (iVar15 < 0) {
              return iVar15;
            }
            iVar15 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x8c));
            *(int *)(iVar19 + 0x24) = iVar15;
            if (iVar15 == 0) {
              return -0x41444e49;
            }
            bVar1 = *(byte *)(iVar15 + 4);
            iVar8 = *(int *)(param_1 + 0x78);
            iVar2 = *(int *)(iVar19 + 0x44);
            iVar24 = *(int *)(iVar19 + 0x58);
            iVar15 = FUN_002c2c7c(param_1,&local_34,0);
            if (iVar15 < 0) {
              return iVar15;
            }
            iVar15 = FUN_003e7a88(iVar2 + -1 + iVar24,iVar24);
            if ((uint)(*(int *)(iVar19 + 0x60) - *(int *)(iVar19 + 0x5c)) < (uint)(iVar15 << 3)) {
              return -0x41444e49;
            }
            uVar21 = *(undefined4 *)(param_4 + 0x1c);
            __s = (void *)*param_2;
            *(undefined4 *)(iVar19 + 0x68) = *(undefined4 *)(param_4 + 0x18);
            *(undefined4 *)(iVar19 + 0x6c) = uVar21;
            sVar4 = iVar8 * (uint)bVar1 * 2;
            if (*(int *)(iVar19 + 0x3c) != 0) {
              uVar16 = 0;
              do {
                uVar16 = uVar16 + 1;
                memset(__s,0,sVar4);
                __s = (void *)((int)__s + param_2[8]);
              } while (uVar16 < *(uint *)(iVar19 + 0x3c));
            }
            *(undefined4 **)(iVar19 + 4) = param_2;
            (**(code **)(param_1 + 0x33c))(param_1,0xe0b79,*(undefined4 *)(iVar19 + 0x78),0,iVar15);
            iVar15 = *(int *)(iVar19 + 0x38) + 1;
            if (iVar15 < *(int *)(param_1 + 0x7c)) {
              do {
                iVar15 = iVar15 + 1;
                memset(__s,0,sVar4);
                __s = (void *)((int)__s + param_2[8]);
              } while (iVar15 < *(int *)(param_1 + 0x7c));
            }
            param_2[0x16] = 1;
            *param_3 = 1;
            return *(int *)(param_4 + 0x1c);
          }
          goto LAB_000e0aa0;
        }
      }
      avpriv_report_missing_feature(*(undefined4 *)(iVar19 + 8),"Version %d",cVar6);
      iVar15 = -0x45574150;
    }
    else {
      av_log(*(undefined4 *)(iVar19 + 8),0x10,"Wrong magic number %d.\n");
      iVar15 = -0x41444e49;
    }
  }
  return iVar15;
  while( true ) {
    *(char **)(iVar19 + 0x5c) = pcVar14 + 1;
    cVar6 = *pcVar14;
    pcVar14 = pcVar14 + 1;
    if (cVar6 == '\0') break;
LAB_000e0a48:
    if ((int)pbVar5 - (int)pcVar14 < 1) break;
  }
LAB_000e0a28:
  puVar17 = *(uint **)(iVar19 + 0x5c);
  if ((int)pbVar5 - (int)puVar17 < 4) {
    uVar16 = 0;
  }
  else {
    *(uint **)(iVar19 + 0x5c) = puVar17 + 1;
    uVar16 = *puVar17;
    puVar17 = puVar17 + 1;
  }
  uVar22 = (int)pbVar5 - (int)puVar17;
  if (uVar16 < uVar22) {
    uVar22 = uVar16;
  }
  pbVar12 = (byte *)((int)puVar17 + uVar22);
  *(byte **)(iVar19 + 0x5c) = pbVar12;
  uVar16 = (int)pbVar5 - (int)pbVar12;
LAB_000e0550:
  if (pbVar12 == pbVar5) goto LAB_000e0556;
  goto LAB_000e0358;
}
