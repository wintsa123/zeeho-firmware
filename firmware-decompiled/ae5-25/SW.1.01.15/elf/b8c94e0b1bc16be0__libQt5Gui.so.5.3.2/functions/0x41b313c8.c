// 功能：功能未能确认；函数体调用了 FUN_41b34418。
// 名称：FUN_41b313c8
// 地址：0x41b313c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b313c8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while (param_2 != 0) {
    iVar2 = iVar2 + 1;
    iVar1 = FUN_41b34418(param_1);
    param_2 = *(int *)(iVar1 + 0xc);
  }
  return iVar2;
}
