// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::MonotonicCounter*&>
// 地址：0x3ca24e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::MonotonicCounter*&
   std::forward<smithy::components::tracing::MonotonicCounter*&>(std::remove_reference<smithy::components::tracing::MonotonicCounter*&>::type&)
    */

MonotonicCounter ** std::forward<smithy::components::tracing::MonotonicCounter*&>(type *param_1)

{
  return (MonotonicCounter **)param_1;
}
