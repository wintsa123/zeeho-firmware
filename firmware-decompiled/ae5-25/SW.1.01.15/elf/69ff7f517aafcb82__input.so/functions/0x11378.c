// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000107fc、read、__errno_location、fwrite、fprintf，使用字符串 "tslib: dropped y = 0 "，并访问全局量 LAB_000116f6，按多分支选择处理路径。
// 名称：FUN_00011378
// 地址：0x11378
// 组件：input.so
// 反编译器：Ghidra 12.2

int FUN_00011378(undefined4 *param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *__ptr;
  int iVar5;
  uint param2;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *__buf;
  size_t __nbytes;
  int iVar11;
  char *local_40;
  char *local_3c;
  int local_38;
  int iStack_34;
  ushort local_30;
  ushort local_2e;
  int local_2c;

  piVar10 = (int *)*param_1;
  iVar6 = param_1[0x12];
  if (*piVar10 != iVar6) {
    iVar6 = FUN_000107fc();
    param_1[0x12] = iVar6;
  }
  if (iVar6 == -1) {
    iVar6 = -0x13;
  }
  else {
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      iVar6 = param_1[0xd];
      param_1[6] = 0xff;
      if ((iVar6 != 0) && (iVar9 = param_1[0x10], 0 < iVar9)) {
        iVar11 = param_1[0xf];
        iVar2 = 0;
        do {
          if (0 < iVar11) {
            iVar7 = *(int *)(iVar6 + iVar2 * 4);
            iVar5 = iVar11 * 0x48 + iVar7;
            do {
              *(undefined4 *)(iVar7 + 8) = 0xff;
              iVar7 = iVar7 + 0x48;
            } while (iVar5 != iVar7);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != iVar9);
      }
    }
    if (param_1[7] == 0) {
      iVar6 = 0;
      if (0 < param_3) {
        __nbytes = 0x10;
        local_40 = "tslib: dropped y = 0\n";
        local_3c = "tslib: dropped x = 0\n";
        __buf = &local_38;
        do {
          sVar3 = read(*piVar10,__buf,__nbytes);
          if (sVar3 == -1) {
            piVar4 = __errno_location();
            if (*piVar4 != 4) {
              return iVar6;
            }
          }
          else if (sVar3 < 0x10) {
            __nbytes = __nbytes - sVar3;
            __buf = (int *)((int)__buf + sVar3);
          }
          else {
            param2 = (uint)local_30;
            if (param2 == 3) {
              if (local_2e == 1) {
                if (local_2c == 0) {
                  __ptr = local_40;
LAB_000116f6:
                  fwrite(__ptr,1,0x15,stderr);
                  goto LAB_00011544;
                }
                iVar9 = param_1[6];
                *param_2 = param_1[4];
                param_1[5] = local_2c;
                param_2[1] = local_2c;
                param_2[2] = iVar9;
              }
              else if (local_2e == 0x18) {
                iVar9 = param_1[5];
                *param_2 = param_1[4];
                param_2[1] = iVar9;
                param_1[6] = local_2c;
                param_2[2] = local_2c;
              }
              else if (local_2e == 0) {
                if (local_2c == 0) {
                  __ptr = local_3c;
                  goto LAB_000116f6;
                }
                iVar9 = param_1[5];
                iVar2 = param_1[6];
                param_1[4] = local_2c;
                *param_2 = local_2c;
                param_2[1] = iVar9;
                param_2[2] = iVar2;
              }
              iVar6 = iVar6 + 1;
              param_2[3] = local_38;
              param_2[4] = iStack_34;
              __buf = &local_38;
              param_2 = param_2 + 5;
            }
            else if (param2 == 1) {
              if (((local_2e == 0x110) || (local_2e == 0x14a)) && (local_2c == 0)) {
                *param_2 = 0;
                iVar6 = iVar6 + 1;
                param_2[1] = 0;
                param_2[2] = 0;
                param_2[3] = local_38;
                param_2[4] = iStack_34;
                __buf = &local_38;
                param_2 = param_2 + 5;
              }
              else {
                __buf = &local_38;
              }
            }
            else {
              fprintf(stderr,"tslib: Unknown event type %d\n",param2);
              __buf = &local_38;
            }
          }
LAB_00011544:
        } while (iVar6 < param_3);
      }
    }
    else if (param_3 < 1) {
      iVar6 = 0;
    }
    else {
      bVar1 = false;
      iVar6 = 0;
      do {
        sVar3 = read(*piVar10,&local_38,0x10);
        if (sVar3 < 0x10) {
          return -1;
        }
        if (local_30 == 1) {
          if ((local_2e == 0x110) || (local_2e == 0x14a)) {
            if (local_2c == 0) {
              bVar1 = true;
            }
          }
          else {
LAB_0001156a:
            bVar1 = true;
          }
        }
        else if (local_30 == 3) {
          if (*(short *)(param_1 + 0x14) == 1) {
            if (local_2e == 3) {
LAB_000115b0:
              param_1[5] = local_2c;
            }
            else {
              if (local_2e == 0x18) goto switchD_00011456_caseD_18;
              if (local_2e == 2) {
LAB_000115f6:
                param_1[4] = local_2c;
              }
            }
          }
          else if (*(short *)(param_1 + 0x14) == 2) {
            if (local_2e == 0x18) {
switchD_00011456_caseD_18:
              param_1[6] = local_2c;
            }
            else {
              if (local_2e < 0x19) goto LAB_000115a8;
              if (local_2e == 0x3b) {
                if (local_2c < 1) {
                  uVar8 = 0xff;
                }
                else {
                  uVar8 = 0;
                }
                param_1[6] = uVar8;
              }
            }
          }
          else if (local_2e < 0x3b) {
            if (local_2e < 0x18) {
LAB_000115a8:
              if (local_2e == 0) goto LAB_000115f6;
              if (local_2e == 1) goto LAB_000115b0;
            }
            else {
              switch(local_2e) {
              case 0x18:
              case 0x3a:
                goto switchD_00011456_caseD_18;
              case 0x35:
                param_1[4] = local_2c;
                *(char *)((int)param_1 + 0x4e) = *(char *)((int)param_1 + 0x4e) + '\x01';
                break;
              case 0x36:
                param_1[5] = local_2c;
                *(char *)((int)param_1 + 0x4e) = *(char *)((int)param_1 + 0x4e) + '\x01';
                break;
              case 0x39:
                if (local_2c == -1) {
                  param_1[6] = 0;
                }
              }
            }
          }
        }
        else if (local_30 == 0) {
          if (local_2e == 0) {
            if (bVar1) {
              *param_2 = 0;
              param_2[1] = 0;
              param_2[2] = 0;
            }
            else {
              iVar9 = param_1[5];
              iVar2 = param_1[6];
              *param_2 = param_1[4];
              param_2[1] = iVar9;
              param_2[2] = iVar2;
            }
            iVar6 = iVar6 + 1;
            bVar1 = false;
            param_2[3] = local_38;
            param_2[4] = iStack_34;
            param_2 = param_2 + 5;
          }
          else if ((local_2e == 2) && (*(char *)((int)param_1 + 0x4e) != '\0')) {
            if (*(char *)((int)param_1 + 0x4e) == '\x01') goto LAB_0001156a;
            *(undefined1 *)((int)param_1 + 0x4e) = 1;
          }
        }
      } while (iVar6 < param_3);
    }
  }
  return iVar6;
}
