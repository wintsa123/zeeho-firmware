// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002fb90、strcmp、FUN_00024214、FUN_00015e20、FUN_00018484，使用字符串 "busconfig"，并访问全局量 LAB_0001755a，根据条件分支处理。
// 名称：FUN_000172fc
// 地址：0x172fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_000172fc(int param_1,char *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *local_38;
  int local_34;
  char *local_30;
  char *local_2c;
  char *local_28 [4];

  piVar1 = (int *)FUN_0002fb90(param_1 + 0x14);
  if ((piVar1 == (int *)0x0) || (iVar6 = *piVar1, iVar6 == 0)) {
    iVar6 = strcmp(param_2,"busconfig");
    if (iVar6 != 0) {
      FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                   "Unknown element <%s> at root of configuration file",param_2);
      return 0;
    }
    if (*param_3 != 0) {
      FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                   "Attribute \"%s\" is invalid on <%s> element in this context",*param_3,
                   "busconfig");
      return 0;
    }
    iVar6 = FUN_00015e20(param_1,1);
  }
  else if (iVar6 == 1) {
    iVar6 = FUN_00018484(param_2);
    if (iVar6 == 3) {
      param_2 = (char *)*param_3;
      if (param_2 != (char *)0x0) {
        pcVar4 = "user";
        pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
        goto LAB_0001755a;
      }
    }
    else {
      if (iVar6 != 0xf) {
        if (iVar6 == 10) {
          param_2 = (char *)*param_3;
          if (param_2 != (char *)0x0) {
            pcVar4 = "fork";
            pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
            goto LAB_0001755a;
          }
          iVar6 = FUN_00015e20(param_1,10);
          if (iVar6 != 0) {
            *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
            return 1;
          }
          goto LAB_0001743a;
        }
        if (iVar6 == 0x15) {
          param_2 = (char *)*param_3;
          if (param_2 != (char *)0x0) {
            pcVar4 = "syslog";
            pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
            goto LAB_0001755a;
          }
          iVar6 = FUN_00015e20(param_1,0x15);
          if (iVar6 != 0) {
            *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 2;
            return 1;
          }
          goto LAB_0001743a;
        }
        if (iVar6 == 0x14) {
          param_2 = (char *)*param_3;
          if (param_2 != (char *)0x0) {
            pcVar4 = "keep_umask";
            pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
            goto LAB_0001755a;
          }
          iVar6 = FUN_00015e20(param_1,0x14);
          if (iVar6 != 0) {
            *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 4;
            return 1;
          }
          goto LAB_0001743a;
        }
        if (iVar6 == 0xb) {
          param_2 = (char *)*param_3;
          if (param_2 != (char *)0x0) {
            pcVar4 = "pidfile";
            pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
            goto LAB_0001755a;
          }
          iVar6 = FUN_00015e20(param_1,0xb);
        }
        else {
          if (iVar6 != 4) {
            if (iVar6 == 5) {
              param_2 = (char *)*param_3;
              if (param_2 != (char *)0x0) {
                pcVar4 = "auth";
                pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                goto LAB_0001755a;
              }
            }
            else if (iVar6 == 0xd) {
              param_2 = (char *)*param_3;
              if (param_2 != (char *)0x0) {
                pcVar4 = "servicehelper";
                pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                goto LAB_0001755a;
              }
            }
            else if (iVar6 == 0xe) {
              param_2 = (char *)*param_3;
              if (param_2 != (char *)0x0) {
                pcVar4 = "includedir";
                pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                goto LAB_0001755a;
              }
            }
            else {
              if (iVar6 == 0x12) {
                param_2 = (char *)*param_3;
                local_28[0] = (char *)0x0;
                if (param_2 != (char *)0x0) {
                  pcVar4 = "standard_session_servicedirs";
                  pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                  goto LAB_0001755a;
                }
                iVar6 = FUN_00015e20(param_1,0x12);
                if (iVar6 != 0) {
                  iVar6 = FUN_00036b8c(local_28);
                  if (iVar6 != 0) {
                    while (iVar6 = FUN_0002fba4(local_28), iVar6 != 0) {
                      FUN_00016dcc(param_1 + 0x2c);
                    }
                    return 1;
                  }
                }
                goto LAB_0001743a;
              }
              if (iVar6 == 0x13) {
                param_2 = (char *)*param_3;
                local_28[0] = (char *)0x0;
                if (param_2 != (char *)0x0) {
                  pcVar4 = "standard_system_servicedirs";
                  pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                  goto LAB_0001755a;
                }
                iVar6 = FUN_00015e20(param_1,0x13);
                if (iVar6 != 0) {
                  iVar6 = FUN_00036c78(local_28);
                  if (iVar6 != 0) {
                    while (iVar6 = FUN_0002fba4(local_28), iVar6 != 0) {
                      FUN_00016dcc(param_1 + 0x2c);
                    }
                    return 1;
                  }
                }
                goto LAB_0001743a;
              }
              if (iVar6 == 0x16) {
                param_2 = (char *)*param_3;
                if (param_2 != (char *)0x0) {
                  pcVar4 = "allow_anonymous";
                  pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                  goto LAB_0001755a;
                }
                iVar6 = FUN_00015e20(param_1,0x16);
                if (iVar6 != 0) {
                  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x10;
                  return 1;
                }
                goto LAB_0001743a;
              }
              if (iVar6 == 0xc) {
                param_2 = (char *)*param_3;
                if (param_2 != (char *)0x0) {
                  pcVar4 = "servicedir";
                  pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                  goto LAB_0001755a;
                }
              }
              else {
                if (iVar6 == 2) {
                  iVar6 = FUN_00015e20(param_1,2);
                  if (iVar6 != 0) {
                    *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) & 0xf8;
                    iVar2 = FUN_00015e50(param_1,"include",param_3,param_4,param_5,"ignore_missing",
                                         &local_2c,"if_selinux_enabled",&local_30,
                                         "selinux_root_relative",local_28,0);
                    if (iVar2 == 0) {
                      return 0;
                    }
                    if (local_2c != (char *)0x0) {
                      iVar2 = strcmp(local_2c,"yes");
                      if (iVar2 == 0) {
                        *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) | 1;
                      }
                      else {
                        iVar2 = strcmp(local_2c,"no");
                        if (iVar2 != 0) {
                          FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                                       "ignore_missing attribute must have value \"yes\" or \"no\"")
                          ;
                          return 0;
                        }
                        *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) & 0xfe;
                      }
                    }
                    if (local_30 != (char *)0x0) {
                      iVar2 = strcmp(local_30,"yes");
                      if (iVar2 == 0) {
                        *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) | 2;
                      }
                      else {
                        iVar2 = strcmp(local_30,"no");
                        if (iVar2 != 0) {
                          FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                                       "if_selinux_enabled attribute must have value \"yes\" or \"no\""
                                      );
                          return 0;
                        }
                        *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) & 0xfd;
                      }
                    }
                    if (local_28[0] == (char *)0x0) {
                      return 1;
                    }
                    iVar2 = strcmp(local_28[0],"yes");
                    if (iVar2 == 0) {
                      *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) | 4;
                      return 1;
                    }
                    iVar2 = strcmp(local_28[0],"no");
                    if (iVar2 == 0) {
                      *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) & 0xfb;
                      return 1;
                    }
                    FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",0x3f800);
                    return 0;
                  }
                  goto LAB_0001743a;
                }
                if (iVar6 == 6) {
                  iVar6 = FUN_00015e20(param_1,6);
                  if (iVar6 != 0) {
                    *(undefined4 *)(iVar6 + 8) = 0;
                    iVar2 = FUN_00015e50(param_1,"policy",param_3,param_4,param_5,"context",
                                         &local_38,"user",&local_34,"group",&local_30,"at_console",
                                         &local_2c,0);
                    if (iVar2 == 0) {
                      return 0;
                    }
                    if (local_38 == (char *)0x0) {
                      if (local_34 == 0) {
                        if (local_30 == (char *)0x0) {
                          if (local_2c != (char *)0x0) {
                            iVar2 = strcmp(local_2c,"true");
                            if ((iVar2 == 0) || (iVar3 = strcmp(local_2c,"false"), iVar3 == 0)) {
                              *(undefined4 *)(iVar6 + 8) = 5;
                              *(uint *)(iVar6 + 0xc) = (uint)(iVar2 == 0);
                              return 1;
                            }
                            FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                                         "Unknown value \"%s\" for at_console in message bus configuration file"
                                         ,local_2c);
                            return 0;
                          }
                        }
                        else if (local_2c == (char *)0x0) {
                          FUN_00030994(local_28,local_30);
                          iVar2 = thunk_FUN_00036e80(local_28,iVar6 + 0xc);
                          if (iVar2 == 0) {
                            FUN_0002f488("Unknown group \"%s\" in message bus configuration file\n",
                                         local_30);
                            return 1;
                          }
                          *(undefined4 *)(iVar6 + 8) = 4;
                          return 1;
                        }
                      }
                      else if ((local_30 == (char *)0x0) && (local_2c == (char *)0x0)) {
                        FUN_00030994(local_28);
                        iVar2 = thunk_FUN_00036d80(local_28,iVar6 + 0xc);
                        if (iVar2 == 0) {
                          FUN_0002f488("Unknown username \"%s\" in message bus configuration file\n"
                                       ,local_34);
                          return 1;
                        }
                        *(undefined4 *)(iVar6 + 8) = 3;
                        return 1;
                      }
                    }
                    else if (((local_34 == 0) && (local_30 == (char *)0x0)) &&
                            (local_2c == (char *)0x0)) {
                      iVar2 = strcmp(local_38,"default");
                      if (iVar2 == 0) {
                        *(undefined4 *)(iVar6 + 8) = 1;
                        return 1;
                      }
                      iVar2 = strcmp(local_38,"mandatory");
                      if (iVar2 == 0) {
                        *(undefined4 *)(iVar6 + 8) = 2;
                        return 1;
                      }
                      FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                                   "context attribute on <policy> must have the value \"default\" or \"mandatory\", not \"%s\""
                                   ,local_38);
                      return 0;
                    }
                    FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                                 "<policy> element must have exactly one of (context|user|group|at_console) attributes"
                                );
                    return 0;
                  }
                  goto LAB_0001743a;
                }
                if (iVar6 == 7) {
                  iVar6 = FUN_00015e20(param_1,7);
                  if (iVar6 != 0) {
                    iVar2 = FUN_00015e50(param_1,"limit",param_3,param_4,param_5,&DAT_0003f9d0,
                                         local_28,0);
                    if (iVar2 == 0) {
                      return 0;
                    }
                    if (local_28[0] == (char *)0x0) {
                      FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                                   "<limit> element must have a \"name\" attribute");
                      return 0;
                    }
                    iVar2 = FUN_0002f548(local_28[0]);
                    *(int *)(iVar6 + 8) = iVar2;
                    if (iVar2 != 0) {
                      return 1;
                    }
                  }
                  FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                               "Memory allocation failure in message bus");
                  return 0;
                }
                if (iVar6 != 0x10) {
                  pcVar4 = "busconfig";
                  goto LAB_00017556;
                }
                param_2 = (char *)*param_3;
                if (param_2 != (char *)0x0) {
                  pcVar4 = "selinux";
                  pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
                  goto LAB_0001755a;
                }
              }
            }
            goto LAB_000174f0;
          }
          param_2 = (char *)*param_3;
          if (param_2 != (char *)0x0) {
            pcVar4 = "listen";
            pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
            goto LAB_0001755a;
          }
          iVar6 = FUN_00015e20(param_1,4);
        }
        goto joined_r0x000176b6;
      }
      param_2 = (char *)*param_3;
      if (param_2 != (char *)0x0) {
        pcVar4 = "type";
        pcVar5 = "Attribute \"%s\" is invalid on <%s> element in this context";
        goto LAB_0001755a;
      }
    }
