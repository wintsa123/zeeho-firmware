// 功能：通过过程链接表转发对 std::istream::_M_extract 的调用。
// 名称：_M_extract<unsigned_int>
// 地址：0x41c96124
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

istream * __thiscall std::istream::_M_extract<unsigned_int>(istream *this,uint *param_1)

{
  istream *piVar1;

  piVar1 = _M_extract<unsigned_int>(this,param_1);
  return piVar1;
}
