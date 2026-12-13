// 功能：功能未能确认；可见对 value 的调用。
// 名称：operator*
// 地址：0x415b3ca0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE() const */

const_iterator * __thiscall QAssociativeIterable::const_iterator::operator*(const_iterator *this)

{
  value();
  return this;
}
