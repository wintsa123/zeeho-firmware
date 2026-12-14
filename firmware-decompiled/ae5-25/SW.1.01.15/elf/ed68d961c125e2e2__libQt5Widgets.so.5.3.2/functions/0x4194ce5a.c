// 功能：实现 itemFromIndex：处理相关业务逻辑；调用 QTableWidget::itemFromIndex、FUN_4194f64c、FUN_4194c498，返回处理结果。
// 名称：itemFromIndex
// 地址：0x4194ce5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::itemFromIndex(QModelIndex const&) const */

void __thiscall QTableWidget::itemFromIndex(QTableWidget *this,QModelIndex *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_4194c498(uVar1,param_1);
  return;
}
