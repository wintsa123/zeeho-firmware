// 功能：创建 MD5OpenSSLImpl 实现并返回摘要算法接口。
// 名称：CreateImplementation
// 地址：0x3557d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultMD5Factory::CreateImplementation() const */

DefaultMD5Factory * __thiscall DefaultMD5Factory::CreateImplementation(DefaultMD5Factory *this)

{
  shared_ptr asStack_10 [8];

  Aws::MakeShared<Aws::Utils::Crypto::MD5OpenSSLImpl>((char *)asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl,void>
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)this,asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl> *)asStack_10);
  return this;
}
