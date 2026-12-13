// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae7d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::TelemetryProvider,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
::~unique_ptr(unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
              *this)

{
  TelemetryProvider **ppTVar1;
  Deleter<smithy::components::tracing::TelemetryProvider> *this_00;
  type *ptVar2;

  ppTVar1 = (TelemetryProvider **)
            __uniq_ptr_impl<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
                      *)this);
  if (*ppTVar1 != (TelemetryProvider *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::TelemetryProvider> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::TelemetryProvider*&>(ppTVar1);
    Aws::Deleter<smithy::components::tracing::TelemetryProvider>::operator()
              (this_00,*(TelemetryProvider **)ptVar2);
  }
  *ppTVar1 = (TelemetryProvider *)0x0;
  return this;
}
