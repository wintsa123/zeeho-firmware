// 功能：功能未能确认；函数体调用了 FUN_00481620、FUN_004fbab4。
// 名称：FUN_00485ef0
// 地址：0x485ef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00485ef0(int *param_1,int *param_2)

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
    iVar3 = param_1[4];
    while (param_1[5] != param_1[4]) {
      cVar1 = *(char *)(param_1[4] + *param_1);
      if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\n')) && (cVar1 != '\r')) break;
      param_1[4] = param_1[4] + 1;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = param_1[4] - iVar3;
    }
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
