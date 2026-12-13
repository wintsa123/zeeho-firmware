// 功能：功能未能确认；函数体调用了 FUN_41987698。
// 名称：FUN_419876c8
// 地址：0x419876c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419876c8(int *param_1)

{
  int iVar1;

  FUN_41987698();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 0xc) + -4 + *(int *)(iVar1 + 4) * 4;
}
