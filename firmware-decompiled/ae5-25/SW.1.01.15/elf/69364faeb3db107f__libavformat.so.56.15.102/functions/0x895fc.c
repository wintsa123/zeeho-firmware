// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008930c、av_new_packet、memcpy、av_log，使用字符串 "Invalid interleave index %d/%d "，并访问全局量 DAT_000c6f58，根据条件分支处理。
// 名称：FUN_000895fc
// 地址：0x895fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000895fc(undefined4 param_1,uint *param_2,undefined4 *param_3,int param_4,uint *param_5,
                 byte *param_6,size_t param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_6 == (byte *)0x0) {
    uVar5 = param_2[1];
    if (param_2[0x1e8] != 0 && uVar5 == 0) {
      *param_5 = param_2[0x242];
      uVar5 = FUN_0008930c();
      param_2[0x241] = 0;
      return uVar5;
    }
    uVar7 = param_2[uVar5 * 0x51 + 3];
    if (uVar7 == 0) {
      uVar5 = av_new_packet(param_4,1);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      **(undefined1 **)(param_4 + 0x18) = 0;
    }
    else {
      uVar2 = param_2[uVar5 * 0x51 + 2];
      if ((int)uVar7 <= (int)uVar2) {
        return 0xbebbb1b7;
      }
      uVar6 = (uint)*(byte *)((int)param_2 + uVar2 + uVar5 * 0x144 + 0x10);
      if (4 < uVar6) {
        return 0xbebbb1b7;
      }
      uVar6 = (uint)(byte)(&DAT_000c6f58)[uVar6];
      if ((int)uVar7 < (int)(uVar2 + uVar6)) {
        return 0xbebbb1b7;
      }
      uVar7 = av_new_packet(param_4,uVar6);
      if ((int)uVar7 < 0) {
        return uVar7;
      }
      memcpy(*(void **)(param_4 + 0x18),
             (void *)(param_2[uVar5 * 0x51 + 2] + uVar5 * 0x144 + 0x10 + (int)param_2),uVar6);
      uVar7 = param_2[uVar5 * 0x51 + 2];
      param_2[uVar5 * 0x51 + 2] = uVar7 + uVar6;
      param_2[0x1e8] = (uint)((int)param_2[uVar5 * 0x51 + 3] <= (int)(uVar7 + uVar6));
    }
    uVar5 = *param_2;
    uVar7 = param_2[1];
    *(undefined4 *)(param_4 + 0x20) = *param_3;
    if (uVar7 != uVar5) {
      param_2[1] = uVar7 + 1;
      return 1;
    }
    param_2[1] = 0;
    if (param_2[0x1e8] == 0) {
      return 1;
    }
    return (uint)(0 < (int)param_2[0x241]);
  }
  if (1 < (int)param_7) {
    uVar7 = (*param_6 & 0x3f) >> 3;
    uVar5 = *param_6 & 7;
    if (uVar7 < 6) {
      if (uVar7 < uVar5) {
        av_log(param_1,0x10,"Invalid interleave index %d/%d\n",uVar5,uVar7);
        return 0xbebbb1b7;
      }
      if (uVar7 == *param_2) {
        uVar2 = param_2[1];
        if ((int)uVar5 < (int)uVar2) {
          if (param_2[0x1e8] == 0) {
            if ((int)uVar2 <= (int)uVar7) {
              param_2[uVar2 * 0x51 + 3] = 0;
              if ((int)(uVar2 + 1) <= (int)uVar7) {
                param_2[(uVar2 + 1) * 0x51 + 3] = 0;
                if ((int)(uVar2 + 2) <= (int)uVar7) {
                  param_2[(uVar2 + 2) * 0x51 + 3] = 0;
                  if ((int)(uVar2 + 3) <= (int)uVar7) {
                    param_2[(uVar2 + 3) * 0x51 + 3] = 0;
                    if (((int)(uVar2 + 4) <= (int)uVar7) &&
                       (param_2[(uVar2 + 4) * 0x51 + 3] = 0, uVar7 != 5)) {
                      param_2[0x1e9] = 0;
                    }
                  }
                }
              }
              param_2[1] = uVar7 + 1;
            }
            if (0x15f < (int)param_7) {
              return 0xbebbb1b7;
            }
            memcpy(param_2 + 0x1e9,param_6,param_7);
            param_2[0x241] = param_7;
            param_2[0x242] = *param_5;
            *param_5 = 0xffffffff;
            param_2[1] = 0;
            if (param_2[0x1e8] != 0) {
              *param_5 = param_2[0x242];
              uVar5 = FUN_0008930c(param_1,param_2,param_3,param_4,param_5,param_2 + 0x1e9,
                                   param_2[0x241]);
              param_2[0x241] = 0;
              return uVar5;
            }
            uVar5 = param_2[3];
            if (uVar5 == 0) {
              uVar5 = av_new_packet(param_4,1);
              if ((int)uVar5 < 0) {
                return uVar5;
              }
              **(undefined1 **)(param_4 + 0x18) = 0;
            }
            else {
              uVar7 = param_2[2];
              if ((int)uVar5 <= (int)uVar7) {
                return 0xbebbb1b7;
              }
              uVar2 = (uint)*(byte *)((int)param_2 + uVar7 + 0x10);
              if (4 < uVar2) {
                return 0xbebbb1b7;
              }
              uVar2 = (uint)(byte)(&DAT_000c6f58)[uVar2];
              if ((int)uVar5 < (int)(uVar7 + uVar2)) {
                return 0xbebbb1b7;
              }
              uVar5 = av_new_packet(param_4,uVar2);
              if ((int)uVar5 < 0) {
                return uVar5;
              }
              memcpy(*(void **)(param_4 + 0x18),(void *)(param_2[2] + 0x10 + (int)param_2),uVar2);
              uVar5 = param_2[2];
              param_2[2] = uVar2 + uVar5;
              param_2[0x1e8] = (uint)((int)param_2[3] <= (int)(uVar2 + uVar5));
            }
            uVar5 = *param_2;
            uVar7 = param_2[1];
            *(undefined4 *)(param_4 + 0x20) = *param_3;
            if (uVar7 != uVar5) {
              param_2[1] = uVar7 + 1;
              return 1;
            }
            param_2[1] = 0;
            if (param_2[0x1e8] == 0) {
              return 1;
            }
            return (uint)(0 < (int)param_2[0x241]);
          }
          uVar2 = 0;
          param_2[1] = 0;
        }
      }
      else {
        *param_2 = uVar7;
        param_2[1] = 0;
        uVar2 = 0;
        param_2[3] = 0;
        param_2[0x54] = 0;
        param_2[0xa5] = 0;
        param_2[0xf6] = 0;
        param_2[0x147] = 0;
        param_2[0x198] = 0;
      }
      if ((int)uVar2 < (int)uVar5) {
        param_2[uVar2 * 0x51 + 3] = 0;
        if ((int)(uVar2 + 1) < (int)uVar5) {
          param_2[(uVar2 + 1) * 0x51 + 3] = 0;
          if ((int)(uVar2 + 2) < (int)uVar5) {
            param_2[(uVar2 + 2) * 0x51 + 3] = 0;
            if ((int)(uVar2 + 3) < (int)uVar5) {
              param_2[(uVar2 + 3) * 0x51 + 3] = 0;
              if ((int)(uVar2 + 4) < (int)uVar5) {
                puVar3 = (uint *)(uVar2 + 5);
                puVar4 = puVar3;
                if ((int)puVar3 < (int)uVar5) {
                  puVar4 = param_2 + (int)puVar3 * 0x51;
                }
                param_2[(uVar2 + 4) * 0x51 + 3] = 0;
                if ((int)puVar3 < (int)uVar5) {
                  puVar4[3] = 0;
                }
              }
            }
          }
        }
      }
      param_2[1] = uVar5;
      if (((param_6[1] < 5) &&
          (uVar2 = (uint)(byte)(&DAT_000c6f58)[param_6[1]], (int)uVar2 < (int)param_7)) &&
         (uVar6 = (param_7 - 1) - uVar2, uVar6 < 0x13c)) {
        uVar1 = av_new_packet(param_4,uVar2);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        memcpy(*(void **)(param_4 + 0x18),param_6 + 1,uVar2);
        uVar1 = param_2[1];
        *(undefined4 *)(param_4 + 0x20) = *param_3;
        param_2[uVar1 * 0x51 + 2] = 0;
        param_2[uVar1 * 0x51 + 3] = uVar6;
        memcpy(param_2 + uVar1 * 0x51 + 4,param_6 + uVar2 + 1,uVar6);
        uVar2 = param_2[uVar1 * 0x51 + 3];
        param_2[0x1e8] = (uint)(uVar2 == 0);
        if (uVar7 == uVar5) {
          param_2[1] = 0;
          return (uint)(uVar2 != 0);
        }
        param_2[1] = param_2[1] + 1;
        return 0;
      }
    }
    else {
      av_log(param_1,0x10,"Invalid interleave size %d\n",uVar7);
    }
  }
  return 0xbebbb1b7;
}
