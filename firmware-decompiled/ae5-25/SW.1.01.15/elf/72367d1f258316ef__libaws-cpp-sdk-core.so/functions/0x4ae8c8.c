// 功能：功能未能确认；函数体调用了 FUN_004ab078、FUN_004ab174。
// 名称：FUN_004ae8c8
// 地址：0x4ae8c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ae8c8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 local_10;
  char local_9;

  if (*(int *)(param_1 + 0x6b4) == 2) {
    puVar3 = &DAT_00685088;
  }
  else {
    puVar3 = (undefined *)0x684f8c;
  }
  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar4 = 0x67cf8c;
  }
  else {
    iVar4 = 0x674f8c;
  }
  local_9 = puVar3[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar4 + *(int *)(param_1 + 0x6a0) * 4
                           ) * 0xc];
  local_10 = 0;
  if (*(int *)(param_1 + 0x624) == 0) {
    if (local_9 == '\x16') {
      if (*(int *)(param_1 + 0x6b4) == 2) {
        puVar3 = &DAT_00685088;
      }
      else {
        puVar3 = (undefined *)0x684f8c;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar4 = 0x67cf8c;
      }
      else {
        iVar4 = 0x674f8c;
      }
      iVar4 = FUN_004ab078(param_1 + 0x60c,
                           puVar3[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar4 +
                                          *(int *)(param_1 + 0x6a0) * 4) * 0xc + 1]);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x6b4) == 2) {
      puVar3 = &DAT_00685088;
    }
    else {
      puVar3 = (undefined *)0x684f8c;
    }
    if (*(int *)(param_1 + 0x6b4) == 2) {
      iVar4 = 0x67cf8c;
    }
    else {
      iVar4 = 0x674f8c;
    }
    iVar4 = (**(code **)(puVar3 + *(int *)(param_1 + 0x68) * 4 +
                                  *(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar4 +
                                          *(int *)(param_1 + 0x6a0) * 4) * 0xc + 4))(param_1);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    if ((local_9 == '\x16') && (iVar4 = FUN_004ab174(param_1 + 0x60c), iVar4 < 0)) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_004ae658(param_1,local_9,&local_10);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (local_9 == '\x16') {
      uVar2 = FUN_004b1008(param_1);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    iVar4 = FUN_00482b7a(param_1 + 0x5b4);
    if (iVar4 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar4 = FUN_00482b7a(param_1 + 0x60c);
      if (iVar4 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = FUN_004ea154(param_1);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 == '\x01') {
          uVar2 = FUN_004e6810(param_1);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 == '\x01') {
            iVar4 = FUN_004acfc8(param_1);
            if (iVar4 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
