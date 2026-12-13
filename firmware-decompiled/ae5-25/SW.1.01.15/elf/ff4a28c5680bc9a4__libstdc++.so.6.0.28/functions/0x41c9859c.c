// 功能：通过过程链接表转发对 std::ostream::_M_insert 的调用。
// 名称：_M_insert<long_long>
// 地址：0x41c9859c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

ostream * std::ostream::_M_insert<long_long>(longlong param_1)

{
  ostream *poVar1;

  poVar1 = _M_insert<long_long>(param_1);
  return poVar1;
}
