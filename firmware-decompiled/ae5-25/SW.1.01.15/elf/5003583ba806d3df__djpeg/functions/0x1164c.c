// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00011374、fprintf、s、exit、__isoc99_sscanf，使用字符串 "colors"，并访问全局量 DAT_000260d8，根据条件分支处理。
// 名称：FUN_0001164c
// 地址：0x1164c
// 组件：djpeg
// 反编译器：Ghidra 12.2

int FUN_0001164c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  byte local_32;
  byte local_31;
  int local_30;
  int local_2c [2];

  *(undefined4 *)(*param_1 + 0x68) = 0;
  DAT_000260d8 = 3;
  DAT_000260dc = 0;
  DAT_000260fc = 0;
  DAT_000260e4 = 0;
  DAT_000260ec = 0;
  if (param_2 < 2) {
    iVar2 = 1;
  }
  else {
    iVar2 = 1;
    do {
      puVar4 = (undefined4 *)(iVar2 * 4);
      pcVar3 = *(char **)(param_3 + iVar2 * 4);
      if (*pcVar3 != '-') {
        return iVar2;
      }
      pcVar3 = pcVar3 + 1;
      iVar1 = FUN_00011374(pcVar3,&DAT_00014bbc,1);
      if (iVar1 == 0) {
        iVar1 = FUN_00011374(pcVar3,"colors",1);
        if ((((iVar1 == 0) && (iVar1 = FUN_00011374(pcVar3,"colours",1), iVar1 == 0)) &&
            (iVar1 = FUN_00011374(pcVar3,"quantize",1), iVar1 == 0)) &&
           (iVar1 = FUN_00011374(pcVar3,"quantise",1), iVar1 == 0)) {
          iVar1 = FUN_00011374(pcVar3,&DAT_00014bec,2);
          if (iVar1 == 0) {
            iVar1 = FUN_00011374(pcVar3,"dither",2);
            if (iVar1 == 0) {
              iVar1 = FUN_00011374(pcVar3,"debug",1);
              if ((iVar1 == 0) && (iVar1 = FUN_00011374(pcVar3,"verbose",1), iVar1 == 0)) {
                iVar1 = FUN_00011374(pcVar3,"version",4);
                if (iVar1 != 0) {
                  fprintf(stderr,"%s version %s (build %s)\n","libjpeg-turbo","1.5.0","20211202");
                    /* WARNING: Subroutine does not return */
                  exit(0);
                }
                iVar1 = FUN_00011374(pcVar3,&DAT_00014bf4,1);
                if (iVar1 == 0) {
                  iVar1 = FUN_00011374(pcVar3,&DAT_00014e94,1);
                  if (iVar1 == 0) {
                    iVar1 = FUN_00011374(pcVar3,"grayscale",2);
                    if ((iVar1 == 0) && (iVar1 = FUN_00011374(pcVar3,"greyscale",2), iVar1 == 0)) {
                      iVar1 = FUN_00011374(pcVar3,&DAT_00014eb0,2);
                      if (iVar1 == 0) {
                        iVar1 = FUN_00011374(pcVar3,"rgb565",2);
                        if (iVar1 == 0) {
                          iVar1 = FUN_00011374(pcVar3,&DAT_00014ebc,3);
                          if (iVar1 == 0) {
                            iVar1 = FUN_00011374(pcVar3,"maxmemory",3);
                            if (iVar1 == 0) {
                              iVar1 = FUN_00011374(pcVar3,"nosmooth",3);
                              if (iVar1 == 0) {
                                iVar1 = FUN_00011374(pcVar3,"onepass",3);
                                if (iVar1 == 0) {
                                  iVar1 = FUN_00011374(pcVar3,&DAT_00014f00,3);
                                  if (iVar1 == 0) {
                                    iVar1 = FUN_00011374(pcVar3,"outfile",4);
                                    if (iVar1 == 0) {
                                      iVar1 = FUN_00011374(pcVar3,"memsrc",2);
                                      if (iVar1 == 0) {
                                        iVar1 = FUN_00011374(pcVar3,&DAT_00014f14,1);
                                        if ((iVar1 == 0) &&
                                           (iVar1 = FUN_00011374(pcVar3,&DAT_00014f18,1), iVar1 == 0
                                           )) {
                                          iVar1 = FUN_00011374(pcVar3,&DAT_00014f1c,1);
                                          if (iVar1 == 0) {
                                            iVar1 = FUN_00011374(pcVar3,"scale",2);
                                            if (iVar1 == 0) {
                                              iVar1 = FUN_00011374(pcVar3,&DAT_00014f28,2);
                                              if (iVar1 == 0) {
                                                iVar1 = FUN_00011374(pcVar3,&DAT_00014f38,2);
                                                if (iVar1 == 0) {
                                                  iVar1 = FUN_00011374(pcVar3,"targa",1);
                                                  if (iVar1 == 0) goto LAB_00011830;
                                                  DAT_000260d8 = 5;
                                                }
                                                else {
                                                  iVar2 = iVar2 + 1;
                                                  if (param_2 <= iVar2) goto LAB_00011830;
                                                  iVar1 = __isoc99_sscanf(*(undefined4 *)
                                                                           ((int)puVar4 +
                                                                           param_3 + 4),
                                                                          "%u%c%u+%u+%u",
                                                                          &DAT_000260f8,&local_31,
                                                                          &DAT_000260f4,
                                                                          &DAT_00026100,
                                                                          &DAT_000260e8);
                                                  puVar4 = &DAT_000260f8;
                                                  if (iVar1 != 5) goto LAB_00011830;
                                                  if ((local_31 & 0xdf) != 0x58) goto LAB_00011830;
                                                  if (DAT_000260f8 == 0) goto LAB_00011830;
                                                  if (DAT_000260f4 == 0) goto LAB_00011830;
                                                  DAT_000260ec = 1;
                                                }
                                              }
                                              else {
                                                iVar2 = iVar2 + 1;
                                                if (param_2 <= iVar2) goto LAB_00011830;
                                                iVar1 = __isoc99_sscanf(*(undefined4 *)
                                                                         ((int)puVar4 + param_3 + 4)
                                                                        ,"%u,%u",&DAT_00026104,
                                                                        &DAT_000260f0);
                                                puVar4 = &DAT_00026104;
                                                if (iVar1 != 2) goto LAB_00011830;
                                                if (DAT_000260f0 < DAT_00026104) goto LAB_00011830;
                                                DAT_000260e4 = 1;
                                              }
                                            }
                                            else {
                                              iVar2 = iVar2 + 1;
                                              if (param_2 <= iVar2) goto LAB_00011830;
                                              iVar1 = __isoc99_sscanf(((undefined4 *)
                                                                      ((int)puVar4 + param_3))[1],
                                                                      "%u/%u",param_1 + 0xc,
                                                                      param_1 + 0xd);
                                              puVar4 = (undefined4 *)((int)puVar4 + param_3);
                                              if (iVar1 != 2) goto LAB_00011830;
                                            }
                                          }
                                          else {
                                            DAT_000260d8 = 4;
                                          }
                                        }
                                        else {
                                          DAT_000260d8 = 3;
                                        }
                                      }
                                      else {
                                        DAT_000260fc = 1;
                                      }
                                    }
                                    else {
                                      iVar2 = iVar2 + 1;
                                      if (param_2 <= iVar2) goto LAB_00011830;
                                      DAT_000260dc = *(undefined4 *)((int)puVar4 + param_3 + 4);
                                    }
                                  }
                                  else {
                                    DAT_000260d8 = 2;
                                  }
                                }
                                else {
                                  param_1[0x17] = 0;
                                }
                              }
                              else {
                                param_1[0x13] = 0;
                              }
                            }
                            else {
                              local_32 = 0x78;
                              iVar2 = iVar2 + 1;
                              if (param_2 <= iVar2) goto LAB_00011830;
                              iVar1 = __isoc99_sscanf(((undefined4 *)((int)puVar4 + param_3))[1],
                                                      "%ld%c",local_2c,&local_32);
                              puVar4 = (undefined4 *)((int)puVar4 + param_3);
                              if (iVar1 < 1) goto LAB_00011830;
                              if ((local_32 & 0xdf) == 0x4d) {
                                local_2c[0] = local_2c[0] * 1000;
                              }
                              *(int *)(param_1[1] + 0x2c) = local_2c[0] * 1000;
                            }
                          }
                          else {
                            iVar2 = iVar2 + 1;
                            if (param_2 <= iVar2) goto LAB_00011830;
                            if (param_4 != 0) {
                              __stream = fopen(*(char **)((int)puVar4 + param_3 + 4),"rb");
                              if (__stream == (FILE *)0x0) {
                                fprintf(stderr,"%s: can\'t open %s\n",DAT_000260d4,
                                        *(char **)((int)puVar4 + param_3 + 4));
                    /* WARNING: Subroutine does not return */
                                exit(1);
                              }
                              FUN_00011fc4(param_1,__stream);
                              fclose(__stream);
                              param_1[0x15] = 1;
                            }
                          }
                        }
                        else {
                          param_1[0xb] = 0x10;
                        }
                      }
                      else {
                        param_1[0xb] = 2;
                      }
                    }
                    else {
                      param_1[0xb] = 1;
                    }
                  }
                  else {
                    DAT_000260d8 = 1;
                  }
                }
                else {
                  param_1[0x17] = 0;
                  param_1[0x16] = 1;
                  if (param_1[0x15] == 0) {
                    param_1[0x18] = 0xd8;
                  }
                  param_1[0x12] = 1;
                  param_1[0x13] = 0;
                }
              }
              else {
                if (DAT_000260e0 == 0) {
                  fprintf(stderr,"%s version %s (build %s)\n","libjpeg-turbo","1.5.0","20211202");
                  fprintf(stderr,"%s\n\n",
                          "Copyright (C) 2009-2016 D. R. Commander\nCopyright (C) 2011-2016 Siarhei Siamashka\nCopyright (C) 2015-2016 Matthieu Darbois\nCopyright (C) 2015 Google, Inc.\nCopyright (C) 2013-2014 MIPS Technologies, Inc.\nCopyright (C) 2013 Linaro Limited\nCopyright (C) 2009-2011 Nokia Corporation and/or its subsidiary(-ies)\nCopyright (C) 2009 Pierre Ossman for Cendio AB\nCopyright (C) 1999-2006 MIYASAKA Masaru\nCopyright (C) 1991-2016 Thomas G. Lane, Guido Vollbeding"
                         );
                  fprintf(stderr,"Emulating The Independent JPEG Group\'s software, version %s\n\n",
                          "6b  27-Mar-1998");
                  DAT_000260e0 = 1;
                }
                *(int *)(*param_1 + 0x68) = *(int *)(*param_1 + 0x68) + 1;
              }
            }
            else {
              iVar2 = iVar2 + 1;
              if (param_2 <= iVar2) goto LAB_00011830;
              puVar4 = puVar4 + 1;
              iVar1 = FUN_00011374(*(undefined4 *)(param_3 + (int)puVar4),&DAT_00014c0c,2);
              if (iVar1 == 0) {
                iVar1 = FUN_00011374(*(undefined4 *)(param_3 + (int)puVar4),&DAT_00014c10,2);
                if (iVar1 == 0) {
                  iVar1 = FUN_00011374(*(undefined4 *)(param_3 + (int)puVar4),"ordered",2);
                  if (iVar1 == 0) goto LAB_00011830;
                  param_1[0x16] = 1;
                }
                else {
                  param_1[0x16] = 0;
                }
              }
              else {
                param_1[0x16] = 2;
              }
            }
          }
          else {
            iVar2 = iVar2 + 1;
            if (param_2 <= iVar2) goto LAB_00011830;
            puVar4 = puVar4 + 1;
            iVar1 = FUN_00011374(*(undefined4 *)(param_3 + (int)puVar4),&DAT_00014bf0,1);
            if (iVar1 == 0) {
              iVar1 = FUN_00011374(*(undefined4 *)(param_3 + (int)puVar4),&DAT_00014bf4,2);
              if (iVar1 == 0) {
                while (iVar1 = FUN_00011374(*(undefined4 *)(param_3 + (int)puVar4),"float",2),
                      iVar1 == 0) {
LAB_00011830:
                  FUN_00011408();
                }
                param_1[0x12] = 2;
              }
              else {
                param_1[0x12] = 1;
              }
            }
            else {
              param_1[0x12] = 0;
            }
          }
        }
        else {
          iVar2 = iVar2 + 1;
          if (param_2 <= iVar2) goto LAB_00011830;
          iVar1 = __isoc99_sscanf(((undefined4 *)((int)puVar4 + param_3))[1],&DAT_00014be8,&local_30
                                 );
          puVar4 = (undefined4 *)((int)puVar4 + param_3);
          if (iVar1 != 1) goto LAB_00011830;
          param_1[0x15] = 1;
          param_1[0x18] = local_30;
        }
      }
      else {
        DAT_000260d8 = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return iVar2;
}
