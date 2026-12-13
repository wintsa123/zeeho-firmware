// 功能：功能未能确认；可见对 QTimer::QTimer、InitListModel 的调用。
// 名称：InitWidget
// 地址：0x15c944
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::InitWidget() */

void WifiConnect::InitWidget(void)

{
  QObject *in_r0;
  QTimer *this;
  int *piVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  this = operator_new(0x18);
  QTimer::QTimer(this,in_r0);
  *(QTimer **)(in_r0 + 0x108) = this;
  InitListModel();
  InitListView((WifiConnect *)in_r0);
  QTableView::selectRow(*(int *)(in_r0 + 0xa8));
  piVar1 = *(int **)(in_r0 + 0x9c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,0);
  }
  local_18 = 0;
  uStack_14 = 0;
  (**(code **)(*(int *)in_r0 + 0x100))();
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  InitOTA((WifiConnect *)in_r0);
  return;
}
