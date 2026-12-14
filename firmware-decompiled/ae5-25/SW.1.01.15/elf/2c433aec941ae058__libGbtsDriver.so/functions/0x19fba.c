// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、SBORROW4、open、driver_get_log_level、fprintf，使用字符串 "/proc/chipid"，并访问全局量 LAB_0001a10c，根据条件分支处理。
// 名称：FUN_00019fba
// 地址：0x19fba
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00019fba(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *__file;
  undefined4 uVar5;
  time_t tVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int unaff_r4;
  FILE *__stream;
  int unaff_r6;
  int iVar12;
  bool bVar13;
  char cStack00000020;
  undefined1 uStack00000022;
  undefined4 uStack00000024;
  undefined2 in_stack_00000028;
  undefined1 uStack00000086;
  undefined1 uStack00000087;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined1 in_stack_00000090;
  undefined1 uStack000000eb;
  char cStack000000ec;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;

  if (param_1 == 0xb4) {
    memset(&uStack00000088,0,100);
    iVar12 = 0;
LAB_0001a10c:
    if (DAT_001314e4 == '\0') {
      if (unaff_r4 != 0) {
        bVar13 = unaff_r4 != 0;
        iVar7 = unaff_r4;
        if (bVar13) {
          iVar7 = unaff_r4 - iVar12;
        }
        if ((!bVar13 || unaff_r4 == iVar12) || iVar7 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar12)))
        goto LAB_0001a586;
      }
      iVar12 = iVar12 + 1;
      memset(&uStack00000088,0,100);
      iVar7 = open("/proc/chipid",0);
      if ((iVar7 == -1) && (iVar3 = driver_get_log_level(), 0 < iVar3)) {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] open file chip id error7\n%s",
                "");
      }
      read(iVar7,&uStack00000088,100);
      close(iVar7);
      if ((uStack00000088 & 0xff) == 0) goto LAB_0001a0e0;
      sVar4 = strlen((char *)&uStack00000088);
      if (*(char *)((int)&uStack00000088 + (sVar4 - 1)) == '\n') {
        *(char *)((int)&uStack00000088 + (sVar4 - 1)) = '\0';
      }
      for (uVar9 = 0; sVar4 = strlen((char *)&uStack00000088), uVar9 < sVar4; uVar9 = uVar9 + 1) {
        cVar2 = *(char *)((int)&uStack00000088 + uVar9);
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          bVar13 = true;
        }
        else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          bVar13 = true;
        }
        else if ((byte)(cVar2 - 0x30U) < 10) {
          bVar13 = true;
        }
        else {
          bVar13 = false;
        }
        if (!bVar13) {
          iVar12 = driver_get_log_level();
          if (iVar12 < 1) {
            return;
          }
          fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] chip id is not letter%s","\n"
                 );
          return;
        }
      }
      strcpy(&DAT_001314e4,(char *)&uStack00000088);
      iVar12 = driver_get_log_level();
      if (0 < iVar12) {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] --->ziqi id:%s%s",&DAT_001314e4
                ,"\n");
      }
    }
    goto LAB_0001a586;
  }
  iVar12 = get_enc_pwdtype();
  if (iVar12 == 0xb5) {
    memset(&uStack00000088,0,100);
    iVar12 = 0;
    while (DAT_001314e4 == '\0') {
      if (unaff_r4 != 0) {
        bVar13 = unaff_r4 != 0;
        iVar7 = unaff_r4;
        if (bVar13) {
          iVar7 = unaff_r4 - iVar12;
        }
        if ((!bVar13 || unaff_r4 == iVar12) || iVar7 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar12)))
        break;
      }
      iVar12 = iVar12 + 1;
      memset(&uStack00000088,0,100);
      iVar7 = driver_get_log_level();
      if (0 < iVar7) {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn%s","\n");
      }
      usleep(500000);
    }
  }
  else {
    iVar12 = get_enc_pwdtype();
    if (iVar12 == 0xb7) {
      memset(&uStack00000024,0,100);
      memset(&uStack00000088,0,100);
      iVar12 = 0;
      while (DAT_001314e4 == '\0') {
        if (unaff_r4 != 0) {
          bVar13 = unaff_r4 != 0;
          iVar7 = unaff_r4;
          if (bVar13) {
            iVar7 = unaff_r4 - iVar12;
          }
          if ((!bVar13 || unaff_r4 == iVar12) || iVar7 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar12)))
          break;
        }
        iVar12 = iVar12 + 1;
        memset(&uStack00000024,0,100);
        iVar7 = open("/tmp/uuid",0);
        if (iVar7 == -1) {
          iVar7 = driver_get_log_level();
          if (0 < iVar7) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                    "[GOC-E] open file chip id error8\n%s","");
          }
          usleep(500000);
        }
        else {
          read(iVar7,&uStack00000024,100);
          close(iVar7);
          if ((uStack00000024 & 0xff) == 0) {
            iVar7 = driver_get_log_level();
            if (0 < iVar7) {
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] chipip no sn%s","\n");
            }
            usleep(500000);
          }
          else {
            sVar4 = strlen((char *)&uStack00000024);
            if (*(char *)((int)&uStack00000024 + (sVar4 - 1)) == '\n') {
              *(char *)((int)&uStack00000024 + (sVar4 - 1)) = '\0';
            }
            for (uVar9 = 0; sVar4 = strlen((char *)&uStack00000024), uVar9 < sVar4;
                uVar9 = uVar9 + 1) {
              cVar2 = *(char *)((int)&uStack00000024 + uVar9);
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 - 0x30U) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (!bVar13) {
                iVar12 = driver_get_log_level();
                if (iVar12 < 1) {
                  return;
                }
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                        "[GOC-E] chip id is not letter%s","\n");
                return;
              }
            }
            if ((char)uStack00000088 == '\0') {
              strcpy((char *)&uStack00000088,(char *)&uStack00000024);
              iVar7 = driver_get_log_level();
              if (1 < iVar7) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x640),"[GOC-D] read first uuid%s","\n"
                       );
              }
              usleep(500000);
            }
            else {
              iVar7 = strcmp((char *)&uStack00000088,(char *)&uStack00000024);
              if (iVar7 == 0) {
                strcpy(&DAT_001314e4,(char *)&uStack00000024);
                iVar12 = driver_get_log_level();
                if (0 < iVar12) {
                  fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] --->chip id:%s%s",
                          &DAT_001314e4,"\n");
                }
                break;
              }
              iVar7 = driver_get_log_level();
              if (1 < iVar7) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x640),
                        "[GOC-D] not same uuid first_uuid:%s,second:%s%s",&uStack00000088,
                        &uStack00000024);
              }
              memset(&uStack00000088,0,100);
              usleep(500000);
            }
          }
        }
      }
    }
    else {
      iVar12 = get_enc_pwdtype();
      if (iVar12 == 0xb8) {
        memset(&uStack00000088,0,100);
        iVar12 = 0;
        while (DAT_001314e4 == '\0') {
          if (unaff_r4 != 0) {
            bVar13 = unaff_r4 != 0;
            iVar7 = unaff_r4;
            if (bVar13) {
              iVar7 = unaff_r4 - iVar12;
            }
            if ((!bVar13 || unaff_r4 == iVar12) ||
                iVar7 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar12))) break;
          }
          iVar12 = iVar12 + 1;
          memset(&uStack00000088,0,100);
          iVar7 = driver_get_log_level();
          if (0 < iVar7) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn ihuid%s","\n");
          }
          usleep(500000);
        }
      }
      else {
        iVar12 = get_enc_pwdtype();
        if (iVar12 == 0xb9) {
          memset(&uStack00000088,0,100);
          iVar12 = 0;
LAB_0001a56a:
          if (DAT_001314e4 == '\0') {
            if (unaff_r4 != 0) {
              bVar13 = unaff_r4 != 0;
              iVar7 = unaff_r4;
              if (bVar13) {
                iVar7 = unaff_r4 - iVar12;
              }
              if ((!bVar13 || unaff_r4 == iVar12) ||
                  iVar7 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar12))) goto LAB_0001a586;
            }
            iVar12 = iVar12 + 1;
            memset(&uStack00000088,0,100);
            iVar7 = open("/proc/cpuinfo",0);
            if ((iVar7 == -1) && (iVar3 = driver_get_log_level(), 0 < iVar3)) {
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                      "[GOC-E] open file chip id error7\n%s","");
            }
            read(iVar7,&uStack00000088,100);
            close(iVar7);
            if ((uStack00000088 & 0xff) == 0) goto LAB_0001a53e;
            sVar4 = strlen((char *)&uStack00000088);
            if (*(char *)((int)&uStack00000088 + (sVar4 - 1)) == '\n') {
              *(char *)((int)&uStack00000088 + (sVar4 - 1)) = '\0';
            }
            for (uVar9 = 0; sVar4 = strlen((char *)&uStack00000088), uVar9 < sVar4;
                uVar9 = uVar9 + 1) {
              cVar2 = *(char *)((int)&uStack00000088 + uVar9);
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 - 0x30U) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (!bVar13) {
                iVar12 = driver_get_log_level();
                if (iVar12 < 1) {
                  return;
                }
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                        "[GOC-E] chip id is not letter%s","\n");
                return;
              }
            }
            strcpy(&DAT_001314e4,(char *)&uStack00000088);
            iVar12 = driver_get_log_level();
            if (0 < iVar12) {
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] --->cpuinfo id:%s%s",
                      &DAT_001314e4,"\n");
            }
          }
        }
      }
    }
  }
