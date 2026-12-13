// 功能：功能未能确认；可见对 DeviceListDelegate::DeviceListDelegate、DeviceListView::DeviceListView 的调用。
// 名称：InitListView
// 地址：0x15c870
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::InitListView() */

void __thiscall WifiConnect::InitListView(WifiConnect *this)

{
  DeviceListDelegate *this_00;
  DeviceListView *this_01;
  LoadAnima *pLVar1;
  int iVar2;
  QString aQStack_2c [4];
  int local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  this_00 = operator_new(0x10);
  DeviceListDelegate::DeviceListDelegate(this_00,(QObject *)0x0);
  *(DeviceListDelegate **)(this + 0xa4) = this_00;
  this_01 = operator_new(0x40);
  DeviceListView::DeviceListView(this_01,(QWidget *)this);
  *(DeviceListView **)(this + 0xa8) = this_01;
  QTableView::setModel((QAbstractItemModel *)this_01);
  QAbstractItemView::setItemDelegate(*(QAbstractItemDelegate **)(this + 0xa8));
  iVar2 = *(int *)(this + 0xa4);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(this + 0xa8);
  local_28 = *(int *)(iVar2 + 0xc);
  if (local_28 == 0) {
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    iStack_24 = local_28;
    QString::QString(aQStack_2c,":/res/loading/loading_sel.png");
    pLVar1 = operator_new(0x24);
    LoadAnima::LoadAnima
              (pLVar1,local_28,iStack_24,local_20,local_1c,aQStack_2c,*(undefined4 *)(iVar2 + 8));
    *(LoadAnima **)(iVar2 + 0xc) = pLVar1;
    QString::~QString(aQStack_2c);
    QWidget::hide();
  }
  local_28 = 0x10;
  iStack_24 = 0x7d;
  local_20 = 0x22b;
  local_1c = 0x208;
  QWidget::setGeometry(*(QRect **)(this + 0xa8));
  return;
}
