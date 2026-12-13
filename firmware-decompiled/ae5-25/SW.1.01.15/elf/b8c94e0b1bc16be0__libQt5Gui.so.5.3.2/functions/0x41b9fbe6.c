// 功能：功能未能确认；可见对 united 的调用。
// 名称：operator+
// 地址：0x41b9fbe6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRect const&) const */

QRegion * __thiscall QRegion::operator+(QRegion *this,QRect *param_1)

{
  united((QRect *)this);
  return this;
}
