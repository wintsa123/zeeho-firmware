// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x3af838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
operator->(unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
           *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
