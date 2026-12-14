// 功能：校验并规范化字节块：先调用 FUN_004f3664 校验 param_1，再把缓冲区 param_1[0] 的每个字节经 tolower 转成小写并再次校验，任一次校验失败返回 -1，成功返回 0。
// 名称：FUN_004f40d4
// 地址：0x4f40d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f40d4(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_c;

  uVar2 = FUN_004f3664(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    local_c = 0;
    while( true ) {
      if ((uint)param_1[1] <= local_c) break;
      iVar3 = tolower((uint)*(byte *)(local_c + *param_1));
      *(char *)(local_c + *param_1) = (char)iVar3;
      local_c = local_c + 1;
    }
    uVar2 = FUN_004f3664(param_1);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
