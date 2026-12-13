// 功能：QTableWidget：移除 Column。
// 名称：removeColumn
// 地址：0x4194cc62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::removeColumn(int) */

void __thiscall QTableWidget::removeColumn(QTableWidget *this,int param_1)

{
  int *piVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar1 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  (**(code **)(*piVar1 + 0x84))(piVar1,param_1,1,&local_20);
  return;
}
