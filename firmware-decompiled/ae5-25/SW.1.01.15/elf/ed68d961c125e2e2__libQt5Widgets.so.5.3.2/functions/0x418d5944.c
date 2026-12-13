// 功能：功能未能确认；函数体调用了 FUN_418d6c74、FUN_418e3884。
// 名称：FUN_418d5944
// 地址：0x418d5944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418d5944(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_418d6c74(*(undefined4 *)(param_1 + 8));
  if ((iVar1 == 0) || (iVar1 = FUN_418e3884(), iVar1 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = *(int *)(iVar1 + 0x414) == iVar2;
  }
  return bVar3;
}
