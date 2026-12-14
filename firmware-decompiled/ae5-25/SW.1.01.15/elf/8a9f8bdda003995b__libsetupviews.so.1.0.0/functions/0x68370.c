// 功能：SetupListView::specialItemClicked：当关联的 QStandardItem 非空时打印日志，用其模型索引及传入值发出 itemClicked 信号。
// 名称：specialItemClicked
// 地址：0x68370
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::specialItemClicked(QStandardItem*, QVariant) */

void __thiscall SetupListView::specialItemClicked(SetupListView *this,int param_1,QVariant *param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_40 [20];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 != 0) {
    local_2c = 1;
    uStack_28 = 0x93;
    local_24 = "src/setupmodel/setuplistview.cpp";
    local_20 = "void SetupListView::specialItemClicked(QStandardItem*, QVariant)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupListView]");
    QDebug::operator<<(pQVar1,"scale or onoff item.");
    QDebug::~QDebug(aQStack_40);
    QStandardItem::model();
    QStandardItemModel::indexFromItem((QStandardItem *)&local_2c);
    QVariant::QVariant((QVariant *)aQStack_40,param_3);
    itemClicked(this,local_2c,uStack_28,local_24,local_20,aQStack_40);
    QVariant::~QVariant((QVariant *)aQStack_40);
  }
  return;
}
