// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fb90、FUN_00024214、FUN_00018690、strcmp、FUN_0002fbdc，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017be4
// 地址：0x17be4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_00017be4(int param_1,char *param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1 + 0x14;
  piVar2 = (int *)FUN_0002fb90(iVar6);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                 "XML parser ended element with no element on the stack");
    return 0;
  }
  pcVar3 = (char *)FUN_00018690();
  iVar4 = strcmp(pcVar3,param_2);
  if (iVar4 != 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                 "XML element <%s> ended but topmost element on the stack was <%s>",param_2,pcVar3);
    return 0;
  }
  piVar2 = (int *)FUN_0002fb90(iVar6);
  iVar4 = *piVar2;
  if ((iVar4 - 2U < 0xe) && ((1 << (iVar4 - 2U & 0xff) & 0x3e2fU) != 0)) {
    bVar1 = *(byte *)(piVar2 + 1);
    if ((bVar1 & 1) == 0) {
      uVar5 = FUN_00018690(iVar4);
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                   "XML element <%s> was expected to have content inside it",uVar5);
      return bVar1 & 1;
    }
    if (iVar4 == 7) {
      pcVar3 = (char *)piVar2[2];
      iVar7 = piVar2[3];
      iVar4 = strcmp(pcVar3,"max_incoming_bytes");
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x38) = iVar7;
      }
      else {
        iVar4 = strcmp(pcVar3,"max_incoming_unix_fds");
        if (iVar4 == 0) {
          *(int *)(param_1 + 0x3c) = iVar7;
        }
        else {
          iVar4 = strcmp(pcVar3,"max_outgoing_bytes");
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x40) = iVar7;
          }
          else {
            iVar4 = strcmp(pcVar3,"max_outgoing_unix_fds");
            if (iVar4 == 0) {
              *(int *)(param_1 + 0x44) = iVar7;
            }
            else {
              iVar4 = strcmp(pcVar3,"max_message_size");
              if (iVar4 == 0) {
                *(int *)(param_1 + 0x48) = iVar7;
              }
              else {
                iVar4 = strcmp(pcVar3,"max_message_unix_fds");
                if (iVar4 == 0) {
                  *(int *)(param_1 + 0x4c) = iVar7;
                }
                else {
                  iVar4 = strcmp(pcVar3,"service_start_timeout");
                  if (iVar4 == 0) {
                    *(int *)(param_1 + 0x50) = iVar7;
                  }
                  else {
                    iVar4 = strcmp(pcVar3,"auth_timeout");
                    if (iVar4 == 0) {
                      *(int *)(param_1 + 0x54) = iVar7;
                    }
                    else {
                      iVar4 = strcmp(pcVar3,"pending_fd_timeout");
                      if (iVar4 == 0) {
                        *(int *)(param_1 + 0x58) = iVar7;
                      }
                      else {
                        iVar4 = strcmp(pcVar3,"reply_timeout");
                        if (iVar4 == 0) {
                          *(int *)(param_1 + 0x78) = iVar7;
                        }
                        else {
                          iVar4 = strcmp(pcVar3,"max_completed_connections");
                          if (iVar4 == 0) {
                            *(int *)(param_1 + 0x5c) = iVar7;
                          }
                          else {
                            iVar4 = strcmp(pcVar3,"max_incomplete_connections");
                            if (iVar4 == 0) {
                              *(int *)(param_1 + 0x60) = iVar7;
                            }
                            else {
                              iVar4 = strcmp(pcVar3,"max_connections_per_user");
                              if (iVar4 == 0) {
                                *(int *)(param_1 + 100) = iVar7;
                              }
                              else {
                                iVar4 = strcmp(pcVar3,"max_pending_service_starts");
                                if (iVar4 == 0) {
                                  *(int *)(param_1 + 0x68) = iVar7;
                                }
                                else {
                                  iVar4 = strcmp(pcVar3,"max_names_per_connection");
                                  if (iVar4 == 0) {
                                    *(int *)(param_1 + 0x6c) = iVar7;
                                  }
                                  else {
                                    iVar4 = strcmp(pcVar3,"max_match_rules_per_connection");
                                    if (iVar4 == 0) {
                                      *(int *)(param_1 + 0x70) = iVar7;
                                    }
                                    else {
                                      iVar4 = strcmp(pcVar3,"max_replies_per_connection");
                                      if (iVar4 != 0) {
                                        FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                                                     "There is no limit called \"%s\"\n",pcVar3);
                                        return 0;
                                      }
                                      *(int *)(param_1 + 0x74) = iVar7;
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
      if (iVar7 < 0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                     "<limit name=\"%s\"> must be a positive number\n",pcVar3);
        return 0;
      }
    }
  }
  piVar2 = (int *)FUN_0002fbdc(iVar6);
  if (*piVar2 == 7) {
    FUN_000305a8(piVar2[2]);
  }
  FUN_000305a8(piVar2);
  return 1;
}
