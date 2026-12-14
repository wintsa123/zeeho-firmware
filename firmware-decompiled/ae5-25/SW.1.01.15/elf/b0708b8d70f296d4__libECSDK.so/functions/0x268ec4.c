// 功能：实现 operator>>：处理相关业务逻辑；调用 std::wistream::TEMPNAMEPLACEHOLDERVALUE、_M_extract<long_double>。
// 名称：operator>>
// 地址：0x268ec4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(long double&) */

void __thiscall std::wistream::operator>>(wistream *this,longdouble *param_1)

{
  _M_extract<long_double>(this,param_1);
  return;
}
