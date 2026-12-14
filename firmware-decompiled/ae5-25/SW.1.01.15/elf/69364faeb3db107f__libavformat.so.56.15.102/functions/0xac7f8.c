// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio_r8、__isoc99_sscanf、strncmp、av_log、strtol，使用字符串 "%d:%d"，并访问全局量 LAB_000ace7c，按多分支选择处理路径。
// 名称：FUN_000ac7f8
// 地址：0xac7f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac7f8(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *__s2;
  char *pcVar6;
  byte *pbVar7;
  undefined4 unaff_r6;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  byte *local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  char local_7c;
  byte local_7a;
  byte abStack_79 [85];

  uVar8 = *(undefined4 *)(param_1 + 0x10);
  pcVar6 = (char *)((int)&local_88 + 3);
  iVar5 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  while( true ) {
    cVar2 = avio_r8(uVar8);
    pcVar6 = pcVar6 + 1;
    *pcVar6 = cVar2;
    if (cVar2 == '\n') break;
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x50) {
      return 0xffffffff;
    }
  }
  abStack_79[iVar5 + -10] = 0x20;
  abStack_79[iVar5 + -9] = 0;
  if (local_84 != 0x34565559) {
    return 0xffffffff;
  }
  if (local_80 != 0x4745504d) {
    return 0xffffffff;
  }
  if (local_7c != '2') {
    return 0xffffffff;
  }
  pbVar10 = &local_7a;
  pbVar7 = abStack_79 + iVar5 + -10;
  if (pbVar10 < pbVar7) {
    iVar9 = -1;
    iVar5 = -1;
    local_a8 = 0;
    local_b0 = -1;
    local_ac = -1;
    do {
      if (*pbVar10 == 0x20) {
        __s2 = pbVar10;
      }
      else {
        __s2 = pbVar10 + 1;
        switch(*pbVar10) {
        case 0x41:
          __isoc99_sscanf(__s2,"%d:%d",&local_8c,&local_88);
          if (__s2 < pbVar7) {
            do {
              pbVar10 = __s2 + 1;
              if (*__s2 == 0x20) break;
              __s2 = pbVar10;
            } while (pbVar7 != pbVar10);
          }
          break;
        case 0x43:
          iVar5 = strncmp("420jpeg",(char *)__s2,7);
          if (iVar5 == 0) {
LAB_000ace7c:
            iVar5 = 0;
            local_a8 = 2;
          }
          else {
            iVar5 = strncmp("420mpeg2",(char *)__s2,8);
            if (iVar5 == 0) {
              local_a8 = 1;
              iVar5 = 0;
            }
            else {
              iVar5 = strncmp("420paldv",(char *)__s2,8);
              if (iVar5 == 0) {
                local_a8 = 3;
                iVar5 = 0;
              }
              else {
                iVar5 = strncmp("420p16",(char *)__s2,6);
                if (iVar5 == 0) {
                  iVar5 = 0x36;
                }
                else {
                  iVar5 = strncmp("422p16",(char *)__s2,6);
                  if (iVar5 == 0) {
                    iVar5 = 0x38;
                  }
                  else {
                    iVar5 = strncmp("444p16",(char *)__s2,6);
                    if (iVar5 == 0) {
                      iVar5 = 0x3a;
                    }
                    else {
                      iVar5 = strncmp("420p14",(char *)__s2,6);
                      if (iVar5 == 0) {
                        iVar5 = 0x130;
                      }
                      else {
                        iVar5 = strncmp("422p14",(char *)__s2,6);
                        if (iVar5 == 0) {
                          iVar5 = 0x134;
                        }
                        else {
                          iVar5 = strncmp("444p14",(char *)__s2,6);
                          if (iVar5 == 0) {
                            iVar5 = 0x138;
                          }
                          else {
                            iVar5 = strncmp("420p12",(char *)__s2,6);
                            if (iVar5 == 0) {
                              iVar5 = 0x12e;
                            }
                            else {
                              iVar5 = strncmp("422p12",(char *)__s2,6);
                              if (iVar5 == 0) {
                                iVar5 = 0x132;
                              }
                              else {
                                iVar5 = strncmp("444p12",(char *)__s2,6);
                                if (iVar5 == 0) {
                                  iVar5 = 0x136;
                                }
                                else {
                                  iVar5 = strncmp("420p10",(char *)__s2,6);
                                  if (iVar5 == 0) {
                                    iVar5 = 0x48;
                                  }
                                  else {
                                    iVar5 = strncmp("422p10",(char *)__s2,6);
                                    if (iVar5 == 0) {
                                      iVar5 = 0x4a;
                                    }
                                    else {
                                      iVar5 = strncmp("444p10",(char *)__s2,6);
                                      if (iVar5 == 0) {
                                        iVar5 = 0x4e;
                                      }
                                      else {
                                        iVar5 = strncmp("420p9",(char *)__s2,5);
                                        if (iVar5 == 0) {
                                          iVar5 = 0x46;
                                        }
                                        else {
                                          iVar5 = strncmp("422p9",(char *)__s2,5);
                                          if (iVar5 == 0) {
                                            iVar5 = 0x50;
                                          }
                                          else {
                                            iVar5 = strncmp("444p9",(char *)__s2,5);
                                            if (iVar5 == 0) {
                                              iVar5 = 0x4c;
                                            }
                                            else {
                                              bVar1 = *__s2;
                                              if (bVar1 == 0x34) {
                                                if ((pbVar10[2] == 0x32) && (pbVar10[3] == 0x30))
                                                goto LAB_000ace7c;
                                                if ((pbVar10[2] == 0x31) && (pbVar10[3] == 0x31)) {
                                                  iVar5 = 7;
                                                }
                                                else {
                                                  if ((pbVar10[2] != 0x32) || (pbVar10[3] != 0x32))
                                                  goto LAB_000acd52;
                                                  iVar5 = 4;
                                                }
                                              }
                                              else {
LAB_000acd52:
                                                iVar5 = strncmp("444alpha",(char *)__s2,8);
                                                if (iVar5 == 0) {
                                                  av_log(param_1,0x10,
                                                         "Cannot handle 4:4:4:4 YUV4MPEG stream.\n")
                                                  ;
                                                  return 0xffffffff;
                                                }
                                                if (((bVar1 == 0x34) && (pbVar10[2] == 0x34)) &&
                                                   (pbVar10[3] == 0x34)) {
                                                  iVar5 = 5;
                                                }
                                                else {
                                                  iVar5 = strncmp("mono16",(char *)__s2,6);
                                                  if (iVar5 == 0) {
                                                    iVar5 = 0x20;
                                                  }
                                                  else {
                                                    iVar5 = strncmp("mono",(char *)__s2,4);
                                                    if (iVar5 != 0) {
                                                      av_log(param_1,0x10,

                                                  "YUV4MPEG stream contains an unknown pixel format.\n"
                                                  );
                                                  return 0xffffffff;
                                                  }
                                                  iVar5 = 8;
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
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (__s2 < pbVar7) {
            do {
              pbVar10 = __s2 + 1;
              if (*__s2 == 0x20) break;
              __s2 = pbVar10;
            } while (pbVar7 != pbVar10);
          }
          break;
        case 0x46:
          __isoc99_sscanf(__s2,"%d:%d",&local_94,&local_90);
          if (__s2 < pbVar7) {
            do {
              pbVar10 = __s2 + 1;
              if (*__s2 == 0x20) break;
              __s2 = pbVar10;
            } while (pbVar7 != pbVar10);
          }
          break;
        case 0x48:
          local_ac = strtol((char *)__s2,(char **)&local_98,10);
          __s2 = local_98;
          break;
        case 0x49:
          __s2 = pbVar10 + 2;
          if (pbVar10[1] == 0x3f) {
            unaff_r6 = 0;
          }
          else {
            uVar4 = pbVar10[1] - 0x62;
            if (0x12 < (uVar4 & 0xff)) goto switchD_000acdfa_caseD_1;
            switch(uVar4) {
            case 0:
              unaff_r6 = 3;
              break;
            case 0xb:
              av_log(param_1,0x10,
                     "YUV4MPEG stream contains mixed interlaced and non-interlaced frames.\n");
            default:
switchD_000acdfa_caseD_1:
              av_log(param_1,0x10,"YUV4MPEG has invalid header.\n");
              return 0xffffffea;
            case 0xe:
              unaff_r6 = 1;
              break;
            case 0x12:
              unaff_r6 = 2;
            }
          }
          break;
        case 0x57:
          local_b0 = strtol((char *)__s2,(char **)&local_98,10);
          __s2 = local_98;
          break;
        case 0x58:
          iVar3 = strncmp("YSCSS=",(char *)__s2,6);
          if (iVar3 == 0) {
            __s2 = pbVar10 + 7;
            iVar3 = strncmp("420JPEG",(char *)__s2,7);
            if (((iVar3 == 0) || (iVar3 = strncmp("420MPEG2",(char *)__s2,8), iVar3 == 0)) ||
               (iVar3 = strncmp("420PALDV",(char *)__s2,8), iVar3 == 0)) {
              iVar9 = 0;
            }
            else {
              iVar3 = strncmp("420P9",(char *)__s2,5);
              if (iVar3 == 0) {
                iVar9 = 0x46;
              }
              else {
                iVar3 = strncmp("422P9",(char *)__s2,5);
                if (iVar3 == 0) {
                  iVar9 = 0x50;
                }
                else {
                  iVar3 = strncmp("444P9",(char *)__s2,5);
                  if (iVar3 == 0) {
                    iVar9 = 0x4c;
                  }
                  else {
                    iVar3 = strncmp("420P10",(char *)__s2,6);
                    if (iVar3 == 0) {
                      iVar9 = 0x48;
                    }
                    else {
                      iVar3 = strncmp("422P10",(char *)__s2,6);
                      if (iVar3 == 0) {
                        iVar9 = 0x4a;
                      }
                      else {
                        iVar3 = strncmp("444P10",(char *)__s2,6);
                        if (iVar3 == 0) {
                          iVar9 = 0x4e;
                        }
                        else {
                          iVar3 = strncmp("420P12",(char *)__s2,6);
                          if (iVar3 == 0) {
                            iVar9 = 0x12e;
                          }
                          else {
                            iVar3 = strncmp("422P12",(char *)__s2,6);
                            if (iVar3 == 0) {
                              iVar9 = 0x132;
                            }
                            else {
                              iVar3 = strncmp("444P12",(char *)__s2,6);
                              if (iVar3 == 0) {
                                iVar9 = 0x136;
                              }
                              else {
                                iVar3 = strncmp("420P14",(char *)__s2,6);
                                if (iVar3 == 0) {
                                  iVar9 = 0x130;
                                }
                                else {
                                  iVar3 = strncmp("422P14",(char *)__s2,6);
                                  if (iVar3 == 0) {
                                    iVar9 = 0x134;
                                  }
                                  else {
                                    iVar3 = strncmp("444P14",(char *)__s2,6);
                                    if (iVar3 == 0) {
                                      iVar9 = 0x138;
                                    }
                                    else {
                                      iVar3 = strncmp("420P16",(char *)__s2,6);
                                      if (iVar3 == 0) {
                                        iVar9 = 0x36;
                                      }
                                      else {
                                        iVar3 = strncmp("422P16",(char *)__s2,6);
                                        if (iVar3 == 0) {
                                          iVar9 = 0x38;
                                        }
                                        else {
                                          iVar3 = strncmp("444P16",(char *)__s2,6);
                                          if (iVar3 == 0) {
                                            iVar9 = 0x3a;
                                          }
                                          else {
                                            iVar3 = strncmp("411",(char *)__s2,3);
                                            if (iVar3 == 0) {
                                              iVar9 = 7;
                                            }
                                            else {
                                              iVar3 = strncmp("422",(char *)__s2,3);
                                              if (iVar3 == 0) {
                                                iVar9 = 4;
                                              }
                                              else {
                                                iVar3 = strncmp("444",(char *)__s2,3);
                                                if (iVar3 == 0) {
                                                  iVar9 = 5;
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
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (__s2 < pbVar7) {
            do {
              pbVar10 = __s2 + 1;
              if (*__s2 == 0x20) break;
              __s2 = pbVar10;
            } while (pbVar7 != pbVar10);
          }
        }
      }
      pbVar10 = __s2 + 1;
    } while (pbVar10 < pbVar7);
    if (local_ac != -1 && local_b0 != -1) {
      if ((iVar5 == -1) && (iVar5 = iVar9, iVar9 == -1)) {
        iVar5 = 0;
      }
      if ((local_94 < 1) || (local_90 < 1)) {
        local_94 = 0x19;
        local_90 = 1;
      }
      if (local_88 == 0 && local_8c == 0) {
        local_88 = 1;
      }
      iVar9 = avformat_new_stream(param_1,0);
      if (iVar9 == 0) {
        return 0xfffffff4;
      }
      iVar3 = *(int *)(iVar9 + 8);
      *(int *)(iVar3 + 0x78) = local_b0;
      *(int *)(iVar3 + 0x7c) = local_ac;
      av_reduce(&local_94,&local_90,local_94,local_94 >> 0x1f,local_90,local_90 >> 0x1f,0x7fffffff);
      avpriv_set_pts_info(iVar9,0x40,local_90,local_94);
      iVar3 = *(int *)(iVar9 + 8);
      *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(iVar9 + 0x2c);
      *(undefined4 *)(iVar9 + 0x60) = *(undefined4 *)(iVar9 + 0x28);
      *(int *)(iVar3 + 0x8c) = iVar5;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0xe;
      *(int *)(iVar9 + 0x50) = local_8c;
      *(int *)(iVar9 + 0x54) = local_88;
      *(undefined4 *)(iVar3 + 0x198) = unaff_r6;
      *(undefined4 *)(iVar3 + 400) = local_a8;
      return 0;
    }
  }
  av_log(param_1,0x10,"YUV4MPEG has invalid header.\n");
  return 0xffffffff;
}
