// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2c6dc、QTextFrame::iterator::currentFrame、FUN_41b3c594、QTextBlock::isValid、QTextBlock::length，根据条件分支处理，返回处理结果。
// 名称：FUN_41b36742
// 地址：0x41b36742
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b36742(QTextBlock *param_1,int param_2,iterator *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_41b2c6dc(param_3);
  if (iVar1 == 0) {
    QTextFrame::iterator::currentFrame(param_3);
    iVar1 = FUN_41b3c594();
    if ((((iVar1 != 0) && (iVar1 = QTextBlock::isValid(param_1), iVar1 != 0)) &&
        (iVar1 = QTextBlock::length(param_1), iVar1 == 1)) &&
       ((iVar1 = QTextFormat::hasProperty(param_2), iVar1 == 0 &&
        (iVar1 = QTextFormat::hasProperty(param_2), iVar1 == 0)))) {
      QTextFrame::iterator::currentFrame(param_3);
      iVar1 = QTextFrame::firstPosition();
      iVar2 = QTextBlock::position(param_1);
      return iVar2 + 1 == iVar1;
    }
  }
  return false;
}
