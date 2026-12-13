// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__future_base::_Result_base*&>
// 地址：0x17e29a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__future_base::_Result_base*&>::type&&
   std::move<std::__future_base::_Result_base*&>(std::__future_base::_Result_base*&) */

type * std::move<std::__future_base::_Result_base*&>(_Result_base **param_1)

{
  return (type *)param_1;
}
