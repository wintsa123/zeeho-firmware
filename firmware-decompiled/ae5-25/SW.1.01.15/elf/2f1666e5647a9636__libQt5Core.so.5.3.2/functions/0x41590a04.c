// 功能：实现 last：处理相关业务逻辑；调用 QJsonArray::last、at，返回处理结果。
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
