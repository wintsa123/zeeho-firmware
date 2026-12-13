// 功能：功能未能确认；可见对 QTextFrame::firstPosition、QTextFrame::lastPosition 的调用。
// 名称：FUN_41b3597e
// 地址：0x41b3597e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b3597e(QTextFrame *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QTextFrame::firstPosition();
  iVar2 = QTextFrame::lastPosition(param_1);
  return iVar2 < iVar1;
}
