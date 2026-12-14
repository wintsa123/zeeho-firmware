// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "InvalidResponse"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e1cc
// 地址：0x1e1cc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e1cc(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"InvalidResponse");
  if (iVar1 == 0) {
    uVar2 = 0xfffffff6;
  }
  else {
    iVar1 = strcmp(param_1,"MissingKey");
    if (iVar1 == 0) {
      uVar2 = 0xfffffff5;
    }
    else {
      iVar1 = strcmp(param_1,"MissingValue");
      if (iVar1 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        iVar1 = strcmp(param_1,"GetProhibited");
        if (iVar1 == 0) {
          uVar2 = 0xfffffff3;
        }
        else {
          iVar1 = strcmp(param_1,"SetProhibited");
          if (iVar1 == 0) {
            uVar2 = 0xfffffff2;
          }
          else {
            iVar1 = strcmp(param_1,"RemoveProhibited");
            if (iVar1 == 0) {
              uVar2 = 0xfffffff1;
            }
            else {
              iVar1 = strcmp(param_1,"ImmutableValue");
              if (iVar1 == 0) {
                uVar2 = 0xfffffff0;
              }
              else {
                iVar1 = strcmp(param_1,"PasswordProtected");
                if (iVar1 == 0) {
                  uVar2 = 0xffffffef;
                }
                else {
                  iVar1 = strcmp(param_1,"UserDeniedPairing");
                  if (iVar1 == 0) {
                    uVar2 = 0xffffffee;
                  }
                  else {
                    iVar1 = strcmp(param_1,"PairingDialogResponsePending");
                    if (iVar1 == 0) {
                      uVar2 = 0xffffffed;
                    }
                    else {
                      iVar1 = strcmp(param_1,"MissingHostID");
                      if (iVar1 == 0) {
                        uVar2 = 0xffffffec;
                      }
                      else {
                        iVar1 = strcmp(param_1,"InvalidHostID");
                        if (iVar1 == 0) {
                          uVar2 = 0xffffffeb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"SessionActive");
                          if (iVar1 == 0) {
                            uVar2 = 0xffffffea;
                          }
                          else {
                            iVar1 = strcmp(param_1,"SessionInactive");
                            if (iVar1 == 0) {
                              uVar2 = 0xffffffe9;
                            }
                            else {
                              iVar1 = strcmp(param_1,"MissingSessionID");
                              if (iVar1 == 0) {
                                uVar2 = 0xffffffe8;
                              }
                              else {
                                iVar1 = strcmp(param_1,"InvalidSessionID");
                                if (iVar1 == 0) {
                                  uVar2 = 0xffffffe7;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"MissingService");
                                  if (iVar1 == 0) {
                                    uVar2 = 0xffffffe6;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"InvalidService");
                                    if (iVar1 == 0) {
                                      uVar2 = 0xffffffe5;
                                    }
                                    else {
                                      iVar1 = strcmp(param_1,"ServiceLimit");
                                      if (iVar1 == 0) {
                                        uVar2 = 0xffffffe4;
                                      }
                                      else {
                                        iVar1 = strcmp(param_1,"MissingPairRecord");
                                        if (iVar1 == 0) {
                                          uVar2 = 0xffffffe3;
                                        }
                                        else {
                                          iVar1 = strcmp(param_1,"SavePairRecordFailed");
                                          if (iVar1 == 0) {
                                            uVar2 = 0xffffffe2;
                                          }
                                          else {
                                            iVar1 = strcmp(param_1,"InvalidPairRecord");
                                            if (iVar1 == 0) {
                                              uVar2 = 0xffffffe1;
                                            }
                                            else {
                                              iVar1 = strcmp(param_1,"InvalidActivationRecord");
                                              if (iVar1 == 0) {
                                                uVar2 = 0xffffffe0;
                                              }
                                              else {
                                                iVar1 = strcmp(param_1,"MissingActivationRecord");
                                                if (iVar1 == 0) {
                                                  uVar2 = 0xffffffdf;
                                                }
                                                else {
                                                  iVar1 = strcmp(param_1,"ServiceProhibited");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffde;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,"EscrowLocked");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffdd;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(param_1,
                                                  "PairingProhibitedOverThisConnection");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffdc;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,"FMiPProtected");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffdb;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(param_1,"MCProtected");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffda;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(param_1,"MCChallengeRequired"
                                                                      );
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffd9;
                                                        }
                                                        else {
                                                          uVar2 = 0xffffff00;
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
  return uVar2;
}
