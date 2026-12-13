// 功能：功能未能确认；可见对 QTextCursor::setPosition 的调用。
// 名称：FUN_419095a8
// 地址：0x419095a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419095a8(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x38))(*(int **)(param_1 + 4),param_2,1);
  if (iVar1 == -1) {
    return;
  }
  QTextCursor::setPosition(param_1 + 0x48,iVar1,0);
  return;
}
