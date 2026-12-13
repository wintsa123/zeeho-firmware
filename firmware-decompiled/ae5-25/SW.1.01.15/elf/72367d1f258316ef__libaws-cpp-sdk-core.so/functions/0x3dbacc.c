// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::NoopTracer*>
// 地址：0x3dbacc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopTracer*&&
   std::forward<smithy::components::tracing::NoopTracer*>(std::remove_reference<smithy::components::tracing::NoopTracer*>::type&)
    */

NoopTracer ** std::forward<smithy::components::tracing::NoopTracer*>(type *param_1)

{
  return (NoopTracer **)param_1;
}
