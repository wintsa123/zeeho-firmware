// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a4dec、FUN_000a4f00、FUN_0009fe3c、FUN_0009f8b4、FUN_0009fb68，操作全局量 LAB_000a540a、LAB_000a573a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4f54
// 地址：0xa4f54
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000a4f54(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
                int param_7,undefined4 param_8,int param_9,int param_10,int param_11,int param_12,
                uint param_13)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  int *local_10ac;
  int local_10a8;
  int local_10a0;
  int *local_109c;
  short *local_1098;
  int local_1090;
  int local_1084;
  int local_107c;
  int local_103c;
  int local_1038;
  int local_1034;
  undefined1 auStack_1030 [4108];

  local_103c = param_7 - param_9 >> 1;
  iVar19 = param_7 - param_11;
  local_1034 = 0;
  uVar8 = param_13 & 1;
  FUN_000a4dec(&param_12,&local_1034,param_7);
  if (param_1[4] != param_9) {
    FUN_000a4f00(param_1,&param_9,&local_103c,param_7,param_8,param_6);
  }
  iVar12 = param_1[6];
  iVar3 = *param_1;
  piVar15 = (int *)(iVar3 + (iVar12 + 0x3fffffff) * 4);
  if (param_6 < 1) {
    local_10a8 = 0;
  }
  else {
    local_10a8 = param_1[5];
    if (0 < local_10a8) {
      piVar9 = (int *)(iVar3 + -4);
      piVar20 = param_2 + local_10a8;
      piVar13 = param_2;
      do {
        piVar9 = piVar9 + 1;
        piVar16 = piVar13 + 1;
        *piVar13 = *piVar9;
        param_2 = piVar20;
        piVar13 = piVar16;
      } while (piVar20 != piVar16);
    }
    param_1[5] = 0;
  }
  iVar10 = param_7 / 2;
  if (0 < param_5) {
    local_109c = (int *)(param_3 + param_7 * 4);
    local_107c = -0x7fffffff;
    iVar3 = param_1[4];
    local_1098 = param_4;
    do {
      if (param_9 != iVar3) {
        FUN_000a4f00(param_1,&param_9,&local_103c,param_7,param_8,param_6);
      }
      piVar9 = local_109c + -param_7;
      iVar3 = param_1[1];
      local_1038 = local_1034;
      if (uVar8 == 0) {
        if (param_1[7] == 0) {
          FUN_0009fe3c(piVar9,param_7);
        }
        else {
          FUN_0009f8b4(piVar9,auStack_1030,param_7,&local_1038);
        }
      }
      else if (param_1[7] == 0) {
        FUN_0009fb68(piVar9,auStack_1030,param_7,&local_1038);
      }
      else {
        FUN_000a0078(piVar9,param_7,&local_1038);
      }
      if ((param_12 != 0) && (0 < param_7)) {
        piVar13 = piVar9;
        do {
          piVar20 = piVar13 + 1;
          *piVar13 = (int)((ulonglong)((longlong)*piVar13 * (longlong)param_12) >> 0x20) << 1;
          piVar13 = piVar20;
        } while (local_109c != piVar20);
      }
      iVar12 = *local_1098 + local_1038;
      if (0x1e < iVar12) {
        iVar12 = 0x1f;
      }
      FUN_000a83a8(piVar9,param_7,iVar12);
      if (local_10a8 < param_6) {
        iVar12 = param_1[3];
        local_10a8 = local_10a8 + iVar12 + param_9 / 2;
      }
      else {
        iVar12 = param_1[3];
        param_2 = (int *)(*param_1 + param_1[5] * 4);
        param_1[5] = iVar12 + param_9 / 2 + param_1[5];
      }
      iVar11 = param_9 / 2;
      local_1090 = param_1[9];
      if ((local_1090 == 0) || (iVar12 != iVar11)) {
        iVar7 = param_1[8];
        if (iVar7 == 0) {
          if (0 < iVar12) {
            iVar4 = 0;
            piVar13 = piVar15;
            piVar20 = param_2;
            do {
              iVar4 = iVar4 + 1;
              *piVar20 = -*piVar13;
              piVar13 = piVar13 + -1;
              piVar20 = piVar20 + 1;
            } while (iVar4 != iVar12);
            piVar15 = piVar15 + -iVar4;
            param_2 = param_2 + iVar4;
          }
        }
        else if (0 < iVar12) {
          iVar4 = 0;
          piVar13 = piVar15;
          piVar20 = param_2;
          do {
            iVar4 = iVar4 + 1;
            *piVar20 = *piVar13;
            piVar13 = piVar13 + -1;
            piVar20 = piVar20 + 1;
          } while (iVar4 != iVar12);
          piVar15 = piVar15 + -iVar4;
          param_2 = param_2 + iVar4;
        }
      }
      else {
        if (0 < iVar11) {
          piVar13 = (int *)(local_1090 + -4);
          piVar17 = param_2 + iVar11;
          piVar20 = piVar15;
          piVar16 = param_2;
          do {
            piVar13 = piVar13 + 1;
            param_2 = piVar16 + 1;
            *piVar16 = *piVar13 - *piVar20;
            piVar20 = piVar20 + -1;
            piVar16 = param_2;
          } while (param_2 != piVar17);
          piVar15 = piVar15 + -iVar11;
        }
        iVar7 = param_1[8];
        param_1[9] = 0;
        local_1090 = 0;
      }
      if (local_10a8 < param_6) {
        local_10ac = param_2 + param_9 + 0x3fffffff;
        local_10a8 = local_10a8 + local_103c + iVar11;
      }
      else {
        local_10ac = (int *)(*param_1 + (param_1[5] + 0x3fffffff + iVar11) * 4);
        param_1[5] = param_1[5] + local_103c + iVar11;
      }
      local_1084 = local_103c + iVar11;
      iVar12 = param_7 - iVar11;
      piVar13 = piVar9 + iVar12;
      if (iVar7 == 0) {
        local_10a0 = param_1[7];
        if (local_10a0 != 0) {
          if (1 < param_9) {
            puVar18 = (undefined4 *)(iVar3 + -4);
            piVar20 = param_2 + -1;
            iVar3 = 0;
            piVar16 = local_10ac;
            do {
              puVar18 = puVar18 + 1;
              sVar2 = (short)((uint)*puVar18 >> 0x10);
              sVar1 = (short)*puVar18;
              iVar7 = (int)((uint6)((int6)*piVar13 * (int6)sVar1 +
                                   (int6)-(int)((ulonglong)((longlong)-*piVar15 * (longlong)sVar2)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar4 = (int)((uint6)((int6)-*piVar15 * (int6)sVar1 +
                                   (int6)(int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >>
                                              0x10) * 0x10000) >> 0x10);
              if (iVar4 < 0x40000000) {
                if (iVar4 < -0x3fffffff) {
                  iVar4 = local_107c;
                }
                else {
                  iVar4 = iVar4 << 1;
                }
              }
              else {
                iVar4 = 0x7fffffff;
              }
              piVar20 = piVar20 + 1;
              *piVar20 = iVar4;
              if (iVar7 < 0x40000000) {
                if (iVar7 < -0x3fffffff) {
                  iVar7 = local_107c;
                }
                else {
                  iVar7 = iVar7 << 1;
                }
              }
              else {
                iVar7 = 0x7fffffff;
              }
              iVar3 = iVar3 + 1;
              *piVar16 = iVar7;
              piVar15 = piVar15 + -1;
              piVar13 = piVar13 + 1;
              piVar16 = piVar16 + -1;
            } while (iVar3 < iVar11);
            goto LAB_000a540a;
          }
          goto LAB_000a573a;
        }
        if (param_1[10] == 0) {
          if (1 < param_9) {
            puVar18 = (undefined4 *)(iVar3 + -4);
            piVar20 = param_2 + -1;
            iVar3 = 0;
            piVar16 = local_10ac;
            do {
              puVar18 = puVar18 + 1;
              sVar2 = (short)((uint)*puVar18 >> 0x10);
              sVar1 = (short)*puVar18;
              iVar7 = (int)((uint6)((int6)*piVar13 * (int6)sVar1 +
                                   (int6)-(int)((ulonglong)((longlong)-*piVar15 * (longlong)sVar2)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar4 = (int)((uint6)((int6)-*piVar15 * (int6)sVar1 +
                                   (int6)(int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >>
                                              0x10) * 0x10000) >> 0x10);
              if (iVar4 < 0x40000000) {
                if (iVar4 < -0x3fffffff) {
                  iVar4 = local_107c;
                }
                else {
                  iVar4 = iVar4 << 1;
                }
              }
              else {
                iVar4 = 0x7fffffff;
              }
              piVar20 = piVar20 + 1;
              *piVar20 = iVar4;
              if (iVar7 < -0x3fffffff) {
                iVar4 = 0x7fffffff;
              }
              else {
                iVar4 = local_107c;
                if (iVar7 < 0x40000000) {
                  iVar4 = iVar7 * -2;
                }
              }
              iVar3 = iVar3 + 1;
              *piVar16 = iVar4;
              piVar15 = piVar15 + -1;
              piVar16 = piVar16 + -1;
              piVar13 = piVar13 + 1;
            } while (iVar3 < iVar11);
            goto LAB_000a540a;
          }
          goto LAB_000a573a;
        }
        if (param_9 < 2) {
          param_1[10] = 0;
          if (local_1090 == 0) goto LAB_000a52f4;
          param_1[9] = 0;
          goto LAB_000a5430;
        }
        iVar4 = (iVar11 + 0x3fffffff) * 4 + 4;
        piVar20 = (int *)(param_1[10] + iVar4);
        piVar13 = piVar13 + -1;
        iVar7 = 0;
        piVar16 = param_2;
        piVar17 = local_10ac;
        do {
          sVar1 = *(short *)(iVar3 + 2 + iVar7 * 4);
          piVar13 = piVar13 + 1;
          sVar2 = *(short *)(iVar3 + iVar7 * 4);
          iVar5 = (int)((ulonglong)((longlong)*piVar13 * (longlong)sVar1) >> 0x10) -
                  (int)((ulonglong)((longlong)*piVar15 * (longlong)sVar2) >> 0x10);
          piVar20 = piVar20 + -1;
          iVar6 = iVar5;
          if (0x3fffffff < iVar5) {
            iVar6 = 0x7fffffff;
          }
          iVar14 = (int)((ulonglong)((longlong)*piVar20 * (longlong)sVar1) >> 0x10) -
                   (int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >> 0x10);
          if (iVar5 < 0x40000000) {
            if (iVar6 < -0x3fffffff) {
              iVar6 = local_107c;
            }
            else {
              iVar6 = iVar6 << 1;
            }
          }
          *piVar16 = iVar6;
          if (iVar14 < 0x40000000) {
            if (iVar14 < -0x3fffffff) {
              iVar6 = local_107c;
            }
            else {
              iVar6 = iVar14 * 2;
            }
          }
          else {
            iVar6 = 0x7fffffff;
          }
          iVar7 = iVar7 + 1;
          *piVar17 = iVar6;
          piVar15 = piVar15 + -1;
          piVar16 = piVar16 + 1;
          piVar17 = piVar17 + -1;
        } while (iVar7 < iVar11);
        iVar3 = iVar11 * -4;
        if (iVar11 < 1) {
          iVar3 = -4;
        }
        local_10ac = (int *)((int)local_10ac + iVar3);
        param_1[10] = 0;
        iVar3 = iVar11 << 2;
        if (iVar11 < 1) {
          iVar3 = 4;
        }
        param_2 = (int *)((int)param_2 + iVar3);
        if (local_1090 != 0) goto LAB_000a5512;
LAB_000a52f4:
        piVar15 = piVar9 + iVar12 + -1;
        param_2 = param_2 + local_1084;
        local_10ac = local_10ac + iVar11 + 1;
LAB_000a530a:
        if (0 < local_103c) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            *local_10ac = -*piVar15;
            piVar15 = piVar15 + -1;
            local_10ac = local_10ac + 1;
          } while (iVar3 != local_103c);
        }
        local_10a0 = 0;
      }
      else {
        local_10a0 = param_1[7];
        if (local_10a0 == 0) {
          if (param_9 < 2) goto LAB_000a573a;
          puVar18 = (undefined4 *)(iVar3 + -4);
          piVar20 = param_2 + -1;
          iVar3 = 0;
          piVar16 = local_10ac;
          do {
            puVar18 = puVar18 + 1;
            sVar2 = (short)((uint)*puVar18 >> 0x10);
            sVar1 = (short)*puVar18;
            iVar4 = (int)((uint6)((int6)*piVar13 * (int6)sVar1 +
                                 (int6)-(int)((ulonglong)((longlong)*piVar15 * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar7 = (int)((uint6)((int6)*piVar15 * (int6)sVar1 +
                                 (int6)(int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >>
                                            0x10) * 0x10000) >> 0x10);
            if (iVar7 < 0x40000000) {
              if (iVar7 < -0x3fffffff) {
                iVar7 = local_107c;
              }
              else {
                iVar7 = iVar7 << 1;
              }
            }
            else {
              iVar7 = 0x7fffffff;
            }
            piVar20 = piVar20 + 1;
            *piVar20 = iVar7;
            if (iVar4 < -0x3fffffff) {
              iVar7 = 0x7fffffff;
            }
            else {
              iVar7 = local_107c;
              if (iVar4 < 0x40000000) {
                iVar7 = iVar4 * -2;
              }
            }
            iVar3 = iVar3 + 1;
            *piVar16 = iVar7;
            piVar15 = piVar15 + -1;
            piVar13 = piVar13 + 1;
            piVar16 = piVar16 + -1;
          } while (iVar3 < iVar11);
LAB_000a540a:
          iVar4 = iVar11 * 4;
          iVar3 = iVar11 * -4;
          iVar7 = iVar4;
          if (iVar11 < 1) {
            iVar7 = 4;
          }
          param_2 = (int *)((int)param_2 + iVar7);
          if (iVar11 < 1) {
            iVar3 = -4;
          }
          local_10ac = (int *)((int)local_10ac + iVar3);
          if (local_1090 != 0) {
LAB_000a5512:
            piVar15 = (int *)((int)param_2 + (-4 - iVar4));
            iVar3 = 0;
            piVar13 = (int *)(local_1090 + -4);
            do {
              piVar15 = piVar15 + 1;
              iVar3 = iVar3 + 1;
              piVar13 = piVar13 + 1;
              *piVar15 = *piVar15 + *piVar13;
            } while (iVar3 < iVar11);
            param_1[9] = 0;
          }
        }
        else {
          if (1 < param_9) {
            puVar18 = (undefined4 *)(iVar3 + -4);
            piVar20 = param_2 + -1;
            iVar3 = 0;
            piVar16 = local_10ac;
            do {
              puVar18 = puVar18 + 1;
              sVar2 = (short)((uint)*puVar18 >> 0x10);
              sVar1 = (short)*puVar18;
              iVar4 = (int)((uint6)((int6)*piVar13 * (int6)sVar1 +
                                   (int6)-(int)((ulonglong)((longlong)*piVar15 * (longlong)sVar2) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar7 = (int)((uint6)((int6)*piVar15 * (int6)sVar1 +
                                   (int6)(int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >>
                                              0x10) * 0x10000) >> 0x10);
              if (iVar7 < 0x40000000) {
                if (iVar7 < -0x3fffffff) {
                  iVar7 = local_107c;
                }
                else {
                  iVar7 = iVar7 << 1;
                }
              }
              else {
                iVar7 = 0x7fffffff;
              }
              piVar20 = piVar20 + 1;
              *piVar20 = iVar7;
              if (iVar4 < 0x40000000) {
                if (iVar4 < -0x3fffffff) {
                  iVar7 = local_107c;
                }
                else {
                  iVar7 = iVar4 << 1;
                }
              }
              else {
                iVar7 = 0x7fffffff;
              }
              iVar3 = iVar3 + 1;
              *piVar16 = iVar7;
              piVar15 = piVar15 + -1;
              piVar16 = piVar16 + -1;
              piVar13 = piVar13 + 1;
            } while (iVar3 < iVar11);
            goto LAB_000a540a;
          }
LAB_000a573a:
          if (local_1090 != 0) {
            param_1[9] = 0;
          }
        }
LAB_000a5430:
        piVar15 = piVar9 + iVar12 + -1;
        param_2 = param_2 + local_1084;
        local_10ac = local_10ac + iVar11 + 1;
        if (local_10a0 == 0) goto LAB_000a530a;
        if (0 < local_103c) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            *local_10ac = *piVar15;
            piVar15 = piVar15 + -1;
            local_10ac = local_10ac + 1;
          } while (iVar3 != local_103c);
        }
      }
      piVar15 = local_109c + ((iVar10 + 0x3fffffff) - param_7);
      param_1[3] = iVar19 >> 1;
      param_1[4] = param_11;
      local_109c = piVar9 + param_7 * 2;
      param_1[2] = param_7;
      param_1[1] = param_10;
      param_1[8] = local_10a0;
      param_1[7] = uVar8;
      if (param_4 + param_5 == local_1098 + 1) goto LAB_000a5682;
      iVar3 = param_11;
      local_1098 = local_1098 + 1;
    } while( true );
  }
LAB_000a568a:
  memcpy((void *)(iVar3 + (iVar12 - iVar10) * 4),(void *)(param_3 + param_7 * (param_5 + -1) * 4),
         iVar10 << 2);
  return local_10a8;
LAB_000a5682:
  iVar3 = *param_1;
  iVar12 = param_1[6];
  goto LAB_000a568a;
}
