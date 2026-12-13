// 功能：功能未能确认。
// 名称：lengthSquared
// 地址：0x41bb9d66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::lengthSquared() const */

float __thiscall QVector3D::lengthSquared(QVector3D *this)

{
  return *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this +
         *(float *)(this + 8) * *(float *)(this + 8);
}
