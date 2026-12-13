// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3ca5c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::MeterProvider,
   Aws::Deleter<smithy::components::tracing::MeterProvider>
   >::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>
   >(smithy::components::tracing::MeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>&&) */

__uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
          (__uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
           *this,MeterProvider *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  MeterProvider *local_18;
  __uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>((type *)param_2);
  tuple<smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  ::
  tuple<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>
            ((tuple<smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
              *)this,&local_18,pDVar1);
  return local_14;
}
