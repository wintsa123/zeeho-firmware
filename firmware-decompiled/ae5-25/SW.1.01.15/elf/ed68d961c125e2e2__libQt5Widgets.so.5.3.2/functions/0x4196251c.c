// 功能：QGraphicsItemAnimation：设置 ShearAt。
// 名称：setShearAt
// 地址：0x4196251c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::setShearAt(float, float, float) */

void QGraphicsItemAnimation::setShearAt(float param_1,float param_2,float param_3)

{
  int in_r0;
  undefined4 in_r3;

  FUN_41962318(*(int *)(in_r0 + 8),*(int *)(in_r0 + 8) + 0x4c,"setShearAt");
  FUN_41962318(param_1,param_3,*(int *)(in_r0 + 8),*(int *)(in_r0 + 8) + 0x48,"setShearAt",in_r3);
  return;
}
