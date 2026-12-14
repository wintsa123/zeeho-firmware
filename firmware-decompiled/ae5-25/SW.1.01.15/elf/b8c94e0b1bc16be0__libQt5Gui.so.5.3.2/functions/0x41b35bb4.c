// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QTextBlock::isValid、QTextBlock::length、QTextFrame::lastPosition、QTextBlock::position，根据条件分支处理，返回处理结果。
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
