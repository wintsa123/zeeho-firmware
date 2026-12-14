// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextLayout::setCacheEnabled、QTextLayout::beginLayout、QTextLayout::createLine、QTextLayout::endLayout、QTextLayout::lineCount，根据条件分支处理，包含循环遍历。
// 名称：FUN_41954104
// 地址：0x41954104
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41954104(bool param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  QPointF aQStack_38 [8];
  undefined4 local_30;
  float local_2c;

  QTextLayout::setCacheEnabled(param_1);
  QTextLayout::beginLayout();
  do {
    QTextLayout::createLine();
  } while (local_2c != 0.0);
  fVar4 = 0.0;
  QTextLayout::endLayout();
  iVar2 = 0;
  fVar5 = fVar4;
  while (iVar1 = QTextLayout::lineCount(), iVar2 < iVar1) {
    iVar2 = iVar2 + 1;
    QTextLayout::lineAt((int)aQStack_38);
    fVar3 = (float)QTextLine::naturalTextWidth();
    local_30 = 0;
    if (fVar4 < fVar3) {
      fVar4 = fVar3;
    }
    local_2c = fVar5;
    QTextLine::setPosition(aQStack_38);
    fVar3 = (float)QTextLine::height();
    fVar5 = fVar5 + fVar3;
  }
  return;
}
