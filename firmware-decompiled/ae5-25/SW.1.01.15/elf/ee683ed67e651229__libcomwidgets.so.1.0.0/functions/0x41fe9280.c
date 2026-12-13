// 功能：构造 SpTableList 对象。
// 名称：SpTableList
// 地址：0x41fe9280
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::SpTableList(QWidget*) */

SpTableList * __thiscall SpTableList::SpTableList(SpTableList *this,QWidget *param_1)

{
  styleDelegate *this_00;
  QString *pQVar1;
  QWidget *pQVar2;
  int iVar3;
  SpTableList *local_28;
  QWidget *local_24;
  QFile aQStack_20 [8];

  local_28 = this;
  local_24 = param_1;
  QTableView::QTableView((QTableView *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_4200477c;
  *(undefined ***)(this + 8) = &PTR__SpTableList_420048f4;
  this_00 = operator_new(0xc);
  styleDelegate::styleDelegate(this_00,(QObject *)this);
  *(styleDelegate **)(this + 0x18) = this_00;
  *(undefined4 *)(this + 0x1c) = 10;
  *(undefined4 *)(this + 0x20) = 10;
  this[0x24] = (SpTableList)0x1;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (SpTableList)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  QString::QString((QString *)&local_24,":/qss/scrollbar.qss");
  QFile::QFile(aQStack_20,(QString *)&local_24);
  QString::~QString((QString *)&local_24);
  QFile::open(aQStack_20,1);
  pQVar1 = (QString *)QAbstractScrollArea::verticalScrollBar();
  QIODevice::readAll();
  pQVar2 = local_24 + *(int *)(local_24 + 0xc);
  if (pQVar2 == (QWidget *)0x0) {
    iVar3 = 0;
  }
  else {
    for (iVar3 = 0; (*(int *)(local_24 + 4) != iVar3 && (pQVar2[iVar3] != (QWidget)0x0));
        iVar3 = iVar3 + 1) {
    }
  }
  local_28 = (SpTableList *)QString::fromAscii_helper((char *)pQVar2,iVar3);
  QWidget::setStyleSheet(pQVar1);
  QString::~QString((QString *)&local_28);
  QByteArray::~QByteArray((QByteArray *)&local_24);
  QFileDevice::close();
  QAbstractItemView::setItemDelegate((QAbstractItemDelegate *)this);
  QTableView::horizontalHeader();
  QWidget::hide();
  QTableView::verticalHeader();
  QWidget::hide();
  QAbstractScrollArea::horizontalScrollBar();
  QWidget::hide();
  QAbstractItemView::setSelectionMode(this,1);
  QAbstractItemView::setSelectionBehavior(this,1);
  QAbstractItemView::setVerticalScrollMode(this,1);
  QTableView::setShowGrid(SUB41(this,0));
  QFile::~QFile(aQStack_20);
  return this;
}
