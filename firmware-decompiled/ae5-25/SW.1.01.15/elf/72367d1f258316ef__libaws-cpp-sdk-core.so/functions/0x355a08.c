// 功能：创建 Sha1OpenSSLImpl 实现并返回摘要算法接口。
// 名称：CreateImplementation
// 地址：0x355a08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA1Factory::CreateImplementation() const */

DefaultSHA1Factory * __thiscall DefaultSHA1Factory::CreateImplementation(DefaultSHA1Factory *this)

{
  shared_ptr asStack_10 [8];

  Aws::MakeShared<Aws::Utils::Crypto::Sha1OpenSSLImpl>((char *)asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl,void>
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)this,asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl> *)asStack_10);
  return this;
}
