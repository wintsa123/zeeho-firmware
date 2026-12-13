// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
// 地址：0x3b7e60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMonotonicCounter,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>
   >::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,
   void>(smithy::components::tracing::NoopMonotonicCounter*) */

unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
          (unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
           *this,NoopMonotonicCounter *param_1)

{
  __uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                     *)this,param_1);
  return this;
}
