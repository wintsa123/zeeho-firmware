// 功能：创建并返回共享的 NoopMeter 实例，作为 MeterProvider 的默认实现。
// 名称：GetMeter
// 地址：0x3a3ecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeterProvider::GetMeter(std::__cxx11::string,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >) */

shared_ptr<smithy::components::tracing::Meter> *
smithy::components::tracing::NoopMeterProvider::GetMeter
          (shared_ptr<smithy::components::tracing::Meter> *param_1)

{
  shared_ptr asStack_10 [8];

  Aws::MakeShared<smithy::components::tracing::NoopMeter>((char *)asStack_10);
  std::shared_ptr<smithy::components::tracing::Meter>::
  shared_ptr<smithy::components::tracing::NoopMeter,void>(param_1,asStack_10);
  std::shared_ptr<smithy::components::tracing::NoopMeter>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::NoopMeter> *)asStack_10);
  return param_1;
}
