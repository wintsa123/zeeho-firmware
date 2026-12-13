// 功能：功能未能确认；可见对 QAbstractItemView::model、QAbstractItemView::indexWidget 的调用。
// 名称：cellWidget
// 地址：0x4194c9fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::cellWidget(int, int) const */

void __thiscall QTableWidget::cellWidget(QTableWidget *this,int param_1,int param_2)

{
  int *piVar1;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  piVar1 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  (**(code **)(*piVar1 + 0x30))(auStack_38,piVar1,param_1,param_2,&local_28);
  QAbstractItemView::indexWidget((QModelIndex *)this);
  return;
}
