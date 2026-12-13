// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3c256a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMonotonicCounter,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >::get() const */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
::get(unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                    *)this);
  return uVar1;
}
