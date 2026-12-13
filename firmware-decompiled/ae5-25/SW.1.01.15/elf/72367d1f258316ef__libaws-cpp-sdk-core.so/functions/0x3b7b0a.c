// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<smithy::components::tracing::NoopGaugeHandle*&>
// 地址：0x3b7b0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<smithy::components::tracing::NoopGaugeHandle*&>::type&&
   std::move<smithy::components::tracing::NoopGaugeHandle*&>(smithy::components::tracing::NoopGaugeHandle*&)
    */

type * std::move<smithy::components::tracing::NoopGaugeHandle*&>(NoopGaugeHandle **param_1)

{
  return (type *)param_1;
}
