// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 LAB_ram_02e2385e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e23316
// 地址：0x2e23316
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e23316(char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;

  *param_2 = 0;
  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef50,4);
  uVar4 = 1;
  uVar3 = 0;
  if (iVar2 == 0) goto LAB_ram_02e2385e;
  cVar1 = *param_1;
  if (cVar1 == -0x52) {
    uVar4 = 2;
  }
  else if (cVar1 == -0x29) {
    uVar4 = 3;
  }
  else {
    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef54,2);
    uVar4 = 4;
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_ram_02e2385e;
    if (cVar1 == -0x7d) {
      uVar4 = 5;
    }
    else if (cVar1 == -0x47) {
      uVar4 = 6;
    }
    else if (cVar1 == -0x78) {
      uVar4 = 7;
    }
    else {
      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef58,2);
      uVar4 = 8;
      uVar3 = 0;
      if (iVar2 == 0) goto LAB_ram_02e2385e;
      if (cVar1 == -100) {
        uVar4 = 9;
      }
      else {
        iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef5c,2);
        if (iVar2 == 0) {
          uVar4 = 10;
        }
        else {
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef60,2);
          uVar4 = 0xb;
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_ram_02e2385e;
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef64,3);
          uVar4 = 0xc;
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_ram_02e2385e;
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef68,3);
          uVar4 = 0xd;
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_ram_02e2385e;
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef6c,2);
          uVar4 = 0xe;
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_ram_02e2385e;
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef70,2);
          uVar4 = 0xf;
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_ram_02e2385e;
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef74,2);
          if (iVar2 == 0) {
            uVar4 = 0x10;
            uVar3 = 0;
            goto LAB_ram_02e2385e;
          }
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef78,3);
          if (iVar2 == 0) {
            uVar4 = 0x11;
            uVar3 = 0;
            goto LAB_ram_02e2385e;
          }
          if (cVar1 == -0x7a) {
            uVar4 = 0x12;
          }
          else {
            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef7c,2);
            if (iVar2 == 0) {
              uVar4 = 0x13;
              uVar3 = 0;
              goto LAB_ram_02e2385e;
            }
            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef80,3);
            if (iVar2 == 0) {
              uVar4 = 0x14;
            }
            else {
              iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef84,2);
              if (iVar2 == 0) {
                uVar4 = 0x15;
                uVar3 = 0;
                goto LAB_ram_02e2385e;
              }
              iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef88,3);
              if (iVar2 == 0) {
                uVar4 = 0x16;
                uVar3 = 0;
                goto LAB_ram_02e2385e;
              }
              iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef8c,3);
              if (iVar2 == 0) {
                uVar4 = 0x17;
                uVar3 = 0;
                goto LAB_ram_02e2385e;
              }
              iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef90,3);
              if (iVar2 == 0) {
                uVar4 = 0x18;
                uVar3 = 0;
                goto LAB_ram_02e2385e;
              }
              if (cVar1 == -0x56) {
                uVar4 = 0x19;
              }
              else {
                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef94,2);
                if (iVar2 == 0) {
                  uVar4 = 0x1a;
                  uVar3 = 0;
                  goto LAB_ram_02e2385e;
                }
                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef98,2);
                if (iVar2 == 0) {
                  uVar4 = 0x1b;
                  uVar3 = 0;
                  goto LAB_ram_02e2385e;
                }
                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef9c,2);
                if (iVar2 == 0) {
                  uVar4 = 0x1c;
                  uVar3 = 0;
                  goto LAB_ram_02e2385e;
                }
                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efa0,2);
                if (iVar2 == 0) {
                  uVar4 = 0x1d;
                  uVar3 = 0;
                  goto LAB_ram_02e2385e;
                }
                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efa4,2);
                if (iVar2 == 0) {
                  uVar4 = 0x1e;
                }
                else if (cVar1 == -0x20) {
                  uVar4 = 0x1f;
                }
                else if (cVar1 == -0x66) {
                  uVar4 = 0x20;
                }
                else {
                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efa8,2);
                  if (iVar2 == 0) {
                    uVar4 = 0x21;
                    uVar3 = 0;
                    goto LAB_ram_02e2385e;
                  }
                  if (cVar1 == -0x50) {
                    uVar4 = 0x22;
                  }
                  else if (cVar1 == -0x46) {
                    uVar4 = 0x23;
                  }
                  else {
                    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efac,2);
                    if (iVar2 == 0) {
                      uVar4 = 0x24;
                      uVar3 = 0;
                      goto LAB_ram_02e2385e;
                    }
                    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efb0,2);
                    if (iVar2 == 0) {
                      uVar4 = 0x25;
                      uVar3 = 0;
                      goto LAB_ram_02e2385e;
                    }
                    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efb4,2);
                    if (iVar2 == 0) {
                      uVar4 = 0x26;
                      uVar3 = 0;
                      goto LAB_ram_02e2385e;
                    }
                    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efb8,2);
                    if (iVar2 == 0) {
                      uVar4 = 0x27;
                      uVar3 = 0;
                      goto LAB_ram_02e2385e;
                    }
                    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efbc,2);
                    if (iVar2 == 0) {
                      uVar4 = 0x28;
                    }
                    else {
                      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efc0,2);
                      if (iVar2 == 0) {
                        uVar4 = 0x29;
                        uVar3 = 0;
                        goto LAB_ram_02e2385e;
                      }
                      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efc4,2);
                      if (iVar2 == 0) {
                        uVar4 = 0x2a;
                        uVar3 = 0;
                        goto LAB_ram_02e2385e;
                      }
                      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efc8,2);
                      if (iVar2 == 0) {
                        uVar4 = 0x2b;
                        uVar3 = 0;
                        goto LAB_ram_02e2385e;
                      }
                      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efcc,3);
                      if (iVar2 == 0) {
                        uVar4 = 0x2c;
                        uVar3 = 0;
                        goto LAB_ram_02e2385e;
                      }
                      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efd0,3);
                      if (iVar2 == 0) {
                        uVar4 = 0x2d;
                        uVar3 = 0;
                        goto LAB_ram_02e2385e;
                      }
                      if (cVar1 == -0x1f) {
                        uVar4 = 0x2e;
                      }
                      else if (cVar1 == -0x4b) {
                        uVar4 = 0x2f;
                      }
                      else {
                        iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efd4,2);
                        if (iVar2 == 0) {
                          uVar4 = 0x30;
                          uVar3 = 0;
                          goto LAB_ram_02e2385e;
                        }
                        if (cVar1 == -0x61) {
                          uVar4 = 0x31;
                        }
                        else {
                          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efd8,2);
                          if (iVar2 == 0) {
                            uVar4 = 0x32;
                          }
                          else {
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efdc,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x33;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efe0,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x34;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efe4,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x35;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efe8,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x36;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1efec,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x37;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eff0,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x38;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eff4,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x39;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eff8,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x3a;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1effc,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x3b;
                              uVar3 = 0;
                              goto LAB_ram_02e2385e;
                            }
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f000,2);
                            if (iVar2 != 0) {
                              iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f004,2);
                              if (iVar2 == 0) {
                                uVar4 = 0x3d;
                                uVar3 = 0;
                              }
                              else {
                                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f008,2);
                                if (iVar2 == 0) {
                                  uVar4 = 0x3e;
                                  uVar3 = 0;
                                }
                                else {
                                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f00c,2);
                                  if (iVar2 == 0) {
                                    uVar4 = 0x3f;
                                    uVar3 = 0;
                                  }
                                  else {
                                    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f010,2);
                                    if (iVar2 == 0) {
                                      uVar4 = 0x40;
                                      uVar3 = 0;
                                    }
                                    else {
                                      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f014,2);
                                      if (iVar2 == 0) {
                                        uVar4 = 0x41;
                                        uVar3 = 0;
                                      }
                                      else {
                                        iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f018,2);
                                        if (iVar2 == 0) {
                                          uVar4 = 0x42;
                                          uVar3 = 0;
                                        }
                                        else {
                                          uVar4 = 0;
                                          uVar3 = 0xffffffff;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              goto LAB_ram_02e2385e;
                            }
                            uVar4 = 0x3c;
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
  uVar3 = 0;
LAB_ram_02e2385e:
  *param_2 = uVar4 | 0x1000000;
  return uVar3;
}
