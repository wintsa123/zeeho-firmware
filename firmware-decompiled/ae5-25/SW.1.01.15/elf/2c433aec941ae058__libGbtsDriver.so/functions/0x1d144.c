// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 block、driver_get_module、driver_get_log_level、fprintf、venfor_get_addr，使用字符串 "[GOC-D] 6125 start..%s"，并访问全局量 DAT_00132b38，根据条件分支处理。
// 名称：FUN_0001d144
// 地址：0x1d144
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d9b2) */
/* WARNING: Removing unreachable block (ram,0x0001d9ca) */
/* WARNING: Removing unreachable block (ram,0x0001d9ce) */
/* WARNING: Removing unreachable block (ram,0x0001d9d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001d144(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uchar uVar4;
  FILE *pFVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  ulong uVar9;
  time_t tVar10;
  long param3;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort uStack_30;
  undefined1 uStack_2e;
  byte abStack_2c [8];
  uint auStack_24 [2];
  undefined1 uStack_1c;

  iVar6 = driver_get_module();
  if (iVar6 == 0x8303) {
    iVar6 = driver_get_log_level();
    if (1 < iVar6) {
      fprintf(stdout,"[GOC-D] 6125 start..%s","\n");
    }
    venfor_get_addr(&DAT_00132b38);
    sVar7 = strlen((char *)&DAT_00132b38);
    if (sVar7 != 0xc) {
      iVar6 = driver_get_log_level();
      if (0 < iVar6) {
        fprintf(stderr,"[GOC-E] 6125 read err vendor addr:%s%s",(char *)&DAT_00132b38,"\n");
      }
      memset(&DAT_00132b38,0,100);
      if (DAT_00132b9c < 0xb) {
        DAT_00132b9c = DAT_00132b9c + 1;
        return;
      }
      iVar6 = driver_get_log_level();
      if (0 < iVar6) {
        fprintf(stderr,"[GOC-E] read err vendor addr,reset gocsdk%s","\n");
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    iVar6 = driver_get_log_level();
    if (1 < iVar6) {
      fprintf(stdout,"[GOC-D] 6125 step 2%s","\n");
    }
    sVar7 = strlen((char *)&DAT_00132b38);
    if (sVar7 < 6) {
      iVar6 = driver_get_log_level();
      if (iVar6 < 1) {
        return;
      }
      fprintf(stderr,"[GOC-E] 6125 hardware id err%s","\n");
      return;
    }
    iVar6 = driver_get_log_level();
    if (1 < iVar6) {
      fprintf(stdout,"[GOC-D] 6125 step 3%s","\n");
    }
    sVar7 = strlen((char *)&DAT_00132b38);
    if ((&DAT_00132b37)[sVar7] == '\n') {
      (&DAT_00132b37)[sVar7] = 0;
    }
    iVar6 = driver_get_log_level();
    if (iVar6 < 1) {
      return;
    }
    uVar4 = (uchar)DAT_00132b38;
    sVar7 = strlen((char *)&DAT_00132b38);
    fprintf(stderr,"[GOC-E] hardware:[%c][%s]\n%s",uVar4,(char *)((int)&DAT_00132b38 + (sVar7 >> 1))
            ,"");
    return;
  }
  iVar6 = get_enc_pwdtype();
  if (iVar6 == 0xb6) {
    _DAT_00132b40 = CONCAT13(DAT_00132b40_1._2_1_,0x7875);
    DAT_00132b38._0_1_ = 's';
    DAT_00132b38._1_1_ = 'a';
    DAT_00132b38._2_1_ = 'n';
    DAT_00132b38._3_1_ = 'q';
    DAT_00132b3c._0_1_ = 'i';
    DAT_00132b3c._1_1_ = 'l';
    DAT_00132b3c._2_1_ = 'i';
    DAT_00132b3c._3_1_ = 'n';
    return;
  }
  iVar6 = get_enc_pwdtype();
  if (iVar6 == 0xb7) {
    iVar6 = driver_get_module();
    if (iVar6 < 0x8208) {
      if (iVar6 < 0x8201) {
        if (iVar6 < 0x800b) {
          if (iVar6 < 0x8009) {
            if (iVar6 < 0x8000) goto LAB_0001d40c;
            if (iVar6 < 0x8003) {
LAB_0001d3dc:
              iVar6 = 1;
            }
            else {
              if (iVar6 < 0x8007) goto LAB_0001d40c;
LAB_0001d3e0:
              iVar6 = 2;
            }
          }
          else {
            iVar6 = 4;
          }
        }
        else if (iVar6 == 0x800e) {
          iVar6 = 2;
        }
        else if (iVar6 < 0x800f) {
          if (iVar6 == 0x800c) goto LAB_0001d3dc;
          if (iVar6 != 0x800d) goto LAB_0001d40c;
          iVar6 = 2;
        }
        else if (iVar6 == 0x80f1) {
          iVar6 = 7;
        }
        else {
          if (iVar6 != 0x8102) {
            if (iVar6 == 0x800f) goto LAB_0001d3e0;
            goto LAB_0001d40c;
          }
          iVar6 = 8;
        }
      }
      else {
        iVar6 = 3;
      }
    }
    else if (iVar6 < 0x8416) {
      if (iVar6 < 0x8414) {
        if (0x8300 < iVar6) {
          if (iVar6 < 0x8304) {
            iVar6 = 6;
            goto LAB_0001d412;
          }
          if (iVar6 - 0x8410U < 3) goto LAB_0001d3f0;
        }
LAB_0001d40c:
        iVar6 = 0;
      }
      else {
        iVar6 = 5;
      }
    }
    else if (iVar6 == 0x8601) {
      iVar6 = 9;
    }
    else if (iVar6 < 0x8602) {
      if (iVar6 != 0x8416) {
        if (iVar6 == 0x8501) goto LAB_0001d3dc;
        goto LAB_0001d40c;
      }
LAB_0001d3f0:
      iVar6 = 5;
    }
    else {
      if (1 < iVar6 - 0x8701U) goto LAB_0001d40c;
      iVar6 = 10;
    }
LAB_0001d412:
    if (iVar6 == 3) {
      iVar6 = rtl_get_local_addr();
      memset(&DAT_00132b38,0,100);
      for (iVar12 = 0; iVar12 < 6; iVar12 = iVar12 + 1) {
        sVar7 = strlen((char *)&DAT_00132b38);
        sprintf((char *)((int)&DAT_00132b38 + sVar7),"%02x",(uint)*(byte *)(iVar6 + iVar12));
      }
      pcVar8 = strstr(&DAT_00131548,(char *)&DAT_00132b38);
      if (pcVar8 != (char *)0x0) {
        DAT_00132b38 = DAT_00132b38 & 0xffffff00;
        iVar6 = driver_get_log_level();
        if (0 < iVar6) {
          fprintf(stderr,"[GOC-E] maybe err id%s","\n");
        }
      }
      iVar6 = driver_get_log_level();
      if (iVar6 < 2) {
        return;
      }
      fprintf(stdout,"[GOC-D] xxaddr:[%s]%s",(char *)&DAT_00132b38,"\n");
      return;
    }
  }
  iVar6 = driver_has_mmc();
  if (iVar6 == 0) {
    iVar6 = driver_get_log_level();
    if (iVar6 < 2) {
      pcVar8 = (char *)0x0;
    }
    else {
      fprintf(stdout,"[GOC-D] not have mmcid%s","\n");
      pcVar8 = (char *)0x0;
    }
  }
  else {
    iVar6 = access("/sys/block/mmcblk0/device/cid",0);
    if (iVar6 == 0) {
      iVar6 = driver_get_log_level();
      if (0 < iVar6) {
        fprintf(stderr,"[GOC-E] hw find addr file%s","\n");
      }
      iVar6 = get_enc_pwdtype();
      if (iVar6 == 0xb0) {
        pcVar8 = "/sys/block/mmcblk0/device/serial";
      }
      else {
        iVar6 = get_enc_pwdtype();
        if (iVar6 == 0xb1) {
          pcVar8 = "/sys/block/mmcblk0/device/serial";
        }
        else {
          iVar6 = get_enc_pwdtype();
          if (iVar6 == 0xb2) {
            pcVar8 = "/sys/block/mmcblk0/device/serial";
          }
          else {
            iVar6 = get_enc_pwdtype();
            if (iVar6 == 0xb3) {
              pcVar8 = "/sys/block/mmcblk0/device/serial";
            }
            else {
              iVar6 = get_enc_pwdtype();
              if (iVar6 == 0xb4) {
                pcVar8 = "/sys/block/mmcblk0/device/serial";
              }
              else {
                iVar6 = get_enc_pwdtype();
                if (iVar6 == 0xb5) {
                  pcVar8 = "/sys/block/mmcblk0/device/serial";
                }
                else {
                  iVar6 = get_enc_pwdtype();
                  if (iVar6 == 0xb7) {
                    pcVar8 = "/sys/block/mmcblk0/device/serial";
                  }
                  else {
                    iVar6 = get_enc_pwdtype();
                    if (iVar6 == 0xb8) {
                      pcVar8 = "/sys/block/mmcblk0/device/serial";
                    }
                    else {
                      iVar6 = get_enc_pwdtype();
                      if (iVar6 == 0xb9) {
                        pcVar8 = "/sys/block/mmcblk0/device/serial";
                      }
                      else {
                        pcVar8 = "/sys/block/mmcblk0/device/cid";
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
    else {
      iVar6 = access("/sys/block/mmcblk1/device/cid",0);
      if (iVar6 == 0) {
        iVar6 = driver_get_log_level();
        if (0 < iVar6) {
          fprintf(stderr,"[GOC-E] hw find addr file 1%s","\n");
        }
        iVar6 = get_enc_pwdtype();
        if (iVar6 == 0xb0) {
          pcVar8 = "/sys/block/mmcblk1/device/serial";
        }
        else {
          iVar6 = get_enc_pwdtype();
          if (iVar6 == 0xb1) {
            pcVar8 = "/sys/block/mmcblk1/device/serial";
          }
          else {
            iVar6 = get_enc_pwdtype();
            if (iVar6 == 0xb2) {
              pcVar8 = "/sys/block/mmcblk1/device/serial";
            }
            else {
              iVar6 = get_enc_pwdtype();
              if (iVar6 == 0xb3) {
                pcVar8 = "/sys/block/mmcblk1/device/serial";
              }
              else {
                iVar6 = get_enc_pwdtype();
                if (iVar6 == 0xb4) {
                  pcVar8 = "/sys/block/mmcblk1/device/serial";
                }
                else {
                  iVar6 = get_enc_pwdtype();
                  if (iVar6 == 0xb5) {
                    pcVar8 = "/sys/block/mmcblk1/device/serial";
                  }
                  else {
                    iVar6 = get_enc_pwdtype();
                    if (iVar6 == 0xb7) {
                      pcVar8 = "/sys/block/mmcblk1/device/serial";
                    }
                    else {
                      iVar6 = get_enc_pwdtype();
                      if (iVar6 == 0xb8) {
                        pcVar8 = "/sys/block/mmcblk1/device/serial";
                      }
                      else {
                        iVar6 = get_enc_pwdtype();
                        if (iVar6 == 0xb9) {
                          pcVar8 = "/sys/block/mmcblk1/device/serial";
                        }
                        else {
                          pcVar8 = "/sys/block/mmcblk1/device/cid";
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
      else {
        iVar6 = access("/sys/block/mmcblk2/device/cid",0);
        if (iVar6 == 0) {
          iVar6 = driver_get_log_level();
          if (0 < iVar6) {
            fprintf(stderr,"[GOC-E] hw find addr file 2%s","\n");
          }
          iVar6 = get_enc_pwdtype();
          if (iVar6 == 0xb0) {
            pcVar8 = "/sys/block/mmcblk2/device/serial";
          }
          else {
            iVar6 = get_enc_pwdtype();
            if (iVar6 == 0xb1) {
              pcVar8 = "/sys/block/mmcblk2/device/serial";
            }
            else {
              iVar6 = get_enc_pwdtype();
              if (iVar6 == 0xb2) {
                pcVar8 = "/sys/block/mmcblk2/device/serial";
              }
              else {
                iVar6 = get_enc_pwdtype();
                if (iVar6 == 0xb3) {
                  pcVar8 = "/sys/block/mmcblk2/device/serial";
                }
                else {
                  iVar6 = get_enc_pwdtype();
                  if (iVar6 == 0xb4) {
                    pcVar8 = "/sys/block/mmcblk2/device/serial";
                  }
                  else {
                    iVar6 = get_enc_pwdtype();
                    if (iVar6 == 0xb5) {
                      pcVar8 = "/sys/block/mmcblk2/device/serial";
                    }
                    else {
                      iVar6 = get_enc_pwdtype();
                      if (iVar6 == 0xb7) {
                        pcVar8 = "/sys/block/mmcblk2/device/serial";
                      }
                      else {
                        iVar6 = get_enc_pwdtype();
                        if (iVar6 == 0xb8) {
                          pcVar8 = "/sys/block/mmcblk2/device/serial";
                        }
                        else {
                          iVar6 = get_enc_pwdtype();
                          if (iVar6 == 0xb9) {
                            pcVar8 = "/sys/block/mmcblk2/device/serial";
                          }
                          else {
                            pcVar8 = "/sys/block/mmcblk2/device/cid";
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
        else {
          iVar6 = access("/sys/block/mmcblk3/device/cid",0);
          if (iVar6 == 0) {
            iVar6 = driver_get_log_level();
            if (0 < iVar6) {
              fprintf(stderr,"[GOC-E] find addr file 3%s","\n");
            }
            iVar6 = get_enc_pwdtype();
            if (iVar6 == 0xb0) {
              pcVar8 = "/sys/block/mmcblk3/device/serial";
            }
            else {
              iVar6 = get_enc_pwdtype();
              if (iVar6 == 0xb1) {
                pcVar8 = "/sys/block/mmcblk3/device/serial";
              }
              else {
                iVar6 = get_enc_pwdtype();
                if (iVar6 == 0xb2) {
                  pcVar8 = "/sys/block/mmcblk3/device/serial";
                }
                else {
                  iVar6 = get_enc_pwdtype();
                  if (iVar6 == 0xb3) {
                    pcVar8 = "/sys/block/mmcblk3/device/serial";
                  }
                  else {
                    iVar6 = get_enc_pwdtype();
                    if (iVar6 == 0xb4) {
                      pcVar8 = "/sys/block/mmcblk3/device/serial";
                    }
                    else {
                      iVar6 = get_enc_pwdtype();
                      if (iVar6 == 0xb5) {
                        pcVar8 = "/sys/block/mmcblk3/device/serial";
                      }
                      else {
                        iVar6 = get_enc_pwdtype();
                        if (iVar6 == 0xb7) {
                          pcVar8 = "/sys/block/mmcblk3/device/serial";
                        }
                        else {
                          iVar6 = get_enc_pwdtype();
                          if (iVar6 == 0xb8) {
                            pcVar8 = "/sys/block/mmcblk3/device/serial";
                          }
                          else {
                            iVar6 = get_enc_pwdtype();
                            if (iVar6 == 0xb9) {
                              pcVar8 = "/sys/block/mmcblk3/device/serial";
                            }
                            else {
                              pcVar8 = "/sys/block/mmcblk3/device/cid";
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
          else {
            pcVar8 = (char *)0x0;
          }
        }
      }
    }
  }
  if (pcVar8 != (char *)0x0) {
    iVar6 = driver_get_log_level();
    if (1 < iVar6) {
      fprintf(stdout,"[GOC-D] has default machine id%s","\n");
    }
    iVar6 = open(pcVar8,0);
    if ((iVar6 == -1) && (iVar12 = driver_get_log_level(), 0 < iVar12)) {
      fprintf(stderr,"[GOC-E] open file error7\n%s","");
    }
    read(iVar6,&DAT_00132b38,100);
    close(iVar6);
    sVar7 = strlen((char *)&DAT_00132b38);
    if ((&DAT_00132b37)[sVar7] == '\n') {
      (&DAT_00132b37)[sVar7] = 0;
    }
    sVar7 = strlen((char *)&DAT_00132b38);
    if (sVar7 < 8) {
      memset(&DAT_00132b38,0,100);
      return;
    }
    if (0x32 < sVar7) {
      memset(&DAT_00132b38,0,sVar7);
      iVar6 = driver_get_log_level();
      if (0 < iVar6) {
        fprintf(stderr,"[GOC-E] hw id too long%s","\n");
      }
    }
    iVar6 = driver_get_log_level();
    if (iVar6 < 1) {
      return;
    }
    uVar4 = (uchar)DAT_00132b38;
    sVar7 = strlen((char *)&DAT_00132b38);
    fprintf(stderr,"[GOC-E] hardware:[%c][%s]\n%s",uVar4,(char *)((int)&DAT_00132b38 + (sVar7 >> 1))
            ,"");
    return;
  }
  iVar6 = is_has_mmc_cid();
  if ((iVar6 != 0) && (iVar6 = driver_has_mmc(), iVar6 != 0)) {
    tVar10 = time((time_t *)0x0);
    if (DAT_00132ba4 == 0) {
      DAT_00132ba4 = tVar10;
    }
    DAT_00132ba8 = DAT_00132ba8 + 1;
    if (tVar10 - DAT_00132ba4 < 2) {
      return;
    }
    iVar6 = driver_get_log_level();
    if (1 < iVar6) {
      param3 = FUN_000365f0(DAT_00132ba8,tVar10 - DAT_00132ba4);
      fprintf(stdout,"[GOC-D] %s %ld B/s len:%d%s","hardwarenocid",param3,1,"\n");
    }
    DAT_00132ba4 = tVar10;
    DAT_00132ba8 = 0;
    return;
  }
  iVar6 = driver_get_log_level();
  if (1 < iVar6) {
    fprintf(stdout,"[GOC-D] step 1%s","\n");
  }
  iVar6 = driver_get_log_level();
  pFVar5 = stdout;
  if (1 < iVar6) {
    pcVar8 = (char *)venfor_get_addr(0);
    fprintf(pFVar5,"[GOC-D] test addr:%s%s",pcVar8,"\n");
  }
  iVar6 = get_enc_pwdtype();
  if (iVar6 == 0xb2) {
    iVar6 = driver_get_module();
    if (iVar6 == 0x8301) {
      DAT_00132b38._0_1_ = 's';
      DAT_00132b38._1_1_ = 'o';
      DAT_00132b38._2_1_ = 'l';
      DAT_00132b38._3_1_ = 'd';
      DAT_00132b3c._0_1_ = 'i';
      DAT_00132b3c._1_1_ = 'e';
      DAT_00132b3c._2_1_ = 'r';
      DAT_00132b3c._3_1_ = 'f';
      DAT_00132b40 = 'o';
      DAT_00132b40_1._0_1_ = 'r';
      DAT_00132b42 = 'd';
      DAT_00132b40_1._2_1_ = 'o';
      DAT_00132b44._0_1_ = 'n';
      DAT_00132b44._1_1_ = 'g';
      DAT_00132b44._2_1_ = 'r';
      DAT_00132b44._3_1_ = 'u';
      DAT_00132b48 = 0x6e61;
      DAT_00132b4a = 0;
    }
    else {
      venfor_get_addr(&DAT_00132b38);
      sVar7 = strlen((char *)&DAT_00132b38);
      if (sVar7 != 0xc) {
        iVar6 = driver_get_log_level();
        if (0 < iVar6) {
          fprintf(stderr,"[GOC-E] read err vendor addr:%s%s",(char *)&DAT_00132b38,"\n");
        }
        memset(&DAT_00132b38,0,100);
        if (10 < DAT_00132ba0) {
          iVar6 = driver_get_log_level();
          if (0 < iVar6) {
            fprintf(stderr,"[GOC-E] read err vendor addr,reset gocsdk%s","\n");
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        DAT_00132ba0 = DAT_00132ba0 + 1;
      }
    }
    goto LAB_0001e3a4;
  }
  iVar6 = get_enc_pwdtype();
  if (iVar6 == 0xb8) {
    memset(&DAT_00132b38,0,100);
    while ((DAT_00132b38 & 0xff) == 0) {
      iVar6 = driver_get_log_level();
      if (0 < iVar6) {
        fprintf(stderr,"[GOC-E] no sn 8 add ro%s","\n");
      }
      usleep(500000);
    }
    goto LAB_0001e3a4;
  }
  iVar6 = driver_get_log_level();
  pFVar5 = stdout;
  if (1 < iVar6) {
    iVar6 = driver_get_module();
    if (iVar6 < 0x8208) {
      if (iVar6 < 0x8201) {
        if (iVar6 < 0x800b) {
          if (iVar6 < 0x8009) {
            if (iVar6 < 0x8000) goto LAB_0001db3e;
            if (iVar6 < 0x8003) {
LAB_0001db0e:
              uVar11 = 1;
            }
            else {
              if (iVar6 < 0x8007) goto LAB_0001db3e;
LAB_0001db12:
              uVar11 = 2;
            }
          }
          else {
            uVar11 = 4;
          }
        }
        else if (iVar6 == 0x800e) {
          uVar11 = 2;
        }
        else if (iVar6 < 0x800f) {
          if (iVar6 == 0x800c) goto LAB_0001db0e;
          if (iVar6 != 0x800d) goto LAB_0001db3e;
          uVar11 = 2;
        }
        else if (iVar6 == 0x80f1) {
          uVar11 = 7;
        }
        else {
          if (iVar6 != 0x8102) {
            if (iVar6 == 0x800f) goto LAB_0001db12;
            goto LAB_0001db3e;
          }
          uVar11 = 8;
        }
      }
      else {
        uVar11 = 3;
      }
    }
    else if (iVar6 < 0x8416) {
      if (iVar6 < 0x8414) {
        if (0x8300 < iVar6) {
          if (iVar6 < 0x8304) {
            uVar11 = 6;
            goto LAB_0001db44;
          }
          if (iVar6 - 0x8410U < 3) goto LAB_0001db22;
        }
LAB_0001db3e:
        uVar11 = 0;
      }
      else {
        uVar11 = 5;
      }
    }
    else if (iVar6 == 0x8601) {
      uVar11 = 9;
    }
    else if (iVar6 < 0x8602) {
      if (iVar6 != 0x8416) {
        if (iVar6 == 0x8501) goto LAB_0001db0e;
        goto LAB_0001db3e;
      }
LAB_0001db22:
      uVar11 = 5;
    }
    else {
      if (1 < iVar6 - 0x8701U) goto LAB_0001db3e;
      uVar11 = 10;
    }
LAB_0001db44:
    fprintf(pFVar5,"[GOC-D] vendor:%x%s",uVar11,"\n");
  }
  iVar6 = driver_get_module();
  if (iVar6 < 0x8208) {
    if (iVar6 < 0x8201) {
      if (iVar6 < 0x800b) {
        if (iVar6 < 0x8009) {
          if (iVar6 < 0x8000) goto LAB_0001dc48;
          if (iVar6 < 0x8003) {
LAB_0001dc18:
            iVar6 = 1;
          }
          else {
            if (iVar6 < 0x8007) goto LAB_0001dc48;
LAB_0001dc1c:
            iVar6 = 2;
          }
        }
        else {
          iVar6 = 4;
        }
      }
      else if (iVar6 == 0x800e) {
        iVar6 = 2;
      }
      else if (iVar6 < 0x800f) {
        if (iVar6 == 0x800c) goto LAB_0001dc18;
        if (iVar6 != 0x800d) goto LAB_0001dc48;
        iVar6 = 2;
      }
      else if (iVar6 == 0x80f1) {
        iVar6 = 7;
      }
      else {
        if (iVar6 != 0x8102) {
          if (iVar6 == 0x800f) goto LAB_0001dc1c;
          goto LAB_0001dc48;
        }
        iVar6 = 8;
      }
    }
    else {
      iVar6 = 3;
    }
  }
  else if (iVar6 < 0x8416) {
    if (iVar6 < 0x8414) {
      if (0x8300 < iVar6) {
        if (iVar6 < 0x8304) {
          iVar6 = 6;
          goto LAB_0001dc4e;
        }
        if (iVar6 - 0x8410U < 3) goto LAB_0001dc2c;
      }
LAB_0001dc48:
      iVar6 = 0;
    }
    else {
      iVar6 = 5;
    }
  }
  else if (iVar6 == 0x8601) {
    iVar6 = 9;
  }
  else if (iVar6 < 0x8602) {
    if (iVar6 != 0x8416) {
      if (iVar6 == 0x8501) goto LAB_0001dc18;
      goto LAB_0001dc48;
    }
LAB_0001dc2c:
    iVar6 = 5;
  }
  else {
    if (1 < iVar6 - 0x8701U) goto LAB_0001dc48;
    iVar6 = 10;
  }
LAB_0001dc4e:
  if (iVar6 == 3) {
    iVar6 = rtl_get_local_addr();
    memset(&DAT_00132b38,0,100);
    for (iVar12 = 0; iVar12 < 6; iVar12 = iVar12 + 1) {
      sVar7 = strlen((char *)&DAT_00132b38);
      sprintf((char *)((int)&DAT_00132b38 + sVar7),"%02x",(uint)*(byte *)(iVar6 + iVar12));
    }
    pcVar8 = strstr(&DAT_00131548,(char *)&DAT_00132b38);
    if (pcVar8 != (char *)0x0) {
      DAT_00132b38 = DAT_00132b38 & 0xffffff00;
      iVar6 = driver_get_log_level();
      if (0 < iVar6) {
        fprintf(stderr,"[GOC-E] maybe err id%s","\n");
      }
    }
    iVar6 = memcmp(&DAT_00132b38,"000000000000",0xc);
    if ((iVar6 != 0) || (iVar6 = get_enc_pwdtype(), iVar6 != 0xb1)) {
      iVar6 = driver_get_log_level();
      if (iVar6 < 2) {
        return;
      }
      fprintf(stdout,"[GOC-D] xxaddr:[%s]%s",(char *)&DAT_00132b38,"\n");
      return;
    }
    auStack_24[0] = 0;
    auStack_24[1] = 0;
    uStack_1c = 0;
    abStack_2c[0] = 0;
    abStack_2c[1] = 0;
    abStack_2c[2] = 0;
    abStack_2c[3] = 0;
    abStack_2c[4] = 0;
    abStack_2c[5] = 0;
    while ((auStack_24[0] & 0xff) == 0) {
      auStack_24[0] = 0;
      auStack_24[1] = 0;
      uStack_1c = 0;
      iVar6 = driver_get_log_level();
      if (0 < iVar6) {
        fprintf(stderr,"[GOC-E] no sn 8 ro%s","\n");
      }
      usleep(500000);
    }
    iVar6 = driver_get_log_level();
    if (0 < iVar6) {
      fprintf(stderr,"[GOC-E] str_addr_id:%s%s",(char *)auStack_24,"\n");
    }
    iVar6 = 0;
    do {
      if (3 < iVar6) {
        g_serverBt_addr._0_1_ = 2;
        g_serverBt_addr._1_1_ = 0xd;
        g_serverBt_addr._2_1_ = abStack_2c[3];
        g_serverBt_addr._3_1_ = abStack_2c[2];
        g_serverBt_addr._4_1_ = abStack_2c[1];
        g_serverBt_addr._5_1_ = abStack_2c[0];
        iVar6 = driver_get_log_level();
        if (iVar6 < 1) {
          return;
        }
        fprintf(stderr,"[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                (uint)(byte)g_serverBt_addr,(uint)g_serverBt_addr._1_1_,(uint)g_serverBt_addr._2_1_,
                (uint)g_serverBt_addr._3_1_,(uint)g_serverBt_addr._4_1_,(uint)g_serverBt_addr._5_1_,
                (uint)g_serverBt_addr._6_1_,(uint)g_serverBt_addr._7_1_,"\n");
        return;
      }
      sVar7 = strlen((char *)auStack_24);
      bVar1 = abStack_2c[sVar7 + 6];
      uVar13 = (uint)bVar1;
      uVar11 = uVar13 - 0x61 & 0xff;
      if (uVar11 < 6) {
        bVar3 = true;
      }
      else if ((uVar13 - 0x41 & 0xff) < 6) {
        bVar3 = true;
      }
      else if ((uVar13 - 0x30 & 0xff) < 10) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        bVar2 = abStack_2c[sVar7 + 7];
        if ((byte)(bVar2 + 0x9f) < 6) {
          bVar3 = true;
        }
        else if ((byte)(bVar2 + 0xbf) < 6) {
          bVar3 = true;
        }
        else if ((byte)(bVar2 - 0x30) < 10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (!bVar3) goto LAB_0001dddc;
        uVar9 = strtoul((char *)(abStack_2c + sVar7 + 6),(char **)0x0,0x10);
        abStack_2c[iVar6] = (byte)uVar9;
      }
      else {
LAB_0001dddc:
        if (uVar11 < 6) {
          bVar3 = true;
        }
        else if ((uVar13 - 0x41 & 0xff) < 6) {
          bVar3 = true;
        }
        else if ((uVar13 - 0x30 & 0xff) < 10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (bVar3) {
          uStack_2e = 0;
          uStack_30 = (ushort)bVar1;
          uVar9 = strtoul((char *)&uStack_30,(char **)0x0,0x10);
          abStack_2c[iVar6] = (byte)(uVar9 << 4);
        }
        else {
          abStack_2c[iVar6] =
               (bVar1 - ((char)(uVar13 / 10) * '\b' + (char)(uVar13 / 10 << 1))) * '\x10';
        }
        bVar1 = abStack_2c[sVar7 + 7];
        uVar11 = (uint)bVar1;
        if ((uVar11 - 0x61 & 0xff) < 6) {
          bVar3 = true;
        }
        else if ((uVar11 - 0x41 & 0xff) < 6) {
          bVar3 = true;
        }
        else if ((uVar11 - 0x30 & 0xff) < 10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (bVar3) {
          uStack_2e = 0;
          uStack_30 = (ushort)bVar1;
          uVar9 = strtoul((char *)&uStack_30,(char **)0x0,0x10);
          abStack_2c[iVar6] = (char)uVar9 + abStack_2c[iVar6];
        }
        else {
          abStack_2c[iVar6] =
               (bVar1 - ((char)(uVar11 / 10) * '\b' + (char)(uVar11 / 10 << 1))) + abStack_2c[iVar6]
          ;
        }
      }
      abStack_2c[sVar7 + 6] = 0;
      iVar6 = iVar6 + 1;
    } while( true );
  }
  iVar6 = driver_get_module();
  if (iVar6 < 0x8208) {
    if (iVar6 < 0x8201) {
      if (iVar6 < 0x800b) {
        if (iVar6 < 0x8009) {
          if (iVar6 < 0x8000) goto LAB_0001e276;
          if (iVar6 < 0x8003) {
LAB_0001e246:
            iVar6 = 1;
          }
          else {
            if (iVar6 < 0x8007) goto LAB_0001e276;
LAB_0001e24a:
            iVar6 = 2;
          }
        }
        else {
          iVar6 = 4;
        }
      }
      else if (iVar6 == 0x800e) {
        iVar6 = 2;
      }
      else if (iVar6 < 0x800f) {
        if (iVar6 == 0x800c) goto LAB_0001e246;
        if (iVar6 != 0x800d) goto LAB_0001e276;
        iVar6 = 2;
      }
      else if (iVar6 == 0x80f1) {
        iVar6 = 7;
      }
      else {
        if (iVar6 != 0x8102) {
          if (iVar6 == 0x800f) goto LAB_0001e24a;
          goto LAB_0001e276;
        }
        iVar6 = 8;
      }
    }
    else {
      iVar6 = 3;
    }
  }
  else if (iVar6 < 0x8416) {
    if (iVar6 < 0x8414) {
      if (0x8300 < iVar6) {
        if (iVar6 < 0x8304) {
          iVar6 = 6;
          goto LAB_0001e27c;
        }
        if (iVar6 - 0x8410U < 3) goto LAB_0001e25a;
      }
LAB_0001e276:
      iVar6 = 0;
    }
    else {
      iVar6 = 5;
    }
  }
  else if (iVar6 == 0x8601) {
    iVar6 = 9;
  }
  else if (iVar6 < 0x8602) {
    if (iVar6 != 0x8416) {
      if (iVar6 == 0x8501) goto LAB_0001e246;
      goto LAB_0001e276;
    }
LAB_0001e25a:
    iVar6 = 5;
  }
  else {
    if (1 < iVar6 - 0x8701U) goto LAB_0001e276;
    iVar6 = 10;
  }
LAB_0001e27c:
  if (iVar6 == 6) {
    venfor_get_addr(&DAT_00132b38);
    goto LAB_0001e3a4;
  }
  iVar6 = driver_get_log_level();
  pFVar5 = stderr;
  if (iVar6 < 1) goto LAB_0001e3a4;
  iVar6 = driver_get_module();
  if (iVar6 < 0x8208) {
    if (iVar6 < 0x8201) {
      if (iVar6 < 0x800b) {
        if (iVar6 < 0x8009) {
          if (iVar6 < 0x8000) goto LAB_0001e390;
          if (iVar6 < 0x8003) {
LAB_0001e360:
            uVar11 = 1;
          }
          else {
            if (iVar6 < 0x8007) goto LAB_0001e390;
LAB_0001e364:
            uVar11 = 2;
          }
        }
        else {
          uVar11 = 4;
        }
      }
      else if (iVar6 == 0x800e) {
        uVar11 = 2;
      }
      else if (iVar6 < 0x800f) {
        if (iVar6 == 0x800c) goto LAB_0001e360;
        if (iVar6 != 0x800d) goto LAB_0001e390;
        uVar11 = 2;
      }
      else if (iVar6 == 0x80f1) {
        uVar11 = 7;
      }
      else {
        if (iVar6 != 0x8102) {
          if (iVar6 == 0x800f) goto LAB_0001e364;
          goto LAB_0001e390;
        }
        uVar11 = 8;
      }
    }
    else {
      uVar11 = 3;
    }
  }
  else if (iVar6 < 0x8416) {
    if (iVar6 < 0x8414) {
      if (0x8300 < iVar6) {
        if (iVar6 < 0x8304) {
          uVar11 = 6;
          goto LAB_0001e396;
        }
        if (iVar6 - 0x8410U < 3) goto LAB_0001e374;
      }
LAB_0001e390:
      uVar11 = 0;
    }
    else {
      uVar11 = 5;
    }
  }
  else if (iVar6 == 0x8601) {
    uVar11 = 9;
  }
  else if (iVar6 < 0x8602) {
    if (iVar6 != 0x8416) {
      if (iVar6 == 0x8501) goto LAB_0001e360;
      goto LAB_0001e390;
    }
LAB_0001e374:
    uVar11 = 5;
  }
  else {
    if (1 < iVar6 - 0x8701U) goto LAB_0001e390;
    uVar11 = 10;
  }
LAB_0001e396:
  fprintf(pFVar5,"[GOC-E] unkown vendor:%x%s",uVar11,"\n");
LAB_0001e3a4:
  iVar6 = driver_get_log_level();
  if (1 < iVar6) {
    fprintf(stdout,"[GOC-D] step 2%s","\n");
  }
  sVar7 = strlen((char *)&DAT_00132b38);
  if (sVar7 < 2) {
    iVar6 = driver_get_log_level();
    if (0 < iVar6) {
      fprintf(stderr,"[GOC-E] hardware id err%s","\n");
    }
  }
  else {
    iVar6 = driver_get_log_level();
    if (1 < iVar6) {
      fprintf(stdout,"[GOC-D] step 3%s","\n");
    }
    sVar7 = strlen((char *)&DAT_00132b38);
    if ((&DAT_00132b37)[sVar7] == '\n') {
      (&DAT_00132b37)[sVar7] = 0;
    }
    iVar6 = driver_get_log_level();
    if (0 < iVar6) {
      uVar4 = (uchar)DAT_00132b38;
      sVar7 = strlen((char *)&DAT_00132b38);
      fprintf(stderr,"[GOC-E] hardware:[%c][%s]\n%s",uVar4,
              (char *)((int)&DAT_00132b38 + (sVar7 >> 1)),"");
    }
  }
  return;
}
