// 功能：释放 unique_ptr 对 NoopMonotonicCounter 的所有权：保存内部指针并把内部指针清空后返回。
// 名称：release
// 地址：0x3b7ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMonotonicCounter,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >::release() */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
::release(unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
           ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
