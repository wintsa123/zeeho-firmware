// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x2ed6bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::_M_ptr(__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
         *this)

{
  _M_ptr(this);
  return;
}
