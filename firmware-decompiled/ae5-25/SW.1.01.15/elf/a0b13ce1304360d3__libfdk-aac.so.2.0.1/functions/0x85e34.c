// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 LAB_0008618a、LAB_00085f2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00085e34
// 地址：0x85e34
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00085e34(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  piVar2 = *(int **)(param_1 + 0x468);
  iVar3 = *piVar2;
  iVar8 = piVar2[1];
  uVar10 = piVar2[2];
  if (*(char *)(param_1 + 0x65a) == '\0') {
    if (param_2 != (uint *)0x0) {
      uVar5 = param_2[1];
      if (uVar5 + 2 < 0x20) {
        iVar4 = 2;
        param_2[1] = uVar5 + 2;
        *param_2 = uVar10 & 3 | *param_2 << 2;
      }
      else {
        FUN_00099f5c(param_2 + 2,
                     (uVar10 & 3) >> (uVar5 - 0x1e & 0xff) | *param_2 << (0x20 - uVar5 & 0xff),0x20)
        ;
        piVar2 = *(int **)(param_1 + 0x468);
        *param_2 = uVar10 & 3;
        iVar4 = 2;
        param_2[1] = uVar5 - 0x1e;
        uVar10 = piVar2[2];
      }
      goto joined_r0x000860e8;
    }
    iVar4 = 2;
LAB_0008618a:
    if (2 < uVar10) {
      if (uVar10 != 3) {
        return iVar4;
      }
LAB_00085f2e:
      iVar4 = iVar4 + 8;
      if (0 < piVar2[0x10]) {
        iVar3 = 0;
        do {
          if (param_2 != (uint *)0x0) {
            uVar10 = param_2[1];
            uVar5 = piVar2[iVar3 + 0x12] + -2 >> 1 & 3;
            if (uVar10 + 2 < 0x20) {
              param_2[1] = uVar10 + 2;
              *param_2 = uVar5 | *param_2 << 2;
            }
            else {
              FUN_00099f5c(param_2 + 2,
                           *param_2 << (0x20 - uVar10 & 0xff) | uVar5 >> (uVar10 - 0x1e & 0xff));
              piVar2 = *(int **)(param_1 + 0x468);
              *param_2 = uVar5;
              param_2[1] = uVar10 - 0x1e;
            }
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 2;
        } while (iVar3 < piVar2[0x10]);
      }
      iVar3 = piVar2[0x11];
      if (0 < iVar3) {
        iVar8 = 0;
        do {
          if (param_2 != (uint *)0x0) {
            uVar10 = param_2[1];
            uVar5 = piVar2[iVar8 + 0x15] + -2 >> 1 & 3;
            if (uVar10 + 2 < 0x20) {
              param_2[1] = uVar10 + 2;
              *param_2 = uVar5 | *param_2 << 2;
            }
            else {
              FUN_00099f5c(param_2 + 2,
                           *param_2 << (0x20 - uVar10 & 0xff) | uVar5 >> (uVar10 - 0x1e & 0xff));
              piVar2 = *(int **)(param_1 + 0x468);
              *param_2 = uVar5;
              param_2[1] = uVar10 - 0x1e;
            }
          }
          iVar3 = piVar2[0x11];
          iVar8 = iVar8 + 1;
          iVar4 = iVar4 + 2;
        } while (iVar8 < iVar3);
      }
      uVar10 = 0xffffffff;
      do {
        uVar5 = uVar10;
        uVar10 = uVar5 + 1;
      } while (1 << (uVar10 & 0xff) < iVar3 + piVar2[0x10] + 2);
      uVar6 = piVar2[6];
      if (param_2 != (uint *)0x0) {
        uVar9 = param_2[1];
        uVar7 = (&DAT_000c5e24)[uVar10];
        if (uVar10 + uVar9 < 0x20) {
          param_2[1] = uVar10 + uVar9;
          *param_2 = uVar6 & uVar7 | *param_2 << (uVar10 & 0xff);
        }
        else {
          uVar6 = uVar6 & uVar7;
          uVar5 = uVar5 + (uVar9 - 0x1f);
          uVar7 = 0;
          if (uVar9 != 0) {
            uVar7 = *param_2 << (0x20 - uVar9 & 0xff);
          }
          FUN_00099f5c(param_2 + 2,uVar6 >> (uVar5 & 0xff) | uVar7,0x20);
          piVar2 = *(int **)(param_1 + 0x468);
          *param_2 = uVar6;
          param_2[1] = uVar5;
        }
      }
      iVar4 = iVar4 + (uVar10 & 0xff);
      iVar3 = piVar2[0x10] + piVar2[0x11];
      if (-1 < iVar3) {
        iVar8 = 0;
        while( true ) {
          if (param_2 != (uint *)0x0) {
            uVar5 = param_2[1];
            uVar10 = piVar2[iVar8 + 0x18] & 1;
            if (uVar5 + 1 < 0x20) {
              param_2[1] = uVar5 + 1;
              *param_2 = uVar10 | *param_2 << 1;
            }
            else {
              FUN_00099f5c(param_2 + 2,
                           *param_2 << (0x20 - uVar5 & 0xff) | uVar10 >> (uVar5 - 0x1f & 0xff));
              *param_2 = uVar10;
              param_2[1] = uVar5 - 0x1f;
            }
          }
          if (iVar8 + 1 == iVar3 + 1) break;
          iVar8 = iVar8 + 1;
          piVar2 = *(int **)(param_1 + 0x468);
        }
        iVar4 = iVar3 + iVar4 + 1;
      }
      return iVar4;
    }
  }
  else {
    if (param_2 == (uint *)0x0) {
      iVar4 = 1;
      goto LAB_0008618a;
    }
    uVar5 = param_2[1];
    if (uVar5 + 1 < 0x20) {
      iVar4 = 1;
      param_2[1] = uVar5 + 1;
      *param_2 = uVar10 & 1 | *param_2 << 1;
    }
    else {
      FUN_00099f5c(param_2 + 2,
                   (uVar10 & 1) >> (uVar5 - 0x1f & 0xff) | *param_2 << (0x20 - uVar5 & 0xff),0x20);
      piVar2 = *(int **)(param_1 + 0x468);
      *param_2 = uVar10 & 1;
      iVar4 = 1;
      param_2[1] = uVar5 - 0x1f;
      uVar10 = piVar2[2];
    }
joined_r0x000860e8:
    if (2 < uVar10) {
      if (uVar10 != 3) {
        return iVar4;
      }
      uVar10 = param_2[1];
      iVar1 = piVar2[0xe];
      uVar5 = uVar10 + 2;
      if (uVar5 < 0x20) {
        param_2[1] = uVar5;
        uVar6 = iVar1 - iVar3 & 3U | *param_2 << 2;
        *param_2 = uVar6;
      }
      else {
        uVar6 = iVar1 - iVar3 & 3;
        uVar5 = uVar10 - 0x1e;
        FUN_00099f5c(param_2 + 2,uVar6 >> (uVar5 & 0xff) | *param_2 << (0x20 - uVar10 & 0xff),0x20);
        *param_2 = uVar6;
        param_2[1] = uVar5;
        piVar2 = *(int **)(param_1 + 0x468);
      }
      uVar9 = uVar5 + 2;
      uVar10 = piVar2[0xf] - (iVar3 + iVar8);
      if (uVar9 < 0x20) {
        param_2[1] = uVar9;
        uVar10 = uVar10 & 3 | uVar6 << 2;
        *param_2 = uVar10;
      }
      else {
        uVar10 = uVar10 & 3;
        uVar9 = uVar5 - 0x1e;
        FUN_00099f5c(param_2 + 2,uVar6 << (0x20 - uVar5 & 0xff) | uVar10 >> (uVar9 & 0xff),0x20);
        *param_2 = uVar10;
        param_2[1] = uVar9;
        piVar2 = *(int **)(param_1 + 0x468);
      }
      uVar6 = uVar9 + 2;
      uVar5 = piVar2[0x10];
      if (uVar6 < 0x20) {
        param_2[1] = uVar6;
        uVar5 = uVar5 & 3 | uVar10 << 2;
        *param_2 = uVar5;
      }
      else {
        uVar5 = uVar5 & 3;
        uVar6 = uVar9 - 0x1e;
        FUN_00099f5c(param_2 + 2,uVar5 >> (uVar6 & 0xff) | uVar10 << (0x20 - uVar9 & 0xff),0x20);
        *param_2 = uVar5;
        param_2[1] = uVar6;
        piVar2 = *(int **)(param_1 + 0x468);
      }
      uVar10 = piVar2[0x11];
      if (uVar6 + 2 < 0x20) {
        param_2[1] = uVar6 + 2;
        *param_2 = uVar10 & 3 | uVar5 << 2;
      }
      else {
        uVar10 = uVar10 & 3;
        FUN_00099f5c(param_2 + 2,uVar5 << (0x20 - uVar6 & 0xff) | uVar10 >> (uVar6 - 0x1e & 0xff),
                     0x20);
        piVar2 = *(int **)(param_1 + 0x468);
        *param_2 = uVar10;
        param_2[1] = uVar6 - 0x1e;
      }
      goto LAB_00085f2e;
    }
  }
  if (uVar10 != 0) {
    iVar1 = piVar2[4];
    if (uVar10 == 1) {
      iVar3 = iVar3 + iVar8;
    }
    if (param_2 != (uint *)0x0) {
      uVar5 = param_2[1];
      uVar10 = uVar5 + 2;
      if (uVar10 < 0x20) {
        uVar6 = piVar2[5];
        param_2[1] = uVar10;
        uVar9 = iVar1 - iVar3 & 3U | *param_2 << 2;
        uVar5 = uVar5 + 4;
        *param_2 = uVar9;
      }
      else {
        uVar10 = uVar5 - 0x1e;
        uVar9 = iVar1 - iVar3 & 3;
        FUN_00099f5c(param_2 + 2,uVar9 >> (uVar10 & 0xff) | *param_2 << (0x20 - uVar5 & 0xff),0x20);
        uVar5 = uVar5 - 0x1c;
        *param_2 = uVar9;
        param_2[1] = uVar10;
        piVar2 = *(int **)(param_1 + 0x468);
        uVar6 = piVar2[5];
      }
      if (uVar5 < 0x20) {
        param_2[1] = uVar5;
        *param_2 = uVar6 & 3 | uVar9 << 2;
        goto LAB_00086204;
      }
      FUN_00099f5c(param_2 + 2,
                   (uVar6 & 3) >> (uVar10 - 0x1e & 0xff) | uVar9 << (0x20 - uVar10 & 0xff),0x20);
      piVar2 = *(int **)(param_1 + 0x468);
      *param_2 = uVar6 & 3;
      param_2[1] = uVar10 - 0x1e;
    }
    uVar6 = piVar2[5];
LAB_00086204:
    iVar4 = iVar4 + 4;
    if (0 < (int)uVar6) {
      iVar3 = 0;
      do {
        if (param_2 != (uint *)0x0) {
          uVar10 = param_2[1];
          uVar5 = piVar2[iVar3 + 7] + -2 >> 1 & 3;
          if (uVar10 + 2 < 0x20) {
            param_2[1] = uVar10 + 2;
            *param_2 = uVar5 | *param_2 << 2;
          }
          else {
            FUN_00099f5c(param_2 + 2,
                         *param_2 << (0x20 - uVar10 & 0xff) | uVar5 >> (uVar10 - 0x1e & 0xff));
            piVar2 = *(int **)(param_1 + 0x468);
            *param_2 = uVar5;
            param_2[1] = uVar10 - 0x1e;
          }
        }
        uVar6 = piVar2[5];
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 2;
      } while (iVar3 < (int)uVar6);
    }
    uVar10 = 0xffffffff;
    do {
      uVar5 = uVar10;
      uVar10 = uVar5 + 1;
    } while (1 << (uVar10 & 0xff) < (int)(uVar6 + 2));
    uVar6 = piVar2[6];
    if (param_2 != (uint *)0x0) {
      uVar9 = param_2[1];
      uVar7 = (&DAT_000c5e24)[uVar10];
      if (uVar10 + uVar9 < 0x20) {
        param_2[1] = uVar10 + uVar9;
        *param_2 = uVar6 & uVar7 | *param_2 << (uVar10 & 0xff);
      }
      else {
        uVar6 = uVar6 & uVar7;
        uVar5 = (uVar9 - 0x1f) + uVar5;
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = *param_2 << (0x20 - uVar9 & 0xff);
        }
        FUN_00099f5c(param_2 + 2,uVar6 >> (uVar5 & 0xff) | uVar7,0x20);
        piVar2 = *(int **)(param_1 + 0x468);
        *param_2 = uVar6;
        param_2[1] = uVar5;
      }
    }
    iVar4 = iVar4 + (uVar10 & 0xff);
    if (piVar2[5] < 0) {
      return iVar4;
    }
    iVar3 = 0;
    do {
      if (param_2 != (uint *)0x0) {
        uVar10 = param_2[1];
        uVar5 = piVar2[iVar3 + 10] & 1;
        if (uVar10 + 1 < 0x20) {
          param_2[1] = uVar10 + 1;
          *param_2 = uVar5 | *param_2 << 1;
        }
        else {
          FUN_00099f5c(param_2 + 2,
                       *param_2 << (0x20 - uVar10 & 0xff) | uVar5 >> (uVar10 - 0x1f & 0xff));
          piVar2 = *(int **)(param_1 + 0x468);
          *param_2 = uVar5;
          param_2[1] = uVar10 - 0x1f;
        }
      }
      iVar8 = iVar4 + 1 + iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= piVar2[5]);
    return iVar8;
  }
  uVar10 = 0xffffffff;
  do {
    uVar10 = uVar10 + 1;
  } while (1 << (uVar10 & 0xff) < piVar2[3]);
  if (param_2 == (uint *)0x0) {
    iVar3 = iVar4 + 2;
    if ((*(char *)(param_1 + 0x65a) != '\0') && (piVar2[3] == 1)) {
      iVar3 = iVar4 + 3;
    }
    goto LAB_0008617a;
  }
  uVar5 = param_2[1];
  if (uVar5 + 2 < 0x20) {
    param_2[1] = uVar5 + 2;
    uVar10 = uVar10 & 3 | *param_2 << 2;
    *param_2 = uVar10;
    if (*(char *)(param_1 + 0x65a) == '\0') goto LAB_000863e2;
LAB_00086158:
    iVar3 = iVar4 + 2;
    if (piVar2[3] == 1) {
      uVar6 = param_2[1];
      uVar5 = *(uint *)(param_1 + 0x530);
      if (uVar6 + 1 < 0x20) {
        param_2[1] = uVar6 + 1;
        uVar5 = uVar5 & 1 | uVar10 << 1;
        *param_2 = uVar5;
      }
      else {
        uVar5 = uVar5 & 1;
        FUN_00099f5c(param_2 + 2,uVar5 >> (uVar6 - 0x1f & 0xff) | uVar10 << (0x20 - uVar6 & 0xff),
                     0x20);
        *param_2 = uVar5;
        param_2[1] = uVar6 - 0x1f;
        piVar2 = *(int **)(param_1 + 0x468);
      }
      uVar6 = piVar2[10];
      iVar3 = iVar4 + 3;
    }
    else {
      uVar6 = piVar2[10];
      uVar5 = uVar10;
    }
    uVar9 = param_2[1];
    uVar10 = uVar5;
  }
  else {
    uVar10 = uVar10 & 3;
    FUN_00099f5c(param_2 + 2,uVar10 >> (uVar5 - 0x1e & 0xff) | *param_2 << (0x20 - uVar5 & 0xff),
                 0x20);
    *param_2 = uVar10;
    param_2[1] = uVar5 - 0x1e;
    piVar2 = *(int **)(param_1 + 0x468);
    if (*(char *)(param_1 + 0x65a) != '\0') goto LAB_00086158;
LAB_000863e2:
    iVar3 = iVar4 + 2;
    uVar9 = param_2[1];
    uVar6 = piVar2[10];
  }
  if (uVar9 + 1 < 0x20) {
    param_2[1] = uVar9 + 1;
    *param_2 = uVar6 & 1 | uVar10 << 1;
  }
  else {
    FUN_00099f5c(param_2 + 2,(uVar6 & 1) >> (uVar9 - 0x1f & 0xff) | uVar10 << (0x20 - uVar9 & 0xff),
                 0x20);
    *param_2 = uVar6 & 1;
    param_2[1] = uVar9 - 0x1f;
  }
LAB_0008617a:
  return iVar3 + 1;
}
