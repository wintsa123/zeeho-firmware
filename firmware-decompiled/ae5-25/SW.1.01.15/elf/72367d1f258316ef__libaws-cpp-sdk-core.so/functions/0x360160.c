// 功能：构造 DefaultCRC32Factory 对象。
// 名称：DefaultCRC32Factory
// 地址：0x360160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultCRC32Factory::DefaultCRC32Factory() */

DefaultCRC32Factory * __thiscall DefaultCRC32Factory::DefaultCRC32Factory(DefaultCRC32Factory *this)

{
  Aws::Utils::Crypto::HashFactory::HashFactory((HashFactory *)this);
  *(undefined ***)this = &PTR__DefaultCRC32Factory_0065df84;
  return this;
}
