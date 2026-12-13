// 功能：功能未能确认；可见对 QModelIndex::data、QVariant::toString 的调用。
// 名称：setupItemClicked
// 地址：0x6dc28
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::setupItemClicked(QModelIndex, QVariant) */

void SetupView::setupItemClicked(SetupView *param_1)

{
  int iVar1;
  int *piVar2;
  QVariant *in_stack_00000004;
  QString aQStack_54 [4];
  QVariant aQStack_50 [16];
  QVariant aQStack_40 [20];

  QModelIndex::data((int)aQStack_50);
  QVariant::toString();
  QVariant::QVariant(aQStack_40,in_stack_00000004);
  setChangedSetting(param_1,aQStack_54,aQStack_40);
  QVariant::~QVariant(aQStack_40);
  QString::~QString(aQStack_54);
  QVariant::~QVariant(aQStack_50);
  QModelIndex::data((int)aQStack_40);
  iVar1 = QVariant::toInt((bool *)aQStack_40);
  QVariant::~QVariant(aQStack_40);
  if (iVar1 - 4U < 2) {
    QModelIndex::data((int)aQStack_40);
    iVar1 = QVariant::cmp(in_stack_00000004);
    QVariant::~QVariant(aQStack_40);
    if ((iVar1 == 0) &&
       (piVar2 = (int *)QStandardItemModel::itemFromIndex(*(QModelIndex **)(param_1 + 0x20)),
       piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0xc))(piVar2,in_stack_00000004,0x104);
    }
  }
  return;
}
