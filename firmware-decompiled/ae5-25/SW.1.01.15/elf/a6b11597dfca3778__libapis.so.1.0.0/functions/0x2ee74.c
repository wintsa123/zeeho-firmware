// 功能：通过过程链接表转发对 std::ostream::_M_insert 的调用。
// 名称：_M_insert<long_long>
// 地址：0x2ee74
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ostream * std::ostream::_M_insert<long_long>(longlong param_1)

{
  ostream *poVar1;

  poVar1 = _M_insert<long_long>(param_1);
  return poVar1;
}
