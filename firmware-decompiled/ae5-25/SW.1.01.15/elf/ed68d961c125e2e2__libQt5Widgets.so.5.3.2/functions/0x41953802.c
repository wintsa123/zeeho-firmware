// 功能：QGraphicsGridLayout：设置 RowMinimumHeight。
// 名称：setRowMinimumHeight
// 地址：0x41953802
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setRowMinimumHeight(int, float) */

void QGraphicsGridLayout::setRowMinimumHeight(int param_1,float param_2)

{
  QGridLayoutEngine::setRowSizeHint(*(int *)(param_1 + 4) + 0x8c,0);
                    /* WARNING: Could not recover jumptable at 0x4195381e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}
