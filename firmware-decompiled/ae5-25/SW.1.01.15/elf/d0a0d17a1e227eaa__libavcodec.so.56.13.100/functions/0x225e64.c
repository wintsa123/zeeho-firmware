// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memcpy、FUN_0009fdb4、FUN_00225b28、av_log，使用字符串 "Error while initializing custom vlc table! "，并访问全局量 DAT_0072b2ec，根据条件分支处理。
// 名称：FUN_00225e64
// 地址：0x225e64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00225e64(int *param_1,int param_2,int param_3,uint *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;

  if (param_2 == 0) {
    if (param_3 == 0) {
      puVar4 = &DAT_0072b2ec;
    }
    else {
      puVar4 = &DAT_0072b36c;
    }
    param_4[1] = (uint)puVar4;
    return 0;
  }
  uVar1 = param_1[2];
  iVar7 = *param_1;
  uVar3 = param_1[4];
  uVar5 = *(uint *)(iVar7 + (uVar1 >> 3));
  uVar6 = uVar1 + 3;
  if (uVar3 <= uVar1 + 3) {
    uVar6 = uVar3;
  }
  param_1[2] = uVar6;
  uVar1 = uVar5 >> (uVar1 & 7) & 7;
  *param_4 = uVar1;
  if (uVar1 == 7) {
    uVar5 = *(uint *)(iVar7 + (uVar6 >> 3));
    uVar1 = uVar6 + 4;
    if (uVar3 <= uVar6 + 4) {
      uVar1 = uVar3;
    }
    param_1[2] = uVar1;
    uVar6 = uVar5 >> (uVar6 & 7) & 0xf;
    if (uVar6 != 0) {
      uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
      uVar5 = uVar1 + 4;
      if (uVar3 <= uVar1 + 4) {
        uVar5 = uVar3;
      }
      param_1[2] = uVar5;
      local_28 = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
      if (uVar6 != 1) {
        uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
        uVar1 = uVar5 + 4;
        if (uVar3 <= uVar5 + 4) {
          uVar1 = uVar3;
        }
        param_1[2] = uVar1;
        local_27 = (byte)(uVar2 >> (uVar5 & 7)) & 0xf;
        if (uVar6 != 2) {
          uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
          uVar5 = uVar1 + 4;
          if (uVar3 <= uVar1 + 4) {
            uVar5 = uVar3;
          }
          param_1[2] = uVar5;
          local_26 = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
          if (uVar6 != 3) {
            uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
            uVar1 = uVar5 + 4;
            if (uVar3 <= uVar5 + 4) {
              uVar1 = uVar3;
            }
            param_1[2] = uVar1;
            local_25 = (byte)(uVar2 >> (uVar5 & 7)) & 0xf;
            if (uVar6 != 4) {
              uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
              uVar5 = uVar1 + 4;
              if (uVar3 <= uVar1 + 4) {
                uVar5 = uVar3;
              }
              param_1[2] = uVar5;
              local_24 = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
              if (uVar6 != 5) {
                uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
                uVar1 = uVar5 + 4;
                if (uVar3 <= uVar5 + 4) {
                  uVar1 = uVar3;
                }
                param_1[2] = uVar1;
                local_23 = (byte)(uVar2 >> (uVar5 & 7)) & 0xf;
                if (uVar6 != 6) {
                  uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
                  uVar5 = uVar1 + 4;
                  if (uVar3 <= uVar1 + 4) {
                    uVar5 = uVar3;
                  }
                  param_1[2] = uVar5;
                  local_22 = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
                  if (uVar6 != 7) {
                    uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
                    uVar1 = uVar5 + 4;
                    if (uVar3 <= uVar5 + 4) {
                      uVar1 = uVar3;
                    }
                    param_1[2] = uVar1;
                    local_21 = (byte)(uVar2 >> (uVar5 & 7)) & 0xf;
                    if (uVar6 != 8) {
                      uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
                      uVar5 = uVar1 + 4;
                      if (uVar3 <= uVar1 + 4) {
                        uVar5 = uVar3;
                      }
                      param_1[2] = uVar5;
                      local_20 = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
                      if (uVar6 != 9) {
                        uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
                        uVar1 = uVar5 + 4;
                        if (uVar3 <= uVar5 + 4) {
                          uVar1 = uVar3;
                        }
                        param_1[2] = uVar1;
                        local_1f = (byte)(uVar2 >> (uVar5 & 7)) & 0xf;
                        if (uVar6 != 10) {
                          uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
                          uVar5 = uVar1 + 4;
                          if (uVar3 <= uVar1 + 4) {
                            uVar5 = uVar3;
                          }
                          param_1[2] = uVar5;
                          local_1e = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
                          if (uVar6 != 0xb) {
                            uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
                            uVar1 = uVar5 + 4;
                            if (uVar3 <= uVar5 + 4) {
                              uVar1 = uVar3;
                            }
                            param_1[2] = uVar1;
                            local_1d = (byte)(uVar2 >> (uVar5 & 7)) & 0xf;
                            if (uVar6 != 0xc) {
                              uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
                              uVar5 = uVar1 + 4;
                              if (uVar3 <= uVar1 + 4) {
                                uVar5 = uVar3;
                              }
                              param_1[2] = uVar5;
                              local_1c = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
                              if (uVar6 != 0xd) {
                                uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
                                uVar1 = uVar5 + 4;
                                if (uVar3 <= uVar5 + 4) {
                                  uVar1 = uVar3;
                                }
                                param_1[2] = uVar1;
                                local_1b = (byte)(uVar2 >> (uVar5 & 7)) & 0xf;
                                if (uVar6 == 0xf) {
                                  uVar2 = *(uint *)(iVar7 + (uVar1 >> 3));
                                  uVar5 = uVar1 + 4;
                                  if (uVar3 <= uVar1 + 4) {
                                    uVar5 = uVar3;
                                  }
                                  param_1[2] = uVar5;
                                  local_1a = (byte)(uVar2 >> (uVar1 & 7)) & 0xf;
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
      if (((uVar6 != param_4[2]) || (iVar7 = memcmp(&local_28,param_4 + 3,uVar6), iVar7 != 0)) ||
         (param_4[8] == 0)) {
        param_4[2] = uVar6;
        memcpy(param_4 + 3,&local_28,uVar6);
        if (param_4[8] != 0) {
          FUN_0009fdb4(param_4 + 7);
        }
        iVar7 = FUN_00225b28(param_4 + 2,param_4 + 7,0);
        if (iVar7 != 0) {
          param_4[2] = 0;
          av_log(param_5,0x10,"Error while initializing custom vlc table!\n");
          return iVar7;
        }
      }
      param_4[1] = (uint)(param_4 + 7);
      return 0;
    }
    iVar7 = -0x41444e49;
    av_log(param_5,0x10,"Empty custom Huffman table!\n");
  }
  else {
    if (param_3 == 0) {
      uVar6 = uVar1 * 0x10 + 0x72b27c;
    }
    else {
      uVar6 = uVar1 * 0x10 + 0x72b2fc;
    }
    iVar7 = 0;
    param_4[1] = uVar6;
  }
  return iVar7;
}
