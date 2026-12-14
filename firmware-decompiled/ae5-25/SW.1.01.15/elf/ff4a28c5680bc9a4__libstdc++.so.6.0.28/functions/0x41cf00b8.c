// 功能：实现 operator>>：处理相关业务逻辑；调用 std::wistream::TEMPNAMEPLACEHOLDERVALUE、_M_extract<double>。
// 名称：operator>>
// 地址：0x41cf00b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(double&) */

void __thiscall std::wistream::operator>>(wistream *this,double *param_1)

{
  _M_extract<double>(this,param_1);
  return;
}