LAB_000174f0:
    iVar6 = FUN_00015e20(param_1,iVar6);
  }
  else {
    if (iVar6 != 6) {
      if (iVar6 != 0x10) {
        FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                     "Element <%s> is not allowed in this context",param_2);
        return 0;
      }
      iVar6 = strcmp(param_2,"associate");
      if (iVar6 == 0) {
        iVar6 = FUN_00015e50(param_1,"associate",param_3,param_4,param_5,"own",&local_2c,"context",
                             local_28,0);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = FUN_00015e20(param_1,0x11);
        if (iVar6 == 0) {
          FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                       "Memory allocation failure in message bus");
          return 0;
        }
        if ((local_2c == (char *)0x0) || (local_28[0] == (char *)0x0)) {
          FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                       "Element <associate> must have attributes own=\"<servicename>\" and context=\"<selinux context>\""
                      );
          return 0;
        }
        iVar6 = FUN_0002f548();
        if (iVar6 != 0) {
          iVar2 = FUN_0002f548(local_28[0]);
          if (iVar2 == 0) {
            FUN_000305a8(iVar6);
          }
          else {
            iVar3 = FUN_0002f3e8(*(undefined4 *)(param_1 + 0x84),iVar6,iVar2);
            if (iVar3 != 0) {
              return 1;
            }
            FUN_000305a8(iVar6);
            FUN_000305a8(iVar2);
          }
        }
        goto LAB_0001743a;
      }
      pcVar4 = "selinux";
LAB_00017556:
      pcVar5 = "Element <%s> not allowed inside <%s> in configuration file";
LAB_0001755a:
      FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",pcVar5,param_2,pcVar4);
      return 0;
    }
    iVar6 = strcmp(param_2,"allow");
    if (iVar6 == 0) {
      iVar6 = FUN_00015f28(param_1,param_2,param_3,param_4,1,param_5);
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = FUN_00015e20(param_1,8);
    }
    else {
      iVar6 = strcmp(param_2,"deny");
      if (iVar6 != 0) {
        pcVar4 = "policy";
        goto LAB_00017556;
      }
      iVar6 = FUN_00015f28(param_1,param_2,param_3,param_4,0,param_5);
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = FUN_00015e20(param_1,9);
    }
  }
joined_r0x000176b6:
  if (iVar6 != 0) {
    return 1;
  }
LAB_0001743a:
  FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}
