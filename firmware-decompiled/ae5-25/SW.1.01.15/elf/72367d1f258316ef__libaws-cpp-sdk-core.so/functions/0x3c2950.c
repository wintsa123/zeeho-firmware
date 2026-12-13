// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3c2950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>
   >::__uniq_ptr_impl(smithy::components::tracing::NoopTracerProvider*) */

__uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
::__uniq_ptr_impl(__uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                  *this,NoopTracerProvider *param_1)

{
  undefined4 *puVar1;

  tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
  ::
  tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
            ((tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
