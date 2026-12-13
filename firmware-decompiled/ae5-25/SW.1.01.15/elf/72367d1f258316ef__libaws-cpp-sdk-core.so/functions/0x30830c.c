// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x30830c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          (__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
           *this,MonotonicCounter *param_1,Deleter *param_2)

{
  __uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
            (this,param_1,param_2);
  return;
}
