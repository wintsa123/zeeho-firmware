// 功能：功能未能确认；可见对 subtracted 的调用。
// 名称：operator-
// 地址：0x41b9e476
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRegion const&) const */

QRegion * __thiscall QRegion::operator-(QRegion *this,QRegion *param_1)

{
  subtracted(this);
  return this;
}
