// 功能：功能未能确认；可见对 SetListView::SetListView、ListModel::ListModel 的调用。
// 名称：InitListView
// 地址：0x11a086
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::InitListView(FirstBaseWidget*) */

void FirstBaseWidget::InitListView(FirstBaseWidget *param_1)

{
  SetListView *pSVar1;
  ListModel *pLVar2;
  ListDelegate *pLVar3;
  PhoneBookListModel *this;
  HistoryBookDelegate *this_00;
  QWidget *in_r1;
  int iVar4;
  FirstBaseWidget *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 0x90);
  local_20 = param_1;
  if (iVar4 == 1) {
    pSVar1 = operator_new(0x20);
    SetListView::SetListView(pSVar1,in_r1);
    *(SetListView **)(param_1 + 0x74) = pSVar1;
    pLVar2 = operator_new(0xc);
    ListModel::ListModel(pLVar2,(QObject *)0x0);
    *(ListModel **)(param_1 + 0x6c) = pLVar2;
    QList<configListItem>::QList((QList<configListItem> *)&local_20,(QList *)(param_1 + 0x8c));
    ListModel::setItemList(pLVar2,(QList<configListItem> *)&local_20);
    QList<configListItem>::~QList((QList<configListItem> *)&local_20);
    (**(code **)(**(int **)(param_1 + 0x74) + 0xd8))
              (*(int **)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x6c));
    pLVar3 = operator_new(0x24);
    ListDelegate::ListDelegate(pLVar3,(QObject *)0x0);
    *(ListDelegate **)(param_1 + 0x70) = pLVar3;
    QAbstractItemView::setItemDelegate(*(QAbstractItemDelegate **)(param_1 + 0x74));
    local_18 = 0x17b;
    local_14 = 599;
  }
  else if (iVar4 == 2) {
    pSVar1 = operator_new(0x20);
    SetListView::SetListView(pSVar1,in_r1);
    *(SetListView **)(param_1 + 0x74) = pSVar1;
    this = operator_new(0x2c);
    PhoneBookListModel::PhoneBookListModel(this,(QObject *)0x0);
    *(PhoneBookListModel **)(param_1 + 0x78) = this;
    (**(code **)(**(int **)(param_1 + 0x74) + 0xd8))(*(int **)(param_1 + 0x74),this);
    this_00 = operator_new(0x38);
    HistoryBookDelegate::HistoryBookDelegate(this_00,(QObject *)0x0);
    *(HistoryBookDelegate **)(param_1 + 0x7c) = this_00;
    QAbstractItemView::setItemDelegate(*(QAbstractItemDelegate **)(param_1 + 0x74));
    local_18 = 0x23f;
    local_14 = 0x20d;
  }
  else {
    if ((iVar4 - 4U < 3) || (iVar4 == 8)) {
      pSVar1 = operator_new(0x20);
      SetListView::SetListView(pSVar1,in_r1);
      *(SetListView **)(param_1 + 0x74) = pSVar1;
      pLVar2 = operator_new(0xc);
      ListModel::ListModel(pLVar2,(QObject *)0x0);
      *(ListModel **)(param_1 + 0x6c) = pLVar2;
      QList<configListItem>::QList((QList<configListItem> *)&local_20,(QList *)(param_1 + 0x8c));
      ListModel::setItemList(pLVar2,(QList<configListItem> *)&local_20);
      QList<configListItem>::~QList((QList<configListItem> *)&local_20);
      (**(code **)(**(int **)(param_1 + 0x74) + 0xd8))
                (*(int **)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x6c));
      pLVar3 = operator_new(0x24);
      ListDelegate::ListDelegate(pLVar3,(QObject *)0x0);
      *(ListDelegate **)(param_1 + 0x70) = pLVar3;
      QAbstractItemView::setItemDelegate(*(QAbstractItemDelegate **)(param_1 + 0x74));
      local_18 = 0x24f;
    }
    else {
      if (iVar4 != 7) {
        return;
      }
      pSVar1 = operator_new(0x20);
      SetListView::SetListView(pSVar1,in_r1);
      *(SetListView **)(param_1 + 0x74) = pSVar1;
      pLVar2 = operator_new(0xc);
      ListModel::ListModel(pLVar2,(QObject *)0x0);
      *(ListModel **)(param_1 + 0x6c) = pLVar2;
      QList<configListItem>::QList((QList<configListItem> *)&local_20,(QList *)(param_1 + 0x8c));
      ListModel::setItemList(pLVar2,(QList<configListItem> *)&local_20);
      QList<configListItem>::~QList((QList<configListItem> *)&local_20);
      (**(code **)(**(int **)(param_1 + 0x74) + 0xd8))
                (*(int **)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x6c));
      pLVar3 = operator_new(0x24);
      ListDelegate::ListDelegate(pLVar3,(QObject *)0x0);
      *(ListDelegate **)(param_1 + 0x70) = pLVar3;
      QAbstractItemView::setItemDelegate(*(QAbstractItemDelegate **)(param_1 + 0x74));
      local_18 = 0x40f;
    }
    local_14 = 0x20d;
  }
  uStack_1c = 0x82;
  local_20 = (FirstBaseWidget *)0x10;
  QWidget::setGeometry(*(QRect **)(param_1 + 0x74));
  QTableView::selectRow(*(int *)(param_1 + 0x74));
  QWidget::show();
  ShowSelectBar((int)param_1);
  return;
}
