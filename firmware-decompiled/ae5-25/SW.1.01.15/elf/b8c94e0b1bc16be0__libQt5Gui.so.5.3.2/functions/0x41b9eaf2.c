// 功能：功能未能确认；可见对 united 的调用。
// 名称：operator+
// 地址：0x41b9eaf2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRegion const&) const */

QRegion * __thiscall QRegion::operator+(QRegion *this,QRegion *param_1)

{
  united(this);
  return this;
}
