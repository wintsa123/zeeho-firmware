// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00093624、memcpy，操作全局量 LAB_0008aaa0、LAB_0008aa28，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a8d4
// 地址：0x8a8d4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008a8d4(int param_1,int param_2,int *param_3,int param_4,undefined4 *param_5,int param_6,
                 int param_7,uint param_8,int param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_34 = 0;
  local_30 = 0;
  local_2c[0] = 0;
  if (param_2 == 2) {
    iVar2 = *param_3;
    if (1 < param_4) {
      iVar5 = iVar2;
      piVar7 = param_3 + 1;
      while( true ) {
        FUN_00093624(param_1 + 0x1c,&local_34,*piVar7 - iVar5);
        if (param_3 + param_4 == piVar7 + 1) break;
        iVar5 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
    uVar1 = local_34;
    memcpy((void *)(param_1 + 0x28),param_5,param_6 << 2);
    *(int *)(param_1 + 0x10) = iVar2;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(uint *)(param_1 + 0x18) = (param_8 | (int)param_8 >> 0x1f) + 1;
    *(undefined4 *)(param_1 + 8) = 2;
    return;
  }
  if (param_2 != 3) {
    if (param_2 != 1) {
      return;
    }
    iVar2 = param_3[param_7];
    piVar7 = param_3 + param_7;
    if (param_7 == 0) {
      local_34 = 0;
    }
    else {
      iVar5 = iVar2;
      while (FUN_00093624(param_1 + 0x1c,&local_34,iVar5 - piVar7[-1]), param_3 + 1 != piVar7) {
        piVar7 = piVar7 + -1;
        iVar5 = *piVar7;
      }
      puVar3 = param_5 + param_7;
      puVar4 = (undefined4 *)(param_1 + 0x24);
      do {
        puVar3 = puVar3 + -1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar3;
      } while (puVar3 != param_5);
    }
    *(undefined4 *)(param_1 + 0x28 + param_7 * 4) = 1;
    iVar5 = 0;
    if (param_8 != 0xffffff9d && (int)param_8 <= param_7) {
      iVar5 = (param_7 - param_8) + 1;
    }
    *(undefined4 *)(param_1 + 0x14) = local_34;
    *(int *)(param_1 + 0x18) = iVar5;
    *(int *)(param_1 + 0x10) = iVar2;
    *(undefined4 *)(param_1 + 8) = 1;
    return;
  }
  iVar2 = param_1 + 0x48;
  if (param_9 == 0) {
    local_50 = (param_7 + -1) - param_10;
    local_4c = *param_3;
    local_48 = param_3[param_7];
    if (0 < param_10) {
      iVar5 = local_4c;
      piVar7 = param_3;
      while( true ) {
        piVar7 = piVar7 + 1;
        FUN_00093624(iVar2,local_2c,*piVar7 - iVar5);
        if (piVar7 == param_3 + param_10) break;
        iVar5 = *piVar7;
      }
    }
    iVar2 = (param_7 + 1) - local_50;
    local_30 = 0;
    if (iVar2 <= param_7) {
      piVar7 = param_3 + param_7;
      do {
        iVar5 = *piVar7;
        piVar7 = piVar7 + -1;
        FUN_00093624(param_1 + 0x54,&local_30,iVar5 - *piVar7);
      } while (param_3 + iVar2 + -1 != piVar7);
    }
    if (param_8 != 0xffffff9d && (int)param_8 <= param_7) {
      param_9 = (param_7 - param_8) + 1;
    }
    if (param_7 != 0) {
      puVar3 = (undefined4 *)(param_1 + 0x5c);
      puVar4 = param_5;
      do {
        puVar6 = puVar4 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar4;
        puVar4 = puVar6;
      } while (param_5 + param_7 != puVar6);
    }
    goto LAB_0008aaa0;
  }
  param_10 = param_4 + -2;
  local_4c = *param_3;
  local_48 = param_3[param_4 + 0x3fffffff];
  piVar7 = param_3 + param_4 + 0x3fffffff;
  if (param_10 < 3) {
    iVar5 = param_4;
    if (param_10 < 1) {
      local_50 = 0;
    }
    else {
      FUN_00093624(iVar2,local_2c,param_3[1] - local_4c);
      local_50 = 0;
      if (param_10 != 1) goto LAB_0008aa28;
    }
  }
  else {
    local_50 = param_4 + -4;
    FUN_00093624(iVar2,local_2c,param_3[1] - local_4c);
    iVar5 = 4;
LAB_0008aa28:
    param_10 = 2;
    FUN_00093624(iVar2,local_2c,param_3[2] - param_3[1]);
  }
  local_30 = 0;
  if (iVar5 <= param_4 + -1) {
    do {
      iVar2 = *piVar7;
      piVar7 = piVar7 + -1;
      FUN_00093624(param_1 + 0x54,&local_30,iVar2 - *piVar7);
    } while (param_3 + iVar5 + -1 != piVar7);
  }
  if ((int)param_8 < 1) {
    param_9 = 0;
  }
  else {
    param_9 = param_4 - param_8;
  }
  if (0 < param_4 + -1) {
    puVar3 = param_5 + -1;
    puVar4 = (undefined4 *)(param_1 + 0x5c);
    do {
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = *puVar3;
    } while (param_5 + param_4 + 0x3ffffffe != puVar3);
  }
LAB_0008aaa0:
  *(int *)(param_1 + 0x3c) = local_48;
  *(int *)(param_1 + 0x38) = local_4c;
  *(undefined4 *)(param_1 + 8) = 3;
  *(int *)(param_1 + 0x40) = param_10;
  *(int *)(param_1 + 0x44) = local_50;
  *(int *)(param_1 + 0x18) = param_9;
  return;
}
