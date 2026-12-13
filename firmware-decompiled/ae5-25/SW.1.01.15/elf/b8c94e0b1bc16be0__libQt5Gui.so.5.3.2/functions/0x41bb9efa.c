// 功能：功能未能确认。
// 名称：lengthSquared
// 地址：0x41bb9efa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::lengthSquared() const */

float __thiscall QVector4D::lengthSquared(QVector4D *this)

{
  return *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this +
         *(float *)(this + 8) * *(float *)(this + 8) +
         *(float *)(this + 0xc) * *(float *)(this + 0xc);
}
