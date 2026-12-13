// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b0964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
operator->(unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
           *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
