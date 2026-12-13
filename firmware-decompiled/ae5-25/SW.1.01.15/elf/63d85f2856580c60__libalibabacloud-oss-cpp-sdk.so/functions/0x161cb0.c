// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
// 地址：0x161cb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

default_delete *
std::__get_helper<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
          (_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                     (param_1);
  return pdVar1;
}
