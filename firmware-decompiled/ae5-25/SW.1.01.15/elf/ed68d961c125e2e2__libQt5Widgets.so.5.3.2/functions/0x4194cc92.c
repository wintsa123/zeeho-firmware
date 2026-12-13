// 功能：功能未能确认；函数体调用了 FUN_4194f64c、FUN_4194c4bc。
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
