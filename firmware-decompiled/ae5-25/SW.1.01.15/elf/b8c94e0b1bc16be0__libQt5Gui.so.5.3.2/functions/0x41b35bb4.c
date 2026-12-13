// 功能：功能未能确认；可见对 QMetaObject::cast、QTextBlock::isValid 的调用。
// 名称：FUN_41b35bb4
// 地址：0x41b35bb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b35bb4(QTextBlock *param_1,QTextFrame *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = QMetaObject::cast((QObject *)&QTextTable::staticMetaObject);
  if (((iVar1 == 0) || (iVar1 = QTextBlock::isValid(param_1), iVar1 == 0)) ||
     (iVar1 = QTextBlock::length(param_1), iVar1 != 1)) {
    bVar3 = false;
  }
  else {
    iVar1 = QTextFrame::lastPosition(param_2);
    iVar2 = QTextBlock::position(param_1);
    bVar3 = iVar2 + -1 == iVar1;
  }
  return bVar3;
}
