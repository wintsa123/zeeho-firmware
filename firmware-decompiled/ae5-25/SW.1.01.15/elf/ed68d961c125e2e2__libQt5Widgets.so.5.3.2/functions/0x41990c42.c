// 功能：QPixmapDropShadowFilter：设置 BlurRadius。
// 名称：setBlurRadius
// 地址：0x41990c42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::setBlurRadius(float) */

void __thiscall QPixmapDropShadowFilter::setBlurRadius(QPixmapDropShadowFilter *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x5c) = param_1;
  return;
}
