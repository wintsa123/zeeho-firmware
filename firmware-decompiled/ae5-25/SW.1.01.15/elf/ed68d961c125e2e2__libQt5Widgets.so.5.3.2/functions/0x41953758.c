// 功能：QGraphicsGridLayout：设置 Spacing。
// 名称：setSpacing
// 地址：0x41953758
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setSpacing(float) */

void QGraphicsGridLayout::setSpacing(float param_1)

{
  int *in_r0;

  QGridLayoutEngine::setSpacing(in_r0[1] + 0x8c,3);
                    /* WARNING: Could not recover jumptable at 0x41953770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_r0 + 0x18))();
  return;
}
