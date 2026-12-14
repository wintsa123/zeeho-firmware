// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_41ded1b4、free、FUN_41debe50、FUN_41dec800，操作全局量 LAB_41ded32c、LAB_41ded3e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ded2d4
// 地址：0x41ded2d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41ded2d4(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint local_4c;
  int local_40;
  int local_3c;
  void *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  void *local_2c;

  iVar5 = param_3 * 0xc;
  iVar4 = param_2[5] + iVar5;
  local_3c = 0;
  local_40 = *(int *)(iVar4 + 4) + 1;
  local_38 = malloc(local_40 * 4);
  if (local_38 == (void *)0x0) {
    return 0xc;
  }
  iVar1 = *param_2;
  iVar2 = iVar1 + param_3 * 8;
  uVar7 = *(uint *)(iVar2 + 4);
  *(undefined4 *)(param_2[6] + iVar5 + 4) = 0xffffffff;
  if ((uVar7 & 0x3ff00) == 0) {
LAB_41ded32c:
    if (-1 < (int)((uint)*(byte *)(iVar2 + 4) << 0x1c)) goto LAB_41ded3e6;
    iVar4 = param_2[5];
    iVar1 = iVar4 + iVar5;
    if (*(int *)(iVar1 + 4) < 1) goto LAB_41ded3e6;
    iVar2 = 0;
    local_4c = 0;
    do {
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) * 0xc;
      puVar3 = (undefined4 *)(param_2[6] + iVar1);
      if (puVar3[1] == -1) {
        local_4c = 1;
      }
      else {
        if (puVar3[1] == 0) {
          iVar4 = FUN_41ded2d4(&local_34,param_2);
          if (iVar4 != 0) {
            return iVar4;
          }
        }
        else {
          local_34 = *puVar3;
          uStack_30 = puVar3[1];
          local_2c = (void *)puVar3[2];
        }
        iVar4 = FUN_41ded1b4(&local_40,&local_34);
        if (iVar4 != 0) {
          return iVar4;
        }
        if (*(int *)(param_2[6] + iVar1 + 4) == 0) {
          local_4c = 1;
          free(local_2c);
        }
        iVar4 = param_2[5];
      }
      iVar1 = iVar4 + iVar5;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 4));
    iVar4 = FUN_41debe50(&local_40,param_3);
    if (iVar4 == 0) {
      return 0xc;
    }
    if ((local_4c & (param_4 ^ 1)) != 0) {
      *(undefined4 *)(iVar5 + param_2[6] + 4) = 0;
      goto LAB_41ded3fe;
    }
  }
  else {
    if (*(int *)(iVar4 + 4) != 0) {
      if (-1 < (int)((uint)*(byte *)(iVar1 + **(int **)(iVar4 + 8) * 8 + 6) << 0x1d)) {
        iVar4 = FUN_41dec800(param_2,param_3,param_3,param_3,(uVar7 & 0x3ffff) >> 8);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar2 = *param_2 + param_3 * 8;
      }
      goto LAB_41ded32c;
    }
LAB_41ded3e6:
    iVar4 = FUN_41debe50(&local_40,param_3);
    if (iVar4 == 0) {
      return 0xc;
    }
  }
  piVar6 = (int *)(iVar5 + param_2[6]);
  *piVar6 = local_40;
  piVar6[1] = local_3c;
  piVar6[2] = (int)local_38;
LAB_41ded3fe:
  *param_1 = local_40;
  param_1[1] = local_3c;
  param_1[2] = (int)local_38;
  return 0;
}
