// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：rows
// 地址：0x419902a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::rows() const */

undefined4 __thiscall QPixmapConvolutionFilter::rows(QPixmapConvolutionFilter *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
