// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true>
// 地址：0x307508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true>
          (tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *this)

{
  tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true>(this);
  return;
}
