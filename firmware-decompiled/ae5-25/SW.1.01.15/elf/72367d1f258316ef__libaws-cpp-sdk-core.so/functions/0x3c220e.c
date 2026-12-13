// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3c220e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>
   >::__uniq_ptr_impl(smithy::components::tracing::NoopGaugeHandle*) */

__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::__uniq_ptr_impl(__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                  *this,NoopGaugeHandle *param_1)

{
  undefined4 *puVar1;

  tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
  ::
  tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
            ((tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
