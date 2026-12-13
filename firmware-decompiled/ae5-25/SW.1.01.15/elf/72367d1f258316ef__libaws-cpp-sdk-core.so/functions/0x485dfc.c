// 功能：功能未能确认；函数体调用了 FUN_00484ba0、FUN_00481620。
// 名称：FUN_00485dfc
// 地址：0x485dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00485dfc(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = FUN_00484ba0(param_1,param_2);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  uVar3 = FUN_00481620(param_1);
  iVar4 = FUN_004fbab4(uVar3);
  if (iVar4 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  cVar1 = FUN_004fbab4(uVar3);
  if (cVar1 != '\x01') {
    iVar2 = -1;
  }
  return iVar2;
}
