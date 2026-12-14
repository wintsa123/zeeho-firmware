// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::block、QTextBlock::isValid、QTextBlock::layout、QTextCursor::position、QTextBlock::position，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41908da2
// 地址：0x41908da2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41908da2(undefined4 *param_1)

{
  int iVar1;

  QTextCursor::block();
  iVar1 = QTextBlock::isValid();
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    iVar1 = QTextBlock::layout();
    if (iVar1 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      QTextCursor::position();
      QTextBlock::position();
      QTextLayout::lineForTextPosition((int)param_1);
    }
  }
  return param_1;
}
