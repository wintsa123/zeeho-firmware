// 功能：析构 DefaultAES_GCMFactory 对象。
// 名称：~DefaultAES_GCMFactory
// 地址：0x360e70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_GCMFactory::~DefaultAES_GCMFactory() */

DefaultAES_GCMFactory * __thiscall
DefaultAES_GCMFactory::~DefaultAES_GCMFactory(DefaultAES_GCMFactory *this)

{
  *(undefined ***)this = &PTR__DefaultAES_GCMFactory_0065de9c;
  Aws::Utils::Crypto::SymmetricCipherFactory::~SymmetricCipherFactory
            ((SymmetricCipherFactory *)this);
  return this;
}
