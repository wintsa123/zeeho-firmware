// 功能：通过过程链接表转发对 std::wistream::_M_extract 的调用。
// 名称：_M_extract<unsigned_short>
// 地址：0x41c98794
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

wistream * __thiscall std::wistream::_M_extract<unsigned_short>(wistream *this,ushort *param_1)

{
  wistream *pwVar1;

  pwVar1 = _M_extract<unsigned_short>(this,param_1);
  return pwVar1;
}
