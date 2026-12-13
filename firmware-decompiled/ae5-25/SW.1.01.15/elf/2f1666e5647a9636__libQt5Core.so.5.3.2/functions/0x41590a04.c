// 功能：功能未能确认；可见对 at 的调用。
// 名称：last
// 地址：0x41590a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::last() const */

QJsonArray * __thiscall QJsonArray::last(QJsonArray *this)

{
  at((int)this);
  return this;
}
