// 功能：SmartPhoneListView::setupItemChanged：当 item 非空时取出 DisplayRole(0x104) 的 QVariant 与启用状态，调用 specialItemDataChanged 通知特殊行数据变更。
// 名称：setupItemChanged
// 地址：0xa026e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::setupItemChanged(QStandardItem*) */

void __thiscall
SmartPhoneListView::setupItemChanged(SmartPhoneListView *this,QStandardItem *param_1)

{
  undefined4 uVar1;
  QVariant aQStack_38 [16];
  QVariant aQStack_28 [16];

  if (param_1 != (QStandardItem *)0x0) {
    (**(code **)(*(int *)param_1 + 8))(aQStack_38,param_1,0x104);
    uVar1 = QStandardItem::isEnabled();
    QVariant::QVariant(aQStack_28,aQStack_38);
    specialItemDataChanged(this,param_1,aQStack_28,uVar1);
    QVariant::~QVariant(aQStack_28);
    QVariant::~QVariant(aQStack_38);
  }
  return;
}
