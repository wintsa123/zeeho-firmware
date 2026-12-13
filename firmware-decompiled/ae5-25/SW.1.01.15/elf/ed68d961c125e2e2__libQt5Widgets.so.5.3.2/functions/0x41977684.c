// 功能：QGraphicsView：设置 DragMode。
// 名称：setDragMode
// 地址：0x41977684
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setDragMode(QGraphicsView::DragMode) */

void __thiscall QGraphicsView::setDragMode(QGraphicsView *this,int param_2)

{
  QCursor *pQVar1;
  int iVar2;
  int iStack_14;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 400) != param_2) {
    iStack_14 = param_2;
    if (*(int *)(iVar2 + 400) == 1) {
      QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QWidget::unsetCursor();
      if (((*(int *)(iVar2 + 400) == 1) && (param_2 == 0)) &&
         ((int)((uint)*(byte *)(iVar2 + 0x195) << 0x1e) < 0)) {
        *(byte *)(iVar2 + 0x195) = *(byte *)(iVar2 + 0x195) & 0xfd;
      }
    }
    *(int *)(iVar2 + 400) = param_2;
    if (param_2 == 1) {
      *(undefined1 *)(iVar2 + 0x2f0) = 0;
      pQVar1 = (QCursor *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QCursor::QCursor((QCursor *)&iStack_14,0x11);
      QWidget::setCursor(pQVar1);
      QCursor::~QCursor((QCursor *)&iStack_14);
    }
  }
  return;
}
