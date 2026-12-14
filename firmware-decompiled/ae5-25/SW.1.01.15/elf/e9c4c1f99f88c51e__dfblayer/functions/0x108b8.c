// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __gnu_mcount_nc、DirectFBInit、DirectFBError、strcmp、FUN_00011268，使用字符串 "DirectFBInit() failed"，并访问全局量 LAB_00010934，按多分支选择处理路径。
// 名称：FUN_000108b8
// 地址：0x108b8
// 组件：dfblayer
// 反编译器：Ghidra 12.2

undefined4 FUN_000108b8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 *local_64;
  int aiStack_60 [2];
  int local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_3c;
  int local_38;

  uVar8 = __gnu_mcount_nc();
  local_64 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  aiStack_60[0] = (int)uVar8;
  iVar2 = DirectFBInit(aiStack_60,&local_64);
  iVar3 = aiStack_60[0];
  puVar1 = local_64;
  if (iVar2 != 0) {
    DirectFBError("DirectFBInit() failed");
    return 0xffffffff;
  }
  for (iVar2 = 1; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    pcVar5 = (char *)puVar1[iVar2];
    iVar4 = strcmp(pcVar5,"-h");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--help"), iVar4 == 0)) {
LAB_00010934:
      FUN_00011268(*puVar1);
      return 0xfffffffe;
    }
    iVar4 = strcmp(pcVar5,"-v");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--version"), iVar4 == 0)) {
      fprintf(stderr,"dfbg version %s\n","1.6.3");
      return 0xfffffffe;
    }
    iVar4 = strcmp(pcVar5,"-l");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--layer"), iVar4 == 0)) {
      if (iVar3 == iVar2 + 1) goto LAB_00010934;
      iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_0002308c);
      iVar2 = iVar2 + 1;
      if (iVar4 != 1) {
        pcVar5 = "\nInvalid layer id specified!\nCheck \'dfbinfo\' for valid values.\n\n";
        goto LAB_00010992;
      }
    }
    else {
      iVar4 = strcmp(pcVar5,"-m");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--mode"), iVar4 == 0)) {
        if (iVar3 == iVar2 + 1) goto LAB_00010934;
        iVar4 = FUN_00011460(puVar1[iVar2 + 1],&DAT_00023094);
        iVar2 = iVar2 + 1;
        if (iVar4 == 0) {
          return 0xfffffffe;
        }
      }
      else {
        iVar4 = strcmp(pcVar5,"-d");
        if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--dest"), iVar4 == 0)) {
          if (iVar3 == iVar2 + 1) goto LAB_00010934;
          iVar4 = FUN_00011460(puVar1[iVar2 + 1],&DAT_000230a0,&DAT_000230a4);
          if (iVar4 == 0) {
            return 0xfffffffe;
          }
          DAT_000230a8 = 1;
          iVar2 = iVar2 + 1;
        }
        else {
          iVar4 = strcmp(pcVar5,"-c");
          if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--coord"), iVar4 == 0)) {
            if (iVar3 == iVar2 + 1) goto LAB_00010934;
            iVar4 = FUN_00011460(puVar1[iVar2 + 1],&DAT_00023098);
            if (iVar4 == 0) {
              return 0xfffffffe;
            }
            DAT_000230ac = 1;
            iVar2 = iVar2 + 1;
          }
          else {
            iVar4 = strcmp(pcVar5,"-f");
            if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--format"), iVar4 == 0)) {
              if (iVar3 == iVar2 + 1) goto LAB_00010934;
              puVar6 = &DAT_00012848;
              pcVar5 = (char *)puVar1[iVar2 + 1];
              do {
                uVar7 = *puVar6;
                if (uVar7 == 0) {
                  pcVar5 = "\nInvalid format specified!\n\n";
                  goto LAB_00010992;
                }
                iVar4 = strcasecmp(pcVar5,(char *)puVar6[1]);
                puVar6 = puVar6 + 2;
              } while (iVar4 != 0);
              iVar2 = iVar2 + 1;
              DAT_000230b0 = uVar7;
            }
            else {
              iVar4 = strcmp(pcVar5,"-b");
              if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--buffer"), iVar4 == 0)) {
                if (iVar3 == iVar2 + 1) goto LAB_00010934;
                pcVar5 = (char *)puVar1[iVar2 + 1];
                iVar4 = strcasecmp(pcVar5,"single");
                if ((iVar4 == 0) || (iVar4 = strcasecmp(pcVar5,"frontonly"), iVar4 == 0)) {
                  DAT_00023074 = 1;
                }
                else {
                  iVar4 = strcasecmp(pcVar5,"system");
                  if ((iVar4 == 0) || (iVar4 = strcasecmp(pcVar5,"backsystem"), iVar4 == 0)) {
                    DAT_00023074 = 4;
                  }
                  else {
                    iVar4 = strcasecmp(pcVar5,"video");
                    if ((iVar4 == 0) || (iVar4 = strcasecmp(pcVar5,"backvideo"), iVar4 == 0)) {
                      DAT_00023074 = 2;
                    }
                    else {
                      iVar4 = strcasecmp(pcVar5,"triple");
                      if (iVar4 == 0) {
                        DAT_00023074 = 8;
                      }
                      else {
                        iVar4 = strcasecmp(pcVar5,"windows");
                        if (iVar4 != 0) {
                          pcVar5 = "\nInvalid buffer mode specified!\n\n";
                          goto LAB_00010992;
                        }
                        DAT_00023074 = 0x10;
                      }
                    }
                  }
                }
                iVar2 = iVar2 + 1;
              }
              else {
                iVar4 = strcmp(pcVar5,"-o");
                if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--opacity"), iVar4 == 0)) {
                  if (iVar3 == iVar2 + 1) goto LAB_00010934;
                  iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_00023078);
                  if ((iVar4 != 1) || (iVar2 = iVar2 + 1, 0xff < DAT_00023078)) {
                    pcVar5 = "\nInvalid opacity value specified!\n\n";
LAB_00010992:
                    fputs(pcVar5,stderr);
                    return 0xfffffffe;
                  }
                }
                else {
                  iVar4 = strcmp(pcVar5,"-L");
                  if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--level"), iVar4 == 0)) {
                    if (iVar3 == iVar2 + 1) goto LAB_00010934;
                    iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_000230b4);
                    if (iVar4 != 1) {
                      pcVar5 = "\nInvalid level specified!\n\n";
                      goto LAB_00010992;
                    }
                    DAT_000230b8 = 1;
                    iVar2 = iVar2 + 1;
                  }
                  else {
                    iVar4 = strcmp(pcVar5,"-R");
                    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--rotate"), iVar4 == 0)) {
                      if (iVar3 == iVar2 + 1) goto LAB_00010934;
                      iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_000230bc);
                      if (iVar4 != 1) {
                        pcVar5 = "\nInvalid rotation specified!\n\n";
                        goto LAB_00010992;
                      }
                      DAT_000230c0 = 1;
                      iVar2 = iVar2 + 1;
                    }
                    else {
                      iVar4 = strcmp(pcVar5,"-t");
                      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--test-lock"), iVar4 == 0)) {
                        DAT_000230c4 = 3;
                      }
                      else {
                        iVar4 = strcmp(pcVar5,"-tr");
                        if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--test-lock-read"), iVar4 == 0))
                        {
                          DAT_000230c4 = 1;
                        }
                        else {
                          iVar4 = strcmp(pcVar5,"-tw");
                          if ((iVar4 != 0) &&
                             (iVar4 = strcmp(pcVar5,"--test-lock-write"), iVar4 != 0))
                          goto LAB_00010934;
                          DAT_000230c4 = 2;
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
  iVar3 = DirectFBCreate(&DAT_000230c8);
  if (iVar3 != 0) {
    DirectFBError("DirectFBCreate() failed",iVar3);
    return 0xfffffffd;
  }
  iVar3 = (**(code **)(DAT_000230c8 + 0x38))(DAT_000230c8,DAT_0002308c,&DAT_000230cc);
  if (iVar3 != 0) {
    if (iVar3 == 0x192fa3bc) {
      fputs("\nUnknown layer id, check \'dfbinfo\' for valid values.\n\n",stderr);
    }
    else {
      DirectFBError("IDirectFB::GetDisplayLayer() failed",iVar3);
    }
    (**(code **)(DAT_000230c8 + 0x10))();
    return 0xfffffffc;
  }
  iVar3 = (**(code **)(DAT_000230cc + 0x18))(DAT_000230cc,&DAT_000230d0);
  if (iVar3 != 0) {
    DirectFBError("IDirectFBDisplayLayer::GetDescription() failed",iVar3);
    (**(code **)(DAT_000230cc + 0x10))();
    (**(code **)(DAT_000230c8 + 0x10))();
    return 0xfffffffb;
  }
  iVar3 = (**(code **)(DAT_000230cc + 0x2c))(DAT_000230cc,2);
  if (iVar3 != 0) {
    DirectFBError("IDirectFBDisplayLayer::SetCooperativeLevel() failed",iVar3);
    (**(code **)(DAT_000230cc + 0x10))();
    (**(code **)(DAT_000230c8 + 0x10))();
    return 0xfffffffa;
  }
  putchar(10);
  puts(&DAT_000230d8);
  putchar(10);
  if (DAT_00023094 != 0) {
    local_4c = DAT_00023094;
  }
  local_50 = (uint)(DAT_00023094 != 0);
  if (DAT_00023090 != 0) {
    local_48 = DAT_00023090;
    local_50 = local_50 | 2;
  }
  if (DAT_000230b0 != 0) {
    local_44 = DAT_000230b0;
    local_50 = local_50 | 4;
  }
  if (DAT_00023074 == 0xffffffff) {
    if (local_50 != 0) goto LAB_00010d82;
LAB_00010dd0:
    iVar3 = (**(code **)(DAT_000230cc + 0x30))(DAT_000230cc,&local_50);
    if (iVar3 == 0) {
      if (DAT_00023078 != 0xffffffff) {
        iVar3 = (**(code **)(DAT_000230cc + 0x50))(DAT_000230cc,DAT_00023078 & 0xff);
        if (iVar3 == 0x192fa3ad) {
          fprintf(stderr,"Opacity value (%d) not supported!\n\n",DAT_00023078);
        }
        else if (iVar3 != 0) {
          DirectFBError("IDirectFBDisplayLayer::SetOpacity() failed",iVar3);
        }
      }
      if (DAT_000230b8 != 0) {
        iVar3 = (**(code **)(DAT_000230cc + 0x6c))(DAT_000230cc,DAT_000230b4);
        if (iVar3 == 0x192fa3ad) {
          fprintf(stderr,"Level (%d) not supported!\n\n",DAT_000230b4);
        }
        else if (iVar3 != 0) {
          DirectFBError("IDirectFBDisplayLayer::SetLevel() failed",iVar3);
        }
      }
      if (DAT_000230c0 != 0) {
        iVar3 = (**(code **)(DAT_000230cc + 0xac))(DAT_000230cc,DAT_000230bc);
        if (iVar3 == 0x192fa3ad) {
          fprintf(stderr,"Rotation (%d) not supported!\n\n",DAT_000230b4);
        }
        else if (iVar3 != 0) {
          DirectFBError("IDirectFBDisplayLayer::SetRotation() failed",iVar3);
        }
      }
      if (DAT_000230a8 == 0) {
        if (DAT_000230ac != 0) {
          iVar3 = (**(code **)(DAT_000230cc + 0x40))(DAT_000230cc,DAT_00023098,DAT_0002309c);
          if (iVar3 == 0x192fa3ad) {
            pcVar5 = "ScreenPosition not supported!\n\n";
            goto LAB_00010ee8;
          }
          if (iVar3 != 0) {
            pcVar5 = "IDirectFBDisplayLayer::SetScreenPosition() failed";
            goto LAB_00010f74;
          }
        }
      }
      else {
        iVar3 = (**(code **)(DAT_000230cc + 0x44))
                          (DAT_000230cc,DAT_00023098,DAT_0002309c,DAT_000230a0,DAT_000230a4);
        if (iVar3 == 0x192fa3ad) {
          pcVar5 = "ScreenRectangle not supported!\n\n";
LAB_00010ee8:
          fputs(pcVar5,stderr);
        }
        else if (iVar3 != 0) {
          pcVar5 = "IDirectFBDisplayLayer::SetScreenRectangle() failed";
LAB_00010f74:
          DirectFBError(pcVar5,iVar3);
        }
      }
      if ((int)(local_50 << 0x1f) < 0) {
        printf("Width       %d\n",local_4c);
      }
      if ((int)(local_50 << 0x1e) < 0) {
        printf("Height      %d\n",local_48);
      }
      if ((int)(local_50 << 0x1d) < 0) {
        printf("Format      %s\n",(char *)(&DAT_0001284c)[(local_44 & 0x7f) * 2]);
      }
      if ((int)(local_50 << 0x1c) < 0) {
        printf("Buffermode  ");
        if (local_3c < 9) {
          switch(local_3c) {
          case 1:
            pcVar5 = "FRONTONLY";
            break;
          case 2:
            pcVar5 = "BACKVIDEO";
            break;
          default:
            goto switchD_00010f3e_caseD_3;
          case 4:
            pcVar5 = "BACKSYSTEM";
            break;
          case 8:
            pcVar5 = "TRIPLE";
          }
        }
        else if (local_3c == 0x10) {
          pcVar5 = "WINDOWS";
        }
        else {
switchD_00010f3e_caseD_3:
          pcVar5 = "unknown!";
        }
        puts(pcVar5);
      }
      if ((int)(local_50 << 0x1b) < 0) {
        printf("Options     ");
        if (local_38 == 0) {
          puts("none");
        }
        else {
          if (local_38 << 0x1f < 0) {
            printf("ALPHA CHANNEL       ");
          }
          if (local_38 << 0x1d < 0) {
            printf("DEINTERLACING       ");
          }
          if (local_38 << 0x1b < 0) {
            printf("DST COLOR KEY       ");
          }
          if (local_38 << 0x19 < 0) {
            printf("FIELD PARITY        ");
          }
          if (local_38 << 0x1e < 0) {
            printf("FLICKER FILTERING   ");
          }
          if (local_38 << 0x1a < 0) {
            printf("OPACITY             ");
          }
          if (local_38 << 0x1c < 0) {
            printf("SRC COLOR KEY       ");
          }
          putchar(10);
        }
      }
      if (DAT_000230d4 << 0x13 < 0) {
        iVar3 = (**(code **)(DAT_000230cc + 0x68))(DAT_000230cc,&local_54);
        if (iVar3 == 0) {
          printf("Level       %d\n",local_54);
        }
        else {
          DirectFBError("IDirectFBDisplayLayer::GetLevel() failed",iVar3);
        }
      }
      putchar(10);
      goto LAB_00010d98;
    }
    pcVar5 = "IDirectFBDisplayLayer::GetConfiguration() failed";
  }
  else {
    local_50 = local_50 | 8;
    local_3c = DAT_00023074;
LAB_00010d82:
    iVar3 = (**(code **)(DAT_000230cc + 0x34))(DAT_000230cc,&local_50,0);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_000230cc + 0x38))(DAT_000230cc,&local_50);
      if (iVar3 == 0) goto LAB_00010dd0;
      pcVar5 = "IDirectFBDisplayLayer::SetConfiguration() failed";
    }
    else {
      pcVar5 = "IDirectFBDisplayLayer::TestConfiguration() failed";
    }
  }
  DirectFBError(pcVar5,iVar3);
LAB_00010d98:
  if (DAT_000230c4 != 0) {
    fputs("\nGetting layer surface...\n",stderr);
    iVar3 = (**(code **)(DAT_000230cc + 0x24))(DAT_000230cc,&local_58);
    if (iVar3 == 0) {
      if (DAT_000230c4 == 1) {
        pcVar5 = "read only";
      }
      else {
        pcVar5 = "write only";
        if (DAT_000230c4 != 2) {
          pcVar5 = "read/write";
        }
      }
      fprintf(stderr,"\nTesting Lock( %s ) on layer surface...\n",pcVar5);
      iVar3 = (**(code **)(local_58 + 0x44))(local_58,DAT_000230c4,&local_54,&local_50);
      if (iVar3 == 0) {
        fputs("  => OK\n\n",stderr);
      }
      else {
        DirectFBError("IDirectFBSurface::Lock() failed",iVar3);
      }
      (**(code **)(local_58 + 0x10))();
    }
    else {
      DirectFBError("IDirectFBDisplayLayer::GetSurface() failed",iVar3);
    }
  }
  (**(code **)(DAT_000230cc + 0x10))();
  (**(code **)(DAT_000230c8 + 0x10))();
  return 0;
}
