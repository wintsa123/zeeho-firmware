// 功能：实现 operator&：处理相关业务逻辑；调用 QPainterPath::TEMPNAMEPLACEHOLDERVALUE、intersected，返回处理结果。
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
