// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0031b198、memmove、av_log、FUN_0031a8fc，使用字符串 "No reference frames "，并访问全局量 LAB_0031b276，根据条件分支处理。
// 名称：FUN_0031b220
// 地址：0x31b220
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0031b220(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_0031b198(*(undefined4 *)(param_1 + 4));
  iVar3 = *(int *)(param_1 + 0x1ba4) + -1;
  uVar4 = *(undefined4 *)(param_1 + *(int *)(param_1 + 0x1ba4) * 4 + 0x8b8);
  if (0 < iVar3) {
    memmove((void *)(param_1 + 0x8c0),(void *)(param_1 + 0x8bc),iVar3 * 4);
  }
  memmove((void *)(param_1 + 0x91c),(void *)(param_1 + 0x8dc),iVar3 * 0x40);
  piVar1 = *(int **)(param_1 + 0x8b8);
  *(undefined4 *)(param_1 + 0x8b8) = uVar4;
  *(int **)(param_1 + 0x8bc) = piVar1;
  if (*(int *)(param_1 + 0x1b80) != 0) {
    *(undefined4 *)(param_1 + 0x1ba8) = 0;
    goto LAB_0031b276;
  }
  iVar3 = *(int *)(param_1 + 0x1ba4);
  if ((iVar3 < 1) || (*piVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x1ba8) = 0;
    av_log(*(undefined4 *)(param_1 + 4),0x10,"No reference frames\n",0x1ba8,param_4);
    return -1;
  }
  if (iVar3 != 1) {
    if (**(int **)(param_1 + 0x8c0) == 0) {
      uVar2 = 1;
LAB_0031b35c:
      *(undefined4 *)(param_1 + 0x1ba8) = uVar2;
      goto LAB_0031b276;
    }
    if (piVar1[0x15] == 0) {
      if (iVar3 != 2) {
        if (**(int **)(param_1 + 0x8c4) == 0) {
          uVar2 = 2;
          goto LAB_0031b35c;
        }
        if ((*(int **)(param_1 + 0x8c0))[0x15] == 0) {
          if (iVar3 != 3) {
            if (**(int **)(param_1 + 0x8c8) == 0) {
              uVar2 = 3;
              goto LAB_0031b35c;
            }
            if ((*(int **)(param_1 + 0x8c4))[0x15] == 0) {
              if (iVar3 != 4) {
                if (**(int **)(param_1 + 0x8cc) == 0) {
                  uVar2 = 4;
                  goto LAB_0031b35c;
                }
                if ((*(int **)(param_1 + 0x8c8))[0x15] == 0) {
                  if (iVar3 != 5) {
                    if (**(int **)(param_1 + 0x8d0) == 0) {
                      uVar2 = 5;
                      goto LAB_0031b35c;
                    }
                    if ((*(int **)(param_1 + 0x8cc))[0x15] == 0) {
                      if (iVar3 != 6) {
                        if (**(int **)(param_1 + 0x8d4) == 0) {
                          uVar2 = 6;
                          goto LAB_0031b35c;
                        }
                        if ((*(int **)(param_1 + 0x8d0))[0x15] == 0) {
                          if (iVar3 != 7) {
                            if (**(int **)(param_1 + 0x8d8) == 0) {
                              uVar2 = 7;
                              goto LAB_0031b35c;
                            }
                            if ((*(int **)(param_1 + 0x8d4))[0x15] == 0) {
                              iVar3 = 8;
                            }
                            else {
                              iVar3 = 7;
                            }
                          }
                        }
                        else {
                          iVar3 = 6;
                        }
                      }
                    }
                    else {
                      iVar3 = 5;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                }
              }
            }
            else {
              iVar3 = 3;
            }
          }
        }
        else {
          iVar3 = 2;
        }
      }
    }
    else {
      iVar3 = 1;
    }
  }
  *(int *)(param_1 + 0x1ba8) = iVar3;
LAB_0031b276:
  iVar3 = FUN_0031a8fc(param_1,uVar4);
  if (-1 < iVar3) {
    iVar3 = 0;
    *(int *)(*(int *)(param_1 + 0x8b8) + 0x54) = *(int *)(param_1 + 0x1b80);
  }
  return iVar3;
}
