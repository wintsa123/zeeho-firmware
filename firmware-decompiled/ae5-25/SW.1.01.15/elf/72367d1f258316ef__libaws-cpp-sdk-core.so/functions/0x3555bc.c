// 功能：构造 SecureRandomBytes_OpenSSLImpl 对象。
// 名称：SecureRandomBytes_OpenSSLImpl
// 地址：0x3555bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl::SecureRandomBytes_OpenSSLImpl() */

SecureRandomBytes_OpenSSLImpl * __thiscall
Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl::SecureRandomBytes_OpenSSLImpl
          (SecureRandomBytes_OpenSSLImpl *this)

{
  SecureRandomBytes::SecureRandomBytes((SecureRandomBytes *)this);
  *(undefined ***)this = &PTR__SecureRandomBytes_OpenSSLImpl_0065e700;
  return this;
}
