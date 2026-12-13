// 功能：QSplitterHandle：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418f5f0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::resizeEvent(QResizeEvent*) */

void QSplitterHandle::resizeEvent(QResizeEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QRegion aQStack_24 [4];
  undefined1 auStack_20 [16];

  iVar1 = QSplitter::handleWidth(*(QSplitter **)(*(int *)(param_1 + 4) + 0x100));
  QWidget::setAttribute(param_1,0x47,iVar1 < 2);
  if (iVar1 < 2) {
    iVar1 = orientation((QSplitterHandle *)param_1);
    if (iVar1 == 1) {
      iVar2 = 2;
      iVar1 = 0;
      iVar3 = 0;
    }
    else {
      iVar2 = 0;
      iVar1 = 2;
      iVar3 = 2;
    }
    QWidget::setContentsMargins((QWidget *)param_1,iVar2,iVar1,iVar2,iVar3);
    QWidget::contentsRect();
    QRegion::QRegion(aQStack_24,auStack_20,0);
    QWidget::setMask((QWidget *)param_1,aQStack_24);
    QRegion::~QRegion(aQStack_24);
  }
  QWidget::paintEvent((QPaintEvent *)param_1);
  return;
}
