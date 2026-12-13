// 功能：QTableWidget：设置 CurrentCell。
// 名称：setCurrentCell
// 地址：0x4194c934
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setCurrentCell(int, int) */

void __thiscall QTableWidget::setCurrentCell(QTableWidget *this,int param_1,int param_2)

{
  int *piVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  QModelIndex aQStack_28 [20];

  piVar1 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
  local_38 = 0xffffffff;
  uStack_34 = 0xffffffff;
  local_30 = 0;
  uStack_2c = 0;
  (**(code **)(*piVar1 + 0x30))(aQStack_28,piVar1,param_1,param_2,&local_38);
  QAbstractItemView::setCurrentIndex((QAbstractItemView *)this,aQStack_28);
  return;
}
