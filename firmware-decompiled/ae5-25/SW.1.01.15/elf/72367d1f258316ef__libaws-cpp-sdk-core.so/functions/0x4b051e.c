// 功能：功能未能确认；可见对 __tls_get_addr、s2n_error_get_type 的调用。
// 名称：FUN_004b051e
// 地址：0x4b051e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b051e(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 unaff_r4;
  int local_18;
  int local_14;

  puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
  *puVar3 = 0;
  if (*(int *)(param_1 + 0x6b4) == 2) {
    puVar5 = &DAT_00685088;
  }
  else {
    puVar5 = (undefined *)0x684f8c;
  }
  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar6 = 0x67cf8c;
  }
  else {
    iVar6 = 0x674f8c;
  }
  local_14 = (**(code **)(puVar5 + *(int *)(param_1 + 0x68) * 4 +
                                   *(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar6 +
                                           *(int *)(param_1 + 0x6a0) * 4) * 0xc + 4))(param_1);
  if (local_14 < 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    iVar6 = s2n_error_get_type(*puVar3);
    if (iVar6 == 3) {
      return 0xffffffff;
    }
  }
  *(byte *)(param_1 + 0x6b0) = *(byte *)(param_1 + 0x6b0) & 0xfd;
  if (*(int *)(param_1 + 0x6b4) == 2) {
    puVar5 = &DAT_00685088;
  }
  else {
    puVar5 = (undefined *)0x684f8c;
  }
  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar6 = 0x67cf8c;
  }
  else {
    iVar6 = 0x674f8c;
  }
  if (*(int *)(param_1 + 0x68) == 1) {
    cVar2 = 'C';
  }
  else {
    cVar2 = 'S';
  }
  if (cVar2 != puVar5[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar6 +
                              *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
    uVar4 = FUN_004c6cac(param_1);
    cVar2 = FUN_004fbab4(uVar4);
    if (cVar2 != '\x01') {
      return 0xffffffff;
    }
  }
  if (*(int *)(param_1 + 0x6b4) == 2) {
    puVar5 = &DAT_00685088;
  }
  else {
    puVar5 = (undefined *)0x684f8c;
  }
  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar6 = 0x67cf8c;
  }
  else {
    iVar6 = 0x674f8c;
  }
  if (*(int *)(param_1 + 0x68) == 1) {
    cVar2 = 'C';
  }
  else {
    cVar2 = 'S';
  }
  if (cVar2 == puVar5[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar6 +
                              *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
    if (local_14 < 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x6b4) == 2) {
      puVar5 = &DAT_00685088;
    }
    else {
      puVar5 = (undefined *)0x684f8c;
    }
    if (*(int *)(param_1 + 0x6b4) == 2) {
      iVar6 = 0x67cf8c;
    }
    else {
      iVar6 = 0x674f8c;
    }
    if ((puVar5[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar6 + *(int *)(param_1 + 0x6a0) * 4) *
                0xc] == '\x16') && (iVar6 = FUN_004ab174(param_1 + 0x60c), iVar6 < 0)) {
      return 0xffffffff;
    }
  }
  else {
    if ((local_14 < 0) && (*(char *)(param_1 + 0xa8) != '\0')) {
      FUN_004aef9c(param_1);
    }
    local_18 = param_1;
    if (local_14 < 0) {
      unaff_r4 = 0xffffffff;
      bVar1 = false;
    }
    else {
      if (param_1 != 0) {
        local_18 = 0;
      }
      bVar1 = true;
    }
    FUN_004a3964(&local_18);
    if (!bVar1) {
      return unaff_r4;
    }
    uVar4 = FUN_004af090(param_1);
    cVar2 = FUN_004fbab4(uVar4);
    if (cVar2 != '\x01') {
      return 0xffffffff;
    }
  }
  return 0;
}