LAB_0001a586:
  if (DAT_001314e4 != '\0') {
    sVar4 = strlen(&DAT_001314e4);
    if (0x58 < sVar4 - 2) {
      iVar12 = driver_get_log_level();
      if (iVar12 < 1) {
        return;
      }
      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cid len:%d%s",sVar4,"\n");
      return;
    }
    memcpy(&DAT_00131548,&DAT_001314e4,sVar4);
    sVar4 = strlen(&DAT_00131548);
    if ((&DAT_00131547)[sVar4] == '\n') {
      (&DAT_00131547)[sVar4] = 0;
    }
  }
  memset(&cStack000000ec,0,100);
  iVar12 = access("/sys/block/mmcblk0/device/cid",0);
  if (iVar12 == 0) {
    iVar12 = driver_get_log_level();
    if (iVar12 < 1) {
      __file = "/sys/block/mmcblk0/device/cid";
    }
    else {
      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] get find addr file%s","\n");
      __file = "/sys/block/mmcblk0/device/cid";
    }
  }
  else {
    iVar12 = access("/sys/block/mmcblk1/device/cid",0);
    if (iVar12 == 0) {
      iVar12 = driver_get_log_level();
      if (iVar12 < 1) {
        __file = "/sys/block/mmcblk1/device/cid";
      }
      else {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 1%s","\n");
        __file = "/sys/block/mmcblk1/device/cid";
      }
    }
    else {
      iVar12 = access((char *)(FUN_0001aac6 + 0x1a672),0);
      if (iVar12 == 0) {
        iVar12 = driver_get_log_level();
        if (iVar12 < 1) {
          __file = "/sys/block/mmcblk2/device/cid";
        }
        else {
          fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 2%s",
                  FUN_0001aac6 + 0x1a68c);
          __file = "/sys/block/mmcblk2/device/cid";
        }
      }
      else {
        iVar12 = access("/sys/block/mmcblk3/device/cid",0);
        if (iVar12 == 0) {
          iVar12 = driver_get_log_level();
          if (iVar12 < 1) {
            __file = "/sys/block/mmcblk3/device/cid";
          }
          else {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 3%s","\n");
            __file = "/sys/block/mmcblk3/device/cid";
          }
        }
        else {
          iVar12 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
          if ((iVar12 != 0) || (iVar12 = get_enc_pwdtype(), iVar12 == 0xb2)) {
            iVar12 = driver_get_log_level();
            if (0 < iVar12) {
              __stream = (FILE *)**(undefined4 **)(unaff_r6 + 0x664);
              uVar5 = get_enc_pwdtype();
              fprintf(__stream,"[GOC-E] not find addr file type:0x%x%s",uVar5,"\n");
            }
            iVar12 = get_enc_pwdtype();
            if (iVar12 == 0xb2) {
              uStack00000088 = 0;
              in_stack_0000008c = 0;
              in_stack_00000090 = 0;
              uStack00000024 = 0;
              in_stack_00000028 = 0;
              sVar4 = strlen(&DAT_001314e4);
              uStack00000088 = *(undefined4 *)((int)&DAT_001314dc + sVar4);
              in_stack_0000008c = *(undefined4 *)((int)&DAT_001314e0 + sVar4);
              iVar12 = driver_get_log_level();
              if (0 < iVar12) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] str_addr_id:%s%s",
                        &DAT_00131548,"\n");
              }
              for (iVar12 = 0; iVar12 < 4; iVar12 = iVar12 + 1) {
                sVar4 = strlen((char *)&uStack00000088);
                uVar8 = strtoul((char *)((int)&uStack00000088 + (sVar4 - 2)),(char **)0x0,0x10);
                *(char *)((int)&uStack00000024 + iVar12) = (char)uVar8;
                *(char *)((int)&uStack00000088 + (sVar4 - 2)) = '\0';
              }
              puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
              *puVar11 = 2;
              puVar11[1] = 0xd;
              puVar11[2] = uStack00000024._3_1_;
              puVar11[3] = uStack00000024._2_1_;
              puVar11[4] = uStack00000024._1_1_;
              puVar11[5] = (char)uStack00000024;
              iVar12 = driver_get_log_level();
              if (iVar12 < 1) {
                return;
              }
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                      "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                      (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
              return;
            }
            iVar12 = get_enc_pwdtype();
            if (iVar12 != 0xb8) {
              tVar6 = time((time_t *)0x0);
              if (DAT_001315ac == 0) {
                DAT_001315ac = tVar6;
              }
              DAT_001315b0 = DAT_001315b0 + 1;
              if (tVar6 - DAT_001315ac < 2) {
                return;
              }
              iVar12 = driver_get_log_level();
              if (1 < iVar12) {
                uVar5 = FUN_000365f0(DAT_001315b0,tVar6 - DAT_001315ac);
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x640),"[GOC-D] %s %ld B/s len:%d%s",
                        "machinenocid",uVar5);
              }
              DAT_001315ac = tVar6;
              DAT_001315b0 = 0;
              return;
            }
            uStack00000088 = 0;
            in_stack_0000008c = 0;
            in_stack_00000090 = 0;
            uStack00000024 = 0;
            in_stack_00000028 = 0;
            while ((uStack00000088 & 0xff) == 0) {
              uStack00000088 = 0;
              in_stack_0000008c = 0;
              in_stack_00000090 = 0;
              iVar12 = driver_get_log_level();
              if (0 < iVar12) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn 8 ro%s","\n");
              }
              usleep(500000);
            }
            uVar8 = driver_get_log_level();
            if (0 < (int)uVar8) {
              uVar8 = fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] str_addr_id:%s%s"
                              ,&uStack00000088,"\n");
            }
            iVar12 = 0;
            do {
              if (3 < iVar12) {
                puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
                *puVar11 = 2;
                puVar11[1] = 0xd;
                puVar11[2] = uStack00000024._3_1_;
                puVar11[3] = uStack00000024._2_1_;
                puVar11[4] = uStack00000024._1_1_;
                puVar11[5] = (char)uStack00000024;
                iVar12 = driver_get_log_level(uVar8);
                if (iVar12 < 1) {
                  return;
                }
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                        "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                        (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1])
                ;
                return;
              }
              sVar4 = strlen((char *)&uStack00000088);
              bVar1 = (&uStack00000086)[sVar4];
              uVar9 = (uint)bVar1;
              uVar10 = uVar9 - 0x61 & 0xff;
              if (uVar10 < 6) {
                bVar13 = true;
              }
              else if ((uVar9 - 0x41 & 0xff) < 6) {
                bVar13 = true;
              }
              else if ((uVar9 - 0x30 & 0xff) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (bVar13) {
                cVar2 = (&uStack00000087)[sVar4];
                if ((byte)(cVar2 + 0x9fU) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(cVar2 + 0xbfU) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(cVar2 - 0x30U) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (!bVar13) goto LAB_0001a912;
                uVar8 = strtoul(&uStack00000086 + sVar4,(char **)0x0,0x10);
                *(char *)((int)&uStack00000024 + iVar12) = (char)uVar8;
              }
              else {
LAB_0001a912:
                if (uVar10 < 6) {
                  bVar13 = true;
                }
                else if ((uVar9 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar9 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack00000022 = 0;
                  _cStack00000020 = (ushort)bVar1;
                  uVar8 = strtoul(&cStack00000020,(char **)0x0,0x10);
                  uVar8 = uVar8 << 4;
                  *(char *)((int)&uStack00000024 + iVar12) = (char)uVar8;
                }
                else {
                  uVar8 = uVar9 * -0x33333333;
                  *(byte *)((int)&uStack00000024 + iVar12) =
                       (bVar1 - ((char)(uVar9 / 10) * '\b' + (char)(uVar9 / 10 << 1))) * '\x10';
                }
                bVar1 = (&uStack00000087)[sVar4];
                uVar9 = (uint)bVar1;
                if ((uVar9 - 0x61 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar9 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar9 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack00000022 = 0;
                  _cStack00000020 = (ushort)bVar1;
                  uVar8 = strtoul(&cStack00000020,(char **)0x0,0x10);
                  uVar8 = uVar8 + *(byte *)((int)&uStack00000024 + iVar12);
                  *(char *)((int)&uStack00000024 + iVar12) = (char)uVar8;
                }
                else {
                  *(byte *)((int)&uStack00000024 + iVar12) =
                       (bVar1 - ((char)(uVar9 / 10) * '\b' + (char)(uVar9 / 10 << 1))) +
                       *(char *)((int)&uStack00000024 + iVar12);
                }
              }
              (&uStack00000086)[sVar4] = 0;
              iVar12 = iVar12 + 1;
            } while( true );
          }
          iVar12 = driver_get_log_level();
          if (iVar12 < 1) {
            __file = "/tmp/nv/bluetooth_tmp_mac_addr";
          }
          else {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 4%s","\n");
            __file = "/tmp/nv/bluetooth_tmp_mac_addr";
          }
        }
      }
    }
  }
  iVar12 = open(__file,0);
  if ((iVar12 == -1) && (iVar7 = driver_get_log_level(), 0 < iVar7)) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] open file error7\n%s","");
  }
  read(iVar12,&cStack000000ec,100);
  close(iVar12);
  sVar4 = strlen(&cStack000000ec);
  if (0x58 < sVar4 - 2) {
    iVar12 = driver_get_log_level();
    if (iVar12 < 1) {
      return;
    }
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] _addr_cid len:%d%s",sVar4,"\n");
    return;
  }
  if ((&uStack000000eb)[sVar4] == '\n') {
    (&uStack000000eb)[sVar4] = 0;
  }
  if (DAT_001314e4 == '\0') {
    strcpy(&DAT_001314e4,&cStack000000ec);
    sVar4 = strlen(&DAT_001314e4);
    if (0x58 < sVar4 - 2) {
      iVar12 = driver_get_log_level();
      if (iVar12 < 1) {
        return;
      }
      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cid len:%d%s",sVar4,"\n");
      return;
    }
    memcpy(&DAT_00131548,&DAT_001314e4,sVar4);
  }
  sVar4 = strlen(&DAT_00131548);
  if ((&DAT_00131547)[sVar4] == '\n') {
    (&DAT_00131547)[sVar4] = 0;
  }
  sVar4 = strlen(&cStack000000ec);
  if (sVar4 < 8) {
    iVar12 = driver_get_log_level();
    if (iVar12 < 1) {
      return;
    }
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] addr id too small%s","\n");
    return;
  }
  in_stack_00000090 = 0;
  uStack00000024 = 0;
  in_stack_00000028 = 0;
  uStack00000088 = in_stack_00000100;
  in_stack_0000008c = in_stack_00000104;
  iVar12 = driver_get_log_level();
  if (0 < iVar12) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] _machine_id:%s%s",&DAT_00131548,
            "\n");
  }
  for (iVar12 = 0; iVar12 < 4; iVar12 = iVar12 + 1) {
    sVar4 = strlen((char *)&uStack00000088);
    uVar8 = strtoul((char *)((int)&uStack00000088 + (sVar4 - 2)),(char **)0x0,0x10);
    *(char *)((int)&uStack00000024 + iVar12) = (char)uVar8;
    *(char *)((int)&uStack00000088 + (sVar4 - 2)) = '\0';
  }
  iVar12 = driver_get_log_level();
  if (0 < iVar12) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] addr:%02x %02x %02x %02x%s",
            uStack00000024 >> 0x10 & 0xff,uStack00000024 >> 8 & 0xff);
  }
  iVar12 = get_enc_pwdtype();
  if (iVar12 == 0xae) {
    puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar11 = 0;
    puVar11[1] = 0xd;
    puVar11[2] = uStack00000024._3_1_;
    puVar11[3] = uStack00000024._2_1_;
    puVar11[4] = uStack00000024._1_1_;
    puVar11[5] = (char)uStack00000024;
    goto LAB_0001b05a;
  }
  iVar12 = get_enc_pwdtype();
  if (iVar12 == 0xaa) {
    puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar11 = 0;
    puVar11[1] = 0xd;
    puVar11[2] = uStack00000024._3_1_;
    puVar11[3] = uStack00000024._2_1_;
    puVar11[4] = uStack00000024._1_1_;
    puVar11[5] = (char)uStack00000024;
    goto LAB_0001b05a;
  }
  iVar12 = get_enc_pwdtype();
  if (iVar12 == 0xb2) {
    puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar11 = 0;
    puVar11[1] = 0xd;
    puVar11[2] = uStack00000024._3_1_;
    puVar11[3] = uStack00000024._2_1_;
    puVar11[4] = uStack00000024._1_1_;
    puVar11[5] = (char)uStack00000024;
    goto LAB_0001b05a;
  }
  iVar12 = driver_get_module();
  if (iVar12 < 0x8208) {
    if (iVar12 < 0x8201) {
      if (iVar12 < 0x800b) {
        if (iVar12 < 0x8009) {
          if (iVar12 < 0x8000) goto LAB_0001b006;
          if (iVar12 < 0x8003) {
LAB_0001afd6:
            iVar12 = 1;
          }
          else {
            if (iVar12 < 0x8007) goto LAB_0001b006;
LAB_0001afda:
            iVar12 = 2;
          }
        }
        else {
          iVar12 = 4;
        }
      }
      else if (iVar12 == 0x800e) {
        iVar12 = 2;
      }
      else if (iVar12 < 0x800f) {
        if (iVar12 == 0x800c) goto LAB_0001afd6;
        if (iVar12 != 0x800d) goto LAB_0001b006;
        iVar12 = 2;
      }
      else if (iVar12 == 0x80f1) {
        iVar12 = 7;
      }
      else {
        if (iVar12 != 0x8102) {
          if (iVar12 == 0x800f) goto LAB_0001afda;
          goto LAB_0001b006;
        }
        iVar12 = 8;
      }
    }
    else {
      iVar12 = 3;
    }
  }
  else if (iVar12 < 0x8416) {
    if (iVar12 < 0x8414) {
      if (0x8300 < iVar12) {
        if (iVar12 < 0x8304) {
          iVar12 = 6;
          goto LAB_0001b00c;
        }
        if (iVar12 - 0x8410U < 3) goto LAB_0001afea;
      }
LAB_0001b006:
      iVar12 = 0;
    }
    else {
      iVar12 = 5;
    }
  }
  else if (iVar12 == 0x8601) {
    iVar12 = 9;
  }
  else if (iVar12 < 0x8602) {
    if (iVar12 != 0x8416) {
      if (iVar12 == 0x8501) goto LAB_0001afd6;
      goto LAB_0001b006;
    }
LAB_0001afea:
    iVar12 = 5;
  }
  else {
    if (1 < iVar12 - 0x8701U) goto LAB_0001b006;
    iVar12 = 10;
  }
LAB_0001b00c:
  if (iVar12 == 5) {
    puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar11 = 2;
    puVar11[1] = 0xd;
    puVar11[2] = uStack00000024._3_1_;
    puVar11[3] = uStack00000024._2_1_;
    puVar11[4] = uStack00000024._1_1_;
    puVar11[5] = (char)uStack00000024;
  }
  else {
    puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar11 = 2;
    puVar11[1] = 0xd;
    puVar11[2] = uStack00000024._3_1_;
    puVar11[3] = uStack00000024._2_1_;
    puVar11[4] = uStack00000024._1_1_;
    puVar11[5] = (char)uStack00000024;
  }
LAB_0001b05a:
  iVar12 = driver_get_log_level();
  if (0 < iVar12) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
            "[GOC-E] local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",
            (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
  }
  return;
LAB_0001a53e:
  iVar7 = driver_get_log_level();
  if (0 < iVar7) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cpuinfo no sn%s","\n");
  }
  usleep(500000);
  goto LAB_0001a56a;
LAB_0001a0e0:
  iVar7 = driver_get_log_level();
  if (0 < iVar7) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] ziqi no sn%s","\n");
  }
  usleep(500000);
  goto LAB_0001a10c;
}
