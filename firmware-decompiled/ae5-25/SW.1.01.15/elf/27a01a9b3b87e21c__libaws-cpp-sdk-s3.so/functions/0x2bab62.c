// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x2bab62
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::TracerProvider,
   Aws::Deleter<smithy::components::tracing::TracerProvider> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::operator->(unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
             *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
