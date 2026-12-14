// 功能：实现 dfb_config_set：设置、写入或发送数据；调用 strcmp、direct_messages_error、direct_free、direct_strdup、direct_sscanf，使用字符串 "system"，并访问全局量 LAB_0007286e，根据条件分支处理。
// 名称：dfb_config_set
// 地址：0x725d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_config_set(char *param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  undefined4 uStack_2c;

  iVar2 = strcmp(param_1,"system");
  if (iVar2 == 0) {
    if (param_2 == (char *)0x0) {
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3b1;
      }
      direct_messages_error("DirectFB/Config \'system\': No system specified!\n");
      return 0x192fa3b1;
    }
    if (*(int *)(dfb_config + 0xa4) != 0) {
      direct_free();
    }
    puVar12 = dfb_config;
    uVar3 = direct_strdup(param_2);
    *(undefined4 *)(puVar12 + 0xa4) = uVar3;
  }
  else if (((*param_1 == 'w') && (param_1[1] == 'm')) && (param_1[2] == '\0')) {
    if (param_2 == (char *)0x0) {
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3b1;
      }
      direct_messages_error("DirectFB/Config \'wm\': No window manager specified!\n");
      return 0x192fa3b1;
    }
    if (*(int *)(dfb_config + 0xc0) != 0) {
      direct_free();
    }
    puVar12 = dfb_config;
    uVar3 = direct_strdup(param_2);
    *(undefined4 *)(puVar12 + 0xc0) = uVar3;
  }
  else {
    iVar2 = strcmp(param_1,"fbdev");
    if (iVar2 == 0) {
      if (param_2 == (char *)0x0) {
        if (*direct_config << 0x1c < 0) {
          return 0x192fa3b1;
        }
        direct_messages_error("DirectFB/Config \'fbdev\': No device name specified!\n");
        return 0x192fa3b1;
      }
      if (*(int *)(dfb_config + 0x38) != 0) {
        direct_free();
      }
      puVar12 = dfb_config;
      uVar3 = direct_strdup(param_2);
      *(undefined4 *)(puVar12 + 0x38) = uVar3;
    }
    else {
      iVar2 = strcmp(param_1,"busid");
      if ((iVar2 == 0) || (iVar2 = strcmp(param_1,"pci-id"), iVar2 == 0)) {
        if (param_2 != (char *)0x0) {
          iVar2 = direct_sscanf(param_2,"%d:%d:%d",&local_38,&local_34,&local_30);
          puVar12 = dfb_config;
          if (iVar2 != 3) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_error("DirectFB/Config \'busid\': Could not parse busid!\n");
            }
            return 0x192fa3b1;
          }
          *(undefined4 *)(dfb_config + 0x74) = local_38;
          *(char **)(puVar12 + 0x78) = local_34;
          *(char **)(puVar12 + 0x7c) = local_30;
        }
      }
      else {
        iVar2 = strcmp(param_1,"screenshot-dir");
        if (iVar2 == 0) {
          if (param_2 == (char *)0x0) {
            if (*direct_config << 0x1c < 0) {
              return 0x192fa3b1;
            }
            direct_messages_error
                      ("DirectFB/Config \'screenshot-dir\': No directory name specified!\n");
            return 0x192fa3b1;
          }
          if (*(int *)(dfb_config + 0xa0) != 0) {
            direct_free();
          }
          puVar12 = dfb_config;
          uVar3 = direct_strdup(param_2);
          *(undefined4 *)(puVar12 + 0xa0) = uVar3;
        }
        else {
          iVar2 = strcmp(param_1,"scaled");
          if (iVar2 == 0) {
            if (param_2 == (char *)0x0) {
              if (*direct_config << 0x1c < 0) {
                return 0x192fa3b1;
              }
              direct_messages_error("DirectFB/Config \'scaled\': No size specified!\n");
              return 0x192fa3b1;
            }
            iVar2 = direct_sscanf(param_2,"%dx%d",&local_34,&local_30);
            puVar12 = dfb_config;
            if (iVar2 < 2) {
              if (-1 < *direct_config << 0x1c) {
                direct_messages_error("DirectFB/Config \'scaled\': Could not parse size!\n");
              }
              return 0x192fa3b1;
            }
            *(char **)(dfb_config + 0x94) = local_34;
            *(char **)(puVar12 + 0x98) = local_30;
          }
          else {
            iVar2 = strcmp(param_1,"primary-id");
            if (iVar2 == 0) {
              if (param_2 == (char *)0x0) goto LAB_0007286e;
              iVar2 = __isoc99_sscanf(param_2,&DAT_000a2718,&local_30);
              if (iVar2 < 1) {
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_error("DirectFB/Config \'%s\': Could not parse id!\n",param_1);
                }
                return 0x192fa3b1;
              }
              *(char **)(dfb_config + 0x6b8) = local_30;
            }
            else {
              iVar2 = strcmp(param_1,"primary-layer");
              if (iVar2 == 0) {
                if (param_2 == (char *)0x0) {
                  if (*direct_config << 0x1c < 0) {
                    return 0x192fa3b1;
                  }
                  direct_messages_error("DirectFB/Config \'primary-layer\': No id specified!\n");
                  return 0x192fa3b1;
                }
                iVar2 = direct_sscanf(param_2,"%d",&local_30);
                if (iVar2 < 1) {
                  if (-1 < *direct_config << 0x1c) {
                    direct_messages_error
                              ("DirectFB/Config \'primary-layer\': Could not parse id!\n");
                  }
                  return 0x192fa3b1;
                }
                *(char **)(dfb_config + 0xb0) = local_30;
              }
              else {
                iVar2 = strcmp(param_1,"primary-only");
                if (iVar2 == 0) {
                  dfb_config[0xf1] = 1;
                }
                else {
                  iVar2 = strcmp(param_1,"resource-id");
                  if (iVar2 == 0) {
                    if (param_2 == (char *)0x0) goto LAB_0007286e;
                    iVar2 = direct_sscanf(param_2,&DAT_000a2808,&local_30);
                    puVar12 = dfb_config;
                    if (iVar2 < 1) {
                      if (-1 < *direct_config << 0x1c) {
                        direct_messages_error
                                  ("DirectFB/Config \'%s\': Could not parse id!\n",param_1);
                      }
                      return 0x192fa3b1;
                    }
                    *(char **)(dfb_config + 0x688) = local_30;
                    *(undefined4 *)(puVar12 + 0x68c) = uStack_2c;
                  }
                  else {
                    iVar2 = strcmp(param_1,"font-format");
                    if (iVar2 == 0) {
                      if (param_2 == (char *)0x0) {
                        if (*direct_config << 0x1c < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("DirectFB/Config \'font-format\': No format specified!\n");
                        return 0x192fa3b1;
                      }
                      iVar2 = dfb_config_parse_pixelformat(param_2);
                      if (iVar2 == 0) {
                        if (*direct_config << 0x1c < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("DirectFB/Config \'font-format\': Could not parse format!\n");
                        return 0x192fa3b1;
                      }
                      *(int *)(dfb_config + 200) = iVar2;
                    }
                    else {
                      iVar2 = strcmp(param_1,"font-premult");
                      if (iVar2 == 0) {
                        dfb_config[0x614] = 1;
                      }
                      else {
                        iVar2 = strcmp(param_1,"no-font-premult");
                        if (iVar2 == 0) {
                          dfb_config[0x614] = 0;
                        }
                        else {
                          iVar2 = strcmp(param_1,"surface-shmpool-size");
                          if (iVar2 == 0) {
                            if (param_2 == (char *)0x0) {
LAB_00072c98:
                              if (*direct_config << 0x1c < 0) {
                                return 0x192fa3b1;
                              }
                              direct_messages_error
                                        ("DirectFB/Config \'%s\': No value specified!\n",param_1);
                              return 0x192fa3b1;
                            }
                            iVar2 = direct_sscanf(param_2,"%d",&local_30);
                            if (iVar2 < 1) {
                              if (-1 < *direct_config << 0x1c) {
                                direct_messages_error
                                          ("DirectFB/Config \'%s\': Could not parse value!\n",
                                           param_1);
                              }
                              return 0x192fa3b1;
                            }
                            *(int *)(dfb_config + 0x644) = (int)local_30 << 10;
                          }
                          else {
                            iVar2 = strcmp(param_1,"system-surface-base-alignment");
                            if (iVar2 == 0) {
                              if (param_2 == (char *)0x0) goto LAB_00072c98;
                              uVar4 = strtoul(param_2,&local_30,10);
                              if (*local_30 != '\0') {
                                if (-1 < *direct_config << 0x1c) {
                                  direct_messages_error
                                            ("DirectFB/Config \'%s\': Error in decimal value \'%s\'!\n"
                                             ,param_1);
                                }
                                return 0x192fa3b1;
                              }
                              if ((uVar4 != 0) && ((uVar4 < 4 || ((uVar4 - 1 & uVar4) != 0)))) {
                                if (*direct_config << 0x1c < 0) {
                                  return 0x192fa3b1;
                                }
                                direct_messages_error
                                          ("DirectFB/Config \'%s\': If non-zero, value must be a positive power-of-two that is four or greater!\n"
                                           ,param_1);
                                return 0x192fa3b1;
                              }
                              *(ulong *)(dfb_config + 0x648) = uVar4;
                            }
                            else {
                              iVar2 = strcmp(param_1,"system-surface-pitch-alignment");
                              if (iVar2 == 0) {
                                if (param_2 == (char *)0x0) goto LAB_00072c98;
                                uVar4 = strtoul(param_2,&local_30,10);
                                if (*local_30 != '\0') {
                                  if (-1 < *direct_config << 0x1c) {
                                    direct_messages_error
                                              ("DirectFB/Config \'%s\': Error in decimal value \'%s\'!\n"
                                               ,param_1);
                                  }
                                  return 0x192fa3b1;
                                }
                                if ((uVar4 != 0) && ((uVar4 == 1 || ((uVar4 - 1 & uVar4) != 0)))) {
                                  if (*direct_config << 0x1c < 0) {
                                    return 0x192fa3b1;
                                  }
                                  direct_messages_error
                                            ("DirectFB/Config \'%s\': If non-zero, value must be a positive power-of-two!\n"
                                             ,param_1);
                                  return 0x192fa3b1;
                                }
                                *(ulong *)(dfb_config + 0x64c) = uVar4;
                              }
                              else {
                                iVar2 = strcmp(param_1,"session");
                                if (iVar2 == 0) {
                                  if (param_2 == (char *)0x0) {
                                    if (*direct_config << 0x1c < 0) {
                                      return 0x192fa3b1;
                                    }
                                    direct_messages_error
                                              ("DirectFB/Config \'session\': No value specified!\n")
                                    ;
                                    return 0x192fa3b1;
                                  }
                                  iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                  if (iVar2 < 1) {
                                    if (-1 < *direct_config << 0x1c) {
                                      direct_messages_error
                                                (
                                                "DirectFB/Config \'session\': Could not parse value!\n"
                                                );
                                    }
                                    return 0x192fa3b1;
                                  }
                                  *(char **)(dfb_config + 0xac) = local_30;
                                }
                                else {
                                  pcVar5 = (char *)strcmp(param_1,"remote");
                                  if (pcVar5 == (char *)0x0) {
                                    if (param_2 == (char *)0x0) {
                                      if (*(int *)(dfb_config + 0xb8) != 0) {
                                        direct_free();
                                      }
                                      puVar12 = dfb_config;
                                      uVar3 = direct_strdup("");
                                      puVar10 = dfb_config;
                                      *(undefined4 *)(puVar12 + 0xb8) = uVar3;
                                      *(undefined4 *)(puVar10 + 0xbc) = 0;
                                    }
                                    else {
                                      pcVar6 = strchr(param_2,0x3a);
                                      if (pcVar6 == (char *)0x0) {
                                        if (*(int *)(dfb_config + 0xb8) != 0) {
                                          direct_free();
                                        }
                                        puVar12 = dfb_config;
                                        uVar3 = direct_strdup(param_2);
                                        puVar10 = dfb_config;
                                        *(undefined4 *)(puVar12 + 0xb8) = uVar3;
                                        *(undefined4 *)(puVar10 + 0xbc) = 0;
                                      }
                                      else {
                                        local_30 = pcVar5;
                                        iVar2 = direct_sscanf(pcVar6 + 1,"%d",&local_30);
                                        if (iVar2 < 1) {
                                          if (-1 < *direct_config << 0x1c) {
                                            direct_messages_error
                                                      (
                                                  "DirectFB/Config \'remote\': Could not parse value (format is <host>[:<port>])!\n"
                                                  );
                                          }
                                          return 0x192fa3b1;
                                        }
                                        if (*(int *)(dfb_config + 0xb8) != 0) {
                                          direct_free();
                                        }
                                        puVar12 = dfb_config;
                                        uVar3 = direct_malloc(pcVar6 + (1 - (int)param_2));
                                        puVar10 = dfb_config;
                                        *(undefined4 *)(puVar12 + 0xb8) = uVar3;
                                        *(char **)(puVar10 + 0xbc) = local_30;
                                        direct_snputs(*(undefined4 *)(puVar10 + 0xb8),param_2,
                                                      pcVar6 + (1 - (int)param_2));
                                      }
                                    }
                                  }
                                  else {
                                    iVar2 = strcmp(param_1,"videoram-limit");
                                    if (iVar2 == 0) {
                                      if (param_2 == (char *)0x0) {
                                        if (*direct_config << 0x1c < 0) {
                                          return 0x192fa3b1;
                                        }
                                        direct_messages_error
                                                  (
                                                  "DirectFB/Config \'videoram-limit\': No value specified!\n"
                                                  );
                                        return 0x192fa3b1;
                                      }
                                      iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                      if (iVar2 < 1) {
                                        if (-1 < *direct_config << 0x1c) {
                                          direct_messages_error
                                                    (
                                                  "DirectFB/Config \'videoram-limit\': Could not parse value!\n"
                                                  );
                                        }
                                        return 0x192fa3b1;
                                      }
                                      if ((int)local_30 < 0) {
                                        local_30 = (char *)0x0;
                                      }
                                      *(int *)(dfb_config + 0x9c) = (int)local_30 << 10;
                                    }
                                    else {
                                      iVar2 = strcmp(param_1,"keep-accumulators");
                                      if (iVar2 == 0) {
                                        if (param_2 == (char *)0x0) goto LAB_00072c98;
                                        iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                        if (iVar2 < 1) {
                                          if (-1 < *direct_config << 0x1c) {
                                            direct_messages_error
                                                      (
                                                  "DirectFB/Config \'%s\': Could not parse value!\n"
                                                  ,param_1);
                                          }
                                          return 0x192fa3b1;
                                        }
                                        *(char **)(dfb_config + 0x668) = local_30;
                                      }
                                      else {
                                        iVar2 = strcmp(param_1,"banner");
                                        if (iVar2 == 0) {
                                          dfb_config[0x1d] = 1;
                                        }
                                        else {
                                          iVar2 = strcmp(param_1,"no-banner");
                                          if (iVar2 == 0) {
                                            dfb_config[0x1d] = 0;
                                          }
                                          else {
                                            iVar2 = strcmp(param_1,"surface-sentinel");
                                            if (iVar2 == 0) {
                                              dfb_config[0xf3] = 1;
                                            }
                                            else {
                                              iVar2 = strcmp(param_1,"no-surface-sentinel");
                                              if (iVar2 == 0) {
                                                dfb_config[0xf3] = 0;
                                              }
                                              else {
                                                iVar2 = strcmp(param_1,"force-windowed");
                                                if (iVar2 == 0) {
                                                  dfb_config[0x1e] = 1;
                                                }
                                                else {
                                                  iVar2 = strcmp(param_1,"force-desktop");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0xb4] = 1;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"hardware");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x1a] = 0;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-hardware");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x1a] = 1;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"software");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x1b] = 0;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-software");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x1b] = 1;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,"software-warn");
                                                            if (iVar2 == 0) {
                                                              dfb_config[0x643] = 1;
                                                            }
                                                            else {
                                                              iVar2 = strcmp(param_1,
                                                  "no-software-warn");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x643] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"software-trace");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x66c] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-software-trace");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x66c] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"always-indirect");
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)(dfb_config + 0x6c0) =
                                                               0x80000000;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,
                                                  "no-always-indirect");
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)(dfb_config + 0x6c0) = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"warn");
                                                    if ((iVar2 == 0) ||
                                                       (iVar2 = strcmp(param_1,"no-warn"),
                                                       iVar2 == 0)) {
                                                      if (param_2 == (char *)0x0) {
                                                        uVar11 = 0x7f;
                                                      }
                                                      else {
                                                        pcVar5 = strchr(param_2,0x3a);
                                                        if (pcVar5 == (char *)0x0) {
                                                          iVar2 = strncmp(param_2,"create-surface",
                                                                          0xe);
                                                          pcVar5 = (char *)0x0;
                                                          if (iVar2 != 0) goto LAB_000733e2;
                                                          uVar11 = 1;
                                                        }
                                                        else {
                                                          pcVar5 = pcVar5 + 1;
                                                          iVar2 = strncmp(param_2,"create-surface",
                                                                          0xe);
                                                          if (iVar2 == 0) {
                                                            direct_sscanf(pcVar5,"%dx%d",
                                                                          dfb_config + 0x658,
                                                                          dfb_config + 0x65c);
                                                            uVar11 = 1;
                                                          }
                                                          else {
LAB_000733e2:
                                                            iVar2 = strncmp(param_2,"create-window",
                                                                            0xd);
                                                            if (iVar2 == 0) {
                                                              uVar11 = 2;
                                                            }
                                                            else {
                                                              iVar2 = strncmp(param_2,
                                                  "allocate-buffer",0xf);
                                                  if (iVar2 != 0) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': Unknown warning type \'%s\'!\n"
                                                  ,param_1,param_2);
                                                  return 0x192fa3b1;
                                                  }
                                                  if (pcVar5 == (char *)0x0) {
                                                    uVar11 = 0x10;
                                                  }
                                                  else {
                                                    direct_sscanf(pcVar5,"%dx%d",dfb_config + 0x660,
                                                                  dfb_config + 0x664);
                                                    uVar11 = 0x10;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  if (*param_1 == 'w') {
                                                    uVar11 = uVar11 | *(uint *)(dfb_config + 0x654);
                                                  }
                                                  else {
                                                    uVar11 = *(uint *)(dfb_config + 0x654) & ~uVar11
                                                    ;
                                                  }
                                                  *(uint *)(dfb_config + 0x654) = uVar11;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"dma");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0xe4] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-dma");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0xe4] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"mmx");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x1c] = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-mmx");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x1c] = 0;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,"agp");
                                                            if (iVar2 == 0) {
                                                              if (param_2 == (char *)0x0) {
                                                                *(undefined4 *)(dfb_config + 0xe8) =
                                                                     8;
                                                              }
                                                              else {
                                                                iVar2 = direct_sscanf(param_2,"%d",
                                                                                      &local_30);
                                                                if ((iVar2 < 1) ||
                                                                   ((char *)0x8 < local_30)) {
                                                                  if (-1 < *direct_config << 0x1c) {
                                                                    direct_messages_error
                                                                              (
                                                  "DirectFB/Config \'agp\': invalid agp mode \'%s\'!\n"
                                                  ,param_2);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(char **)(dfb_config + 0xe8) = local_30;
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"thrifty-surface-buffers"
                                                                  );
                                                    if (iVar2 == 0) {
                                                      dfb_config[0xf2] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,
                                                  "no-thrifty-surface-buffers");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0xf2] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"no-agp");
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)(dfb_config + 0xe8) = 0;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"agpmem-limit");
                                                      if (iVar2 == 0) {
                                                        if (param_2 == (char *)0x0) {
                                                          if (*direct_config << 0x1c < 0) {
                                                            return 0x192fa3b1;
                                                          }
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'agpmem-limit\': No value specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                                  if (iVar2 < 1) {
                                                    if (-1 < *direct_config << 0x1c) {
                                                      direct_messages_error
                                                                (
                                                  "DirectFB/Config \'agpmem-limit\': Could not parse value!\n"
                                                  );
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  if ((int)local_30 < 0) {
                                                    local_30 = (char *)0x0;
                                                  }
                                                  *(int *)(dfb_config + 0xec) = (int)local_30 << 10;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"vt");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0xc4] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-vt");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0xc4] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"block-all-signals");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0xa9] = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"core-sighandler");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x680] = 1;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,
                                                  "no-core-sighandler");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x680] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"deinit-check");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x1f] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-deinit-check");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x1f] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"cursor");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x81] = 0;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-cursor");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x81] = 1;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,
                                                  "cursor-automation");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x674] = 1;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"no-cursor-automation");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x674] = 0;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"wm-fullscreen-updates"
                                                                    );
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x675] = 1;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,
                                                  "no-wm-fullscreen-updates");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x675] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"cursor-updates");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x650] = 0;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-cursor-updates");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x650] = 1;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"linux-input-ir-only"
                                                                      );
                                                        if (iVar2 == 0) {
                                                          dfb_config[0xb5] = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"linux-input-grab")
                                                          ;
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x641] = 1;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,
                                                  "no-linux-input-grab");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x641] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"linux-input-force");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x681] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-linux-input-force")
                                                      ;
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x681] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"motion-compression")
                                                        ;
                                                        if (iVar2 == 0) {
                                                          *dfb_config = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,
                                                  "no-motion-compression");
                                                  if (iVar2 == 0) {
                                                    *dfb_config = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"mouse-protocol");
                                                    puVar12 = dfb_config;
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No mouse protocol specified!\n")
                                                  ;
                                                  return 0x192fa3b1;
                                                  }
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 4) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"mouse-source");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No mouse source specified!\n");
                                                  return 0x192fa3b1;
                                                  }
                                                  direct_free(*(undefined4 *)(dfb_config + 8));
                                                  puVar12 = dfb_config;
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 8) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"mouse-gpm-source");
                                                    if (iVar2 == 0) {
                                                      puVar1 = (undefined4 *)(dfb_config + 8);
                                                      dfb_config[0xc] = 1;
                                                      direct_free(*puVar1);
                                                      puVar12 = dfb_config;
                                                      uVar3 = direct_strdup("/dev/gpmdata");
                                                      *(undefined4 *)(puVar12 + 8) = uVar3;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-mouse-gpm-source");
                                                      puVar12 = dfb_config;
                                                      if (iVar2 == 0) {
                                                        dfb_config[0xc] = 0;
                                                        direct_free(*(undefined4 *)(puVar12 + 8));
                                                        puVar12 = dfb_config;
                                                        uVar3 = direct_strdup("/dev/mouse");
                                                        *(undefined4 *)(puVar12 + 8) = uVar3;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"smooth-upscale");
                                                        if (iVar2 == 0) {
                                                          *(uint *)(dfb_config + 0x5f8) =
                                                               *(uint *)(dfb_config + 0x5f8) | 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-smooth-upscale"
                                                                        );
                                                          if (iVar2 == 0) {
                                                            *(uint *)(dfb_config + 0x5f8) =
                                                                 *(uint *)(dfb_config + 0x5f8) &
                                                                 0xfffffffe;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,
                                                  "smooth-downscale");
                                                  if (iVar2 == 0) {
                                                    *(uint *)(dfb_config + 0x5f8) =
                                                         *(uint *)(dfb_config + 0x5f8) | 2;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"no-smooth-downscale");
                                                    if (iVar2 == 0) {
                                                      *(uint *)(dfb_config + 0x5f8) =
                                                           *(uint *)(dfb_config + 0x5f8) &
                                                           0xfffffffd;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"translucent-windows");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x82] = 1;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,
                                                  "no-translucent-windows");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x82] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"decorations");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0xc5] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-decorations");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0xc5] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"startstop");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x5fc] = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-startstop");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x5fc] = 0;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,"autoflip-window"
                                                                          );
                                                            if (iVar2 == 0) {
                                                              dfb_config[0x642] = 1;
                                                            }
                                                            else {
                                                              iVar2 = strcmp(param_1,
                                                  "no-autoflip-window");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x642] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"flip-notify");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x69c] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-flip-notify");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x69c] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,
                                                  "flip-notify-max-latency");
                                                  if (iVar2 == 0) {
                                                    if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                    uVar4 = strtoul(param_2,&local_30,10);
                                                    if (*local_30 != '\0') {
                                                      if (-1 < *direct_config << 0x1c) {
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x6ac) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"discard-repeat-events");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x6b4] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,
                                                  "no-discard-repeat-events");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x6b4] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"vsync-none");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x19] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"vsync-after");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x18] = 1;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"vt-switch");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x20] = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-vt-switch");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x20] = 0;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,"vt-num");
                                                            if (iVar2 == 0) {
                                                              if (param_2 == (char *)0x0) {
                                                                if (*direct_config << 0x1c < 0) {
                                                                  return 0x192fa3b1;
                                                                }
                                                                direct_messages_error
                                                                          (
                                                  "DirectFB/Config \'vt-num\': No value specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                                  if (iVar2 < 1) {
                                                    if (-1 < *direct_config << 0x1c) {
                                                      direct_messages_error
                                                                (
                                                  "DirectFB/Config \'vt-num\': Could not parse value!\n"
                                                  );
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(char **)(dfb_config + 0x24) = local_30;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"vt-switching");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x37] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-vt-switching");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x37] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"graphics-vt");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x28] = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-graphics-vt");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x28] = 0;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,"fps");
                                                            if (iVar2 == 0) {
                                                              dfb_config[0x40] = 1;
                                                            }
                                                            else {
                                                              iVar2 = strcmp(param_1,"touch_record")
                                                              ;
                                                              puVar12 = dfb_config;
                                                              if (iVar2 == 0) {
                                                                dfb_config[0x5c] = 1;
                                                                if (param_2 != (char *)0x0) {
                                                                  iVar2 = strcmp(param_2,"timestamp"
                                                                                );
                                                                  if (iVar2 == 0) {
                                                                    *(char **)(puVar12 + 0x60) =
                                                                         "timestamp";
                                                                  }
                                                                  else {
                                                                    uVar3 = direct_strdup(param_2);
                                                                    *(undefined4 *)(puVar12 + 0x60)
                                                                         = uVar3;
                                                                  }
                                                                }
                                                              }
                                                              else {
                                                                iVar2 = strcmp(param_1,
                                                  "touch_replay_path");
                                                  puVar12 = dfb_config;
                                                  if (iVar2 == 0) {
                                                    dfb_config[100] = 1;
                                                    if (param_2 != (char *)0x0) {
                                                      uVar3 = direct_strdup(param_2);
                                                      *(undefined4 *)(puVar12 + 0x68) = uVar3;
                                                    }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"touch_replay_times");
                                                    if (iVar2 == 0) {
                                                      iVar2 = direct_sscanf(param_2,"%d",
                                                                            dfb_config + 0x6c);
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"touch_method");
                                                      if (iVar2 != 0) {
                                                        iVar2 = strcmp(param_1,"multi-touch");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x70] = 1;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"no-multi-touch");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x70] = 0;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,"input-fbabs");
                                                            if (iVar2 == 0) {
                                                              dfb_config[0x71] = 1;
                                                            }
                                                            else {
                                                              iVar2 = strcmp(param_1,
                                                  "no-input-fbabs");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0x71] = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"window-surface-policy");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No window surface policy specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = strcmp(param_2,"auto");
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)(dfb_config + 0x10) = 0xffffffff;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"videohigh");
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)(dfb_config + 0x10) = 2;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,"videolow");
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)(dfb_config + 0x10) = 1;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,"systemonly");
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)(dfb_config + 0x10) = 0;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_2,"videoonly");
                                                          if (iVar2 != 0) {
                                                            if (*direct_config << 0x1c < 0) {
                                                              return 0x192fa3b1;
                                                            }
                                                            direct_messages_error
                                                                      (
                                                  "DirectFB/Config: Unknown window surface policy `%s\'!\n"
                                                  ,param_2);
                                                  return 0x192fa3b1;
                                                  }
                                                  *(undefined4 *)(dfb_config + 0x10) = 3;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"init-layer");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_0007286e;
                                                      iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                                      puVar12 = dfb_config;
                                                      if (iVar2 < 1) {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Could not parse id!\n",
                                                  param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  if ((char *)0x10 < local_30) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': ID %d out of bounds!\n",
                                                  param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  puVar10 = dfb_config + (int)local_30 * 0x50 + 0xf4
                                                  ;
                                                  dfb_config[(int)local_30 * 0x50 + 0xf4] = 1;
                                                  *(undefined1 **)(puVar12 + 0x5f4) = puVar10;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"no-init-layer");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        dfb_config[0xf4] = 0;
                                                      }
                                                      else {
                                                        iVar2 = direct_sscanf(param_2,"%d",&local_30
                                                                             );
                                                        puVar12 = dfb_config;
                                                        if (iVar2 < 1) {
                                                          if (-1 < *direct_config << 0x1c) {
                                                            direct_messages_error
                                                                      (
                                                  "DirectFB/Config \'%s\': Could not parse id!\n",
                                                  param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  if ((char *)0x10 < local_30) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': ID %d out of bounds!\n",
                                                  param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  puVar10 = dfb_config + (int)local_30 * 0x50 + 0xf4
                                                  ;
                                                  dfb_config[(int)local_30 * 0x50 + 0xf4] = 0;
                                                  *(undefined1 **)(puVar12 + 0x5f4) = puVar10;
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"mode");
                                                    if ((iVar2 == 0) ||
                                                       (iVar2 = strcmp(param_1,"layer-size"),
                                                       iVar2 == 0)) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': No width and height specified!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  puVar10 = *(undefined1 **)(dfb_config + 0x5f4);
                                                  iVar2 = direct_sscanf(param_2,"%dx%d",&local_34,
                                                                        &local_30);
                                                  puVar12 = dfb_config;
                                                  if (iVar2 < 2) {
                                                    if (-1 < *direct_config << 0x1c) {
                                                      direct_messages_error
                                                                (
                                                  "DirectFB/Config \'%s\': Could not parse width and height!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  if (puVar10 == dfb_config + 0xf4) {
                                                    *(char **)(dfb_config + 0x84) = local_34;
                                                    *(char **)(puVar12 + 0x88) = local_30;
                                                  }
                                                  *(char **)(puVar10 + 8) = local_34;
                                                  *(uint *)(puVar10 + 4) =
                                                       *(uint *)(puVar10 + 4) | 3;
                                                  *(char **)(puVar10 + 0xc) = local_30;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"depth");
                                                    if ((iVar2 == 0) ||
                                                       (iVar2 = strcmp(param_1,"layer-depth"),
                                                       iVar2 == 0)) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      puVar12 = *(undefined1 **)(dfb_config + 0x5f4)
                                                      ;
                                                      iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                                      if (iVar2 < 1) {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Could not parse value!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  if (puVar12 == dfb_config + 0xf4) {
                                                    *(char **)(dfb_config + 0x8c) = local_30;
                                                  }
                                                  uVar3 = dfb_pixelformat_for_depth(local_30);
                                                  *(uint *)(puVar12 + 4) =
                                                       *(uint *)(puVar12 + 4) | 4;
                                                  *(undefined4 *)(puVar12 + 0x10) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"pixelformat");
                                                    if ((iVar2 == 0) ||
                                                       (iVar2 = strcmp(param_1,"layer-format"),
                                                       iVar2 == 0)) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': No format specified!\n",
                                                  param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  puVar12 = *(undefined1 **)(dfb_config + 0x5f4);
                                                  iVar2 = dfb_config_parse_pixelformat(param_2);
                                                  if (iVar2 == 0) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': Could not parse format!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  if (puVar12 == dfb_config + 0xf4) {
                                                    *(int *)(dfb_config + 0x90) = iVar2;
                                                  }
                                                  *(int *)(puVar12 + 0x10) = iVar2;
                                                  *(uint *)(puVar12 + 4) =
                                                       *(uint *)(puVar12 + 4) | 4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"desktop-buffer-mode");
                                                    if ((iVar2 == 0) ||
                                                       (iVar2 = strcmp(param_1,"layer-buffer-mode"),
                                                       iVar2 == 0)) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': No buffer mode specified!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar7 = *(int *)(dfb_config + 0x5f4);
                                                  iVar2 = strcmp(param_2,"auto");
                                                  if (iVar2 == 0) {
                                                    *(uint *)(iVar7 + 4) =
                                                         *(uint *)(iVar7 + 4) & 0xfffffff7;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"triple");
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)(iVar7 + 0x18) = 8;
                                                      *(uint *)(iVar7 + 4) =
                                                           *(uint *)(iVar7 + 4) | 8;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,"backvideo");
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)(iVar7 + 0x18) = 2;
                                                        *(uint *)(iVar7 + 4) =
                                                             *(uint *)(iVar7 + 4) | 8;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,"backsystem");
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)(iVar7 + 0x18) = 4;
                                                          *(uint *)(iVar7 + 4) =
                                                               *(uint *)(iVar7 + 4) | 8;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_2,"frontonly");
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)(iVar7 + 0x18) = 1;
                                                            *(uint *)(iVar7 + 4) =
                                                                 *(uint *)(iVar7 + 4) | 8;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_2,"windows");
                                                            if (iVar2 != 0) {
                                                              if (*direct_config << 0x1c < 0) {
                                                                return 0x192fa3b1;
                                                              }
                                                              direct_messages_error
                                                                        (
                                                  "DirectFB/Config \'%s\': Unknown mode \'%s\'!\n",
                                                  param_1,param_2);
                                                  return 0x192fa3b1;
                                                  }
                                                  *(undefined4 *)(iVar7 + 0x18) = 0x10;
                                                  *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) | 8;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"layer-src-key");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
