// 功能：构造 Deleter 对象。
// 名称：Deleter<smithy::components::tracing::NoopMonotonicCounter,void>
// 地址：0x3db86e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::MonotonicCounter>::Deleter<smithy::components::tracing::NoopMonotonicCounter,
   void>(Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> const&) */

Deleter * Aws::Deleter<smithy::components::tracing::MonotonicCounter>::
          Deleter<smithy::components::tracing::NoopMonotonicCounter,void>(Deleter *param_1)

{
  return param_1;
}
