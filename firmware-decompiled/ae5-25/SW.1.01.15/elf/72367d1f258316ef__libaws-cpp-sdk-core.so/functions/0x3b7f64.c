// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x3b7f64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::MonotonicCounter,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter> >::get_deleter() */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::get_deleter(unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
              *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
          ::_M_deleter((__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
                        *)this);
  return uVar1;
}
