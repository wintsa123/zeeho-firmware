// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__future_base::_Result<void>*&>
// 地址：0x3fd0fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result<void>*&
   std::forward<std::__future_base::_Result<void>*&>(std::remove_reference<std::__future_base::_Result<void>*&>::type&)
    */

_Result ** std::forward<std::__future_base::_Result<void>*&>(type *param_1)

{
  return (_Result **)param_1;
}
