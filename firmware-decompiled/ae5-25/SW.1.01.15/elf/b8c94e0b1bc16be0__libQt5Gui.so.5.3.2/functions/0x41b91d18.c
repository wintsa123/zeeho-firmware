// 功能：功能未能确认；可见对 intersected 的调用。
// 名称：operator&
// 地址：0x41b91d18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::TEMPNAMEPLACEHOLDERVALUE(QPainterPath const&) const */

QPainterPath * __thiscall QPainterPath::operator&(QPainterPath *this,QPainterPath *param_1)

{
  intersected(this);
  return this;
}
