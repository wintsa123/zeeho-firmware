// 功能：创建并返回空的 Noop Gauge 测量对象（unique_ptr，无实际操作）。
// 名称：CreateGauge
// 地址：0x3a3d94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeter::CreateGauge(std::__cxx11::string, std::function<void
   (std::unique_ptr<smithy::components::tracing::AsyncMeasurement,
   Aws::Deleter<smithy::components::tracing::AsyncMeasurement> >)>, std::__cxx11::string,
   std::__cxx11::string) const */

unique_ptr<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
* smithy::components::tracing::NoopMeter::CreateGauge
            (unique_ptr<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
             *param_1)

{
  Aws aAStack_c [4];

  Aws::MakeUnique<smithy::components::tracing::NoopGaugeHandle>(aAStack_c,"NO_OP");
  std::
  unique_ptr<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
  ::
  unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
            (param_1,(unique_ptr *)aAStack_c);
  std::
  unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                 *)aAStack_c);
  return param_1;
}
