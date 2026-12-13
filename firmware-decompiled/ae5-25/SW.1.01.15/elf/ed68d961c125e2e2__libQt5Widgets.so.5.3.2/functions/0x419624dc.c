// 功能：QGraphicsItemAnimation：设置 ScaleAt。
// 名称：setScaleAt
// 地址：0x419624dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::setScaleAt(float, float, float) */

void QGraphicsItemAnimation::setScaleAt(float param_1,float param_2,float param_3)

{
  int in_r0;
  undefined4 in_r3;

  FUN_41962318(*(int *)(in_r0 + 8),*(int *)(in_r0 + 8) + 0x44,"setScaleAt");
  FUN_41962318(param_1,param_3,*(int *)(in_r0 + 8),*(int *)(in_r0 + 8) + 0x40,"setScaleAt",in_r3);
  return;
}
