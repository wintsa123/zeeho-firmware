// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<4u,bool>
// 地址：0x3e74b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool& std::__get_helper<4u, bool>(std::_Tuple_impl<4u, bool>&) */

bool * std::__get_helper<4u,bool>(_Tuple_impl *param_1)

{
  bool *pbVar1;

  pbVar1 = (bool *)_Tuple_impl<4u,bool>::_M_head(param_1);
  return pbVar1;
}
