// 功能：构造 BoardBottomBar 对象。
// 名称：BoardBottomBar
// 地址：0x4d1e0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::BoardBottomBar(QRect, QWidget*) */

BoardBottomBar * __thiscall
BoardBottomBar::BoardBottomBar
          (BoardBottomBar *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,QWidget *param_6)

{
  QGraphicsScene *this_00;
  QPalette aQStack_58 [8];
  QColor aQStack_50 [16];
  QColor aQStack_40 [20];
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QGraphicsView::QGraphicsView((QGraphicsView *)this,param_6);
  *(undefined ***)(this + 8) = &PTR__BoardBottomBar_000ccd9c;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR_metaObject_000cccb0;
  *(undefined4 **)(this + 0x20) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x24) = &QListData::shared_null;
  QColor::QColor(aQStack_50,10);
  QColor::QColor(aQStack_40,2);
  QPalette::QPalette(aQStack_58,aQStack_50,aQStack_40);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_58);
  QWidget::setAutoFillBackground(SUB41(this,0));
  QGraphicsView::setViewportUpdateMode(this,0);
  QAbstractScrollArea::setVerticalScrollBarPolicy(this,1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(this,1);
  this_00 = operator_new(8);
  QGraphicsScene::QGraphicsScene(this_00,(QObject *)this);
  *(QGraphicsScene **)(this + 0x18) = this_00;
  QGraphicsView::setScene((QGraphicsScene *)this);
  QWidget::setGeometry((QRect *)this);
  QRectF::QRectF((QRectF *)aQStack_40,(QRect *)&local_c);
  QGraphicsView::setSceneRect((QRectF *)this);
  *(QWidget **)(this + 0x1c) = param_6;
  Init(this);
  return this;
}
