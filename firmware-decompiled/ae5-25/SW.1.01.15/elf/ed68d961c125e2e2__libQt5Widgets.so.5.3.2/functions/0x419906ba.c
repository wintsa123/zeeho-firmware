// 功能：实现 boundingRectFor：处理相关业务逻辑；调用 QPixmapBlurFilter::boundingRectFor，返回处理结果。
// 名称：boundingRectFor
// 地址：0x419906ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapBlurFilter::boundingRectFor(QRectF const&) const */

float __thiscall QPixmapBlurFilter::boundingRectFor(QPixmapBlurFilter *this,QRectF *param_1)

{
  return *(float *)param_1 - (*(float *)(*(int *)(this + 4) + 0x44) * 2.5 + 1.0);
}
