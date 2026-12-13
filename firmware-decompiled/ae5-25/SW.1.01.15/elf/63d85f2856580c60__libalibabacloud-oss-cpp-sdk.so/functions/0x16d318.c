// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::_Any_data&>
// 地址：0x16d318
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::_Any_data&>(_Any_data *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Any_data&>(param_1);
  return ptVar1;
}
