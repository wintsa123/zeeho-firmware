// 功能：功能未能确认；函数体调用了 FUN_4194f64c、FUN_4194c498。
// 名称：itemAt
// 地址：0x4194ce2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::itemAt(QPoint const&) const */

void QTableWidget::itemAt(QPoint *param_1)

{
  undefined4 uVar1;
  QPoint *apQStack_20 [4];

  apQStack_20[0] = param_1;
  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  (**(code **)(*(int *)param_1 + 0xec))(apQStack_20,param_1);
  FUN_4194c498(uVar1,apQStack_20);
  return;
}
