// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2c6dc、QTextFrame::iterator::iterator、QTextFrame::iterator::currentFrame、QTextDocument::rootFrame、QTextFrame::iterator::currentBlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2ba94
// 地址：0x41b2ba94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2ba94(int param_1,iterator *param_2)

{
  int iVar1;
  int iVar2;
  QTextBlock aQStack_3c [8];
  int local_34;
  int iStack_30;
  iterator aiStack_2c [20];

  iVar1 = FUN_41b2c6dc(param_2);
  if (iVar1 == 0) {
    QTextFrame::iterator::iterator(aiStack_2c,param_2);
    QTextFrame::iterator::operator++(aiStack_2c);
    iVar1 = FUN_41b2c6dc(aiStack_2c);
    if (((iVar1 != 0) && (iVar1 = QTextFrame::iterator::currentFrame(param_2), iVar1 == 0)) &&
       (iVar2 = *(int *)param_2,
       iVar1 = QTextDocument::rootFrame(*(QTextDocument **)(param_1 + 0xc)), iVar2 != iVar1)) {
      QTextFrame::iterator::currentBlock();
      QTextBlock::begin();
      if (local_34 == iStack_30) {
        return;
      }
    }
  }
  QTextFrame::iterator::iterator(aiStack_2c,param_2);
  while (iVar1 = FUN_41b2c6dc(aiStack_2c), iVar1 == 0) {
    iVar1 = QTextFrame::iterator::currentFrame(aiStack_2c);
    if (iVar1 == 0) {
      QTextFrame::iterator::currentBlock();
      iVar1 = QTextBlock::isValid(aQStack_3c);
      if (iVar1 != 0) {
        QTextFrame::iterator::currentBlock();
        FUN_41b2a8c4(param_1,aQStack_3c);
      }
    }
    else {
      iVar2 = QMetaObject::cast((QObject *)&QTextTable::staticMetaObject);
      if (iVar2 == 0) {
        FUN_41b2b974(param_1,iVar1);
      }
      else {
        FUN_41b2bb6c(param_1,iVar2);
      }
    }
    QTextFrame::iterator::operator++(aiStack_2c);
  }
  return;
}
