// 功能：构造 BoardBottomBar 对象。
// 名称：BoardBottomBar
// 地址：0x16a918
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::BoardBottomBar(QRect, QWidget*) */

BoardBottomBar * __thiscall
BoardBottomBar::BoardBottomBar
          (BoardBottomBar *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,QWidget *param_6)

{
  QGraphicsScene *this_00;
  QRectF aQStack_38 [20];
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QGraphicsView::QGraphicsView((QGraphicsView *)this,param_6);
  *(undefined **)(this + 8) = &DAT_02130860;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR_metaObject_02130774;
  *(undefined4 **)(this + 0x20) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x24) = &QListData::shared_null;
  QGraphicsView::setViewportUpdateMode(this,1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(this,1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(this,1);
  this_00 = operator_new(8);
  QGraphicsScene::QGraphicsScene(this_00,(QObject *)this);
  *(QGraphicsScene **)(this + 0x18) = this_00;
  QGraphicsView::setScene((QGraphicsScene *)this);
  QWidget::setGeometry((QRect *)this);
  QRectF::QRectF(aQStack_38,(QRect *)&local_c);
  QGraphicsView::setSceneRect((QRectF *)this);
  QString::QString((QString *)aQStack_38,"background: transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)aQStack_38);
  *(QWidget **)(this + 0x1c) = param_6;
  Init(this);
  return this;
}
