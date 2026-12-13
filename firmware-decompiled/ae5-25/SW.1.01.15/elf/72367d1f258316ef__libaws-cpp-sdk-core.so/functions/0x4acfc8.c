// 功能：功能未能确认；函数体调用了 FUN_004fd3b4、FUN_004fdd54。
// 名称：FUN_004acfc8
// 地址：0x4acfc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004acfc8(byte *param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;

  if (*(int *)(param_1 + 0x6b4) == 2) {
    puVar2 = &DAT_00685088;
  }
  else {
    puVar2 = (undefined *)0x684f8c;
  }
  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar3 = 0x67cf8c;
  }
  else {
    iVar3 = 0x674f8c;
  }
  cVar1 = puVar2[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4)
                 * 0xc + 2];
  if (*(int *)(param_1 + 0x68) == 1) {
    cVar4 = 'C';
  }
  else {
    cVar4 = 'S';
  }
  *(int *)(param_1 + 0x6a0) = *(int *)(param_1 + 0x6a0) + 1;
  if (*(int *)(param_1 + 0x6b4) == 2) {
    puVar2 = &DAT_00685088;
  }
  else {
    puVar2 = (undefined *)0x684f8c;
  }
  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar3 = 0x67cf8c;
  }
  else {
    iVar3 = 0x674f8c;
  }
  if (cVar4 != puVar2[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                              *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
    if (*(int *)(param_1 + 0x6b4) == 2) {
      puVar2 = &DAT_00685088;
    }
    else {
      puVar2 = (undefined *)0x684f8c;
    }
    if (*(int *)(param_1 + 0x6b4) == 2) {
      iVar3 = 0x67cf8c;
    }
    else {
      iVar3 = 0x674f8c;
    }
    if ((puVar2[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4) *
                0xc] == '\x14') && (*(int *)(param_1 + 0x6b4) == 2)) {
      *(int *)(param_1 + 0x6a0) = *(int *)(param_1 + 0x6a0) + 1;
    }
  }
  iVar3 = FUN_004fd3b4(param_1);
  if (iVar3 < 0) {
    uVar5 = 0xffffffff;
  }
  else if (((*param_1 & 1) == 0) || (iVar3 = FUN_004fdd54(param_1), iVar3 != 0)) {
    uVar5 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x6b4) == 2) {
      puVar2 = &DAT_00685088;
    }
    else {
      puVar2 = (undefined *)0x684f8c;
    }
    if (*(int *)(param_1 + 0x6b4) == 2) {
      iVar3 = 0x67cf8c;
    }
    else {
      iVar3 = 0x674f8c;
    }
    if (cVar1 != puVar2[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                                *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
      if (*(int *)(param_1 + 0x6b4) == 2) {
        puVar2 = &DAT_00685088;
      }
      else {
        puVar2 = (undefined *)0x684f8c;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar3 = 0x67cf8c;
      }
      else {
        iVar3 = 0x674f8c;
      }
      if (puVar2[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4)
                 * 0xc + 2] != 'A') {
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar2 = &DAT_00685088;
        }
        else {
          puVar2 = (undefined *)0x684f8c;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar3 = 0x67cf8c;
        }
        else {
          iVar3 = 0x674f8c;
        }
        if (cVar4 == puVar2[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                                    *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
          iVar3 = FUN_004a48dc(param_1);
          if ((iVar3 == 0) || (iVar3 = FUN_004fdee4(param_1), -1 < iVar3)) {
            return 0;
          }
          return 0xffffffff;
        }
        iVar3 = FUN_004a48dc(param_1);
        if ((iVar3 == 0) || (iVar3 = FUN_004fe070(param_1), -1 < iVar3)) {
          return 0;
        }
        return 0xffffffff;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}
