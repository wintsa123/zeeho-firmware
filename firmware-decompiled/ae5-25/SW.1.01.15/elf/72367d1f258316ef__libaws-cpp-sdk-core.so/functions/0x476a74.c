// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：s2n_cert_chain_and_key_free
// 地址：0x476a74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_cert_chain_and_key_free(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  local_24 = param_1;
  if (*param_1 != 0) {
    local_18 = *(int *)(*param_1 + 4);
    while (local_18 != 0) {
      iVar2 = FUN_004f89f4(local_18 + 0x40);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(*local_24 + 4) = *(undefined4 *)(local_18 + 0x50);
      iVar2 = FUN_004f7fdc(&local_18,0x54);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      local_18 = *(int *)(*local_24 + 4);
    }
    iVar2 = FUN_004f7fdc(local_24,8);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  if (local_24[1] != 0) {
    iVar2 = FUN_0047b740(local_24[1]);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_004f7fdc(local_24 + 1,0x28);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  local_14 = 0;
  if (local_24[10] != 0) {
    uVar3 = FUN_004f3218(local_24[10],&local_14);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
      local_1c = 0;
      uVar3 = FUN_004f29f4(local_24[10],local_c,&local_1c);
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      iVar2 = FUN_004f89f4(local_1c);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    uVar3 = FUN_004f3520(local_24[10]);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    local_24[10] = 0;
  }
  if (local_24[0xb] != 0) {
    uVar3 = FUN_004f3218(local_24[0xb],&local_14);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
      local_20 = 0;
      uVar3 = FUN_004f29f4(local_24[0xb],local_10,&local_20);
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      iVar2 = FUN_004f89f4(local_20);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    uVar3 = FUN_004f3520(local_24[0xb]);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    local_24[0xb] = 0;
  }
  iVar2 = FUN_004f89f4(local_24 + 2);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = FUN_004f89f4(local_24 + 6);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = FUN_004f7fdc(&local_24,0x34);
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
