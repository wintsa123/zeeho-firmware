// 功能：QTextEngine：绘制 Decorations。
// 名称：drawDecorations
// 地址：0x41b1acfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::drawDecorations(QPainter*) */

void QTextEngine::drawDecorations(QPainter *param_1)

{
  QPen *pQVar1;
  uint uVar2;
  QPainter *in_r1;
  QPen aQStack_1c [8];

  pQVar1 = (QPen *)QPainter::pen(in_r1);
  QPen::QPen(aQStack_1c,pQVar1);
  uVar2 = QPainter::renderHints(in_r1);
  if ((uVar2 & 0x20) != 0) {
    QPainter::setRenderHint();
  }
  adjustUnderlines((QTextEngine *)param_1);
  drawItemDecorationList((QTextEngine *)param_1,in_r1,(QList *)(param_1 + 0x60));
  drawItemDecorationList((QTextEngine *)param_1,in_r1,(QList *)(param_1 + 100));
  drawItemDecorationList((QTextEngine *)param_1,in_r1,(QList *)(param_1 + 0x68));
  clearDecorations((QTextEngine *)param_1);
  if ((uVar2 & 0x20) != 0) {
    QPainter::setRenderHint();
  }
  QPainter::setPen(in_r1,aQStack_1c);
  QPen::~QPen(aQStack_1c);
  return;
}
