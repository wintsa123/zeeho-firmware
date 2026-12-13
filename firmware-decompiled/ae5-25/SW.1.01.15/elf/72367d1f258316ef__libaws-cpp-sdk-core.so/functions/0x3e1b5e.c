// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Deleter<smithy::components::tracing::NoopTracer>&>
// 地址：0x3e1b5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Deleter<smithy::components::tracing::NoopTracer>&>::type&&
   std::move<Aws::Deleter<smithy::components::tracing::NoopTracer>&>(Aws::Deleter<smithy::components::tracing::NoopTracer>&)
    */

type * std::move<Aws::Deleter<smithy::components::tracing::NoopTracer>&>(Deleter *param_1)

{
  return (type *)param_1;
}
