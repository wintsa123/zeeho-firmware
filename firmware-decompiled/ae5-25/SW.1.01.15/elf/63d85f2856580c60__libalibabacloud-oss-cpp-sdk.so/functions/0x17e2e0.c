// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__future_base::_State_baseV2*>
// 地址：0x17e2e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_State_baseV2*&&
   std::forward<std::__future_base::_State_baseV2*>(std::remove_reference<std::__future_base::_State_baseV2*>::type&)
    */

_State_baseV2 ** std::forward<std::__future_base::_State_baseV2*>(type *param_1)

{
  return (_State_baseV2 **)param_1;
}
