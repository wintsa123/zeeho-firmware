// 功能：功能未能确认；可见对 QTextCursor::beginEditBlock、QTextCursor::position 的调用。
// 名称：FUN_41b467da
// 地址：0x41b467da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b467da(int param_1,QTextCursor *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  *(undefined1 *)(param_1 + 0x55) = 1;
  QTextCursor::beginEditBlock(param_2);
  iVar1 = QTextCursor::position(param_2);
  QTextCursor::movePosition(param_2,param_3,0,1);
  iVar2 = QTextCursor::position(param_2);
  FUN_41b462f6(param_1,iVar1,0,iVar2 - iVar1);
  QTextCursor::endEditBlock(param_2);
  *(undefined1 *)(param_1 + 0x55) = 0;
  return;
}
