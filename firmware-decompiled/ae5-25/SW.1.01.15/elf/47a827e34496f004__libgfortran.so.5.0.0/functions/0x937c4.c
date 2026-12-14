// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098d58、FUN_0009cbc4、FUN_0009cb3c、VectorShiftRight、CARRY4，操作全局量 LAB_000938a6、LAB_00093924，根据条件分支处理，包含循环遍历。
// 名称：FUN_000937c4
// 地址：0x937c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000937c4(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint local_24 [2];

  iVar1 = param_1[0x27];
  if ((*(int *)(iVar1 + 0x78) == 1) || ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0)) {
    if (*(int *)(iVar1 + 0xa4) < (int)(uint)(*(uint *)(iVar1 + 0xa0) < param_2)) {
      param_2 = *(uint *)(iVar1 + 0xa0);
    }
    if (param_2 == 0) {
      return;
    }
    local_24[0] = param_2;
    if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0) {
      FUN_00098d58(*(undefined4 *)(iVar1 + 4),local_24);
      iVar5 = param_1[0x27];
      if (local_24[0] <= param_2) {
        param_2 = local_24[0];
      }
      goto LAB_000938a6;
    }
    iVar4 = param_1[0x30];
  }
  else {
    if (param_2 == 0) {
      return;
    }
    iVar4 = param_1[0x30];
    local_24[0] = param_2;
  }
  param_2 = 0;
  iVar5 = iVar1;
  if (iVar4 != 0) {
    return;
  }
  do {
    piVar3 = *(int **)(iVar1 + 0x1b4);
    uVar2 = piVar3[3];
    if (uVar2 < (uint)piVar3[2]) {
      piVar3[3] = uVar2 + 1;
      uVar2 = (uint)*(byte *)(*piVar3 + uVar2);
    }
    else {
      uVar2 = FUN_0009cbc4();
      if (uVar2 == 0xffffffff) {
        iVar5 = param_1[0x27];
        break;
      }
      iVar1 = param_1[0x27];
      iVar5 = iVar1;
    }
    if ((*(int *)(iVar1 + 0x70) != 2) && (uVar2 == 0xd || uVar2 == 10)) {
      param_1[0x30] = 1;
      if ((param_1[0x31] == 1) || ((int)((uint)*(byte *)(param_1 + 0x32) << 0x1d) < 0)) {
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 8;
      }
      if (uVar2 != 0xd) break;
      piVar3 = *(int **)(iVar1 + 0x1b4);
      uVar2 = piVar3[3];
      if (uVar2 < (uint)piVar3[2]) {
        piVar3[3] = uVar2 + 1;
        if (*(char *)(*piVar3 + uVar2) == '\n') {
LAB_00093924:
          param_1[0x30] = 2;
          iVar5 = iVar1;
          break;
        }
      }
      else {
        iVar1 = FUN_0009cbc4();
        if (iVar1 == 10) {
          iVar1 = param_1[0x27];
          goto LAB_00093924;
        }
        iVar5 = param_1[0x27];
        if (iVar1 == -1) break;
      }
      FUN_0009cb3c(iVar5,0xffffffff,1);
      iVar5 = param_1[0x27];
      break;
    }
    param_2 = param_2 + 1;
  } while (param_2 < local_24[0]);
LAB_000938a6:
  if ((*param_1 << 0x15 < 0) || (*(char *)(iVar5 + 0x1d8) != '\0')) {
    uVar2 = *(uint *)(iVar5 + 0x1e0);
    uVar7 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
    *(uint *)(iVar5 + 0x1e0) = uVar2 + param_2;
    *(uint *)(iVar5 + 0x1e4) = *(int *)(iVar5 + 0x1e4) + (uint)CARRY4(uVar2,param_2);
  }
  else {
    uVar7 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
  }
  uVar6 = VectorSub(*(undefined8 *)(iVar5 + 0xa0),uVar7,8);
  uVar7 = VectorAdd(*(undefined8 *)(iVar5 + 0xa8),uVar7,8);
  *(undefined8 *)(iVar5 + 0xa0) = uVar6;
  *(undefined8 *)(iVar5 + 0xa8) = uVar7;
  return;
}
