// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3c2712
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopHistogram,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> >::get() const */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
::get(unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                    *)this);
  return uVar1;
}
