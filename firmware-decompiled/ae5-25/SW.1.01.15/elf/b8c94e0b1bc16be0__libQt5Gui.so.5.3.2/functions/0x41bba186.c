// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：toVector3DAffine
// 地址：0x41bba186
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::toVector3DAffine() const */

float __thiscall QVector4D::toVector3DAffine(QVector4D *this)

{
  float local_c;

  if (ABS(*(float *)(this + 0xc)) == 0.0) {
    local_c = 0.0;
  }
  else {
    local_c = *(float *)this / *(float *)(this + 0xc);
  }
  return local_c;
}
