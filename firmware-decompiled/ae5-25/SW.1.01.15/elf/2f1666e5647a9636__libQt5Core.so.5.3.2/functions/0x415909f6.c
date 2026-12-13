// 功能：功能未能确认；可见对 at 的调用。
// 名称：first
// 地址：0x415909f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::first() const */

QJsonArray * __thiscall QJsonArray::first(QJsonArray *this)

{
  at((int)this);
  return this;
}
