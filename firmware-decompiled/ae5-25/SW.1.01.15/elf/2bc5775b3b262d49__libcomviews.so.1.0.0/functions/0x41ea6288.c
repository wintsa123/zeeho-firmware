// 功能：功能未能确认；可见对 VectorSignedToFloat、round 的调用。
// 名称：xposConvert2Volume
// 地址：0x41ea6288
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::xposConvert2Volume(int) */

undefined4 __thiscall ComListViewSlider::xposConvert2Volume(ComListViewSlider *this,int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat(param_1 * 0x12,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = round(dVar1 / 207.0);
  return (int)(longlong)dVar1;
}
