// 功能：通过过程链接表转发对 std::istream::_M_extract 的调用。
// 名称：_M_extract<long_double>
// 地址：0x41c994a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

istream * __thiscall std::istream::_M_extract<long_double>(istream *this,longdouble *param_1)

{
  istream *piVar1;

  piVar1 = _M_extract<long_double>(this,param_1);
  return piVar1;
}
