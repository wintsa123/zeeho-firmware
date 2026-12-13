// 功能：功能未能确认；可见对 QTextLayout::QTextLayout、QTextLayout::setFont 的调用。
// 名称：FUN_418ce2fc
// 地址：0x418ce2fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418ce2fc(int param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  QTextLayout aQStack_34 [4];
  QPointF aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  float local_24;

  iVar1 = FUN_418ce128();
  if (*(int *)(*(int *)(param_1 + 0x140) + 4) == 0) {
    fVar3 = 0.0;
  }
  else {
    QTextLayout::QTextLayout(aQStack_34,(QString *)(param_1 + 0x140));
    fVar3 = 0.0;
    FUN_418ce0ea((QFont *)&local_28,param_1);
    QTextLayout::setFont((QFont *)aQStack_34);
    QFont::~QFont((QFont *)&local_28);
    QTextLayout::beginLayout();
    while (QTextLayout::createLine(), local_2c != 0) {
      fVar2 = (float)VectorSignedToFloat((param_2 - iVar1) + -4,(byte)(in_fpscr >> 0x16) & 3);
      QTextLine::setLineWidth(fVar2);
      local_28 = 0;
      local_24 = fVar3;
      QTextLine::setPosition(aQStack_30);
      fVar2 = (float)QTextLine::height();
      fVar3 = fVar3 + fVar2;
    }
    QTextLayout::endLayout();
    QTextLayout::~QTextLayout(aQStack_34);
  }
  fVar3 = ceilf(fVar3);
  return (int)fVar3;
}
