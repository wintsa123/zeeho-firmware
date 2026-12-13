// 功能：QJsonObject：按下标访问元素。
// 名称：operator[]
// 地址：0x4158fe6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::operator[](QString const&) const */

QString * QJsonObject::operator[](QString *param_1)

{
  value(param_1);
  return param_1;
}
