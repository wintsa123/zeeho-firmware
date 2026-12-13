// 功能：析构 Sha1 对象。
// 名称：~Sha1
// 地址：0x353998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha1::~Sha1() */

Sha1 * __thiscall Aws::Utils::Crypto::Sha1::~Sha1(Sha1 *this)

{
  *(undefined ***)this = &PTR__Sha1_0065db50;
  std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 4));
  Hash::~Hash((Hash *)this);
  return this;
}
