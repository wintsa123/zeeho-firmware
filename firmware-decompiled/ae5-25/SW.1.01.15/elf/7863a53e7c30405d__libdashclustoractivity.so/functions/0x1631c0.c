// 功能：构造 DeviceListView 对象。
// 名称：DeviceListView
// 地址：0x1631c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::DeviceListView(QWidget*) */

DeviceListView * __thiscall DeviceListView::DeviceListView(DeviceListView *this,QWidget *param_1)

{
  QString *pQVar1;
  undefined4 uVar2;
  QPalette aQStack_48 [8];
  QColor aQStack_40 [16];
  QString aQStack_30 [20];

  QTableView::QTableView((QTableView *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212f884;
  *(undefined **)(this + 8) = &DAT_0212f9fc;
  QString::QString((QString *)(this + 0x18),"");
  QString::QString((QString *)(this + 0x1c),"");
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  QString::QString(aQStack_30,"border: 0px");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString(aQStack_30);
  pQVar1 = (QString *)QAbstractScrollArea::verticalScrollBar();
  QString::QString(aQStack_30,
                   "QScrollBar:vertical {border: 0px;background: #000000;width: 4px;margin: 0px 0 0px 0;height: 219px;margin: 36px 0 0px 0;}}"
                  );
  QWidget::setStyleSheet(pQVar1);
  QString::~QString(aQStack_30);
  QTableView::horizontalHeader();
  QWidget::hide();
  QTableView::verticalHeader();
  QWidget::hide();
  QAbstractScrollArea::horizontalScrollBar();
  QWidget::hide();
  QAbstractScrollArea::verticalScrollBar();
  QWidget::hide();
  QAbstractItemView::setSelectionMode(this,1);
  QAbstractItemView::setSelectionBehavior(this,1);
  QAbstractItemView::setVerticalScrollMode(this,0);
  uVar2 = QTableView::horizontalHeader();
  QHeaderView::setSectionResizeMode(uVar2,3);
  uVar2 = QTableView::verticalHeader();
  QHeaderView::setSectionResizeMode(uVar2,3);
  QTableView::setShowGrid(SUB41(this,0));
  QColor::QColor(aQStack_40,10);
  QColor::QColor((QColor *)aQStack_30,2);
  QPalette::QPalette(aQStack_48,aQStack_40,(QColor *)aQStack_30);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_48);
  QWidget::setAutoFillBackground(SUB41(this,0));
  return this;
}
