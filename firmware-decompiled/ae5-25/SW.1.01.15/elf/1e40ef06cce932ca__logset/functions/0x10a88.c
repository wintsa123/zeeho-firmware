// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 strcmp、fputs，使用字符串 "UART_OUTPUT"，根据条件分支处理，返回处理结果。
// 名称：FUN_00010a88
// 地址：0x10a88
// 组件：logset
// 反编译器：Ghidra 12.2

undefined4 FUN_00010a88(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"UART_OUTPUT");
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(param_1,"NAND_FILE_OUTPUT");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = strcmp(param_1,"UDISK_FILE_OUTPUT");
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = strcmp(param_1,"KLOG_OUTPUT");
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = strcmp(param_1,"KLOG_LEVEL");
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = strcmp(param_1,"ALOG_OUTPUT");
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              iVar1 = strcmp(param_1,"ALOG_LEVEL");
              if (iVar1 == 0) {
                uVar2 = 6;
              }
              else {
                iVar1 = strcmp(param_1,"ALOG_MODULE");
                if (iVar1 == 0) {
                  uVar2 = 7;
                }
                else {
                  iVar1 = strcmp(param_1,"ALOG_ADD_MODULE");
                  if (iVar1 == 0) {
                    uVar2 = 8;
                  }
                  else {
                    iVar1 = strcmp(param_1,"ALOG_DEL_MODULE");
                    if (iVar1 == 0) {
                      uVar2 = 9;
                    }
                    else {
                      iVar1 = strcmp(param_1,"ALOG_FORMAT");
                      if (iVar1 == 0) {
                        uVar2 = 10;
                      }
                      else {
                        iVar1 = strcmp(param_1,"BUF_SIZE");
                        if (iVar1 == 0) {
                          uVar2 = 0xc;
                        }
                        else {
                          iVar1 = strcmp(param_1,"FILE_SIZE");
                          if (iVar1 == 0) {
                            uVar2 = 0xd;
                          }
                          else {
                            iVar1 = strcmp(param_1,"FLUSH_SWITCH");
                            if (iVar1 == 0) {
                              uVar2 = 0xb;
                            }
                            else {
                              iVar1 = strcmp(param_1,"FLUSH");
                              if (iVar1 == 0) {
                                uVar2 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"STORAGE_PATH");
                                if (iVar1 == 0) {
                                  uVar2 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"SHOW");
                                  if (iVar1 == 0) {
                                    uVar2 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"COPY");
                                    if (iVar1 == 0) {
                                      uVar2 = 0x12;
                                    }
                                    else {
                                      fputs("error type!\n",stderr);
                                      uVar2 = 0xffffffff;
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
