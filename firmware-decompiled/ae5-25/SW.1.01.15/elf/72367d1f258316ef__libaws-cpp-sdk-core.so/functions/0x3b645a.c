// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b645a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::MonotonicCounter,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter> >::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::operator->(unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
             *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
