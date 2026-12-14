// 功能：实现 swr_convert：中止执行流程或报告断言失败；调用 swr_is_initialized、av_log、FUN_00017d44、memcpy、abort，使用字符串 "Context has not been initialized "，并访问全局量 LAB_00018b6a，根据条件分支处理。
// 名称：swr_convert
// 地址：0x18a78
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int swr_convert(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int local_c4;
  int local_c0 [33];
  int local_3c;
  int local_38;

  iVar1 = swr_is_initialized();
  if (iVar1 == 0) {
    av_log(param_1,0x10,"Context has not been initialized\n");
    return -0x16;
  }
  iVar1 = *(int *)(param_1 + 0x1b30);
  if (0 < iVar1) {
    piVar7 = (int *)(param_1 + 0x1b30);
    piVar8 = (int *)(param_1 + 0x1a74);
    do {
      if (0x3fff < iVar1) {
        iVar1 = 0x4000;
      }
      iVar1 = FUN_00017d44(piVar8,iVar1);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (*(int *)(param_1 + 0x1b04) == 0) {
        local_c0[0] = *piVar8;
      }
      else if (0 < *(int *)(param_1 + 0x1af8)) {
        memcpy(local_c0,piVar8,*(int *)(param_1 + 0x1af8) << 2);
      }
      iVar1 = *piVar7;
      *piVar7 = -iVar1;
      if (0x3fff < iVar1) {
        iVar1 = 0x4000;
      }
      iVar2 = swr_convert(param_1,local_c0,iVar1,param_4,param_5);
      iVar5 = *piVar7;
      iVar1 = -iVar5;
      *piVar7 = iVar1;
      if (iVar2 < 1) {
        if (iVar5 == 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","s->drop_output","libswresample/swresample.c",
                 0x2a8);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_00018b6a;
      }
      iVar1 = iVar1 - iVar2;
      *piVar7 = iVar1;
      if (param_2 == (int *)0x0 && iVar1 == 0) goto LAB_00018b6a;
      param_5 = 0;
    } while (0 < iVar1);
    param_5 = 0;
  }
  if (param_4 == (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x1b40);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x1b10) == 0) {
        return 0;
      }
    }
    else {
      if (*(int *)(param_1 + 0x1b18) == 0) {
        (**(code **)(*(int *)(param_1 + 0x1b44) + 0xc))(param_1);
        iVar1 = *(int *)(param_1 + 0x1b40);
      }
      *(undefined4 *)(param_1 + 0x1b14) = 0;
      *(undefined4 *)(param_1 + 0x1b18) = 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x16dc) == 0) {
      if (0 < *(int *)(param_1 + 0x16d0)) {
        iVar2 = *(int *)(param_1 + 0x16d4);
        piVar7 = (int *)(param_1 + 0x1648);
        piVar8 = piVar7 + *(int *)(param_1 + 0x16d0);
        iVar1 = 0;
        do {
          piVar7 = piVar7 + 1;
          *piVar7 = *param_4 + iVar1;
          iVar1 = iVar1 + iVar2;
        } while (piVar7 != piVar8);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x16d0);
      if (0 < iVar1) {
        piVar7 = (int *)(param_1 + 0x1648);
        piVar8 = param_4;
        do {
          piVar3 = piVar8 + 1;
          piVar7 = piVar7 + 1;
          *piVar7 = *piVar8;
          piVar8 = piVar3;
        } while (piVar3 != param_4 + iVar1);
      }
    }
    iVar1 = *(int *)(param_1 + 0x1b40);
  }
  piVar8 = (int *)(param_1 + 0x164c);
  piVar7 = (int *)(param_1 + 0x18ac);
  if (param_2 == (int *)0x0) {
    memset(piVar7,0,0x80);
  }
  else if (*(int *)(param_1 + 0x193c) == 0) {
    if (0 < *(int *)(param_1 + 0x1930)) {
      iVar5 = *(int *)(param_1 + 0x1934);
      piVar3 = (int *)(param_1 + 0x18a8);
      piVar6 = piVar3 + *(int *)(param_1 + 0x1930);
      iVar2 = 0;
      do {
        piVar3 = piVar3 + 1;
        *piVar3 = *param_2 + iVar2;
        iVar2 = iVar2 + iVar5;
      } while (piVar6 != piVar3);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1930);
    if (0 < iVar2) {
      piVar3 = (int *)(param_1 + 0x18a8);
      piVar6 = param_2;
      do {
        piVar9 = piVar6 + 1;
        piVar3 = piVar3 + 1;
        *piVar3 = *piVar6;
        piVar6 = piVar9;
      } while (param_2 + iVar2 != piVar9);
    }
  }
  if (iVar1 == 0) {
    memcpy(local_c0,piVar8,0x98);
    iVar2 = local_38;
    iVar5 = *(int *)(param_1 + 0x1b10);
    iVar1 = iVar5;
    if (param_3 <= iVar5) {
      iVar1 = param_3;
    }
    if (iVar1 == 0) {
      if (param_5 != 0) {
        iVar2 = *(int *)(param_1 + 0x1b0c);
        goto LAB_00018c20;
      }
    }
    else {
      if (*(int *)(param_1 + 0x19d4) == 0) {
        if (-1 < local_3c + -1) {
          piVar3 = local_c0 + local_3c;
          iVar5 = local_38 * (local_3c * *(int *)(param_1 + 0x1b0c) + local_3c + -1) +
                  *(int *)(param_1 + 0x1944);
          do {
            piVar3 = piVar3 + -1;
            *piVar3 = iVar5;
            iVar5 = iVar5 - iVar2;
          } while (piVar3 != local_c0);
        }
      }
      else if (0 < local_3c) {
        iVar2 = local_3c * 4;
        piVar3 = &local_c4;
        piVar6 = (int *)(param_1 + 0x1940);
        iVar5 = local_38 * *(int *)(param_1 + 0x1b0c);
        do {
          piVar6 = piVar6 + 1;
          piVar3 = piVar3 + 1;
          *piVar3 = *piVar6 + iVar5;
        } while ((int *)(param_1 + iVar2 + 0x1940) != piVar6);
      }
      if (*(int *)(param_1 + 0x1b3c) == 0) {
        iVar1 = FUN_0001845c(param_1,piVar7,iVar1,local_c0,iVar1);
      }
      else {
        FUN_00014af4(*(int *)(param_1 + 0x1b3c),piVar7,local_c0,iVar1);
      }
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1b0c) + iVar1;
      iVar5 = *(int *)(param_1 + 0x1b10) - iVar1;
      *(int *)(param_1 + 0x1b10) = iVar5;
      *(int *)(param_1 + 0x1b0c) = iVar2;
      iVar4 = *(int *)(param_1 + 0x1930);
      if (*(int *)(param_1 + 0x193c) == 0) {
        if (-1 < iVar4 + -1) {
          iVar10 = *(int *)(param_1 + 0x1934);
          piVar3 = (int *)(param_1 + (iVar4 + 0x62b) * 4);
          iVar4 = iVar10 * (iVar4 * iVar1 + iVar4 + -1);
          do {
            piVar3 = piVar3 + -1;
            *piVar3 = *piVar7 + iVar4;
            iVar4 = iVar4 - iVar10;
          } while (piVar7 != piVar3);
        }
      }
      else if (0 < iVar4) {
        piVar3 = (int *)(param_1 + 0x18a8);
        piVar6 = piVar3 + iVar4;
        iVar4 = *(int *)(param_1 + 0x1934);
        do {
          piVar3 = piVar3 + 1;
          *piVar3 = *piVar3 + iVar4 * iVar1;
        } while (piVar6 != piVar3);
      }
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x1b0c) = 0;
        iVar2 = 0;
      }
      if (param_5 != 0) {
        param_3 = param_3 - iVar1;
LAB_00018c20:
        iVar4 = local_38;
        if (param_3 < param_5) {
          if ((*(int *)(param_1 + 0x19d0) < (iVar5 + iVar2 + param_5) - param_3) &&
             ((param_5 + iVar5) - param_3 <= iVar2)) {
            if (*(int *)(param_1 + 0x19d4) == 0) {
              if (-1 < local_3c + -1) {
                piVar3 = local_c0 + local_3c;
                iVar2 = local_38 * (iVar2 * local_3c + local_3c + -1) + *(int *)(param_1 + 0x1944);
                do {
                  piVar3 = piVar3 + -1;
                  *piVar3 = iVar2;
                  iVar2 = iVar2 - iVar4;
                } while (local_c0 != piVar3);
              }
            }
            else if (0 < local_3c) {
              iVar4 = local_3c * 4;
              piVar6 = &local_c4;
              piVar3 = (int *)(param_1 + 0x1940);
              iVar2 = local_38 * iVar2;
              do {
                piVar3 = piVar3 + 1;
                piVar6 = piVar6 + 1;
                *piVar6 = *piVar3 + iVar2;
                local_c4 = iVar5;
              } while ((int *)(param_1 + iVar4 + 0x1940) != piVar3);
            }
            FUN_00017ab0(param_1 + 0x1944,local_c0,iVar5);
            *(undefined4 *)(param_1 + 0x1b0c) = 0;
          }
          else {
            iVar2 = FUN_00017d44(param_1 + 0x1944);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
        }
        if (param_3 != 0) {
          if (param_5 <= param_3) {
            param_3 = param_5;
          }
          if (*(int *)(param_1 + 0x1b3c) == 0) {
            param_3 = FUN_0001845c(param_1,piVar7,param_3,piVar8,param_3);
          }
          else {
            if (*(int *)(param_1 + 0x1b40) != 0) {
LAB_00018d08:
              av_log(0,0,"Assertion %s failed at %s:%d\n","!s->resample",
                     "libswresample/swresample.c",0x20f);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            FUN_00014af4(*(int *)(param_1 + 0x1b3c),piVar7,piVar8);
          }
          if (param_3 < 0) {
            return param_3;
          }
          if (*(int *)(param_1 + 0x16dc) == 0) {
            iVar2 = *(int *)(param_1 + 0x16d0);
            if (-1 < iVar2 + -1) {
              iVar5 = *(int *)(param_1 + 0x16d4);
              piVar7 = (int *)(param_1 + (iVar2 + 0x593) * 4);
              iVar2 = iVar5 * (iVar2 * param_3 + iVar2 + -1);
              do {
                piVar7 = piVar7 + -1;
                *piVar7 = *piVar8 + iVar2;
                iVar2 = iVar2 - iVar5;
              } while (piVar8 != piVar7);
            }
          }
          else if (0 < *(int *)(param_1 + 0x16d0)) {
            iVar2 = *(int *)(param_1 + 0x16d4);
            piVar7 = (int *)(param_1 + 0x1648);
            piVar3 = piVar7 + *(int *)(param_1 + 0x16d0);
            do {
              piVar7 = piVar7 + 1;
              *piVar7 = *piVar7 + iVar2 * param_3;
            } while (piVar3 != piVar7);
          }
          param_5 = param_5 - param_3;
          iVar1 = param_3 + iVar1;
          if (param_5 == 0) goto LAB_00018cba;
        }
        iVar2 = *(int *)(param_1 + 0x1b10) + *(int *)(param_1 + 0x1b0c);
        if (*(int *)(param_1 + 0x19d4) == 0) {
          if (-1 < local_3c + -1) {
            piVar7 = local_c0 + local_3c;
            iVar2 = local_38 * (local_3c * iVar2 + local_3c + -1) + *(int *)(param_1 + 0x1944);
            do {
              piVar7 = piVar7 + -1;
              *piVar7 = iVar2;
              iVar2 = iVar2 - local_38;
            } while (local_c0 != piVar7);
          }
        }
        else if (0 < local_3c) {
          piVar7 = &local_c4;
          piVar3 = (int *)(param_1 + 0x1940);
          do {
            piVar3 = piVar3 + 1;
            piVar7 = piVar7 + 1;
            *piVar7 = *piVar3 + local_38 * iVar2;
          } while (piVar3 != (int *)(param_1 + local_3c * 4 + 0x1940));
        }
        FUN_00017ab0(local_c0,piVar8,param_5);
        *(int *)(param_1 + 0x1b10) = *(int *)(param_1 + 0x1b10) + param_5;
      }
LAB_00018cba:
      if (iVar1 != 0) goto LAB_00018cc0;
    }
LAB_00018b6a:
    iVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1b3c) != 0) goto LAB_00018d08;
    iVar1 = FUN_0001845c(param_1,piVar7,param_3,piVar8,param_5);
    if (iVar1 < 1) {
      return iVar1;
    }
LAB_00018cc0:
    if (*(int *)(param_1 + 0x1b30) == 0) {
      *(longlong *)(param_1 + 0x1b20) =
           (longlong)*(int *)(param_1 + 0x28) * (longlong)iVar1 + *(longlong *)(param_1 + 0x1b20);
    }
  }
  return iVar1;
}
