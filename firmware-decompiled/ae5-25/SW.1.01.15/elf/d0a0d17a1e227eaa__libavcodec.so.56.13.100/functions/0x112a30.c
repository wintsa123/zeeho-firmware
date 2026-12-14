// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0013e248、memset、FUN_0013f424，操作全局量 DAT_000894fc、DAT_0002afd0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00112a30
// 地址：0x112a30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00112a30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  *(undefined4 *)(param_1 + 0x89124) = 0x80000000;
  *(undefined4 *)(param_1 + 0x89128) = 0x80000000;
  *(undefined4 *)(&DAT_000894fc + param_1) = 1;
  FUN_0013e248();
  *(undefined4 *)(param_1 + 0x67174) = 0x10000;
  *(undefined4 *)(param_1 + 0x67180) = 0;
  *(undefined4 *)(param_1 + 0x67178) = 0;
  *(undefined4 *)(param_1 + 0x890e0) = 0x80000000;
  *(undefined4 *)(param_1 + 0x890e4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x890e8) = 0x80000000;
  *(undefined4 *)(param_1 + 0x890ec) = 0x80000000;
  *(undefined4 *)(param_1 + 0x890f0) = 0x80000000;
  *(undefined4 *)(FUN_000890f4 + param_1) = 0x80000000;
  *(undefined4 *)(FUN_000890f4 + param_1 + 4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x890fc) = 0x80000000;
  *(undefined4 *)(param_1 + 0x89100) = 0x80000000;
  *(undefined4 *)(param_1 + 0x89104) = 0x80000000;
  *(undefined4 *)(param_1 + 0x89108) = 0x80000000;
  *(undefined4 *)(param_1 + 0x8910c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x89110) = 0x80000000;
  *(undefined4 *)(param_1 + 0x89114) = 0x80000000;
  *(undefined4 *)(param_1 + 0x89118) = 0x80000000;
  *(undefined4 *)(param_1 + 0x8911c) = 0x80000000;
  iVar2 = *(int *)(param_1 + 0x60c);
  *(undefined4 *)(param_1 + 0x67184) = 0xffffffff;
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x89098);
    *(undefined4 *)(iVar2 + 0x85c) = 0;
    uVar5 = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(param_1 + 0x8909c);
      uVar5 = (uint)(iVar2 != iVar3);
      if (iVar1 != 0) {
        if (iVar2 != iVar1) {
          *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar1;
          uVar5 = uVar5 + 1;
        }
        iVar3 = *(int *)(param_1 + 0x890a0);
        if (iVar3 != 0) {
          uVar4 = uVar5;
          if (iVar2 != iVar3) {
            uVar4 = uVar5 + 1;
            *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar3;
          }
          iVar3 = *(int *)(param_1 + 0x890a4);
          uVar5 = uVar4;
          if (iVar3 != 0) {
            if (iVar2 != iVar3) {
              uVar5 = uVar4 + 1;
              *(int *)(param_1 + (uVar4 + 0x22426) * 4) = iVar3;
            }
            iVar3 = *(int *)(param_1 + 0x890a8);
            if (iVar3 != 0) {
              uVar4 = uVar5;
              if (iVar2 != iVar3) {
                uVar4 = uVar5 + 1;
                *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar3;
              }
              iVar3 = *(int *)(param_1 + 0x890ac);
              uVar5 = uVar4;
              if (iVar3 != 0) {
                if (iVar2 != iVar3) {
                  uVar5 = uVar4 + 1;
                  *(int *)(param_1 + (uVar4 + 0x22426) * 4) = iVar3;
                }
                iVar3 = *(int *)(param_1 + 0x890b0);
                if (iVar3 != 0) {
                  uVar4 = uVar5;
                  if (iVar2 != iVar3) {
                    uVar4 = uVar5 + 1;
                    *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar3;
                  }
                  iVar3 = *(int *)(param_1 + 0x890b4);
                  uVar5 = uVar4;
                  if (iVar3 != 0) {
                    if (iVar2 != iVar3) {
                      uVar5 = uVar4 + 1;
                      *(int *)(param_1 + (uVar4 + 0x22426) * 4) = iVar3;
                    }
                    iVar3 = *(int *)(param_1 + 0x890b8);
                    if (iVar3 != 0) {
                      uVar4 = uVar5;
                      if (iVar2 != iVar3) {
                        uVar4 = uVar5 + 1;
                        *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar3;
                      }
                      iVar3 = *(int *)(param_1 + 0x890bc);
                      uVar5 = uVar4;
                      if (iVar3 != 0) {
                        if (iVar2 != iVar3) {
                          uVar5 = uVar4 + 1;
                          *(int *)(param_1 + (uVar4 + 0x22426) * 4) = iVar3;
                        }
                        iVar3 = *(int *)(param_1 + 0x890c0);
                        if (iVar3 != 0) {
                          uVar4 = uVar5;
                          if (iVar2 != iVar3) {
                            uVar4 = uVar5 + 1;
                            *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar3;
                          }
                          iVar3 = *(int *)(param_1 + 0x890c4);
                          uVar5 = uVar4;
                          if (iVar3 != 0) {
                            if (iVar2 != iVar3) {
                              uVar5 = uVar4 + 1;
                              *(int *)(param_1 + (uVar4 + 0x22426) * 4) = iVar3;
                            }
                            iVar3 = *(int *)(param_1 + 0x890c8);
                            if (iVar3 != 0) {
                              uVar4 = uVar5;
                              if (iVar2 != iVar3) {
                                uVar4 = uVar5 + 1;
                                *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar3;
                              }
                              iVar3 = *(int *)(param_1 + 0x890cc);
                              uVar5 = uVar4;
                              if (iVar3 != 0) {
                                if (iVar2 != iVar3) {
                                  uVar5 = uVar4 + 1;
                                  *(int *)(param_1 + (uVar4 + 0x22426) * 4) = iVar3;
                                }
                                iVar3 = *(int *)(param_1 + 0x890d0);
                                if (iVar3 != 0) {
                                  uVar4 = uVar5;
                                  if (iVar2 != iVar3) {
                                    uVar4 = uVar5 + 1;
                                    *(int *)(param_1 + (uVar5 + 0x22426) * 4) = iVar3;
                                  }
                                  iVar3 = *(int *)(param_1 + 0x890d4);
                                  uVar5 = uVar4;
                                  if (iVar3 != 0) {
                                    uVar6 = uVar4;
                                    if (iVar2 != iVar3) {
                                      uVar6 = uVar4 + 1;
                                      *(int *)(param_1 + (uVar4 + 0x22426) * 4) = iVar3;
                                    }
                                    iVar3 = *(int *)(param_1 + 0x890d8);
                                    uVar5 = uVar6;
                                    if ((iVar3 != 0) && (iVar2 != iVar3)) {
                                      uVar5 = uVar6 + 1;
                                      *(int *)(param_1 + (uVar6 + 0x22426) * 4) = iVar3;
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
    *(undefined4 *)(param_1 + (uVar5 + 0x22426) * 4) = 0;
  }
  *(undefined4 *)(&DAT_0002afd0 + param_1) = 0;
  memset(&DAT_00030710 + param_1,0,0x19680);
  memset(&DAT_00049d90 + param_1,0,0x19680);
  memset((void *)(param_1 + 0x67198),0,0x10f00);
  memset((void *)(param_1 + 0x78098),0,0x10f00);
  FUN_0013f424(param_1);
  *(undefined4 *)(&DAT_00089550 + param_1) = 0;
  *(undefined4 *)(&DAT_0008954c + param_1) = 0xffffffff;
  *(undefined4 *)(&DAT_00030704 + param_1) = 0;
  *(undefined4 *)(param_1 + 0x894d8) = 0;
  *(undefined4 *)(param_1 + 0x89448) = 1;
  return;
}
