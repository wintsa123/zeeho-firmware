// 功能：通过过程链接表转发对 Aws::Deleter::Deleter 的调用。
// 名称：Deleter<smithy::components::tracing::NoopMeterProvider,void>
// 地址：0x3095c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Deleter<smithy::components::tracing::MeterProvider>::
     Deleter<smithy::components::tracing::NoopMeterProvider,void>(Deleter *param_1)

{
  Deleter<smithy::components::tracing::NoopMeterProvider,void>(param_1);
  return;
}
