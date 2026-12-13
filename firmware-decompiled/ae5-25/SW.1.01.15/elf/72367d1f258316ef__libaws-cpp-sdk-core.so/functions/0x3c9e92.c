// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::TracerProvider*&>
// 地址：0x3c9e92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::TracerProvider*&
   std::forward<smithy::components::tracing::TracerProvider*&>(std::remove_reference<smithy::components::tracing::TracerProvider*&>::type&)
    */

TracerProvider ** std::forward<smithy::components::tracing::TracerProvider*&>(type *param_1)

{
  return (TracerProvider **)param_1;
}
