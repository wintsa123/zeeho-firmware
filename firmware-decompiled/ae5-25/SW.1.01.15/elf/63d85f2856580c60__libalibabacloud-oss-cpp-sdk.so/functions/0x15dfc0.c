// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
// 地址：0x15dfc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
                 (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *param_1)

{
  type *ptVar1;

  ptVar1 = move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>(param_1);
  return ptVar1;
}
