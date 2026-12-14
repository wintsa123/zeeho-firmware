// 功能：实现 operator>>：处理相关业务逻辑；调用 std::istream::TEMPNAMEPLACEHOLDERVALUE、_M_extract<unsigned_int>。
// 名称：operator>>
// 地址：0x41ced960
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(unsigned int&) */

void __thiscall std::istream::operator>>(istream *this,uint *param_1)

{
  _M_extract<unsigned_int>(this,param_1);
  return;
}
