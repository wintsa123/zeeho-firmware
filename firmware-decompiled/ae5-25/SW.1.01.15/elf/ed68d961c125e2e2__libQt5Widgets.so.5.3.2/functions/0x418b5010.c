// 功能：功能未能确认；函数体调用了 FUN_418b4fa6、FUN_418b4f84。
// 名称：FUN_418b5010
// 地址：0x418b5010
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418b5010(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_418b4fa6();
  if ((iVar1 == 0) || (iVar1 = FUN_418b4f84(param_1), iVar1 != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(param_1 + 0x34) != 0;
  }
  return bVar2;
}
