// 功能：实现 item：处理相关业务逻辑；调用 QTableWidget::item、FUN_4194f64c、FUN_4194c4bc，读写参数对象字段，返回处理结果。
// 名称：item
// 地址：0x4194cc92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::item(int, int) const */

void QTableWidget::item(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_4194c4bc(uVar1,param_2);
  return;
}
