// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_deleter 的调用。
// 名称：_M_deleter
// 地址：0x2f0034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::_M_deleter(__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
             *this)

{
  _M_deleter(this);
  return;
}
