// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：CreateImplementation
// 地址：0x355990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultCRC32CFactory::CreateImplementation() const */

DefaultCRC32CFactory * __thiscall
DefaultCRC32CFactory::CreateImplementation(DefaultCRC32CFactory *this)

{
  shared_ptr asStack_10 [8];

  Aws::MakeShared<Aws::Utils::Crypto::CRC32CImpl>((char *)asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::CRC32CImpl,void>
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)this,asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::CRC32CImpl>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::CRC32CImpl> *)asStack_10);
  return this;
}
