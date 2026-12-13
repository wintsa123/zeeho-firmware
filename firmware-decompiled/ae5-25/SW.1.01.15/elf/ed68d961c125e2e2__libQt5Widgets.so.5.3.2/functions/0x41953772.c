// 功能：QGraphicsGridLayout：设置 RowSpacing。
// 名称：setRowSpacing
// 地址：0x41953772
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setRowSpacing(int, float) */

void QGraphicsGridLayout::setRowSpacing(int param_1,float param_2)

{
  undefined4 in_r1;

  QGridLayoutEngine::setRowSpacing(*(int *)(param_1 + 4) + 0x8c,in_r1,2);
                    /* WARNING: Could not recover jumptable at 0x4195378a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}
