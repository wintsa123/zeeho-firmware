// 功能：QGraphicsGridLayout：设置 RowMaximumHeight。
// 名称：setRowMaximumHeight
// 地址：0x4195385a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setRowMaximumHeight(int, float) */

void QGraphicsGridLayout::setRowMaximumHeight(int param_1,float param_2)

{
  QGridLayoutEngine::setRowSizeHint(*(int *)(param_1 + 4) + 0x8c,2);
                    /* WARNING: Could not recover jumptable at 0x41953876. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}
