// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x3559ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>::~shared_ptr() */

shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>::~shared_ptr
          (shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl> *this)

{
  __shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
