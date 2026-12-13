// 功能：通过过程链接表转发对 std::wistream::_M_extract 的调用。
// 名称：_M_extract<unsigned_int>
// 地址：0x41c97b44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

wistream * __thiscall std::wistream::_M_extract<unsigned_int>(wistream *this,uint *param_1)

{
  wistream *pwVar1;

  pwVar1 = _M_extract<unsigned_int>(this,param_1);
  return pwVar1;
}
