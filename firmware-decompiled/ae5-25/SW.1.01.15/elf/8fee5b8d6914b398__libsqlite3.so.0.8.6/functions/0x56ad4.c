// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、memset、FUN_00056a0c、sqlite3_free，操作全局量 LAB_00056c26、LAB_00056b32，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056ad4
// 地址：0x56ad4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00056ad4(int *param_1,int param_2)

{
  int *__s;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_30;
  int *local_2c [2];

  piVar9 = (int *)*param_1;
  piVar4 = piVar9;
  if (param_2 == 0) {
    iVar8 = 1;
  }
  else {
    iVar6 = *piVar9;
    if (iVar6 - 3U < 2) {
      __s = (int *)sqlite3_malloc(param_2 * 4);
      if (__s != (int *)0x0) {
        memset(__s,0,param_2 * 4);
        local_2c[0] = piVar9;
        if (*piVar9 == iVar6) {
          do {
            local_2c[0] = (int *)local_2c[0][3];
          } while (*local_2c[0] == iVar6);
        }
        piVar7 = (int *)local_2c[0][2];
        local_2c[0][2] = 0;
        piVar1 = (int *)0x0;
joined_r0x00056b94:
        piVar9 = piVar7;
        if (piVar9 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar9[3] = 0;
        }
        iVar8 = FUN_00056ad4(local_2c,param_2 + -1);
        if (iVar8 != 0) {
LAB_00056c26:
          if (0 < param_2) {
            piVar9 = __s;
            do {
              piVar7 = piVar9 + 1;
              FUN_00056a0c(*piVar9);
              piVar9 = piVar7;
            } while (piVar7 != __s + param_2);
          }
          while (piVar1 != (int *)0x0) {
            piVar9 = (int *)piVar1[2];
            sqlite3_free(piVar1);
            piVar1 = piVar9;
          }
          sqlite3_free(__s);
          goto LAB_00056b32;
        }
        if (local_2c[0] != (int *)0x0) {
          if (param_2 < 1) {
LAB_00056c1a:
            FUN_00056a0c(local_2c[0]);
            iVar8 = 0x12;
            goto LAB_00056c26;
          }
          iVar10 = 0;
          piVar7 = __s;
          piVar3 = local_2c[0];
          while( true ) {
            local_2c[0] = piVar1;
            iVar2 = *piVar7;
            iVar10 = iVar10 + 1;
            if (iVar2 == 0) break;
            local_2c[0][3] = iVar2;
            local_2c[0][4] = (int)piVar3;
            *(int **)(iVar2 + 8) = local_2c[0];
            piVar3[2] = (int)local_2c[0];
            piVar1 = (int *)local_2c[0][2];
            local_2c[0][2] = 0;
            *piVar7 = 0;
            if (local_2c[0] == (int *)0x0) goto LAB_00056be2;
            piVar7 = piVar7 + 1;
            piVar3 = local_2c[0];
            if (param_2 == iVar10) goto LAB_00056c1a;
          }
          *piVar7 = (int)piVar3;
          piVar1 = local_2c[0];
        }
LAB_00056be2:
        if (piVar9 != (int *)0x0) goto code_r0x00056be6;
        local_2c[0] = piVar9;
        if (0 < param_2) {
          piVar4 = __s;
          do {
            piVar5 = piVar4 + 1;
            piVar3 = (int *)*piVar4;
            piVar7 = piVar1;
            if (piVar3 != (int *)0x0) {
              if (piVar9 == (int *)0x0) {
                piVar3[2] = 0;
                piVar9 = piVar3;
                local_2c[0] = piVar3;
              }
              else {
                piVar1[4] = (int)piVar9;
                iVar6 = *piVar4;
                piVar1[3] = iVar6;
                *(int **)(iVar6 + 8) = piVar1;
                piVar9[2] = (int)piVar1;
                piVar7 = (int *)piVar1[2];
                piVar1[2] = 0;
                piVar9 = piVar1;
                local_2c[0] = piVar1;
              }
            }
            piVar4 = piVar5;
            piVar1 = piVar7;
          } while (__s + param_2 != piVar5);
        }
        sqlite3_free(__s);
        goto LAB_00056b3c;
      }
      iVar8 = 7;
    }
    else {
      if (iVar6 != 2) {
        iVar8 = 0;
        goto LAB_00056b3c;
      }
      local_30 = piVar9[3];
      local_2c[0] = (int *)piVar9[4];
      piVar9[3] = 0;
      piVar9[4] = 0;
      *(undefined4 *)(local_30 + 8) = 0;
      local_2c[0][2] = 0;
      iVar8 = FUN_00056ad4(&local_30,param_2 + -1);
      if ((iVar8 == 0) && (iVar8 = FUN_00056ad4(local_2c,param_2 + -1), iVar8 == 0)) {
        piVar9[3] = local_30;
        *(int **)(local_30 + 8) = piVar9;
        piVar9[4] = (int)local_2c[0];
        local_2c[0][2] = (int)piVar9;
        goto LAB_00056b3c;
      }
      FUN_00056a0c(local_2c[0]);
      FUN_00056a0c(local_30);
    }
  }
LAB_00056b32:
  piVar9 = (int *)0x0;
  FUN_00056a0c(piVar4);
LAB_00056b3c:
  *param_1 = (int)piVar9;
  return iVar8;
code_r0x00056be6:
  piVar3 = (int *)piVar9[4];
  local_2c[0] = piVar3;
  if (iVar6 == *piVar3) {
    do {
      local_2c[0] = (int *)local_2c[0][3];
    } while (*local_2c[0] == iVar6);
  }
  piVar3[2] = piVar9[2];
  if (piVar9[2] != 0) {
    *(int **)(piVar9[2] + 0xc) = piVar3;
    piVar3 = piVar4;
  }
  piVar9[2] = (int)piVar1;
  piVar7 = (int *)local_2c[0][2];
  local_2c[0][2] = 0;
  piVar4 = piVar3;
  piVar1 = piVar9;
  goto joined_r0x00056b94;
}
