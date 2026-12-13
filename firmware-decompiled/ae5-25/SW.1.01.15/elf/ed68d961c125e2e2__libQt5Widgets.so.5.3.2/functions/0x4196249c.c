// 功能：QGraphicsItemAnimation：设置 TranslationAt。
// 名称：setTranslationAt
// 地址：0x4196249c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::setTranslationAt(float, float, float) */

void QGraphicsItemAnimation::setTranslationAt(float param_1,float param_2,float param_3)

{
  int in_r0;
  undefined4 in_r3;

  FUN_41962318(*(int *)(in_r0 + 8),*(int *)(in_r0 + 8) + 0x50,"setTranslationAt");
  FUN_41962318(param_1,param_3,*(int *)(in_r0 + 8),*(int *)(in_r0 + 8) + 0x54,"setTranslationAt",
               in_r3);
  return;
}
