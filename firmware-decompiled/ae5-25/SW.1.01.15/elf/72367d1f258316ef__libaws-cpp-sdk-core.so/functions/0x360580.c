// 功能：构造 DefaultSHA256HmacFactory 对象。
// 名称：DefaultSHA256HmacFactory
// 地址：0x360580
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA256HmacFactory::DefaultSHA256HmacFactory() */

DefaultSHA256HmacFactory * __thiscall
DefaultSHA256HmacFactory::DefaultSHA256HmacFactory(DefaultSHA256HmacFactory *this)

{
  Aws::Utils::Crypto::HMACFactory::HMACFactory((HMACFactory *)this);
  *(undefined ***)this = &PTR__DefaultSHA256HmacFactory_0065df14;
  return this;
}
