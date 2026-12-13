// 功能：功能未能确认；可见调用方 s2n_connection_set_session。
// 名称：FUN_004837d6
// 地址：0x4837d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004837d6(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_004f3664(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = FUN_00483862(param_1,*param_2,param_2[1]);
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
