// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x3b7f1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter>
   >::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>
   >(smithy::components::tracing::MonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>&&) */

__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          (__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
           *this,MonotonicCounter *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  MonotonicCounter *local_18;
  __uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>((type *)param_2)
  ;
  tuple<smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
  ::
  tuple<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,true>
            ((tuple<smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
              *)this,&local_18,pDVar1);
  return local_14;
}
