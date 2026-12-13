// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl
// 地址：0x304010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
::__uniq_ptr_impl(__uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                  *this,NoopHistogram *param_1)

{
  __uniq_ptr_impl(this,param_1);
  return;
}
