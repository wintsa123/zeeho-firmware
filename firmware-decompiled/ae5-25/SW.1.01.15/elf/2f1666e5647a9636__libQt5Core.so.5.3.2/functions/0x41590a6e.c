// 功能：QJsonArray：按下标访问元素。
// 名称：operator[]
// 地址：0x41590a6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::operator[](int) const */

int QJsonArray::operator[](int param_1)

{
  at(param_1);
  return param_1;
}
