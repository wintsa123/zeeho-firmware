// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cf0f8、FUN_000c45b4、FUN_000d5312、FUN_000c45d8、FUN_000d535e，操作全局量 DAT_00153d70、DAT_00153dc8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d61a2
// 地址：0xd61a2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000d61a2(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;

  if (2 < param_4) {
    if (param_5 < 1) {
      param_4 = 2;
    }
    else if (4 < param_4) {
      if (param_5 < 4) {
        param_4 = 4;
      }
      else if (0xc < param_4) {
        if (param_5 == 4) {
          param_4 = 0xc;
        }
        else if (0x12 < param_4) {
          if (param_5 == 5) {
            param_4 = 0x12;
          }
          else if (0x18 < param_4) {
            if (param_5 == 6) {
              param_4 = 0x18;
            }
            else if (param_5 == 7) {
              param_4 = 0x1c;
            }
            else if (param_5 == 8) {
              param_4 = 0x20;
            }
            else if (0x24 < param_4) {
              if (param_5 == 9) {
                param_4 = 0x24;
              }
              else if (0x30 < param_4) {
                if (param_5 == 10) {
                  param_4 = 0x30;
                }
                else if (param_5 == 0xb) {
                  param_4 = 0x36;
                }
                else if (param_5 == 0xc) {
                  param_4 = 0x3c;
                }
                else if (param_5 == 0xd) {
                  param_4 = 0x42;
                }
                else if (0x48 < param_4) {
                  if (param_5 == 0xe) {
                    param_4 = 0x48;
                  }
                  else if (param_5 == 0xf) {
                    param_4 = 0x4e;
                  }
                  else if (param_5 == 0x10) {
                    param_4 = 0x54;
                  }
                  else if (param_5 == 0x11) {
                    param_4 = 0x5a;
                  }
                  else if (0x60 < param_4) {
                    if (param_5 == 0x12) {
                      param_4 = 0x60;
                    }
                    else if (param_5 == 0x13) {
                      param_4 = 0x66;
                    }
                    else if ((0x6c < param_4) && (param_5 == 0x14)) {
                      param_4 = 0x6c;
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
  uVar5 = param_4 * 500;
  iVar1 = FUN_000cf0f8(*(undefined4 *)(param_1 + 0xd48),*(undefined2 *)(param_1 + 0xd4c),param_6);
  if (iVar1 == 0) {
    return uVar5;
  }
  if (*(short *)(iVar1 + 0x14) != 0) {
    iVar2 = FUN_000c45b4(param_2,param_3,0x2d);
    if (iVar2 != 0) {
      uVar3 = FUN_000d5312(&DAT_00153d70,param_5,0);
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
    }
  }
  if ((int)((uint)*(ushort *)(iVar1 + 0x14) << 0x1e) < 0) {
    iVar2 = FUN_000c45b4(param_2,param_3,0x3d);
    if (((iVar2 != 0) && (1 < *(byte *)(iVar2 + 1))) && ((*(byte *)(iVar2 + 3) & 3) != 0)) {
      uVar3 = FUN_000d5312(&DAT_00153dc8,param_5,0);
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
    }
  }
  if (*(int *)(iVar1 + 0x28) == 0) goto LAB_000d6376;
  iVar2 = FUN_000c45b4(param_2,param_3,0xbf);
  if (iVar2 == 0) goto LAB_000d6376;
  iVar2 = FUN_000d5312(&DAT_00153d70,param_5,1);
  if (uVar5 < iVar2 + 1U) {
    uVar5 = iVar2 + 1U;
  }
  iVar2 = FUN_000c45b4(param_2,param_3,0x3d);
  if (((iVar2 != 0) && (1 < *(byte *)(iVar2 + 1))) && ((*(byte *)(iVar2 + 3) & 3) != 0)) {
    iVar2 = FUN_000d5312(&DAT_00153dc8,param_5,1);
    if (uVar5 < iVar2 + 1U) {
      uVar5 = iVar2 + 1U;
    }
  }
  iVar2 = FUN_000c45b4(param_2,param_3,0xc0);
  if ((iVar2 == 0) || (*(byte *)(iVar2 + 1) < 3)) goto LAB_000d6376;
  bVar6 = *(byte *)(iVar2 + 2) & 3;
  uVar3 = (uint)*(byte *)(iVar2 + 4);
  if ((*(byte *)(iVar2 + 2) & 3) == 0) goto LAB_000d6376;
  if (bVar6 == 2) {
    uVar3 = 1;
  }
  else if (bVar6 == 3) {
    if (uVar3 != 0) {
      iVar2 = uVar3 - *(byte *)(iVar2 + 3);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
LAB_000d6340:
      if (iVar2 == 0x10) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else if (bVar6 == 1) {
    if (uVar3 != 0) {
      iVar2 = uVar3 - *(byte *)(iVar2 + 3);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      uVar3 = 1;
      if (iVar2 != 8) goto LAB_000d6340;
    }
  }
  else {
    uVar3 = 0;
  }
  iVar2 = FUN_000d5312(&DAT_00153e28,param_5,1);
  if (uVar5 < iVar2 + 1U) {
    uVar5 = iVar2 + 1U;
  }
  if ((uVar3 != 0) && ((*(uint *)(iVar1 + 0x28) & 0xc) != 0)) {
    iVar2 = FUN_000d5312(&DAT_00153e88,param_5,1);
    if (uVar5 < iVar2 + 1U) {
      uVar5 = iVar2 + 1U;
    }
  }
LAB_000d6376:
  if (*(char *)(iVar1 + 0x38) != '\0') {
    iVar2 = FUN_000c45d8(param_2,param_3,0x23);
    if ((iVar2 != 0) && (0x11 < *(byte *)(iVar2 + 1))) {
      iVar4 = FUN_000d535e(&DAT_00153ee8,param_5);
      bVar6 = *(byte *)(iVar2 + 9) & *(byte *)(iVar1 + 0x39);
      if (uVar5 < iVar4 + 2U) {
        uVar5 = iVar4 + 2U;
      }
      if (param_6 - 0x96cU < 0x49) {
        uVar3 = 2;
      }
      else {
        uVar3 = 4;
      }
      if ((bVar6 & uVar3) != 0) {
        iVar1 = FUN_000d535e(&DAT_00153f58,param_5);
        if (uVar5 < iVar1 + 2U) {
          uVar5 = iVar1 + 2U;
        }
      }
      if (0x48 < param_6 - 0x96cU) {
        if ((int)((uint)bVar6 << 0x1d) < 0) {
          iVar1 = FUN_000d535e(&DAT_00153fc8,param_5);
          if (uVar5 < iVar1 + 2U) {
            uVar5 = iVar1 + 2U;
          }
        }
        if ((bVar6 & 0x18) != 0) {
          iVar1 = FUN_000d535e(&DAT_00154038,param_5);
          if (uVar5 < iVar1 + 2U) {
            uVar5 = iVar1 + 2U;
          }
        }
      }
    }
  }
  return uVar5;
}