LAB_000745d4:
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': No color specified!\n",
                                                  param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = *(int *)(dfb_config + 0x5f4);
                                                  uVar4 = strtoul(param_2,&local_30,0x10);
                                                  if (*local_30 != '\0') {
                                                    if (-1 < *direct_config << 0x1c) {
                                                      direct_messages_error
                                                                (
                                                  "DirectFB/Config \'%s\': Error in color \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(iVar2 + 0x28) =
                                                       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                                       (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
                                                  *(uint *)(iVar2 + 0x1c) =
                                                       *(uint *)(iVar2 + 0x1c) | 8;
                                                  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x10
                                                  ;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"layer-src-key-index");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
LAB_000746a4:
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': No index specified!\n",
                                                  param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = *(int *)(dfb_config + 0x5f4);
                                                  uVar4 = strtoul(param_2,&local_30,10);
                                                  if (*local_30 != '\0') {
                                                    if (-1 < *direct_config << 0x1c) {
                                                      direct_messages_error
                                                                (
                                                  "DirectFB/Config \'%s\': Error in index \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(iVar2 + 0x2c) = uVar4;
                                                  *(uint *)(iVar2 + 0x1c) =
                                                       *(uint *)(iVar2 + 0x1c) | 8;
                                                  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x10
                                                  ;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"bg-none");
                                                    if ((iVar2 == 0) ||
                                                       (iVar2 = strcmp(param_1,"layer-bg-none"),
                                                       iVar2 == 0)) {
                                                      *(undefined4 *)
                                                       (*(int *)(dfb_config + 0x5f4) + 0x30) = 0;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"bg-image");
                                                      if ((((iVar2 == 0) ||
                                                           (iVar2 = strcmp(param_1,"bg-tile"),
                                                           iVar2 == 0)) ||
                                                          (iVar2 = strcmp(param_1,"layer-bg-image"),
                                                          iVar2 == 0)) ||
                                                         (iVar2 = strcmp(param_1,"layer-bg-tile"),
                                                         iVar2 == 0)) {
                                                        if (param_2 == (char *)0x0) {
                                                          if (*direct_config << 0x1c < 0) {
                                                            return 0x192fa3b1;
                                                          }
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': No filename specified!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = *(int *)(dfb_config + 0x5f4);
                                                  if (*(int *)(iVar2 + 0x3c) != 0) {
                                                    direct_free();
                                                  }
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(iVar2 + 0x3c) = uVar3;
                                                  iVar7 = strcmp(param_1,"bg-tile");
                                                  if (iVar7 == 0) {
                                                    uVar3 = 3;
                                                  }
                                                  else {
                                                    uVar3 = 2;
                                                  }
                                                  *(undefined4 *)(iVar2 + 0x30) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"bg-color");
                                                    if ((iVar2 == 0) ||
                                                       (iVar2 = strcmp(param_1,"layer-bg-color"),
                                                       iVar2 == 0)) {
                                                      if (param_2 == (char *)0x0) goto LAB_000745d4;
                                                      iVar2 = *(int *)(dfb_config + 0x5f4);
                                                      uVar4 = strtoul(param_2,&local_30,0x10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in color \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(iVar2 + 0x34) =
                                                       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                                       (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
                                                  *(undefined4 *)(iVar2 + 0x38) = 0xffffffff;
                                                  *(undefined4 *)(iVar2 + 0x30) = 1;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"layer-bg-color-index");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_000746a4;
                                                      iVar2 = *(int *)(dfb_config + 0x5f4);
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in index \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(iVar2 + 0x38) = uVar4;
                                                  *(undefined4 *)(iVar2 + 0x30) = 1;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"layer-stacking");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': Missing value!\n",param_1
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = *(int *)(dfb_config + 0x5f4);
                                                  uVar8 = direct_strdup(param_2);
                                                  local_34 = (char *)0x0;
                                                  *(undefined4 *)(iVar2 + 0x40) = 0;
                                                  uVar3 = uVar8;
                                                  while( true ) {
                                                    local_30 = (char *)direct_strtok_r(uVar3,&
                                                  DAT_000a24b8,&local_34);
                                                  if (local_30 == (char *)0x0) break;
                                                  direct_trim(&local_30);
                                                  pcVar5 = local_30;
                                                  iVar7 = strcmp(local_30,"lower");
                                                  if (iVar7 == 0) {
                                                    *(uint *)(iVar2 + 0x40) =
                                                         *(uint *)(iVar2 + 0x40) | 4;
                                                  }
                                                  else {
                                                    iVar7 = strcmp(pcVar5,"middle");
                                                    if (iVar7 == 0) {
                                                      *(uint *)(iVar2 + 0x40) =
                                                           *(uint *)(iVar2 + 0x40) | 1;
                                                    }
                                                    else {
                                                      iVar7 = strcmp(pcVar5,"upper");
                                                      if (iVar7 != 0) {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Unknown class \'%s\'!\n",
                                                  param_1,pcVar5);
                                                  }
                                                  direct_free(uVar8);
                                                  return 0x192fa3b1;
                                                  }
                                                  *(uint *)(iVar2 + 0x40) =
                                                       *(uint *)(iVar2 + 0x40) | 2;
                                                  }
                                                  }
                                                  uVar3 = 0;
                                                  }
                                                  direct_free(uVar8);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_1,"layer-palette-",0xe);
                                                    if (iVar2 == 0) {
                                                      iVar2 = *(int *)(dfb_config + 0x5f4);
                                                      uVar4 = strtoul(param_1 + 0xe,&local_34,10);
                                                      if (*local_34 != '\0') {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': Error in index \'%s\'!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  if (0xff < uVar4) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': Index %d out of bounds!\n"
                                                  ,param_1,uVar4);
                                                  return 0x192fa3b1;
                                                  }
                                                  if (param_2 == (char *)0x0) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': No color specified!\n",
                                                  param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  uVar9 = strtoul(param_2,&local_30,0x10);
                                                  if (*local_30 != '\0') {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': Error in color \'%s\'!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar7 = *(int *)(iVar2 + 0x44);
                                                  if (iVar7 == 0) {
                                                    iVar7 = direct_calloc(0x100,4);
                                                    *(int *)(iVar2 + 0x44) = iVar7;
                                                    if (iVar7 == 0) {
                                                      direct_messages_warn
                                                                ("dfb_config_set","conf.c",0x651,
                                                                 "out of memory");
                                                      return 0x192fa3b2;
                                                    }
                                                  }
                                                  *(char *)(iVar7 + uVar4 * 4) =
                                                       (char)(uVar9 >> 0x18);
                                                  *(char *)(*(int *)(iVar2 + 0x44) + uVar4 * 4 + 1)
                                                       = (char)(uVar9 >> 0x10);
                                                  *(char *)(*(int *)(iVar2 + 0x44) + uVar4 * 4 + 2)
                                                       = (char)(uVar9 >> 8);
                                                  *(char *)(*(int *)(iVar2 + 0x44) + uVar4 * 4 + 3)
                                                       = (char)uVar9;
                                                  *(undefined1 *)(iVar2 + 0x48) = 1;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"layer-rotate");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      iVar7 = *(int *)(dfb_config + 0x5f4);
                                                      iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                                      if (iVar2 < 1) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': Could not parse value!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  if ((local_30 != (char *)0xb4 &&
                                                       (local_30 != (char *)0x0 &&
                                                       local_30 != (char *)0x5a)) &&
                                                     (local_30 != (char *)0x10e)) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3ad;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': Only 0, 90, 180 or 270 supported!\n"
                                                  ,param_1);
                                                  return 0x192fa3ad;
                                                  }
                                                  *(char **)(iVar7 + 0x4c) = local_30;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"layers-clear");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x6bc] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-layers-clear");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x6bc] = 0;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"input-hub");
                                                        if (iVar2 == 0) {
                                                          if (param_2 == (char *)0x0)
                                                          goto LAB_00072c98;
                                                          uVar4 = strtoul(param_2,&local_30,10);
                                                          if (*local_30 != '\0') {
                                                            if (-1 < *direct_config << 0x1c) {
                                                              direct_messages_error
                                                                        (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x6a4) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"input-hub-service");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x6c4) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"video-phys");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,0x10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in hex value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x600) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"video-length");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x604) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"mmio-phys");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,0x10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in hex value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x608) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"mmio-length");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x60c) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"accelerator");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x610) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"font-resource-id");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x6a8) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"max-font-rows");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x678) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"max-font-row-width");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      uVar4 = strtoul(param_2,&local_30,10);
                                                      if (*local_30 != '\0') {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x67c) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,
                                                  "graphics-state-call-limit");
                                                  if (iVar2 == 0) {
                                                    if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                    uVar4 = strtoul(param_2,&local_30,10);
                                                    if (*local_30 != '\0') {
                                                      if (-1 < *direct_config << 0x1c) {
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': Error in value \'%s\'!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(ulong *)(dfb_config + 0x6d8) = uVar4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"matrox-tv-standard");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No TV standard specified!\n");
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = strcmp(param_2,"pal-60");
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)(dfb_config + 0x2c) = 8;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"pal");
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)(dfb_config + 0x2c) = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,"ntsc");
                                                      if (iVar2 != 0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: Unknown TV standard \'%s\'!\n",
                                                  param_2);
                                                  return 0x192fa3b1;
                                                  }
                                                  *(undefined4 *)(dfb_config + 0x2c) = 2;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"matrox-cable-type");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No cable type specified!\n");
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = strcmp(param_2,"composite");
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)(dfb_config + 0x30) = 0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"scart-rgb");
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)(dfb_config + 0x30) = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,"scart-composite");
                                                      if (iVar2 != 0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: Unknown cable type \'%s\'!\n",
                                                  param_2);
                                                  return 0x192fa3b1;
                                                  }
                                                  *(undefined4 *)(dfb_config + 0x30) = 2;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"x11-borderless");
                                                    puVar12 = dfb_config;
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x691] = 1;
                                                      if ((param_2 != (char *)0x0) &&
                                                         (iVar2 = direct_sscanf(param_2,"%d.%d",
                                                                                puVar12 + 0x694,
                                                                                puVar12 + 0x698),
                                                         iVar2 < 2)) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'%s\': Could not parse x and y!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"matrox-sgram");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x34] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"matrox-crtc2");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x35] = 1;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_1,"no-matrox-sgram");
                                                        if (iVar2 == 0) {
                                                          dfb_config[0x34] = 0;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_1,"sync");
                                                          if (iVar2 == 0) {
                                                            dfb_config[0x36] = 1;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_1,"no-sync");
                                                            if (iVar2 == 0) {
                                                              dfb_config[0x36] = 0;
                                                            }
                                                            else {
                                                              iVar2 = strcmp(param_1,"lefty");
                                                              if (iVar2 == 0) {
                                                                dfb_config[0x80] = 1;
                                                              }
                                                              else {
                                                                iVar2 = strcmp(param_1,"no-lefty");
                                                                if (iVar2 == 0) {
                                                                  dfb_config[0x80] = 0;
                                                                }
                                                                else {
                                                                  iVar2 = strcmp(param_1,
                                                  "capslock-meta");
                                                  if (iVar2 == 0) {
                                                    dfb_config[0xa8] = 1;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"no-capslock-meta");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0xa8] = 0;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"resource-manager");
                                                      if (iVar2 == 0) {
                                                        if (param_2 == (char *)0x0) {
                                                          if (*direct_config << 0x1c < 0) {
                                                            return 0x192fa3b1;
                                                          }
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': No implementation specified!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
                                                  }
                                                  if (*(int *)(dfb_config + 0x6a0) != 0) {
                                                    direct_free();
                                                  }
                                                  puVar12 = dfb_config;
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 0x6a0) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"h3600-device");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No H3600 TS device specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  if (*(int *)(dfb_config + 0xcc) != 0) {
                                                    direct_free();
                                                  }
                                                  puVar12 = dfb_config;
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 0xcc) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"mut-device");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No MuTouch device specified!\n")
                                                  ;
                                                  return 0x192fa3b1;
                                                  }
                                                  if (*(int *)(dfb_config + 0xd0) != 0) {
                                                    direct_free();
                                                  }
                                                  puVar12 = dfb_config;
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 0xd0) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"zytronic-device");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No Zytronic device specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  if (*(int *)(dfb_config + 0xd8) != 0) {
                                                    direct_free();
                                                  }
                                                  puVar12 = dfb_config;
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 0xd8) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"elo-device");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No Elo device specified!\n");
                                                  return 0x192fa3b1;
                                                  }
                                                  if (*(int *)(dfb_config + 0xdc) != 0) {
                                                    direct_free();
                                                  }
                                                  puVar12 = dfb_config;
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 0xdc) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"penmount-device");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: No PenMount device specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  if (*(int *)(dfb_config + 0xd4) != 0) {
                                                    direct_free();
                                                  }
                                                  puVar12 = dfb_config;
                                                  uVar3 = direct_strdup(param_2);
                                                  *(undefined4 *)(puVar12 + 0xd4) = uVar3;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"linux-input-devices");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: Missing value for linux-input-devices!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  FUN_00071fe4(dfb_config + 0x618);
                                                  FUN_00072088(dfb_config + 0x618,param_2);
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"tslib-devices");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config: Missing value for tslib-devices!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  FUN_00071fe4(dfb_config + 0x62c);
                                                  FUN_00072088(dfb_config + 0x62c,param_2);
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"unichrome-revision");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'unichrome-revision\': No revision specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = direct_sscanf(param_2,"%d",&local_30);
                                                  if (iVar2 < 1) {
                                                    if (-1 < *direct_config << 0x1c) {
                                                      direct_messages_error
                                                                (
                                                  "DirectFB/Config \'unichrome-revision\': Could not parse revision!\n"
                                                  );
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(char **)(dfb_config + 0xe0) = local_30;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"i8xx_overlay_pipe_b");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0xf0] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,
                                                  "window-cursor-invisible");
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)(dfb_config + 0x6b0) = 0x20;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"max-axis-rate");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) goto LAB_00072c98;
                                                      iVar2 = direct_sscanf(param_2,&DAT_000a2718,
                                                                            &local_30);
                                                      if (iVar2 < 1) {
                                                        if (-1 < *direct_config << 0x1c) {
                                                          direct_messages_error
                                                                    (
                                                  "DirectFB/Config \'%s\': Could not parse value!\n"
                                                  ,param_1);
                                                  }
                                                  return 0x192fa3b1;
                                                  }
                                                  *(char **)(dfb_config + 0x670) = local_30;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"include");
                                                    if (iVar2 == 0) {
                                                      if (param_2 == (char *)0x0) {
                                                        if (*direct_config << 0x1c < 0) {
                                                          return 0x192fa3b1;
                                                        }
                                                        direct_messages_error
                                                                  (
                                                  "DirectFB/Config \'include\': No include file specified!\n"
                                                  );
                                                  return 0x192fa3b1;
                                                  }
                                                  iVar2 = dfb_config_read(param_2);
                                                  if (iVar2 != 0) {
                                                    return iVar2;
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_1,"accel1");
                                                    if (iVar2 == 0) {
                                                      dfb_config[0x6b5] = 1;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_1,"no-accel1");
                                                      if (iVar2 == 0) {
                                                        dfb_config[0x6b5] = 0;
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
                                                  goto LAB_0007261e;
                                                  }
                                                  iVar2 = direct_sscanf(param_2,"%d",
                                                                        dfb_config + 0x58);
                                                  }
                                                  if (iVar2 < 1) {
                                                    if (*direct_config << 0x1c < 0) {
                                                      return 0x192fa3b1;
                                                    }
                                                    direct_messages_error
                                                              (
                                                  "DirectFB/Config \'%s\': Could not parse replay times!\n"
                                                  ,param_1);
                                                  return 0x192fa3b1;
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
LAB_0007261e:
  iVar2 = strcmp(param_1,"cursor-videoonly");
  if (iVar2 == 0) {
    dfb_config[0x6c8] = 1;
    return 0;
  }
  iVar2 = strcmp(param_1,"no-cursor-videoonly");
  if (iVar2 == 0) {
    dfb_config[0x6c8] = 0;
    return 0;
  }
  iVar2 = strcmp(param_1,"cursor-resource-id");
  if (iVar2 != 0) {
    iVar2 = fusion_config_set(param_1,param_2);
    if ((iVar2 != 0) && (iVar2 = direct_config_set(param_1,param_2), iVar2 != 0)) {
      return 0x192fa3ad;
    }
    iVar2 = strcmp(param_1,"flip-report");
    if (iVar2 != 0) {
      iVar2 = strcmp(param_1,"flip-wait");
      if (iVar2 == 0) {
        dfb_config[0x6e0] = 1;
        return 0;
      }
      iVar2 = strcmp(param_1,"no-flip-wait");
      if (iVar2 == 0) {
        dfb_config[0x6e0] = 0;
        return 0;
      }
      return 0;
    }
    if (param_2 == (char *)0x0) {
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3b1;
      }
      direct_messages_error("DirectFB/Config \'%s\': No report value specified!\n",param_1);
      return 0x192fa3b1;
    }
    iVar2 = strcmp(param_2,"none");
    if (iVar2 == 0) {
      *(undefined4 *)(dfb_config + 0x6dc) = 0;
      return 0;
    }
    iVar2 = strcmp(param_2,"once");
    if (iVar2 == 0) {
      *(undefined4 *)(dfb_config + 0x6dc) = 1;
      return 0;
    }
    iVar2 = strcmp(param_2,"always");
    if (iVar2 == 0) {
      *(undefined4 *)(dfb_config + 0x6dc) = 2;
      return 0;
    }
    iVar2 = strcmp(param_2,"debug");
    if (iVar2 == 0) {
      *(undefined4 *)(dfb_config + 0x6dc) = 3;
      return 0;
    }
    return 0;
  }
  if (param_2 != (char *)0x0) {
    iVar2 = direct_sscanf(param_2,&DAT_000a2808,&local_30);
    puVar12 = dfb_config;
    if (0 < iVar2) {
      *(char **)(dfb_config + 0x6d0) = local_30;
      *(undefined4 *)(puVar12 + 0x6d4) = uStack_2c;
      return 0;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("DirectFB/Config \'%s\': Could not parse id!\n",param_1);
    }
    return 0x192fa3b1;
  }
LAB_0007286e:
  if (*direct_config << 0x1c < 0) {
    return 0x192fa3b1;
  }
  direct_messages_error("DirectFB/Config \'%s\': No id specified!\n",param_1);
  return 0x192fa3b1;
}
