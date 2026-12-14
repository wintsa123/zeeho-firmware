// 功能：实现 verticalHeaderItem：处理相关业务逻辑；调用 QTableWidget::verticalHeaderItem、FUN_4194f64c、FUN_4194c2aa，返回处理结果。
// 名称：verticalHeaderItem
// 地址：0x4194ce8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::verticalHeaderItem(int) const */

void __thiscall QTableWidget::verticalHeaderItem(QTableWidget *this,int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_4194c2aa(uVar1,param_1);
  return;
}
