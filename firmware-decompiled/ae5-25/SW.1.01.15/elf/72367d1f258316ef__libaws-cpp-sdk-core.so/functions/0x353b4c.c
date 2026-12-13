// 功能：析构 Sha256 对象。
// 名称：~Sha256
// 地址：0x353b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256::~Sha256() */

Sha256 * __thiscall Aws::Utils::Crypto::Sha256::~Sha256(Sha256 *this)

{
  *(undefined ***)this = &PTR__Sha256_0065db80;
  std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 4));
  Hash::~Hash((Hash *)this);
  return this;
}
