// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true>
// 地址：0x2edc20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true>
          (tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>> *this
          )

{
  tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true>(this);
  return;
}
