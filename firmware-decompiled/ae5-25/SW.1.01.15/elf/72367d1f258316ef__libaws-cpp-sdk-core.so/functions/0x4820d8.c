// 功能：功能未能确认；可见调用方 s2n_config_add_dhparams。
// 名称：FUN_004820d8
// 地址：0x4820d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004820d8(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_00481f94(param_1,param_2);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 2;
    uVar3 = FUN_00481620(param_1);
    iVar2 = FUN_004fbab4(uVar3);
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
    }
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 == '\x01') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
