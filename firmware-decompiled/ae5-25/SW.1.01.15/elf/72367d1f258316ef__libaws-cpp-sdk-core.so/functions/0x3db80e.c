// 功能：构造 Deleter 对象。
// 名称：Deleter<smithy::components::tracing::NoopUpDownCounter,void>
// 地址：0x3db80e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::UpDownCounter>::Deleter<smithy::components::tracing::NoopUpDownCounter,
   void>(Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> const&) */

Deleter * Aws::Deleter<smithy::components::tracing::UpDownCounter>::
          Deleter<smithy::components::tracing::NoopUpDownCounter,void>(Deleter *param_1)

{
  return param_1;
}
