// 功能：功能未能确认；可见对 aws_byte_cursor_eq 的调用。
// 名称：s_map_type_cur_to_type
// 地址：0x4702d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_map_type_cur_to_type(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e20);
  if (iVar1 == 0) {
    iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e28);
    if (iVar1 == 0) {
      iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e30);
      if (iVar1 == 0) {
        iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e38);
        if (iVar1 == 0) {
          iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e40);
          if (iVar1 == 0) {
            iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e48);
            if (iVar1 == 0) {
              iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e50);
              if (iVar1 == 0) {
                iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e58);
                if (iVar1 == 0) {
                  iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e60);
                  if (iVar1 == 0) {
                    iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e68);
                    if (iVar1 == 0) {
                      iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e70);
                      if (iVar1 == 0) {
                        iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e78);
                        if (iVar1 == 0) {
                          iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e80);
                          if (iVar1 == 0) {
                            iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e88);
                            if (iVar1 == 0) {
                              iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e90);
                              if (iVar1 == 0) {
                                iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674e98);
                                if (iVar1 == 0) {
                                  iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674ea0);
                                  if (iVar1 == 0) {
                                    iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674ea8);
                                    if (iVar1 == 0) {
                                      iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674eb0);
                                      if (iVar1 == 0) {
                                        iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674eb8);
                                        if (iVar1 == 0) {
                                          iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674ec0);
                                          if (iVar1 == 0) {
                                            iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674ec8);
                                            if (iVar1 == 0) {
                                              iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674ed0);
                                              if (iVar1 == 0) {
                                                iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674ed8);
                                                if (iVar1 == 0) {
                                                  iVar1 = aws_byte_cursor_eq(&local_10,&DAT_00674ee0
                                                                            );
                                                  if (iVar1 == 0) {
                                                    iVar1 = aws_byte_cursor_eq(&local_10,
                                                                               &DAT_00674ee8);
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0;
                                                    }
                                                    else {
                                                      uVar2 = 0x1a;
                                                    }
                                                  }
                                                  else {
                                                    uVar2 = 0x19;
                                                  }
                                                }
                                                else {
                                                  uVar2 = 0x18;
                                                }
                                              }
                                              else {
                                                uVar2 = 0x17;
                                              }
                                            }
                                            else {
                                              uVar2 = 0x16;
                                            }
                                          }
                                          else {
                                            uVar2 = 0x15;
                                          }
                                        }
                                        else {
                                          uVar2 = 0x14;
                                        }
                                      }
                                      else {
                                        uVar2 = 0x13;
                                      }
                                    }
                                    else {
                                      uVar2 = 0x12;
                                    }
                                  }
                                  else {
                                    uVar2 = 0x11;
                                  }
                                }
                                else {
                                  uVar2 = 0x10;
                                }
                              }
                              else {
                                uVar2 = 0xf;
                              }
                            }
                            else {
                              uVar2 = 0xe;
                            }
                          }
                          else {
                            uVar2 = 0xd;
                          }
                        }
                        else {
                          uVar2 = 0xc;
                        }
                      }
                      else {
                        uVar2 = 0xb;
                      }
                    }
                    else {
                      uVar2 = 10;
                    }
                  }
                  else {
                    uVar2 = 9;
                  }
                }
                else {
                  uVar2 = 8;
                }
              }
              else {
                uVar2 = 7;
              }
            }
            else {
              uVar2 = 6;
            }
          }
          else {
            uVar2 = 5;
          }
        }
        else {
          uVar2 = 4;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
