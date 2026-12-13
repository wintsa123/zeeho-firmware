// 功能：功能未能确认；函数体调用了 FUN_0049c748、FUN_004c14e0。
// 名称：s2n_connection_free
// 地址：0x49cc68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_free(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;

  local_c = param_1;
  iVar2 = FUN_0049c748(param_1);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_004c14e0(local_c + 0x538);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 == '\x01') {
      uVar3 = FUN_004bb28c(local_c);
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 == '\x01') {
        uVar3 = FUN_004acd16(local_c + 0x62c);
        cVar1 = FUN_004fbab4(uVar3);
        if (cVar1 == '\x01') {
          iVar2 = FUN_0049ca34(local_c);
          if (iVar2 < 0) {
            uVar3 = 0xffffffff;
          }
          else {
            iVar2 = FUN_004f89f4(local_c + 0xba0);
            if (iVar2 < 0) {
              uVar3 = 0xffffffff;
            }
            else {
              iVar2 = FUN_004f89f4(local_c + 0x8fc);
              if (iVar2 < 0) {
                uVar3 = 0xffffffff;
              }
              else {
                iVar2 = FUN_004f89f4(local_c + 0x920);
                if (iVar2 < 0) {
                  uVar3 = 0xffffffff;
                }
                else {
                  iVar2 = FUN_004f89f4(local_c + 0x930);
                  if (iVar2 < 0) {
                    uVar3 = 0xffffffff;
                  }
                  else {
                    iVar2 = FUN_004f89f4(local_c + 0xc84);
                    if (iVar2 < 0) {
                      uVar3 = 0xffffffff;
                    }
                    else {
                      iVar2 = FUN_004f89f4(local_c + 0xbb4);
                      if (iVar2 < 0) {
                        uVar3 = 0xffffffff;
                      }
                      else {
                        iVar2 = FUN_0048213e(local_c + 0x594);
                        if (iVar2 < 0) {
                          uVar3 = 0xffffffff;
                        }
                        else {
                          iVar2 = FUN_0048213e(local_c + 0x5b4);
                          if (iVar2 < 0) {
                            uVar3 = 0xffffffff;
                          }
                          else {
                            iVar2 = FUN_0048213e(local_c + 0x60c);
                            if (iVar2 < 0) {
                              uVar3 = 0xffffffff;
                            }
                            else {
                              iVar2 = FUN_0048213e(local_c + 0xc98);
                              if (iVar2 < 0) {
                                uVar3 = 0xffffffff;
                              }
                              else {
                                FUN_004ec53c(local_c + 0xb78);
                                iVar2 = FUN_0052c5dc(local_c + 0x940);
                                if (iVar2 < 0) {
                                  uVar3 = 0xffffffff;
                                }
                                else {
                                  iVar2 = FUN_004f89f4(local_c + 0xc54);
                                  if (iVar2 < 0) {
                                    uVar3 = 0xffffffff;
                                  }
                                  else {
                                    iVar2 = FUN_004f89f4(local_c + 0xc64);
                                    if (iVar2 < 0) {
                                      uVar3 = 0xffffffff;
                                    }
                                    else {
                                      uVar3 = FUN_004a71e4(local_c + 0xb0);
                                      cVar1 = FUN_004fbab4(uVar3);
                                      if (cVar1 == '\x01') {
                                        uVar3 = FUN_004a71e4(local_c + 0xb4);
                                        cVar1 = FUN_004fbab4(uVar3);
                                        if (cVar1 == '\x01') {
                                          iVar2 = FUN_004f7fdc(&local_c,0xcc8);
                                          if (iVar2 < 0) {
                                            uVar3 = 0xffffffff;
                                          }
                                          else {
                                            uVar3 = 0;
                                          }
                                        }
                                        else {
                                          uVar3 = 0xffffffff;
                                        }
                                      }
                                      else {
                                        uVar3 = 0xffffffff;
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
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
