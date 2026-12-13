// 功能：通过过程链接表转发对 std::ostream::_M_insert 的调用。
// 名称：_M_insert<unsigned_long_long>
// 地址：0xe87c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ostream * std::ostream::_M_insert<unsigned_long_long>(ulonglong param_1)

{
  ostream *poVar1;

  poVar1 = _M_insert<unsigned_long_long>(param_1);
  return poVar1;
}
